project('xmind_2026', 'c', version : '27.01.05089', default_options : ['c_std=c11', 'warning_level=2'])

c = meson.get_compiler('c')
deps = [dependency('threads'), dependency('m')]

executable('xmind_2026', 'bin/main.c', 'src/playlist.c', dependencies : deps, install : true)
