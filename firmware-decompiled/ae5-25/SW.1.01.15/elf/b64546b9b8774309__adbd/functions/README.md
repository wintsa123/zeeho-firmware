<!-- index_readmes.py -->

# adbd · ARM:LE:32:v8 · b64546b9b877 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 2,337 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 10 · 已判定 3 · 待运行验证 7

建议从 0x126e4 → 0x12458 → 0x127a4 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x11dd4–0x4e4ac](#range-0) · [0x4e4e4–0x9485c](#range-1000) · [0x94a4c–0xad0c8](#range-2000)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x11dd4](0x11dd4.c) | `_DT_INIT` | 将调用转交给 FUN\_00012714，不传入参数。 | 已注释 | — |
| [0x11df8](0x11df8.c) | `<EXTERNAL>::pthread_mutex_unlock` | 通过过程链接表转发对 pthread\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x11e04](0x11e04.c) | `<EXTERNAL>::calloc` | 通过过程链接表转发对 calloc 的调用。 | 已注释 | — |
| [0x11e10](0x11e10.c) | `<EXTERNAL>::strstr` | 通过过程链接表转发对 strstr 的调用。 | 已注释 | — |
| [0x11e1c](0x11e1c.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x11e28](0x11e28.c) | `<EXTERNAL>::gmtime_r` | 通过过程链接表转发对 gmtime\_r 的调用。 | 已注释 | — |
| [0x11e34](0x11e34.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x11e40](0x11e40.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x11e4c](0x11e4c.c) | `<EXTERNAL>::setsockopt` | 通过过程链接表转发对 setsockopt 的调用。 | 已注释 | — |
| [0x11e58](0x11e58.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x11e64](0x11e64.c) | `<EXTERNAL>::__isoc99_fscanf` | 通过过程链接表转发对 \_\_isoc99\_fscanf 的调用。 | 已注释 | — |
| [0x11e70](0x11e70.c) | `<EXTERNAL>::fopen` | 通过过程链接表转发对 fopen 的调用。 | 已注释 | — |
| [0x11e7c](0x11e7c.c) | `<EXTERNAL>::inflate` | 通过过程链接表转发对 inflate 的调用。 | 已注释 | — |
| [0x11e88](0x11e88.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x11e94](0x11e94.c) | `<EXTERNAL>::fflush` | 通过过程链接表转发对 fflush 的调用。 | 已注释 | — |
| [0x11ea0](0x11ea0.c) | `<EXTERNAL>::getuid` | 通过过程链接表转发对 getuid 的调用。 | 已注释 | — |
| [0x11eac](0x11eac.c) | `<EXTERNAL>::memmove` | 通过过程链接表转发对 memmove 的调用。 | 已注释 | — |
| [0x11eb8](0x11eb8.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x11ebc](0x11ebc.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x11ec8](0x11ec8.c) | `<EXTERNAL>::fgets` | 通过过程链接表转发对 fgets 的调用。 | 已注释 | — |
| [0x11ed4](0x11ed4.c) | `<EXTERNAL>::pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x11ee0](0x11ee0.c) | `<EXTERNAL>::ferror` | 通过过程链接表转发对 ferror 的调用。 | 已注释 | — |
| [0x11eec](0x11eec.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x11ef8](0x11ef8.c) | `<EXTERNAL>::execvp` | 通过过程链接表转发对 execvp 的调用。 | 已注释 | — |
| [0x11f04](0x11f04.c) | `<EXTERNAL>::tolower` | 通过过程链接表转发对 tolower 的调用。 | 已注释 | — |
| [0x11f10](0x11f10.c) | `<EXTERNAL>::pthread_mutex_init` | 通过过程链接表转发对 pthread\_mutex\_init 的调用。 | 已注释 | — |
| [0x11f1c](0x11f1c.c) | `<EXTERNAL>::signal` | 通过过程链接表转发对 signal 的调用。 | 已注释 | — |
| [0x11f28](0x11f28.c) | `<EXTERNAL>::time` | 通过过程链接表转发对 time 的调用。 | 已注释 | — |
| [0x11f34](0x11f34.c) | `<EXTERNAL>::lseek` | 通过过程链接表转发对 lseek 的调用。 | 已注释 | — |
| [0x11f40](0x11f40.c) | `<EXTERNAL>::sendmsg` | 通过过程链接表转发对 sendmsg 的调用。 | 已注释 | — |
| [0x11f4c](0x11f4c.c) | `<EXTERNAL>::ftell` | 通过过程链接表转发对 ftell 的调用。 | 已注释 | — |
| [0x11f58](0x11f58.c) | `<EXTERNAL>::memcmp` | 通过过程链接表转发对 memcmp 的调用。 | 已注释 | — |
| [0x11f64](0x11f64.c) | `<EXTERNAL>::select` | 通过过程链接表转发对 select 的调用。 | 已注释 | — |
| [0x11f70](0x11f70.c) | `<EXTERNAL>::strdup` | 通过过程链接表转发对 strdup 的调用。 | 已注释 | — |
| [0x11f7c](0x11f7c.c) | `<EXTERNAL>::pthread_cond_init` | 通过过程链接表转发对 pthread\_cond\_init 的调用。 | 已注释 | — |
| [0x11f88](0x11f88.c) | `<EXTERNAL>::unlink` | 通过过程链接表转发对 unlink 的调用。 | 已注释 | — |
| [0x11f94](0x11f94.c) | `<EXTERNAL>::dup2` | 通过过程链接表转发对 dup2 的调用。 | 已注释 | — |
| [0x11fb0](0x11fb0.c) | `<EXTERNAL>::realloc` | 通过过程链接表转发对 realloc 的调用。 | 已注释 | — |
| [0x11fbc](0x11fbc.c) | `<EXTERNAL>::socketpair` | 通过过程链接表转发对 socketpair 的调用。 | 已注释 | — |
| [0x11fc8](0x11fc8.c) | `<EXTERNAL>::strcasecmp` | 通过过程链接表转发对 strcasecmp 的调用。 | 已注释 | — |
| [0x11fd4](0x11fd4.c) | `<EXTERNAL>::unlockpt` | 通过过程链接表转发对 unlockpt 的调用。 | 已注释 | — |
| [0x11fe0](0x11fe0.c) | `<EXTERNAL>::__xstat` | 通过过程链接表转发对 \_\_xstat 的调用。 | 已注释 | — |
| [0x11fec](0x11fec.c) | `<EXTERNAL>::poll` | 通过过程链接表转发对 poll 的调用。 | 已注释 | — |
| [0x11ff8](0x11ff8.c) | `<EXTERNAL>::accept` | 通过过程链接表转发对 accept 的调用。 | 已注释 | — |
| [0x12004](0x12004.c) | `<EXTERNAL>::sigaction` | 通过过程链接表转发对 sigaction 的调用。 | 已注释 | — |
| [0x12010](0x12010.c) | `<EXTERNAL>::fwrite` | 通过过程链接表转发对 fwrite 的调用。 | 已注释 | — |
| [0x1201c](0x1201c.c) | `<EXTERNAL>::strcat` | 通过过程链接表转发对 strcat 的调用。 | 已注释 | — |
| [0x12028](0x12028.c) | `<EXTERNAL>::getsockopt` | 通过过程链接表转发对 getsockopt 的调用。 | 已注释 | — |
| [0x12034](0x12034.c) | `<EXTERNAL>::ioctl` | 通过过程链接表转发对 ioctl 的调用。 | 已注释 | — |
| [0x12040](0x12040.c) | `<EXTERNAL>::usleep` | 通过过程链接表转发对 usleep 的调用。 | 已注释 | — |
| [0x1204c](0x1204c.c) | `<EXTERNAL>::waitpid` | 通过过程链接表转发对 waitpid 的调用。 | 已注释 | — |
| [0x12058](0x12058.c) | `<EXTERNAL>::strcpy` | 通过过程链接表转发对 strcpy 的调用。 | 已注释 | — |
| [0x12064](0x12064.c) | `<EXTERNAL>::fread` | 通过过程链接表转发对 fread 的调用。 | 已注释 | — |
| [0x12070](0x12070.c) | `<EXTERNAL>::pthread_create` | 通过过程链接表转发对 pthread\_create 的调用。 | 已注释 | — |
| [0x1207c](0x1207c.c) | `<EXTERNAL>::strtok_r` | 通过过程链接表转发对 strtok\_r 的调用。 | 已注释 | — |
| [0x12088](0x12088.c) | `<EXTERNAL>::opendir` | 通过过程链接表转发对 opendir 的调用。 | 已注释 | — |
| [0x12094](0x12094.c) | `<EXTERNAL>::getenv` | 通过过程链接表转发对 getenv 的调用。 | 已注释 | — |
| [0x120a0](0x120a0.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x120ac](0x120ac.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x120b8](0x120b8.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x120c4](0x120c4.c) | `<EXTERNAL>::strerror` | 通过过程链接表转发对 strerror 的调用。 | 已注释 | — |
| [0x120e0](0x120e0.c) | `<EXTERNAL>::__sysv_signal` | 通过过程链接表转发对 \_\_sysv\_signal 的调用。 | 已注释 | — |
| [0x12104](0x12104.c) | `<EXTERNAL>::open` | 通过过程链接表转发对 open 的调用。 | 已注释 | — |
| [0x12110](0x12110.c) | `<EXTERNAL>::__ctype_b_loc` | 通过过程链接表转发对 \_\_ctype\_b\_loc 的调用。 | 已注释 | — |
| [0x1211c](0x1211c.c) | `<EXTERNAL>::getpid` | 通过过程链接表转发对 getpid 的调用。 | 已注释 | — |
| [0x12128](0x12128.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x12134](0x12134.c) | `<EXTERNAL>::syscall` | 通过过程链接表转发对 syscall 的调用。 | 已注释 | — |
| [0x12140](0x12140.c) | `<EXTERNAL>::feof` | 通过过程链接表转发对 feof 的调用。 | 已注释 | — |
| [0x12158](0x12158.c) | `<EXTERNAL>::strtoul` | 通过过程链接表转发对 strtoul 的调用。 | 已注释 | — |
| [0x12164](0x12164.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x12170](0x12170.c) | `<EXTERNAL>::setsid` | 通过过程链接表转发对 setsid 的调用。 | 已注释 | — |
| [0x12180](0x12180.c) | `<EXTERNAL>::strchr` | 通过过程链接表转发对 strchr 的调用。 | 已注释 | — |
| [0x1218c](0x1218c.c) | `<EXTERNAL>::setenv` | 通过过程链接表转发对 setenv 的调用。 | 已注释 | — |
| [0x1219c](0x1219c.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x121a8](0x121a8.c) | `<EXTERNAL>::grantpt` | 通过过程链接表转发对 grantpt 的调用。 | 已注释 | — |
| [0x121b4](0x121b4.c) | `<EXTERNAL>::pthread_attr_init` | 通过过程链接表转发对 pthread\_attr\_init 的调用。 | 已注释 | — |
| [0x121c0](0x121c0.c) | `<EXTERNAL>::creat` | 通过过程链接表转发对 creat 的调用。 | 已注释 | — |
| [0x121cc](0x121cc.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x121d8](0x121d8.c) | `<EXTERNAL>::strncasecmp` | 通过过程链接表转发对 strncasecmp 的调用。 | 已注释 | — |
| [0x121e8](0x121e8.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x12204](0x12204.c) | `<EXTERNAL>::__isoc99_sscanf` | 通过过程链接表转发对 \_\_isoc99\_sscanf 的调用。 | 已注释 | — |
| [0x12210](0x12210.c) | `<EXTERNAL>::mkdir` | 通过过程链接表转发对 mkdir 的调用。 | 已注释 | — |
| [0x1221c](0x1221c.c) | `<EXTERNAL>::bind` | 通过过程链接表转发对 bind 的调用。 | 已注释 | — |
| [0x12228](0x12228.c) | `<EXTERNAL>::fcntl` | 通过过程链接表转发对 fcntl 的调用。 | 已注释 | — |
| [0x12234](0x12234.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x12240](0x12240.c) | `<EXTERNAL>::strncpy` | 通过过程链接表转发对 strncpy 的调用。 | 已注释 | — |
| [0x1224c](0x1224c.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x12258](0x12258.c) | `<EXTERNAL>::fileno` | 通过过程链接表转发对 fileno 的调用。 | 已注释 | — |
| [0x12264](0x12264.c) | `<EXTERNAL>::memchr` | 通过过程链接表转发对 memchr 的调用。 | 已注释 | — |
| [0x12270](0x12270.c) | `<EXTERNAL>::access` | 通过过程链接表转发对 access 的调用。 | 已注释 | — |
| [0x1227c](0x1227c.c) | `<EXTERNAL>::fclose` | 通过过程链接表转发对 fclose 的调用。 | 已注释 | — |
| [0x12288](0x12288.c) | `<EXTERNAL>::pipe` | 通过过程链接表转发对 pipe 的调用。 | 已注释 | — |
| [0x12294](0x12294.c) | `<EXTERNAL>::strtok` | 通过过程链接表转发对 strtok 的调用。 | 已注释 | — |
| [0x122a0](0x122a0.c) | `<EXTERNAL>::shutdown` | 通过过程链接表转发对 shutdown 的调用。 | 已注释 | — |
| [0x122ac](0x122ac.c) | `<EXTERNAL>::fork` | 通过过程链接表转发对 fork 的调用。 | 已注释 | — |
| [0x122b8](0x122b8.c) | `<EXTERNAL>::execl` | 通过过程链接表转发对 execl 的调用。 | 已注释 | — |
| [0x122c4](0x122c4.c) | `<EXTERNAL>::readdir` | 通过过程链接表转发对 readdir 的调用。 | 已注释 | — |
| [0x122d0](0x122d0.c) | `<EXTERNAL>::strrchr` | 通过过程链接表转发对 strrchr 的调用。 | 已注释 | — |
| [0x122dc](0x122dc.c) | `<EXTERNAL>::listen` | 通过过程链接表转发对 listen 的调用。 | 已注释 | — |
| [0x122e8](0x122e8.c) | `<EXTERNAL>::vfprintf` | 通过过程链接表转发对 vfprintf 的调用。 | 已注释 | — |
| [0x122f4](0x122f4.c) | `<EXTERNAL>::utime` | 通过过程链接表转发对 utime 的调用。 | 已注释 | — |
| [0x12300](0x12300.c) | `<EXTERNAL>::fputc` | 通过过程链接表转发对 fputc 的调用。 | 已注释 | — |
| [0x1230c](0x1230c.c) | `<EXTERNAL>::inflateInit2_` | 通过过程链接表转发对 inflateInit2\_ 的调用。 | 已注释 | — |
| [0x12318](0x12318.c) | `<EXTERNAL>::symlink` | 通过过程链接表转发对 symlink 的调用。 | 已注释 | — |
| [0x12324](0x12324.c) | `<EXTERNAL>::sprintf` | 通过过程链接表转发对 sprintf 的调用。 | 已注释 | — |
| [0x12330](0x12330.c) | `<EXTERNAL>::vsnprintf` | 通过过程链接表转发对 vsnprintf 的调用。 | 已注释 | — |
| [0x1233c](0x1233c.c) | `<EXTERNAL>::atoi` | 通过过程链接表转发对 atoi 的调用。 | 已注释 | — |
| [0x12348](0x12348.c) | `<EXTERNAL>::fopen64` | 通过过程链接表转发对 fopen64 的调用。 | 已注释 | — |
| [0x12354](0x12354.c) | `<EXTERNAL>::qsort` | 通过过程链接表转发对 qsort 的调用。 | 已注释 | — |
| [0x12360](0x12360.c) | `<EXTERNAL>::strpbrk` | 通过过程链接表转发对 strpbrk 的调用。 | 已注释 | — |
| [0x1236c](0x1236c.c) | `<EXTERNAL>::pthread_cond_wait` | 通过过程链接表转发对 pthread\_cond\_wait 的调用。 | 已注释 | — |
| [0x12378](0x12378.c) | `<EXTERNAL>::socket` | 通过过程链接表转发对 socket 的调用。 | 已注释 | — |
| [0x12384](0x12384.c) | `<EXTERNAL>::__lxstat` | 通过过程链接表转发对 \_\_lxstat 的调用。 | 已注释 | — |
| [0x12390](0x12390.c) | `<EXTERNAL>::sync` | 通过过程链接表转发对 sync 的调用。 | 已注释 | — |
| [0x1239c](0x1239c.c) | `<EXTERNAL>::umask` | 通过过程链接表转发对 umask 的调用。 | 已注释 | — |
| [0x123a8](0x123a8.c) | `<EXTERNAL>::gethostbyname` | 通过过程链接表转发对 gethostbyname 的调用。 | 已注释 | — |
| [0x123b4](0x123b4.c) | `<EXTERNAL>::fseek` | 通过过程链接表转发对 fseek 的调用。 | 已注释 | — |
| [0x123c0](0x123c0.c) | `<EXTERNAL>::pthread_attr_setdetachstate` | 通过过程链接表转发对 pthread\_attr\_setdetachstate 的调用。 | 已注释 | — |
| [0x123cc](0x123cc.c) | `<EXTERNAL>::fputs` | 通过过程链接表转发对 fputs 的调用。 | 已注释 | — |
| [0x123d8](0x123d8.c) | `<EXTERNAL>::strncmp` | 通过过程链接表转发对 strncmp 的调用。 | 已注释 | — |
| [0x123e4](0x123e4.c) | `<EXTERNAL>::pthread_cond_signal` | 通过过程链接表转发对 pthread\_cond\_signal 的调用。 | 已注释 | — |
| [0x123f0](0x123f0.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x123fc](0x123fc.c) | `<EXTERNAL>::recv` | 通过过程链接表转发对 recv 的调用。 | 已注释 | — |
| [0x1240c](0x1240c.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x12418](0x12418.c) | `<EXTERNAL>::ptsname` | 通过过程链接表转发对 ptsname 的调用。 | 已注释 | — |
| [0x12424](0x12424.c) | `<EXTERNAL>::connect` | 通过过程链接表转发对 connect 的调用。 | 已注释 | — |
| [0x12430](0x12430.c) | `<EXTERNAL>::closedir` | 通过过程链接表转发对 closedir 的调用。 | 已注释 | — |
| [0x1243c](0x1243c.c) | `<EXTERNAL>::__assert_fail` | 通过过程链接表转发对 \_\_assert\_fail 的调用。 | 已注释 | — |
| [0x12448](0x12448.c) | `<EXTERNAL>::mount` | 通过过程链接表转发对 mount 的调用。 | 已注释 | — |
| [0x12458](0x12458.c) | `FUN_00012458` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 builtin\_strncpy、snprintf、open、fcntl、strlen，使用字符串 "qemud:adb-debug"，并访问全局量 DAT\_000e2270，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x126e4](0x126e4.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x12714](0x12714.c) | `FUN_00012714` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x12738](0x12738.c) | `FUN_00012738` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1275c](0x1275c.c) | `FUN_0001275c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12788](0x12788.c) | `_FINI_0` | ELF 退出清理，0xe32c8 标记非零时直接返回，否则调用 0x12738 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x127a0](0x127a0.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x127a4](0x127a4.c) | `FUN_000127a4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、snprintf，使用字符串 "%s %s %s "，并访问全局量 DAT\_000e222c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12850](0x12850.c) | `FUN_00012850` | 内部函数：作为内部辅助例程执行数据处理；调用 open、\_\_errno\_location，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x128ac](0x128ac.c) | `FUN_000128ac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000148c0、free、FUN\_000162a8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x128f0](0x128f0.c) | `FUN_000128f0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、strdup，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12916](0x12916.c) | `FUN_00012916` | 内部函数：作为内部辅助例程执行数据处理；调用 accept、\_\_errno\_location、fcntl、FUN\_00019848、close，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1296e](0x1296e.c) | `FUN_0001296e` | 内部函数：作为内部辅助例程执行数据处理；调用 accept、\_\_errno\_location、fcntl、setsockopt、FUN\_00019848，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x129d0](0x129d0.c) | `FUN_000129d0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fwrite、vfprintf、fputc、exit，使用字符串 "error:"。 | 已确认（静态）、重点复核 | — |
| [0x12a14](0x12a14.c) | `FUN_00012a14` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、strerror、fprintf、vfprintf、fputc，使用字符串 "error: %s:"。 | 已确认（静态）、重点复核 | — |
| [0x12a60](0x12a60.c) | `FUN_00012a60` | 内部函数：作为内部辅助例程执行数据处理；调用 getenv、strpbrk、strlen、memcmp，使用字符串 "ADB\_TRACE"，并访问全局量 UNK\_000ad7c4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12ba0](0x12ba0.c) | `FUN_00012ba0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN\_000129d0，使用字符串 "failed to allocate an apacket"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12bd0](0x12bd0.c) | `FUN_00012bd0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、pthread\_mutex\_lock、fprintf、s、fwrite，使用字符串 "%s::%s():"，并访问全局量 DAT\_000e6488，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12d1c](0x12d1c.c) | `FUN_00012d1c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、pthread\_mutex\_lock、fprintf、s、fwrite，使用字符串 "%s::%s():"，并访问全局量 DAT\_000e6488，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12e50](0x12e50.c) | `FUN_00012e50` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、pthread\_mutex\_lock、fprintf、s、fwrite，使用字符串 "%s::%s():"，并访问全局量 DAT\_000e6488，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12ef4](0x12ef4.c) | `<EXTERNAL>::free` | 将调用转发给外部函数 free，用于释放堆内存。 | 已注释 | — |
| [0x12ef8](0x12ef8.c) | `FUN_00012ef8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、pthread\_mutex\_lock、fprintf、s、fwrite，使用字符串 "%s::%s():"，并访问全局量 DAT\_000e6488，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12f78](0x12f78.c) | `FUN_00012f78` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、pthread\_mutex\_lock、fprintf、s、fwrite，使用字符串 "%s::%s():"，并访问全局量 DAT\_000e6488，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12ffc](0x12ffc.c) | `FUN_00012ffc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00012ef8、FUN\_00012bd0。 | 已确认（静态）、重点复核 | — |
| [0x1300c](0x1300c.c) | `FUN_0001300c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、pthread\_mutex\_lock、fprintf、s、fflush，使用字符串 "%s::%s():"，并访问全局量 DAT\_000e6488，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1336c](0x1336c.c) | `FUN_0001336c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、pthread\_mutex\_lock、fprintf、s、handle\_packet，使用字符串 "%s::%s():"，并访问全局量 DAT\_000e6488，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13850](0x13850.c) | `FUN_00013850` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strncmp、strtol、FUN\_0001ea18、socket、setsockopt，使用字符串 "tcp:"，并访问全局量 DAT\_000e32ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13908](0x13908.c) | `FUN_00013908` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf、install\_listener、strcmp、strdup、free，使用字符串 "install\_listener(\\'%s\\',\\'%s\\') "，并访问全局量 DAT\_000e222c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13a78](0x13a78.c) | `FUN_00013a78` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00012850、dup2、close、getpid、fprintf，使用字符串 "/dev/null"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13b0c](0x13b0c.c) | `FUN_00013b0c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 umask、FUN\_0001f3fc、signal、FUN\_00016218、getenv，使用字符串 "ADB\_EXTERNAL\_STORAGE"，并访问全局量 LAB\_000128a8\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13dac](0x13dac.c) | `FUN_00013dac` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strcmp、fwrite、fflush、write、\_\_errno\_location，使用字符串 "kill"，并访问全局量 DAT\_000ad668，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x140f0](0x140f0.c) | `FUN_000140f0` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x14114](0x14114.c) | `FUN_00014114` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、pthread\_mutex\_lock、fprintf、s、backup\_service，使用字符串 "backup"，并访问全局量 DAT\_000e6488，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x145a4](0x145a4.c) | `FUN_000145a4` | 调用 fprintf 向文件流写入格式化内容。 | 已注释 | — |
| [0x145d8](0x145d8.c) | `FUN_000145d8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、select、\_\_errno\_location、fcntl、FUN\_000145a4，使用字符串 "fdevent\_process"，并访问全局量 DAT\_000e32f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14770](0x14770.c) | `FUN_00014770` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 fcntl、FUN\_000145a4、fd、realloc、memset，使用字符串 "fdevent\_register"，并访问全局量 DAT\_000e347c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14898](0x14898.c) | `FUN_00014898` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN\_00014770，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x148c0](0x148c0.c) | `FUN_000148c0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000145a4、range、close，使用字符串 "fdevent\_unregister"，并访问全局量 DAT\_000e32f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x149b4](0x149b4.c) | `FUN_000149b4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000145a4、fdevent\_create、FUN\_000148c0，使用字符串 "fdevent\_destroy"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x149dc](0x149dc.c) | `FUN_000149dc` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000e32f4、DAT\_000e3374，根据条件分支处理，读写参数对象字段，使用常量 0xffffff00、0x200、0xff00。 | 已确认（静态）、重点复核 | — |
| [0x14b5c](0x14b5c.c) | `FUN_00014b5c` | 将调用转交给 FUN\_000149dc。 | 已注释 | — |
| [0x14b68](0x14b68.c) | `FUN_00014b68` | 将调用转交给 FUN\_000149dc。 | 已注释 | — |
| [0x14b74](0x14b74.c) | `FUN_00014b74` | 内部函数：作为内部辅助例程执行数据处理；调用 socketpair、FUN\_000145a4、fcntl、FUN\_00014898、FUN\_000149dc，使用字符串 "fdevent\_subproc\_setup"，并访问全局量 DAT\_000e2294，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14be8](0x14be8.c) | `FUN_00014be8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00014b74、FUN\_000145d8、CONCAT24，操作全局量 LAB\_00014bf8、DAT\_000e2278，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x14c2c](0x14c2c.c) | `FUN_00014c2c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sprintf、\_\_errno\_location、pthread\_mutex\_lock、fprintf、fflush，使用字符串 "%02x"，并访问全局量 DAT\_000e6488，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14d20](0x14d20.c) | `FUN_00014d20` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、\_\_errno\_location、pthread\_mutex\_lock、fprintf、s，使用字符串 "%08x"，并访问全局量 LAB\_00014d52，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14e54](0x14e54.c) | `FUN_00014e54` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00014e62，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14ed4](0x14ed4.c) | `FUN_00014ed4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 write、\_\_errno\_location、pthread\_mutex\_lock、fprintf、s，使用字符串 "%s::%s():"，并访问全局量 LAB\_00014eec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14f9c](0x14f9c.c) | `FUN_00014f9c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、pthread\_mutex\_lock、fprintf、s、unref，使用字符串 "%s::%s():"，并访问全局量 DAT\_000e6488，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15148](0x15148.c) | `FUN_00015148` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、pthread\_mutex\_lock、fprintf、s、fflush，使用字符串 "%s::%s():"，并访问全局量 DAT\_000e6488，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x151e8](0x151e8.c) | `FUN_000151e8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、read、\_\_errno\_location、FUN\_00014d20、pthread\_mutex\_lock，使用字符串 "fd=%d"，并访问全局量 LAB\_00015220，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15310](0x15310.c) | `FUN_00015310` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、pthread\_mutex\_lock、fprintf、s、transport\_socket\_events，使用字符串 "%s::%s():"，并访问全局量 DAT\_000e6488，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1542c](0x1542c.c) | `FUN_0001542c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、FUN\_00014d20、write、\_\_errno\_location、pthread\_mutex\_lock，使用字符串 "fd=%d"，并访问全局量 DAT\_000e6488，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1554c](0x1554c.c) | `FUN_0001554c` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread\_mutex\_lock、pthread\_mutex\_unlock，操作全局量 DAT\_000e3480，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00015580） 按原厂 ELF（Thumb）反汇编至警告点：0x15580: 0x15578 ldr r3, \[r4, #0x14\]；0x15580 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x15594](0x15594.c) | `FUN_00015594` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、pthread\_mutex\_lock、fprintf、s、online，使用字符串 "%s::%s():"，并访问全局量 DAT\_000e6488，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15d7c](0x15d7c.c) | `FUN_00015d7c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、pthread\_mutex\_lock、fprintf、s、fflush，使用字符串 "%s::%s():"，并访问全局量 DAT\_000e6488，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15e1a](0x15e1a.c) | `FUN_00015e1a` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 read、\_\_errno\_location、pthread\_mutex\_lock、fprintf、s，使用字符串 "%s::%s():"，并访问全局量 LAB\_00015e32，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1613c](0x1613c.c) | `FUN_0001613c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、pthread\_mutex\_lock、fprintf、s、fwrite，使用字符串 "%s::%s():"，并访问全局量 DAT\_000e6488，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16214](0x16214.c) | `FUN_00016214` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16218](0x16218.c) | `FUN_00016218` | 内部函数：作为内部辅助例程执行数据处理；调用 socketpair、FUN\_00012a14、fcntl、FUN\_00014770、FUN\_000149dc，使用字符串 "cannot open transport registration socketpair"，并访问全局量 DAT\_000e2298，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1627c](0x1627c.c) | `FUN_0001627c` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x162a8](0x162a8.c) | `FUN_000162a8` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x162b8](0x162b8.c) | `FUN_000162b8` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread\_mutex\_lock、pthread\_mutex\_unlock、strcmp、FUN\_00014e54、usleep，使用字符串 "device not found"，并访问全局量 DAT\_000e3480，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16508](0x16508.c) | `FUN_00016508` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 calloc、snprintf、\_\_errno\_location、pthread\_mutex\_lock、fprintf，使用字符串 "T-%p"，并访问全局量 DAT\_000e6488，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x165f4](0x165f4.c) | `FUN_000165f4` | 内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 calloc、\_\_errno\_location、pthread\_mutex\_lock、fprintf、s，使用字符串 "%s::%s():"，并访问全局量 DAT\_000e6488，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x166cc](0x166cc.c) | `FUN_000166cc` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread\_mutex\_lock、pthread\_mutex\_unlock，操作全局量 DAT\_000e3480、DAT\_000e229c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x16718](0x16718.c) | `FUN_00016718` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、pthread\_mutex\_lock、fprintf、s、fflush，使用字符串 "%s::%s():"，并访问全局量 DAT\_000e6488，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16930](0x16930.c) | `FUN_00016930` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、pthread\_mutex\_lock、fprintf、s、fflush，使用字符串 "%s::%s():"，并访问全局量 DAT\_000e6488，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16adc](0x16adc.c) | `FUN_00016adc` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、pthread\_mutex\_lock、fprintf、s、check\_header，使用字符串 "%s::%s():"，并访问全局量 DAT\_000e6488，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16be0](0x16be0.c) | `FUN_00016be0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0x16c1c](0x16c1c.c) | `FUN_00016c1c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、pthread\_mutex\_lock、fprintf、s、fwrite，使用字符串 "%s::%s():"，并访问全局量 DAT\_000e6488，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x170c0](0x170c0.c) | `FUN_000170c0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、pthread\_mutex\_lock、fprintf、s、fwrite，使用字符串 "%s::%s():"，并访问全局量 DAT\_000e6488，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x177a4](0x177a4.c) | `FUN_000177a4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 access、\_\_errno\_location、pthread\_mutex\_lock、fprintf、s，使用字符串 "/dev/qemu\_pipe"，并访问全局量 LAB\_00016c18\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x178c0](0x178c0.c) | `FUN_000178c0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00017014\_1、LAB\_00016e48\_1，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x17bd8](0x17bd8.c) | `FUN_00017bd8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001e154，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x17bec](0x17bec.c) | `FUN_00017bec` | 内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 \_\_errno\_location、pthread\_mutex\_lock、fprintf、s、fwrite，使用字符串 "%s::%s():"，并访问全局量 DAT\_000e6488，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x17cb4](0x17cb4.c) | `FUN_00017cb4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fopen、\_\_errno\_location、pthread\_mutex\_lock、fprintf、s，使用字符串 "%s::%s():"，并访问全局量 DAT\_000e6488，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x17f44](0x17f44.c) | `FUN_00017f44` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 accept、fcntl、\_\_errno\_location、pthread\_mutex\_lock、fprintf，使用字符串 "%s::%s():"，并访问全局量 DAT\_000e2358，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x17ff4](0x17ff4.c) | `FUN_00017ff4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0001ed78、free、\_\_xstat、\_\_errno\_location、pthread\_mutex\_lock，使用字符串 "%s::%s():"，并访问全局量 DAT\_000e34b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x180ca](0x180ca.c) | `FUN_000180ca` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 read、FUN\_00017ff4、FUN\_00012ffc、\_\_errno\_location、pthread\_mutex\_lock，使用字符串 "%s::%s():"，并访问全局量 DAT\_000e6488，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x181a0](0x181a0.c) | `FUN_000181a0` | 内部函数：作为内部辅助例程执行数据处理；调用 fopen、fread、fclose，使用字符串 "/dev/urandom"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x181d8](0x181d8.c) | `FUN_000181d8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f8a8，操作全局量 DAT\_000e34b4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x18218](0x18218.c) | `FUN_00018218` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、pthread\_mutex\_lock、fprintf、s、snprintf，使用字符串 "%s::%s():"，并访问全局量 DAT\_000e2358，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x184a8](0x184a8.c) | `FUN_000184a8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0001ed60、FUN\_00017ff4、builtin\_strncpy、strncpy、getenv，使用字符串 "ANDROID\_SOCKET\_"，并访问全局量 DAT\_000e34b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x186d0](0x186d0.c) | `FUN_000186d0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、pthread\_mutex\_lock、fprintf、s、LS，使用字符串 "%s::%s():"，并访问全局量 DAT\_000e6488，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x18b3c](0x18b3c.c) | `FUN_00018b3c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、pthread\_mutex\_lock、fprintf、s、LS，使用字符串 "%s::%s():"，并访问全局量 DAT\_000e6488，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00018bca） 按原厂 ELF（Thumb）反汇编至警告点：0x18bca: 0x18bc0 ldr r3, \[r5, #0x48\]；0x18bca bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x19174](0x19174.c) | `FUN_00019174` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、pthread\_mutex\_lock、fprintf、s、RS，使用字符串 "%s::%s():"，并访问全局量 DAT\_000e6488，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19538](0x19538.c) | `FUN_00019538` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、pthread\_mutex\_lock、fprintf、s、LS，使用字符串 "%s::%s():"，并访问全局量 DAT\_000e6488，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x196d4](0x196d4.c) | `FUN_000196d4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、snprintf、FUN\_00016930，使用字符串 "FAIL%04x"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19720](0x19720.c) | `FUN_00019720` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000196d4，使用字符串 "closed"，并访问全局量 LAB\_000190d0\_1，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001974e） 按原厂 ELF（Thumb）反汇编至警告点：0x1974e: 0x19746 ldr r3, \[r4, #0x48\]；0x1974e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x19750](0x19750.c) | `FUN_00019750` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread\_mutex\_lock、pthread\_mutex\_unlock，操作全局量 DAT\_000e34d8、DAT\_000e23bc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x197a0](0x197a0.c) | `FUN_000197a0` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x197e0](0x197e0.c) | `FUN_000197e0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x197f8](0x197f8.c) | `FUN_000197f8` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread\_mutex\_lock、FUN\_000186d0、pthread\_mutex\_unlock，操作全局量 DAT\_000e34d8、DAT\_000e23bc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x19848](0x19848.c) | `FUN_00019848` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 calloc、FUN\_000129d0、FUN\_000197a0、FUN\_00014770、\_\_errno\_location，使用字符串 "cannot allocate socket"，并访问全局量 LAB\_000190d0\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19918](0x19918.c) | `FUN_00019918` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strcmp、calloc、FUN\_000197a0、FUN\_0001ae54、FUN\_00019848，使用字符串 "jdwp"，并访问全局量 DAT\_000e3520，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19a98](0x19a98.c) | `FUN_00019a98` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 calloc、FUN\_000129d0、FUN\_0001627c、\_\_errno\_location、pthread\_mutex\_lock，使用字符串 "cannot allocate socket"，并访问全局量 LAB\_000193c8\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19b70](0x19b70.c) | `FUN_00019b70` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、pthread\_mutex\_lock、fprintf、s、RS，使用字符串 "%s::%s():"，并访问全局量 DAT\_000e6488，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19cac](0x19cac.c) | `FUN_00019cac` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、pthread\_mutex\_lock、fprintf、s、SS，使用字符串 "%s::%s():"，并访问全局量 DAT\_000e6488，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1a0dc](0x1a0dc.c) | `FUN_0001a0dc` | 内部函数：作为内部辅助例程执行数据处理；调用 strncmp、strchr、\_\_ctype\_b\_loc，使用字符串 "usb:"，并访问全局量 UNK\_000af538，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1a164](0x1a164.c) | `FUN_0001a164` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、pthread\_mutex\_lock、fprintf、s、fwrite，使用字符串 "%s::%s():"，并访问全局量 DAT\_000e6488，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1a290](0x1a290.c) | `FUN_0001a290` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、pthread\_mutex\_lock、fprintf、s、fwrite，使用字符串 "%s::%s():"，并访问全局量 DAT\_000e6488，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001a2be） 按原厂 ELF（Thumb）反汇编至警告点：0x1a2be: 0x1a2b0 ldr r2, \[r4, #0x44\]；0x1a2be bx r2；目标寄存器 r2 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1a36c](0x1a36c.c) | `FUN_0001a36c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sync、getenv、execl、waitpid、FUN\_0001eec8，使用字符串 "EXTERNAL\_STORAGE"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1a418](0x1a418.c) | `FUN_0001a418` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、pthread\_mutex\_lock、fprintf、s、fflush，使用字符串 "%s::%s():"，并访问全局量 DAT\_000e6488，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1a7ac](0x1a7ac.c) | `FUN_0001a7ac` | 内部函数：作为内部辅助例程执行数据处理；调用 open、\_\_errno\_location，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a7d8](0x1a7d8.c) | `FUN_0001a7d8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0001a7ac、\_\_errno\_location、strerror、printf、fcntl，使用字符串 "/dev/ptmx"，并访问全局量 LAB\_0001a8c2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1aa20](0x1aa20.c) | `FUN_0001aa20` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0001a7d8、\_\_errno\_location、pthread\_mutex\_lock、fprintf、s，使用字符串 "%s::%s():"，并访问全局量 DAT\_000af800，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1aba8](0x1aba8.c) | `FUN_0001aba8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 socketpair、puts、fcntl、malloc、FUN\_000129d0，使用字符串 "cannot create service socket pair"，并访问全局量 LAB\_0001a324\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1adbc](0x1adbc.c) | `FUN_0001adbc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 getuid、builtin\_strncpy、FUN\_00016930、close，使用字符串 "adbd is already running"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1ae54](0x1ae54.c) | `FUN_0001ae54` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strncmp、strtol、strchr、FUN\_0001ec2c、setsockopt，使用字符串 "tcp:"，并访问全局量 DAT\_000e32f0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1b190](0x1b190.c) | `FUN_0001b190` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、\_\_errno\_location、pthread\_mutex\_lock、fprintf、s，使用字符串 "%s::%s():"，并访问全局量 DAT\_000e6488，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1b258](0x1b258.c) | `FUN_0001b258` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_errno\_location、strerror、FUN\_0001b190。 | 已确认（静态）、重点复核 | — |
| [0x1b270](0x1b270.c) | `FUN_0001b270` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strchr、mkdir、\_\_errno\_location、pthread\_mutex\_lock、fprintf，使用字符串 "%s::%s():"，并访问全局量 DAT\_000e6488，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1b344](0x1b344.c) | `FUN_0001b344` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 malloc、\_\_errno\_location、pthread\_mutex\_lock、fprintf、s，使用字符串 "%s::%s():"，并访问全局量 LAB\_0001b394，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1ba40](0x1ba40.c) | `FUN_0001ba40` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000197e0、free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ba60](0x1ba60.c) | `FUN_0001ba60` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000197e0、free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ba88](0x1ba88.c) | `FUN_0001ba88` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x1baa4](0x1baa4.c) | `FUN_0001baa4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf，使用字符串 "%d "，并访问全局量 DAT\_000e34f0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1baf4](0x1baf4.c) | `FUN_0001baf4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00012ba0、FUN\_0001baa4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001bb04） 按原厂 ELF（Thumb）反汇编至警告点：0x1bb04: 0x1bafc ldr r3, \[r5, #0x48\]；0x1bb04 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1bb28](0x1bb28.c) | `FUN_0001bb28` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0001baa4、snprintf、FUN\_00012ba0、memcpy，使用字符串 "%04x"，并访问全局量 DAT\_000e3574，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1bb94](0x1bb94.c) | `FUN_0001bb94` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 recv、\_\_errno\_location、pthread\_mutex\_lock、fprintf、s，使用字符串 "%s::%s():"，并访问全局量 DAT\_000e6488，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1c5c6](0x1c5c6.c) | `FUN_0001c5c6` | 调用 snprintf 向有长度限制的缓冲区写入格式化文本。 | 已注释 | — |
| [0x1c608](0x1c608.c) | `FUN_0001c608` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、pthread\_mutex\_lock、fprintf、s、fflush，使用字符串 "%s::%s():"，并访问全局量 DAT\_000e34f0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1c8b4](0x1c8b4.c) | `FUN_0001c8b4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、socket、\_\_errno\_location、pthread\_mutex\_lock、fprintf，使用字符串 "%s::%s():"，并访问全局量 DAT\_000e34f0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1cbac](0x1cbac.c) | `FUN_0001cbac` | 内部函数：作为内部辅助例程执行数据处理；调用 pipe、dup2、close、execvp、exit，使用字符串 "screencap"，并访问全局量 LAB\_0001cc56，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x1cdc0](0x1cdc0.c) | `FUN_0001cdc0` | 内部函数：作为内部辅助例程执行数据处理；调用 open、\_\_errno\_location，使用字符串 "/proc/mounts"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1cdf0](0x1cdf0.c) | `FUN_0001cdf0` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_0001cdc0、read、\_\_errno\_location、close、strtok，使用字符串 "/proc/mounts"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1d2c8](0x1d2c8.c) | `FUN_0001d2c8` | 内部函数：作为内部辅助例程执行数据处理；调用 open、\_\_errno\_location，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1d2f4](0x1d2f4.c) | `FUN_0001d2f4` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x1daac](0x1daac.c) | `FUN_0001daac` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x1de68](0x1de68.c) | `FUN_0001de68` | 内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 access、\_\_errno\_location、pthread\_mutex\_lock、fprintf、s，使用字符串 "/dev/usb-ffs/adb/ep0"，并访问全局量 DAT\_000e6488，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1e148](0x1e148.c) | `FUN_0001e148` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e14c](0x1e14c.c) | `FUN_0001e14c` | 通过表中偏移 0x48 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x0001e14e） 按原厂 ELF（Thumb）反汇编至警告点：0x1e14e: 0x1e14c ldr r3, \[r0, #0x48\]；0x1e14e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1e150](0x1e150.c) | `FUN_0001e150` | 通过表中偏移 0x4c 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x0001e152） 按原厂 ELF（Thumb）反汇编至警告点：0x1e152: 0x1e150 ldr r3, \[r0, #0x4c\]；0x1e152 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1e154](0x1e154.c) | `FUN_0001e154` | 直接返回常量 0。 | 已注释 | — |
| [0x1e15c](0x1e15c.c) | `FUN_0001e15c` | 内部函数：作为内部辅助例程执行数据处理；调用 open、\_\_errno\_location，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e188](0x1e188.c) | `FUN_0001e188` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001e15c、read、\_\_errno\_location、FUN\_00016930、close，操作全局量 LAB\_0001e1ae，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1e200](0x1e200.c) | `FUN_0001e200` | 调用 strlen 计算字符串长度；调用 malloc 分配堆内存。 | 已注释 | — |
| [0x1e2fc](0x1e2fc.c) | `FUN_0001e2fc` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail，使用字符串 "src != NULL"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1e490](0x1e490.c) | `FUN_0001e490` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、\_\_ctype\_b\_loc、strchr，使用字符串 "src != NULL"，并访问全局量 LAB\_0001e4b0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1e718](0x1e718.c) | `FUN_0001e718` | 内部函数：作为内部辅助例程执行数据处理；调用 connect、\_\_errno\_location、poll、getsockopt，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e7c4](0x1e7c4.c) | `FUN_0001e7c4` | 内部函数：作为内部辅助例程执行数据处理；调用 poll、\_\_errno\_location、accept，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e9a8](0x1e9a8.c) | `FUN_0001e9a8` | 内部函数：作为内部辅助例程执行数据处理；调用 shutdown、write、\_\_errno\_location，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1e9dc](0x1e9dc.c) | `FUN_0001e9dc` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x1ea18](0x1ea18.c) | `FUN_0001ea18` | 内部函数：作为内部辅助例程执行数据处理；调用 socket、setsockopt、bind、listen、close，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ea88](0x1ea88.c) | `FUN_0001ea88` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、strlen、builtin\_strncpy、strcpy、memcpy，使用字符串 "/dev"，并访问全局量 LAB\_0001eada，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1eb28](0x1eb28.c) | `FUN_0001eb28` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001ea88、connect，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1eb5c](0x1eb5c.c) | `FUN_0001eb5c` | 内部函数：作为内部辅助例程执行数据处理；调用 socket、FUN\_0001eb28、close，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1eb98](0x1eb98.c) | `FUN_0001eb98` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001ea88、unlink、setsockopt、bind，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ec2c](0x1ec2c.c) | `FUN_0001ec2c` | 内部函数：作为内部辅助例程执行数据处理；调用 socket、connect、close，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ecf8](0x1ecf8.c) | `FUN_0001ecf8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gethostbyname、memcpy、socket、connect、close，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ed60](0x1ed60.c) | `FUN_0001ed60` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ed68](0x1ed68.c) | `FUN_0001ed68` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ed78](0x1ed78.c) | `FUN_0001ed78` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ed84](0x1ed84.c) | `FUN_0001ed84` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 open、lseek、close、malloc、read，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ee08](0x1ee08.c) | `FUN_0001ee08` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 fopen、\_\_isoc99\_fscanf、strstr、fclose，使用字符串 "/proc/mounts"，并访问全局量 LAB\_0001ee82，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1eec8](0x1eec8.c) | `FUN_0001eec8` | 内部函数：作为内部辅助例程执行数据处理；调用 sync、open、write、close、FUN\_0001ee08，使用字符串 "/proc/sysrq-trigger"，并访问全局量 DAT\_000b0718，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1efc0](0x1efc0.c) | `FUN_0001efc0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、fwrite、EOCD、comment、len，使用字符串 "Length is %zd -- too small "，并访问全局量 LAB\_0001f196，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1f1f4](0x1f1f4.c) | `FUN_0001f1f4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN\_0001efc0、free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f230](0x1f230.c) | `FUN_0001f230` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f274](0x1f274.c) | `FUN_0001f274` | 调用 malloc 分配堆内存；调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x1f348](0x1f348.c) | `FUN_0001f348` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、fwrite，使用字符串 "entryCount=%d "，并访问全局量 DAT\_000b0884，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1f3b8](0x1f3b8.c) | `FUN_0001f3b8` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1f3fc](0x1f3fc.c) | `FUN_0001f3fc` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_000121f8、DAT\_000e2228。 | 已确认（静态）、重点复核 | — |
| [0x1f40c](0x1f40c.c) | `FUN_0001f40c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00020326、FUN\_0002bf8a、FUN\_000235c2、FUN\_0003cb42、FUN\_00029df8，使用字符串 "rsa\_sign.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f5d6](0x1f5d6.c) | `FUN_0001f5d6` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0003cb42、FUN\_00020326、FUN\_0003cbf0、FUN\_00029df8、memcmp，使用字符串 "rsa\_sign.c"，并访问全局量 LAB\_0001f87e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1f8a8](0x1f8a8.c) | `FUN_0001f8a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f5d6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f90e](0x1f90e.c) | `FUN_0001f90e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000295ac，使用字符串 "err.c"，并访问全局量 DAT\_000e3588，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1f96e](0x1f96e.c) | `FUN_0001f96e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f90e，操作全局量 DAT\_000e3588，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f9e0](0x1f9e0.c) | `FUN_0001f9e0` | 内部函数：作为内部辅助例程执行数据处理；使用常量 0xfff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1fa36](0x1fa36.c) | `FUN_0001fa36` | 调用 FUN\_0001f9e0 并返回其结果。 | 已注释 | — |
| [0x1fa52](0x1fa52.c) | `FUN_0001fa52` | 返回表达式 \*param\_1 - \*param\_2 的值。 | 已注释 | — |
| [0x1fa72](0x1fa72.c) | `FUN_0001fa72` | 调用 FUN\_0001fa52 并返回其结果。 | 已注释 | — |
| [0x1fa96](0x1fa96.c) | `FUN_0001fa96` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000295ac、FUN\_0002a5e4、int\_err\_get、FUN\_00040212、FUN\_0002a6c6，使用字符串 "err.c"，并访问全局量 DAT\_000e358c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1fb3e](0x1fb3e.c) | `FUN_0001fb3e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000295ac、FUN\_0004033a，使用字符串 "err.c"，并访问全局量 DAT\_000e358c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1fb98](0x1fb98.c) | `FUN_0001fb98` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f90e、FUN\_000295ac、FUN\_000404fc，使用字符串 "err.c"，并访问全局量 DAT\_000e3588，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1fbfc](0x1fbfc.c) | `FUN_0001fbfc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f90e、FUN\_000295ac、FUN\_0004039e，使用字符串 "err.c"，并访问全局量 DAT\_000e3588，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1fc60](0x1fc60.c) | `FUN_0001fc60` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f90e、FUN\_000295ac、FUN\_00040464，使用字符串 "err.c"，并访问全局量 DAT\_000e3588，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1fcc4](0x1fcc4.c) | `FUN_0001fcc4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029522，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1fce4](0x1fce4.c) | `FUN_0001fce4` | 调用 FUN\_0001fcc4 并返回其结果。 | 已注释 | — |
| [0x1fd00](0x1fd00.c) | `FUN_0001fd00` | 调用 FUN\_000294e8 并返回其结果。 | 已注释 | — |
| [0x1fd20](0x1fd20.c) | `FUN_0001fd20` | 调用 FUN\_0001fd00 并返回其结果。 | 已注释 | — |
| [0x1fd44](0x1fd44.c) | `FUN_0001fd44` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000295ac、FUN\_0002a5e4、int\_thread\_get、FUN\_00040212、FUN\_0002a6c6，使用字符串 "err.c"，并访问全局量 DAT\_000e3590，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1fe02](0x1fe02.c) | `FUN_0001fe02` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002963a，使用字符串 "err.c"，并访问全局量 DAT\_000e3594，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1fe54](0x1fe54.c) | `FUN_0001fe54` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f90e、FUN\_000295ac、FUN\_000404fc，使用字符串 "err.c"，并访问全局量 DAT\_000e3588，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1fed0](0x1fed0.c) | `FUN_0001fed0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f90e、FUN\_000295ac、FUN\_0004039e，使用字符串 "err.c"，并访问全局量 DAT\_000e3588，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1ff4c](0x1ff4c.c) | `FUN_0001ff4c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f90e、FUN\_000295ac、FUN\_00040464、FUN\_0004098e、FUN\_0004033a，使用字符串 "err.c"，并访问全局量 DAT\_000e3588，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2001e](0x2001e.c) | `FUN_0002001e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000295ac，使用字符串 "err.c"，并访问全局量 DAT\_000e2680，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2006e](0x2006e.c) | `FUN_0002006e` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000295ac、strerror、strncpy，使用字符串 "err.c"，并访问全局量 DAT\_000e2684，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2019a](0x2019a.c) | `FUN_0002019a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a054，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20212](0x20212.c) | `FUN_00020212` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f90e、FUN\_0002025a、FUN\_0002006e，操作全局量 DAT\_000e2418、DAT\_000e2558。 | 已确认（静态）、重点复核 | — |
| [0x2025a](0x2025a.c) | `FUN_0002025a` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000e3588，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x20326](0x20326.c) | `FUN_00020326` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020baa、FUN\_0002a054，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2043e](0x2043e.c) | `FUN_0002043e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020baa、FUN\_0002a054，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x204f2](0x204f2.c) | `FUN_000204f2` | 调用 FUN\_00020654 并返回其结果。 | 已注释 | — |
| [0x2053c](0x2053c.c) | `FUN_0002053c` | 调用 FUN\_00020654 并返回其结果。 | 已注释 | — |
| [0x20568](0x20568.c) | `FUN_00020568` | 调用 FUN\_00020654 并返回其结果。 | 已注释 | — |
| [0x2058a](0x2058a.c) | `FUN_0002058a` | 调用 FUN\_00020654 并返回其结果。 | 已注释 | — |
| [0x205de](0x205de.c) | `FUN_000205de` | 调用 FUN\_00020654 并返回其结果。 | 已注释 | — |
| [0x20600](0x20600.c) | `FUN_00020600` | 调用 FUN\_00020654 并返回其结果。 | 已注释 | — |
| [0x20654](0x20654.c) | `FUN_00020654` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020baa、FUN\_0002a054，操作全局量 DAT\_000b0de0、DAT\_000b0ddc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2081a](0x2081a.c) | `FUN_0002081a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020a28、FUN\_00020a6e、FUN\_00020ac8、FUN\_0003fb2a、lib，使用字符串 "lib(%lu)"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x20998](0x20998.c) | `FUN_00020998` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002081a，操作全局量 DAT\_000e4978，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20a28](0x20a28.c) | `FUN_00020a28` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f90e，操作全局量 DAT\_000e3588，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20a6e](0x20a6e.c) | `FUN_00020a6e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f90e，操作全局量 DAT\_000e3588，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20ac8](0x20ac8.c) | `FUN_00020ac8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f90e，操作全局量 DAT\_000e3588，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20b46](0x20b46.c) | `FUN_00020b46` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029488、FUN\_00029506、FUN\_0001f90e，操作全局量 DAT\_000e3588，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x20baa](0x20baa.c) | `FUN_00020baa` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f90e、FUN\_00029488、FUN\_00029506、FUN\_00029df8、FUN\_0002019a，使用字符串 "err.c"，并访问全局量 DAT\_000e3588，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x20cd8](0x20cd8.c) | `FUN_00020cd8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f90e，操作全局量 DAT\_000e3588，返回处理结果，反编译提示：通过 DAT\_000e3588 + 0x28 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x20cf4](0x20cf4.c) | `FUN_00020cf4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020baa、FUN\_0002a054，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x20d7e](0x20d7e.c) | `FUN_00020d7e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029df8、strlen、FUN\_00029ee4、FUN\_0002a054、FUN\_0003d77c，使用字符串 "err.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x20e48](0x20e48.c) | `FUN_00020e48` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020baa，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20e92](0x20e92.c) | `FUN_00020e92` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020baa、FUN\_0002a054，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20fc4](0x20fc4.c) | `FUN_00020fc4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002c056、FUN\_0002b412、FUN\_0002bca4、FUN\_0002c126，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x210d6](0x210d6.c) | `FUN_000210d6` | 调用 FUN\_0002b372 并返回其结果。 | 已注释 | — |
| [0x210f2](0x210f2.c) | `FUN_000210f2` | 调用 FUN\_0002b372 并返回其结果。 | 已注释 | — |
| [0x2110e](0x2110e.c) | `FUN_0002110e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002b7c8、FUN\_00021be0、FUN\_0002bcda、FUN\_0002d160，操作全局量 DAT\_000e4c7c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x21298](0x21298.c) | `FUN_00021298` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x212cc](0x212cc.c) | `FUN_000212cc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x213ce](0x213ce.c) | `FUN_000213ce` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002162e、FUN\_0002bf8a、FUN\_00022b3a，操作全局量 LAB\_000214ec，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21526](0x21526.c) | `FUN_00021526` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果，反编译提示：通过 \*param\_1 + 0x18 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x2154e](0x2154e.c) | `FUN_0002154e` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x2157e](0x2157e.c) | `FUN_0002157e` | 返回表达式 \*(undefined4 \*)(\*param\_1 + 0x10) 的值。 | 已注释 | — |
| [0x215cc](0x215cc.c) | `FUN_000215cc` | 读取并返回 param\_1 偏移 0xc 处的字段。 | 已注释 | — |
| [0x215e4](0x215e4.c) | `FUN_000215e4` | 返回表达式 \*(undefined4 \*)(\*param\_1 + 0xc) 的值。 | 已注释 | — |
| [0x215fe](0x215fe.c) | `FUN_000215fe` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x21616](0x21616.c) | `FUN_00021616` | 读取并返回 param\_1 偏移 0x58 处的字段。 | 已注释 | — |
| [0x2162e](0x2162e.c) | `FUN_0002162e` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x21660](0x21660.c) | `FUN_00021660` | 读取并返回 param\_1 偏移 0x40 处的字段。 | 已注释 | — |
| [0x21678](0x21678.c) | `FUN_00021678` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x21690](0x21690.c) | `FUN_00021690` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x216a8](0x216a8.c) | `FUN_000216a8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00020326，使用字符串 "evp\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x216f8](0x216f8.c) | `FUN_000216f8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2171a](0x2171a.c) | `FUN_0002171a` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2173c](0x2173c.c) | `FUN_0002173c` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21760](0x21760.c) | `FUN_00021760` | 返回表达式 param\_2 &amp; \*(uint \*)(param\_1 + 8) 的值。 | 已注释 | — |
| [0x217e4](0x217e4.c) | `FUN_000217e4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0002c2a0、FUN\_00021b0a、FUN\_00020326、FUN\_0003d720、FUN\_000227e2，使用字符串 "evp\_pbe.c"，并访问全局量 DAT\_000b0ff0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x21952](0x21952.c) | `FUN_00021952` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x21988](0x21988.c) | `FUN_00021988` | 调用 FUN\_00021952 并返回其结果。 | 已注释 | — |
| [0x219ac](0x219ac.c) | `FUN_000219ac` | 调用 FUN\_0002c844 并返回其结果。 | 已注释 | — |
| [0x21a16](0x21a16.c) | `FUN_00021a16` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0003fc84、FUN\_00029df8、FUN\_0003ffa8、FUN\_00020326，使用字符串 "evp\_pbe.c"，并访问全局量 DAT\_000e4c08，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x21ab6](0x21ab6.c) | `FUN_00021ab6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000213ce、FUN\_00021678、FUN\_00021a16，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x21b0a](0x21b0a.c) | `FUN_00021b0a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003ff6c、FUN\_00040136、FUN\_000219ac，操作全局量 DAT\_000e4c08、DAT\_000b0e54，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21bca](0x21bca.c) | `FUN_00021bca` | 将调用转交给 FUN\_0002a054。 | 已注释 | — |
| [0x21be0](0x21be0.c) | `FUN_00021be0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004008a，操作全局量 DAT\_000e4c08。 | 已确认（静态）、重点复核 | — |
| [0x21c1a](0x21c1a.c) | `FUN_00021c1a` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00020326、FUN\_00027e70、FUN\_0002323e、strlen、FUN\_00040c02，使用字符串 "p5\_crpt.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x21e90](0x21e90.c) | `FUN_00021e90` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000216a8、FUN\_0002d4da、strlen、FUN\_0002d1c4、FUN\_0002d436，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x22478](0x22478.c) | `FUN_00022478` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_00020326、FUN\_0002a054、FUN\_0002ddd4、FUN\_0002de4a，使用字符串 "a\_object.c"，并访问全局量 LAB\_000227bc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x227e2](0x227e2.c) | `FUN_000227e2` | 调用 FUN\_0002c406 并返回其结果。 | 已注释 | — |
| [0x22804](0x22804.c) | `FUN_00022804` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003dbde、FUN\_000227e2、FUN\_00029df8、FUN\_0002a054，使用字符串 "a\_object.c"，并访问全局量 DAT\_000b1098，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x228ba](0x228ba.c) | `FUN_000228ba` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002724c、FUN\_0002294a、FUN\_00020326，使用字符串 "a\_object.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2294a](0x2294a.c) | `FUN_0002294a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020326、FUN\_00022ad0、FUN\_0002a054、FUN\_00029df8、FUN\_00022b3a，使用字符串 "a\_object.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x22ad0](0x22ad0.c) | `FUN_00022ad0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029df8、FUN\_00020326，使用字符串 "a\_object.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x22b3a](0x22b3a.c) | `FUN_00022b3a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a054，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22bcc](0x22bcc.c) | `FUN_00022bcc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002cc08。 | 已确认（静态）、重点复核 | — |
| [0x22c1e](0x22c1e.c) | `FUN_00022c1e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00027a52，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x22c70](0x22c70.c) | `FUN_00022c70` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22e02](0x22e02.c) | `FUN_00022e02` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000279b6、FUN\_00029df8、FUN\_00020326、FUN\_00027a16、memcpy，使用字符串 "a\_int.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x22fec](0x22fec.c) | `FUN_00022fec` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000279b6、FUN\_0002724c、FUN\_00029df8、memcpy、FUN\_0002a054，使用字符串 "a\_int.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23138](0x23138.c) | `FUN_00023138` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002a054、FUN\_00029df8、memset、FUN\_00020326，使用字符串 "a\_int.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2323e](0x2323e.c) | `FUN_0002323e` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0x102、0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x232da](0x232da.c) | `FUN_000232da` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000279b6、FUN\_00020326、FUN\_00027a16、FUN\_0002dd30、FUN\_00029ee4，使用字符串 "a\_int.c"，并访问全局量 LAB\_000233cc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x233e4](0x233e4.c) | `FUN_000233e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e358、FUN\_00020326、FUN\_0002e92c，使用字符串 "a\_int.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2343c](0x2343c.c) | `FUN_0002343c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23468](0x23468.c) | `FUN_00023468` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023f24，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x234b6](0x234b6.c) | `FUN_000234b6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023468、FUN\_0002cc08、FUN\_00027854，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23528](0x23528.c) | `FUN_00023528` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002cda6、FUN\_00027a52，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2359a](0x2359a.c) | `FUN_0002359a` | 调用 FUN\_00024c12 并返回其结果。 | 已注释 | — |
| [0x235c2](0x235c2.c) | `FUN_000235c2` | 调用 FUN\_00024060 并返回其结果。 | 已注释 | — |
| [0x235fc](0x235fc.c) | `FUN_000235fc` | 将调用转交给 FUN\_00023c28。 | 已注释 | — |
| [0x2361c](0x2361c.c) | `FUN_0002361c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023648，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23648](0x23648.c) | `FUN_00023648` | 调用 FUN\_00023666 并返回其结果。 | 已注释 | — |
| [0x23666](0x23666.c) | `FUN_00023666` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00023a90、FUN\_000239be、FUN\_00029df8、memset、FUN\_00026480，使用字符串 "tasn\_new.c"，并访问全局量 LAB\_000238fe，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x23926](0x23926.c) | `FUN_00023926` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023bb6、FUN\_00023a5c，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x239be](0x239be.c) | `FUN_000239be` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023666、FUN\_0003fc74、FUN\_00020326、FUN\_00023a5c，使用字符串 "tasn\_new.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23a5c](0x23a5c.c) | `FUN_00023a5c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023926，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23a90](0x23a90.c) | `FUN_00023a90` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002bf8a、FUN\_00029df8、FUN\_000279b6，使用字符串 "tasn\_new.c"，并访问全局量 LAB\_00023ba0，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x23bb6](0x23bb6.c) | `FUN_00023bb6` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23c28](0x23c28.c) | `FUN_00023c28` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023c62。 | 已确认（静态）、重点复核 | — |
| [0x23c46](0x23c46.c) | `FUN_00023c46` | 将调用转交给 FUN\_00023c62。 | 已注释 | — |
| [0x23c62](0x23c62.c) | `FUN_00023c62` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023f24、FUN\_00023ea8、FUN\_00026480、FUN\_0002657e、FUN\_000266da，按多分支选择处理路径，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23ea8](0x23ea8.c) | `FUN_00023ea8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023c62、FUN\_00040112、FUN\_00040136、FUN\_000400e2，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23f24](0x23f24.c) | `FUN_00023f24` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00022b3a、FUN\_0002a054、FUN\_00027a16，操作全局量 LAB\_00023fa2，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2403c](0x2403c.c) | `FUN_0002403c` | 调用 FUN\_00024082 并返回其结果。 | 已注释 | — |
| [0x24060](0x24060.c) | `FUN_00024060` | 调用 FUN\_00024082 并返回其结果。 | 已注释 | — |
| [0x24082](0x24082.c) | `FUN_00024082` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002411e、FUN\_00029df8，使用字符串 "tasn\_enc.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2411e](0x2411e.c) | `FUN_0002411e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000248f6、FUN\_0002447a、FUN\_00026428、FUN\_000266a6、FUN\_0002663e，按多分支选择处理路径，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x24452](0x24452.c) | `FUN_00024452` | 调用 FUN\_0002447a 并返回其结果。 | 已注释 | — |
| [0x2447a](0x2447a.c) | `FUN_0002447a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002411e、FUN\_00027648、FUN\_00027484、FUN\_00027582、FUN\_00040112，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x246da](0x246da.c) | `FUN_000246da` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2472a](0x2472a.c) | `FUN_0002472a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00040112、FUN\_00029df8、FUN\_00040136、FUN\_0002411e、qsort，使用字符串 "tasn\_enc.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x248f6](0x248f6.c) | `FUN_000248f6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000249c8、FUN\_00027484、FUN\_00027582、FUN\_00027648，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x249c8](0x249c8.c) | `FUN_000249c8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00022c70、FUN\_00042ae4、memcpy，操作全局量 LAB\_00024bbc，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x24be0](0x24be0.c) | `FUN_00024be0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000b112c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x24c12](0x24c12.c) | `FUN_00024c12` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024c9c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x24c6a](0x24c6a.c) | `FUN_00024c6a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002547c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x24c9c](0x24c9c.c) | `FUN_00024c9c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002590a、FUN\_0002547c、FUN\_00020326、FUN\_00026254、FUN\_00023648，使用字符串 "tasn\_dec.c"，并访问全局量 LAB\_0002542e，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x2547c](0x2547c.c) | `FUN_0002547c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00025612、FUN\_00026254、FUN\_00020326、FUN\_0002620c、FUN\_00023ea8，使用字符串 "tasn\_dec.c"，并访问全局量 LAB\_000255f6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x25612](0x25612.c) | `FUN_00025612` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024c9c、FUN\_00020326、FUN\_00026254、FUN\_0003fc74、FUN\_00040112，使用字符串 "tasn\_dec.c"，并访问全局量 LAB\_000258ee，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2590a](0x2590a.c) | `FUN_0002590a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_00026254、FUN\_00025f0e、FUN\_00026018、FUN\_0003d528，使用字符串 "tasn\_dec.c"，并访问全局量 LAB\_00025bfc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x25c1c](0x25c1c.c) | `FUN_00025c1c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00026f7c、FUN\_00023468、FUN\_00022e02、FUN\_00020326、FUN\_000279b6，使用字符串 "tasn\_dec.c"，并访问全局量 LAB\_00025eec，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x25f0e](0x25f0e.c) | `FUN_00025f0e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002620c、FUN\_00026254、FUN\_00020326，使用字符串 "tasn\_dec.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x26018](0x26018.c) | `FUN_00026018` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002620c、FUN\_00020326、FUN\_00026254、FUN\_0002619a，使用字符串 "tasn\_dec.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2619a](0x2619a.c) | `FUN_0002619a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0003d528、FUN\_00020326、memcpy，使用字符串 "tasn\_dec.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2620c](0x2620c.c) | `FUN_0002620c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26254](0x26254.c) | `FUN_00026254` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002724c、FUN\_00020326，使用字符串 "tasn\_dec.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26428](0x26428.c) | `FUN_00026428` | 返回表达式 \*(undefined4 \*)(\*param\_1 + \*(int \*)(param\_2 + 4)) 的值。 | 已注释 | — |
| [0x2644e](0x2644e.c) | `FUN_0002644e` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26480](0x26480.c) | `FUN_00026480` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002963a，使用字符串 "tasn\_utl.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x264fc](0x264fc.c) | `FUN_000264fc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2654a](0x2654a.c) | `FUN_0002654a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000264fc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2657e](0x2657e.c) | `FUN_0002657e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000264fc、FUN\_0002a054，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x265c4](0x265c4.c) | `FUN_000265c4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000264fc、FUN\_0002a054、FUN\_00029df8、memcpy，使用字符串 "tasn\_utl.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2663e](0x2663e.c) | `FUN_0002663e` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000264fc、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x266a6](0x266a6.c) | `FUN_000266a6` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x400，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x266da](0x266da.c) | `FUN_000266da` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002323e、FUN\_0002c2a0、FUN\_00020326，使用字符串 "tasn\_utl.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x267b0](0x267b0.c) | `FUN_000267b0` | 调用 FUN\_00024c12 并返回其结果。 | 已注释 | — |
| [0x267d8](0x267d8.c) | `FUN_000267d8` | 调用 FUN\_00024060 并返回其结果。 | 已注释 | — |
| [0x267fc](0x267fc.c) | `FUN_000267fc` | 调用 FUN\_0002361c 并返回其结果。 | 已注释 | — |
| [0x26812](0x26812.c) | `FUN_00026812` | 将调用转交给 FUN\_00023c28。 | 已注释 | — |
| [0x26830](0x26830.c) | `FUN_00026830` | 调用 FUN\_00024c12 并返回其结果。 | 已注释 | — |
| [0x26858](0x26858.c) | `FUN_00026858` | 调用 FUN\_00024060 并返回其结果。 | 已注释 | — |
| [0x268b0](0x268b0.c) | `FUN_000268b0` | 调用 FUN\_00024c12 并返回其结果。 | 已注释 | — |
| [0x268fc](0x268fc.c) | `FUN_000268fc` | 调用 FUN\_0002361c 并返回其结果。 | 已注释 | — |
| [0x26912](0x26912.c) | `FUN_00026912` | 将调用转交给 FUN\_00023c28。 | 已注释 | — |
| [0x26930](0x26930.c) | `FUN_00026930` | 调用 FUN\_00024c12 并返回其结果。 | 已注释 | — |
| [0x26958](0x26958.c) | `FUN_00026958` | 调用 FUN\_00024060 并返回其结果。 | 已注释 | — |
| [0x2697c](0x2697c.c) | `FUN_0002697c` | 调用 FUN\_0002361c 并返回其结果。 | 已注释 | — |
| [0x26992](0x26992.c) | `FUN_00026992` | 将调用转交给 FUN\_00023c28。 | 已注释 | — |
| [0x269b0](0x269b0.c) | `FUN_000269b0` | 调用 FUN\_00024c12 并返回其结果。 | 已注释 | — |
| [0x269fc](0x269fc.c) | `FUN_000269fc` | 调用 FUN\_0002361c 并返回其结果。 | 已注释 | — |
| [0x26a12](0x26a12.c) | `FUN_00026a12` | 将调用转交给 FUN\_00023c28。 | 已注释 | — |
| [0x26a7c](0x26a7c.c) | `FUN_00026a7c` | 调用 FUN\_0002361c 并返回其结果。 | 已注释 | — |
| [0x26a92](0x26a92.c) | `FUN_00026a92` | 将调用转交给 FUN\_00023c28。 | 已注释 | — |
| [0x26d7c](0x26d7c.c) | `FUN_00026d7c` | 调用 FUN\_0002361c 并返回其结果。 | 已注释 | — |
| [0x26f30](0x26f30.c) | `FUN_00026f30` | 调用 FUN\_00024c12 并返回其结果。 | 已注释 | — |
| [0x26f58](0x26f58.c) | `FUN_00026f58` | 调用 FUN\_00024060 并返回其结果。 | 已注释 | — |
| [0x26f7c](0x26f7c.c) | `FUN_00026f7c` | 调用 FUN\_0002361c 并返回其结果。 | 已注释 | — |
| [0x26f92](0x26f92.c) | `FUN_00026f92` | 将调用转交给 FUN\_00023c28。 | 已注释 | — |
| [0x26fb0](0x26fb0.c) | `FUN_00026fb0` | 调用 FUN\_00024c12 并返回其结果。 | 已注释 | — |
| [0x27130](0x27130.c) | `FUN_00027130` | 调用 FUN\_00024c12 并返回其结果。 | 已注释 | — |
| [0x27158](0x27158.c) | `FUN_00027158` | 调用 FUN\_00024060 并返回其结果。 | 已注释 | — |
| [0x2717c](0x2717c.c) | `FUN_0002717c` | 调用 FUN\_00024c12 并返回其结果。 | 已注释 | — |
| [0x271a4](0x271a4.c) | `FUN_000271a4` | 调用 FUN\_00024060 并返回其结果。 | 已注释 | — |
| [0x271c8](0x271c8.c) | `FUN_000271c8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27214](0x27214.c) | `FUN_00027214` | 调用 FUN\_000271c8 并返回其结果。 | 已注释 | — |
| [0x27230](0x27230.c) | `FUN_00027230` | 调用 FUN\_000271c8 并返回其结果。 | 已注释 | — |
| [0x2724c](0x2724c.c) | `FUN_0002724c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000273b6、FUN\_00020326，使用字符串 "asn1\_lib.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x273b6](0x273b6.c) | `FUN_000273b6` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27484](0x27484.c) | `FUN_00027484` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000275b8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27582](0x27582.c) | `FUN_00027582` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x275b8](0x275b8.c) | `FUN_000275b8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27648](0x27648.c) | `FUN_00027648` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x276b2](0x276b2.c) | `FUN_000276b2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00027230，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27724](0x27724.c) | `FUN_00027724` | 调用 FUN\_000276b2 并返回其结果。 | 已注释 | — |
| [0x2780c](0x2780c.c) | `FUN_0002780c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00027898，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27854](0x27854.c) | `FUN_00027854` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000279a6、FUN\_0002780c、FUN\_00027a16，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27898](0x27898.c) | `FUN_00027898` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN\_00029df8、FUN\_00029ee4、FUN\_00020326、memcpy，使用字符串 "asn1\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27974](0x27974.c) | `FUN_00027974` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a054，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x279a6](0x279a6.c) | `FUN_000279a6` | 调用 FUN\_000279b6 并返回其结果。 | 已注释 | — |
| [0x279b6](0x279b6.c) | `FUN_000279b6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029df8、FUN\_00020326，使用字符串 "asn1\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27a16](0x27a16.c) | `FUN_00027a16` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a054，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27a52](0x27a52.c) | `FUN_00027a52` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27aa2](0x27aa2.c) | `FUN_00027aa2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003fb2a、FUN\_00020d7e，使用字符串 "address="，并访问全局量 DAT\_000b16fc。 | 已确认（静态）、重点复核 | — |
| [0x27b48](0x27b48.c) | `FUN_00027b48` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x27b60](0x27b60.c) | `FUN_00027b60` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000279b6、FUN\_00027898、FUN\_00023468，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27ba6](0x27ba6.c) | `FUN_00027ba6` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 memcpy、FUN\_00020326，使用字符串 "evp\_asn1.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27e70](0x27e70.c) | `FUN_00027e70` | 调用 FUN\_00024c12 并返回其结果。 | 已注释 | — |
| [0x27e98](0x27e98.c) | `FUN_00027e98` | 调用 FUN\_00024060 并返回其结果。 | 已注释 | — |
| [0x27ebc](0x27ebc.c) | `FUN_00027ebc` | 调用 FUN\_0002361c 并返回其结果。 | 已注释 | — |
| [0x27ed2](0x27ed2.c) | `FUN_00027ed2` | 将调用转交给 FUN\_00023c28。 | 已注释 | — |
| [0x27ef0](0x27ef0.c) | `FUN_00027ef0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00027ebc、FUN\_00020326、FUN\_00023138、FUN\_00027898、FUN\_00027b48，使用字符串 "p5\_pbe.c"，并访问全局量 LAB\_00028022，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x285fc](0x285fc.c) | `FUN_000285fc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_00027e70、FUN\_0002323e、FUN\_000215fe、FUN\_00028780，使用字符串 "p12\_crpt.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x28780](0x28780.c) | `FUN_00028780` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00028bce、FUN\_00020326、FUN\_0002881e、FUN\_0002b000、FUN\_0002a054，使用字符串 "p12\_key.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2881e](0x2881e.c) | `FUN_0002881e` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00040c02、FUN\_00021660、FUN\_000216a8、FUN\_00029df8、FUN\_000ace00，使用字符串 "p12\_key.c"，并访问全局量 LAB\_00028b96，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x28bce](0x28bce.c) | `FUN_00028bce` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_00029df8，使用字符串 "p12\_utl.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x28c82](0x28c82.c) | `FUN_00028c82` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029df8，使用字符串 "p12\_utl.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x28f40](0x28f40.c) | `FUN_00028f40` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_000295ac、FUN\_0003fc74、FUN\_00029df8、FUN\_0002a054，使用字符串 "cryptlib.c"，并访问全局量 DAT\_000e4c28，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x29126](0x29126.c) | `FUN_00029126` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000295ac、FUN\_00040112、FUN\_00040136、FUN\_00040172、FUN\_0002a054，使用字符串 "cryptlib.c"，并访问全局量 DAT\_000e4c30，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x29228](0x29228.c) | `FUN_00029228` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000295ac、FUN\_00040112、FUN\_00040136，使用字符串 "cryptlib.c"，并访问全局量 DAT\_000e4c14，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x293e0](0x293e0.c) | `FUN_000293e0` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x29402](0x29402.c) | `FUN_00029402` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x29488](0x29488.c) | `FUN_00029488` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_errno\_location、FUN\_00029402、FUN\_000293e0，操作全局量 DAT\_000e4c24、DAT\_000e4c20，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x294e8](0x294e8.c) | `FUN_000294e8` | 逐字节比较两段内存 并返回调用结果。 | 已注释 | — |
| [0x29506](0x29506.c) | `FUN_00029506` | 复制指定字节数的内存（memcpy）。 | 已注释 | — |
| [0x29522](0x29522.c) | `FUN_00029522` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x29572](0x29572.c) | `FUN_00029572` | 内部函数：作为内部辅助例程执行数据处理；调用 getpid，操作全局量 DAT\_000e4c20，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x295ac](0x295ac.c) | `FUN_000295ac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029228、FUN\_0002977c、FUN\_00029126，使用字符串 "cryptlib.c"，并访问全局量 DAT\_000e4c2c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2963a](0x2963a.c) | `FUN_0002963a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000295ac，操作全局量 DAT\_000e4c1c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x296a8](0x296a8.c) | `FUN_000296a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112、FUN\_00040136，使用字符串 "dynamic"，并访问全局量 PTR\_s\_，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2973c](0x2973c.c) | `FUN_0002973c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vfprintf。 | 已确认（静态）、重点复核 | — |
| [0x2977c](0x2977c.c) | `FUN_0002977c` | 内部函数：中止执行流程或报告断言失败；调用 FUN\_0002973c、s、abort，使用字符串 "%s(%d): OpenSSL internal error, assertion fai…"。 | 已确认（静态）、重点复核 | — |
| [0x297b6](0x297b6.c) | `FUN_000297b6` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000e2690，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x297da](0x297da.c) | `FUN_000297da` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000e2698，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x29802](0x29802.c) | `FUN_00029802` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000e26a4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x29ce6](0x29ce6.c) | `FUN_00029ce6` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000e2688、DAT\_000e4c34，根据条件分支处理，使用常量 0x800，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x29d9e](0x29d9e.c) | `FUN_00029d9e` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000e4c3c、DAT\_000e26ac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x29df8](0x29df8.c) | `FUN_00029df8` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000e2688、DAT\_000e4c34，根据条件分支处理，使用常量 0x800，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x29eb0](0x29eb0.c) | `FUN_00029eb0` | 调用 strlen 计算字符串长度；调用 strcpy 复制字符串。 | 已注释 | — |
| [0x29ee4](0x29ee4.c) | `FUN_00029ee4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029df8，操作全局量 DAT\_000e4c38、DAT\_000e269c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x29f88](0x29f88.c) | `FUN_00029f88` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00029df8、memcpy、FUN\_0002b000，操作全局量 DAT\_000e4c38、DAT\_000e2694，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a054](0x2a054.c) | `FUN_0002a054` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000e4c3c、DAT\_000e26a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2a0ae](0x2a0ae.c) | `FUN_0002a0ae` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a054、FUN\_00029df8，使用字符串 "mem.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a13c](0x2a13c.c) | `FUN_0002a13c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a054，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2a176](0x2a176.c) | `FUN_0002a176` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000295ac、FUN\_00029488、FUN\_000294e8、FUN\_00029506，使用字符串 "mem\_dbg.c"，并访问全局量 DAT\_000e4c48，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x2a34a](0x2a34a.c) | `FUN_0002a34a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029488、FUN\_000295ac、FUN\_000294e8，使用字符串 "mem\_dbg.c"，并访问全局量 DAT\_000e4c48，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2a408](0x2a408.c) | `FUN_0002a408` | 返回表达式 \*param\_1 - \*param\_2 的值。 | 已注释 | — |
| [0x2a428](0x2a428.c) | `FUN_0002a428` | 调用 FUN\_0002a408 并返回其结果。 | 已注释 | — |
| [0x2a44c](0x2a44c.c) | `FUN_0002a44c` | 内部函数：作为内部辅助例程执行数据处理；使用常量 0x45bb，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a48c](0x2a48c.c) | `FUN_0002a48c` | 调用 FUN\_0002a44c 并返回其结果。 | 已注释 | — |
| [0x2a4a8](0x2a4a8.c) | `FUN_0002a4a8` | 调用 FUN\_000294e8 并返回其结果。 | 已注释 | — |
| [0x2a4c8](0x2a4c8.c) | `FUN_0002a4c8` | 调用 FUN\_0002a4a8 并返回其结果。 | 已注释 | — |
| [0x2a4ec](0x2a4ec.c) | `FUN_0002a4ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029522，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a52c](0x2a52c.c) | `FUN_0002a52c` | 调用 FUN\_0002a4ec 并返回其结果。 | 已注释 | — |
| [0x2a548](0x2a548.c) | `FUN_0002a548` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029488、FUN\_00040464、FUN\_0004039e、FUN\_0002a054，操作全局量 DAT\_000e4c54，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2a5e4](0x2a5e4.c) | `FUN_0002a5e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a34a、FUN\_0002a176、FUN\_00029df8、FUN\_00040212、FUN\_0002a054，使用字符串 "mem\_dbg.c"，并访问全局量 DAT\_000e4c54，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2a6c6](0x2a6c6.c) | `FUN_0002a6c6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a34a、FUN\_0002a176、FUN\_0002a548，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a702](0x2a702.c) | `FUN_0002a702` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a34a、FUN\_0002a176、FUN\_0002a548，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b000](0x2b000.c) | `FUN_0002b000` | 内部函数：作为内部辅助例程执行数据处理；调用 memchr，操作全局量 DAT\_000e4c6c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2b07a](0x2b07a.c) | `FUN_0002b07a` | 调用 FUN\_0002b2f6 并返回其结果。 | 已注释 | — |
| [0x2b096](0x2b096.c) | `FUN_0002b096` | 调用 FUN\_0002b264 并返回其结果。 | 已注释 | — |
| [0x2b0ba](0x2b0ba.c) | `FUN_0002b0ba` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a176、FUN\_00040212，操作全局量 DAT\_000e4c70，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b114](0x2b114.c) | `FUN_0002b114` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a176、FUN\_0003fc74、FUN\_00040112、FUN\_00029df8、FUN\_00020326，使用字符串 "o\_names.c"，并访问全局量 DAT\_000e4c74，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2b264](0x2b264.c) | `FUN_0002b264` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112、strcmp、FUN\_00040136，操作全局量 DAT\_000e4c74，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b2f6](0x2b2f6.c) | `FUN_0002b2f6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112、FUN\_0004090a、FUN\_00040136，操作全局量 DAT\_000e4c74，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b372](0x2b372.c) | `FUN_0002b372` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002b0ba、FUN\_000404fc，操作全局量 DAT\_000e4c70，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2b412](0x2b412.c) | `FUN_0002b412` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002b0ba、FUN\_00029df8、FUN\_0004039e、FUN\_00040112、FUN\_00040136，使用字符串 "o\_names.c"，并访问全局量 DAT\_000e4c70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2b50e](0x2b50e.c) | `FUN_0002b50e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040464、FUN\_00040112、FUN\_00040136、FUN\_0002a054，操作全局量 DAT\_000e4c70、DAT\_000e4c74，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b5bc](0x2b5bc.c) | `FUN_0002b5bc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b5e8](0x2b5e8.c) | `FUN_0002b5e8` | 将调用转交给 FUN\_0002b5bc。 | 已注释 | — |
| [0x2b60a](0x2b60a.c) | `FUN_0002b60a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000405e2，操作全局量 DAT\_000e4c70。 | 已确认（静态）、重点复核 | — |
| [0x2b684](0x2b684.c) | `FUN_0002b684` | 比较两个字符串 并返回调用结果。 | 已注释 | — |
| [0x2b6b4](0x2b6b4.c) | `FUN_0002b6b4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004098e、FUN\_00029df8、FUN\_0002b60a、qsort、FUN\_0002a054，使用字符串 "o\_names.c"，并访问全局量 DAT\_000e4c70，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2b750](0x2b750.c) | `FUN_0002b750` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002b50e，操作全局量 DAT\_000e4c78，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b798](0x2b798.c) | `FUN_0002b798` | 将调用转交给 FUN\_0002b750。 | 已注释 | — |
| [0x2b7b2](0x2b7b2.c) | `FUN_0002b7b2` | 将调用转交给 FUN\_0002a054。 | 已注释 | — |
| [0x2b7c8](0x2b7c8.c) | `FUN_0002b7c8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000405c0、FUN\_0004033a、FUN\_0004008a，操作全局量 DAT\_000e4c70、DAT\_000e4c78，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b880](0x2b880.c) | `FUN_0002b880` | 比较两个字符串 并返回调用结果。 | 已注释 | — |
| [0x2b8b6](0x2b8b6.c) | `FUN_0002b8b6` | 调用 FUN\_0002b880 并返回其结果。 | 已注释 | — |
| [0x2b8da](0x2b8da.c) | `FUN_0002b8da` | 调用 FUN\_0002c844 并返回其结果。 | 已注释 | — |
| [0x2b906](0x2b906.c) | `FUN_0002b906` | 比较两个字符串 并返回调用结果。 | 已注释 | — |
| [0x2b93e](0x2b93e.c) | `FUN_0002b93e` | 调用 FUN\_0002b906 并返回其结果。 | 已注释 | — |
| [0x2b962](0x2b962.c) | `FUN_0002b962` | 调用 FUN\_0002c844 并返回其结果。 | 已注释 | — |
| [0x2b98e](0x2b98e.c) | `FUN_0002b98e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004090a，按多分支选择处理路径，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ba66](0x2ba66.c) | `FUN_0002ba66` | 调用 FUN\_0002b98e 并返回其结果。 | 已注释 | — |
| [0x2ba82](0x2ba82.c) | `FUN_0002ba82` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp、strcmp，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bb6a](0x2bb6a.c) | `FUN_0002bb6a` | 调用 FUN\_0002ba82 并返回其结果。 | 已注释 | — |
| [0x2bb8e](0x2bb8e.c) | `FUN_0002bb8e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040212，操作全局量 DAT\_000e4c80，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bbdc](0x2bbdc.c) | `FUN_0002bbdc` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2bc08](0x2bc08.c) | `FUN_0002bc08` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2bc26](0x2bc26.c) | `FUN_0002bc26` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00022b3a、FUN\_0002a054，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2bc56](0x2bc56.c) | `FUN_0002bc56` | 将调用转交给 FUN\_0002bbdc。 | 已注释 | — |
| [0x2bc70](0x2bc70.c) | `FUN_0002bc70` | 将调用转交给 FUN\_0002bc08。 | 已注释 | — |
| [0x2bc8a](0x2bc8a.c) | `FUN_0002bc8a` | 将调用转交给 FUN\_0002bc26。 | 已注释 | — |
| [0x2bca4](0x2bca4.c) | `FUN_0002bca4` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000e4c7c，根据条件分支处理，使用常量 0x37c。 | 已确认（静态）、重点复核 | — |
| [0x2bcda](0x2bcda.c) | `FUN_0002bcda` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000405c0、FUN\_0004033a，操作全局量 DAT\_000e4c7c、DAT\_000e4c80，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2bd80](0x2bd80.c) | `FUN_0002bd80` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000e26b4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bdba](0x2bdba.c) | `FUN_0002bdba` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002bb8e、FUN\_0002cc08、FUN\_00029df8、FUN\_0004039e、FUN\_0002a054，使用字符串 "obj\_dat.c"，并访问全局量 DAT\_000e4c80，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2bf8a](0x2bf8a.c) | `FUN_0002bf8a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000404fc、FUN\_00020326，使用字符串 "obj\_dat.c"，并访问全局量 DAT\_000e4c80，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2c056](0x2c056.c) | `FUN_0002c056` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000404fc、FUN\_00020326，使用字符串 "obj\_dat.c"，并访问全局量 DAT\_000e4c80，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2c126](0x2c126.c) | `FUN_0002c126` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000404fc、FUN\_00020326，使用字符串 "obj\_dat.c"，并访问全局量 DAT\_000e4c80，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2c1f8](0x2c1f8.c) | `FUN_0002c1f8` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，操作全局量 DAT\_000b84f4、DAT\_000b84f8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c250](0x2c250.c) | `FUN_0002c250` | 调用 FUN\_0002c1f8 并返回其结果。 | 已注释 | — |
| [0x2c274](0x2c274.c) | `FUN_0002c274` | 调用 FUN\_0002c844 并返回其结果。 | 已注释 | — |
| [0x2c2a0](0x2c2a0.c) | `FUN_0002c2a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000404fc、FUN\_0002c274，操作全局量 DAT\_000e4c80、DAT\_000bf450，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c33c](0x2c33c.c) | `FUN_0002c33c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002c7b2、FUN\_0002c720、FUN\_0002bf8a、FUN\_00022478、FUN\_00027648，使用字符串 "obj\_dat.c"，并访问全局量 LAB\_0002c37a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2c406](0x2c406.c) | `FUN_0002c406` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002c2a0、FUN\_0002c126、FUN\_0002c056、FUN\_0003d720、strlen，操作全局量 LAB\_0002c6de、DAT\_000c017c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2c6f6](0x2c6f6.c) | `FUN_0002c6f6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002c33c、FUN\_0002c2a0、FUN\_00022b3a，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c720](0x2c720.c) | `FUN_0002c720` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000404fc、FUN\_0002b962，操作全局量 DAT\_000e4c80、DAT\_000be678，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c7b2](0x2c7b2.c) | `FUN_0002c7b2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000404fc、FUN\_0002b8da，操作全局量 DAT\_000e4c80、DAT\_000bd8a0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c844](0x2c844.c) | `FUN_0002c844` | 调用 FUN\_0002c870 并返回其结果。 | 已注释 | — |
| [0x2c870](0x2c870.c) | `FUN_0002c870` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c95a](0x2c95a.c) | `FUN_0002c95a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003dd92、\_\_ctype\_b\_loc、FUN\_0002cb4a，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2cb4a](0x2cb4a.c) | `FUN_0002cb4a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00022478、FUN\_00029df8、FUN\_00020326、FUN\_0002bd80、FUN\_00022bcc，使用字符串 "obj\_dat.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2cc08](0x2cc08.c) | `FUN_0002cc08` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00022ad0、FUN\_00020326、FUN\_00029df8、FUN\_0002a054、memcpy，使用字符串 "obj\_lib.c"，并访问全局量 LAB\_0002cd56，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2cda6](0x2cda6.c) | `FUN_0002cda6` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2cde2](0x2cde2.c) | `FUN_0002cde2` | 返回表达式 \*param\_1 - \*param\_2 的值。 | 已注释 | — |
| [0x2ce02](0x2ce02.c) | `FUN_0002ce02` | 调用 FUN\_0002cde2 并返回其结果。 | 已注释 | — |
| [0x2ce26](0x2ce26.c) | `FUN_0002ce26` | 调用 FUN\_0002c844 并返回其结果。 | 已注释 | — |
| [0x2ce76](0x2ce76.c) | `FUN_0002ce76` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ceb4](0x2ceb4.c) | `FUN_0002ceb4` | 调用 FUN\_0002ce76 并返回其结果。 | 已注释 | — |
| [0x2ced8](0x2ced8.c) | `FUN_0002ced8` | 调用 FUN\_0002c844 并返回其结果。 | 已注释 | — |
| [0x2cf04](0x2cf04.c) | `FUN_0002cf04` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003ff6c、FUN\_00040136、FUN\_0002ce26，操作全局量 DAT\_000e6490、DAT\_000c0190，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2cf98](0x2cf98.c) | `FUN_0002cf98` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003ff6c、FUN\_00040136、FUN\_0002ced8，操作全局量 DAT\_000e648c、PTR\_DAT\_000c02ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2d038](0x2d038.c) | `FUN_0002d038` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003fc84、FUN\_00029df8、FUN\_0003ffa8、FUN\_0002a054、FUN\_000401b4，使用字符串 "obj\_xref.c"，并访问全局量 DAT\_000e6490，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2d14a](0x2d14a.c) | `FUN_0002d14a` | 将调用转交给 FUN\_0002a054。 | 已注释 | — |
| [0x2d160](0x2d160.c) | `FUN_0002d160` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004008a、FUN\_000400e2，操作全局量 DAT\_000e6490、DAT\_000e648c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2d1c4](0x2d1c4.c) | `FUN_0002d1c4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00021660、FUN\_0002977c、FUN\_00040c6e、FUN\_00040e52、FUN\_00040e9c，使用字符串 "hmac.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2d3fc](0x2d3fc.c) | `FUN_0002d3fc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002d4da、FUN\_0002d1c4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d436](0x2d436.c) | `FUN_0002d436` | 调用 FUN\_00040e52 并返回其结果。 | 已注释 | — |
| [0x2d45a](0x2d45a.c) | `FUN_0002d45a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040e9c、FUN\_00040f42、FUN\_00040e52，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d4da](0x2d4da.c) | `FUN_0002d4da` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040c02，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2d508](0x2d508.c) | `FUN_0002d508` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00040f20、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d592](0x2d592.c) | `FUN_0002d592` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x2d5ca](0x2d5ca.c) | `FUN_0002d5ca` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002d4da、FUN\_0002d3fc、FUN\_0002d436、FUN\_0002d45a、FUN\_0002d592，操作全局量 DAT\_000e4c84，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2d698](0x2d698.c) | `FUN_0002d698` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002d72a、FUN\_0002e502、FUN\_0002d868，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d72a](0x2d72a.c) | `FUN_0002d72a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e05a、FUN\_00030922，操作全局量 LAB\_0002d818，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2d868](0x2d868.c) | `FUN_0002d868` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_0002e05a，使用字符串 "bn\_add.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2da22](0x2da22.c) | `FUN_0002da22` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002d72a、FUN\_0002e05a、FUN\_0002e502、FUN\_0002d868，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2dc4c](0x2dc4c.c) | `FUN_0002dc4c` | 返回表达式 &amp;DAT\_000c040c 的值。 | 已注释 | — |
| [0x2dc62](0x2dc62.c) | `FUN_0002dc62` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003fb2a、bn，使用字符串 "bn(%d,%d)"，并访问全局量 DAT\_000e4cd4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2dcb6](0x2dcb6.c) | `FUN_0002dcb6` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000c0424，根据条件分支处理，使用常量 0xffff0000、0xff00、0xff000000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2dd30](0x2dd30.c) | `FUN_0002dd30` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002dcb6，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2dd6e](0x2dd6e.c) | `FUN_0002dd6e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002b000、FUN\_0002a054，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2ddd4](0x2ddd4.c) | `FUN_0002ddd4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a054，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2de30](0x2de30.c) | `FUN_0002de30` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x2de4a](0x2de4a.c) | `FUN_0002de4a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029df8、FUN\_00020326，使用字符串 "bn\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2deae](0x2deae.c) | `FUN_0002deae` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_00029df8，使用字符串 "bn\_lib.c"，并访问全局量 LAB\_0002dfd8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2dfee](0x2dfee.c) | `FUN_0002dfee` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002deae、FUN\_0002de4a、FUN\_0002a054、FUN\_0002e0aa，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e05a](0x2e05a.c) | `FUN_0002e05a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002deae、FUN\_0002a054，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e0aa](0x2e0aa.c) | `FUN_0002e0aa` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002de4a、FUN\_0002e0ee、FUN\_0002ddd4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e0ee](0x2e0ee.c) | `FUN_0002e0ee` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e05a，操作全局量 LAB\_0002e1c6、LAB\_0002e1d8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2e288](0x2e288.c) | `FUN_0002e288` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2e2f2](0x2e2f2.c) | `FUN_0002e2f2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e05a，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e358](0x2e358.c) | `FUN_0002e358` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002de4a、FUN\_0002e05a、FUN\_0002ddd4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e48a](0x2e48a.c) | `FUN_0002e48a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002dd30，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e502](0x2e502.c) | `FUN_0002e502` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e584](0x2e584.c) | `FUN_0002e584` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e668](0x2e668.c) | `FUN_0002e668` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e05a，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e7f2](0x2e7f2.c) | `FUN_0002e7f2` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e92c](0x2e92c.c) | `FUN_0002e92c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e960](0x2e960.c) | `FUN_0002e960` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3fffffff、0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0x2e9fe](0x2e9fe.c) | `FUN_0002e9fe` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e960，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ea84](0x2ea84.c) | `FUN_0002ea84` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029df8、FUN\_00020326，使用字符串 "bn\_print.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2eb7c](0x2eb7c.c) | `FUN_0002eb7c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002dd30、FUN\_00029df8、FUN\_00020326、FUN\_0002e0aa、FUN\_0002f892，使用字符串 "bn\_print.c"，并访问全局量 DAT\_000c0544，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2ed5a](0x2ed5a.c) | `FUN_0002ed5a` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_ctype\_b\_loc、FUN\_0002de4a、FUN\_0002e2f2、FUN\_0002e05a、FUN\_0002ddd4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ef66](0x2ef66.c) | `FUN_0002ef66` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_ctype\_b\_loc、FUN\_0002de4a、FUN\_0002e2f2、FUN\_0002e05a、FUN\_0002ddd4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f14c](0x2f14c.c) | `FUN_0002f14c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002ed5a、FUN\_0002ef66，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f2e2](0x2f2e2.c) | `FUN_0002f2e2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e05a，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f3d0](0x2f3d0.c) | `FUN_0002f3d0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e2f2、FUN\_0002e05a，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f4d6](0x2f4d6.c) | `FUN_0002f4d6` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002e05a、memset，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f676](0x2f676.c) | `FUN_0002f676` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e05a、FUN\_0002e2f2，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f818](0x2f818.c) | `FUN_0002f818` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000acde4，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f892](0x2f892.c) | `FUN_0002f892` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002dcb6、FUN\_0002f4d6、FUN\_000307b8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f970](0x2f970.c) | `FUN_0002f970` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e2f2、FUN\_0002e05a、FUN\_0002fa8e，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2fa8e](0x2fa8e.c) | `FUN_0002fa8e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e2f2、FUN\_0002e92c、FUN\_0002f970，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2fba4](0x2fba4.c) | `FUN_0002fba4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e2f2、FUN\_00030134、FUN\_0002e05a，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2fc3c](0x2fc3c.c) | `FUN_0002fc3c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0xffff、0xfffffffc、0x10000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x30134](0x30134.c) | `FUN_00030134` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0xffff、0xfffffffc、0x10000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x30576](0x30576.c) | `FUN_00030576` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0xfffffffc、0xffff、0x20000。 | 已确认（静态）、重点复核 | — |
| [0x307b8](0x307b8.c) | `FUN_000307b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002dcb6、FUN\_000acb88，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x30922](0x30922.c) | `FUN_00030922` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0xfffffffc，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x30af2](0x30af2.c) | `FUN_00030af2` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0xfffffffc，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x30c5e](0x30c5e.c) | `FUN_00030c5e` | 内部函数：作为内部辅助例程执行数据处理；调用 block，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36f76](0x36f76.c) | `FUN_00036f76` | 内部函数：作为内部辅助例程执行数据处理；调用 block，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38406](0x38406.c) | `FUN_00038406` | 内部函数：作为内部辅助例程执行数据处理；调用 block，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3bbc4](0x3bbc4.c) | `FUN_0003bbc4` | 内部函数：作为内部辅助例程执行数据处理；调用 block，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c6be](0x3c6be.c) | `FUN_0003c6be` | 调用 FUN\_0003c796 并返回其结果。 | 已注释 | — |
| [0x3c6f6](0x3c6f6.c) | `FUN_0003c6f6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00067684，操作全局量 DAT\_000e4ce8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c73e](0x3c73e.c) | `FUN_0003c73e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003d1ec，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c796](0x3c796.c) | `FUN_0003c796` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00029df8、FUN\_00020326、FUN\_0003c6f6、FUN\_0003d356、FUN\_0003d18e，使用字符串 "rsa\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c956](0x3c956.c) | `FUN_0003c956` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0002963a、FUN\_0003d1ec、FUN\_00053548、FUN\_0002dd6e、FUN\_000618f8，使用字符串 "rsa\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ca9a](0x3ca9a.c) | `FUN_0003ca9a` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0002963a，使用字符串 "rsa\_lib.c"，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3cad2](0x3cad2.c) | `FUN_0003cad2` | 调用 FUN\_00053480 并返回其结果。 | 已注释 | — |
| [0x3cb42](0x3cb42.c) | `FUN_0003cb42` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002dd30，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3cb6c](0x3cb6c.c) | `FUN_0003cb6c` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3cb98](0x3cb98.c) | `FUN_0003cb98` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3cbf0](0x3cbf0.c) | `FUN_0003cbf0` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3cc40](0x3cc40.c) | `FUN_0003cc40` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000618f8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3cc80](0x3cc80.c) | `FUN_0003cc80` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003cc40、FUN\_0003cd94，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3ccdc](0x3ccdc.c) | `FUN_0003ccdc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005f7c8、FUN\_0005f884、FUN\_0002dc4c、FUN\_0002da22、FUN\_000612c0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3cd94](0x3cd94.c) | `FUN_0003cd94` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0005f732、FUN\_0005f7c8、FUN\_0005f884、FUN\_00020326、FUN\_0003ccdc，使用字符串 "rsa\_lib.c"，并访问全局量 LAB\_0003cf0a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3d0a6](0x3d0a6.c) | `FUN_0003d0a6` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果，反编译提示：通过 param\_1 + 0x38 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x3d0f0](0x3d0f0.c) | `FUN_0003d0f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000295ac、FUN\_0006d2de、FUN\_00020326，使用字符串 "eng\_init.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d18e](0x3d18e.c) | `FUN_0003d18e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_000295ac、FUN\_0003d0a6，使用字符串 "eng\_init.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d1ec](0x3d1ec.c) | `FUN_0003d1ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_000295ac、FUN\_0003d0f0，使用字符串 "eng\_init.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d270](0x3d270.c) | `FUN_0003d270` | 将调用转交给 FUN\_0006e9b6。 | 已注释 | — |
| [0x3d356](0x3d356.c) | `FUN_0003d356` | 调用 FUN\_0006eaba 并返回其结果。 | 已注释 | — |
| [0x3d370](0x3d370.c) | `FUN_0003d370` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x3d3a6](0x3d3a6.c) | `FUN_0003d3a6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029df8、FUN\_00020326，使用字符串 "buffer.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d3fa](0x3d3fa.c) | `FUN_0003d3fa` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_0002a054，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d43a](0x3d43a.c) | `FUN_0003d43a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00029df8、FUN\_00029ee4、FUN\_00020326、memset，使用字符串 "buffer.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d528](0x3d528.c) | `FUN_0003d528` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00029df8、FUN\_00029f88、FUN\_00020326、memset，使用字符串 "buffer.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d636](0x3d636.c) | `FUN_0003d636` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_0003d662，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d662](0x3d662.c) | `FUN_0003d662` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029df8、FUN\_00020326、FUN\_0003d720，使用字符串 "buffer.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d6c4](0x3d6c4.c) | `FUN_0003d6c4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00029df8、FUN\_00020326、memcpy，使用字符串 "buffer.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d720](0x3d720.c) | `FUN_0003d720` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d77c](0x3d77c.c) | `FUN_0003d77c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003d720，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d850](0x3d850.c) | `FUN_0003d850` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00029df8、FUN\_00020326、FUN\_0003d8b0、FUN\_0002a054，使用字符串 "bio\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d8b0](0x3d8b0.c) | `FUN_0003d8b0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000534d0、FUN\_00053548，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d94e](0x3d94e.c) | `FUN_0003d94e` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0002963a、FUN\_00053548、FUN\_0002a054，使用字符串 "bio\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d9f0](0x3d9f0.c) | `FUN_0003d9f0` | 将调用转交给 FUN\_0003d94e。 | 已注释 | — |
| [0x3da06](0x3da06.c) | `FUN_0003da06` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3da2a](0x3da2a.c) | `FUN_0003da2a` | 返回表达式 param\_2 &amp; \*(uint \*)(param\_1 + 0x14) 的值。 | 已注释 | — |
| [0x3da48](0x3da48.c) | `FUN_0003da48` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3db06](0x3db06.c) | `FUN_0003db06` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00020326，使用字符串 "bio\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3dbde](0x3dbde.c) | `FUN_0003dbde` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00020326，使用字符串 "bio\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3dcba](0x3dcba.c) | `FUN_0003dcba` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00020326，使用字符串 "bio\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3dd92](0x3dd92.c) | `FUN_0003dd92` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00020326，使用字符串 "bio\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3de5c](0x3de5c.c) | `FUN_0003de5c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003dcba，操作全局量 DAT\_000c05b4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3deac](0x3deac.c) | `FUN_0003deac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003df08，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3df08](0x3df08.c) | `FUN_0003df08` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00020326，使用字符串 "bio\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3dfb4](0x3dfb4.c) | `FUN_0003dfb4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00020326，使用字符串 "bio\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e098](0x3e098.c) | `FUN_0003e098` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003df08，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e0e8](0x3e0e8.c) | `FUN_0003e0e8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003df08，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3e1ae](0x3e1ae.c) | `FUN_0003e1ae` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3e212](0x3e212.c) | `FUN_0003e212` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3e234](0x3e234.c) | `FUN_0003e234` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003d94e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3e26c](0x3e26c.c) | `FUN_0003e26c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003d850、FUN\_0003df08、FUN\_0003d94e、FUN\_0005350c、FUN\_0003e098，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e33e](0x3e33e.c) | `FUN_0003e33e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003da2a、FUN\_0003da48，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e424](0x3e424.c) | `FUN_0003e424` | 内部函数：作为内部辅助例程执行数据处理；调用 fopen64、\_\_errno\_location、FUN\_00020326、FUN\_00020d7e、fopen，使用字符串 "bss\_file.c"，并访问全局量 DAT\_000c05d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3e4fe](0x3e4fe.c) | `FUN_0003e4fe` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003e53e、FUN\_0003d850、FUN\_0003da48、FUN\_0003df08，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3e53e](0x3e53e.c) | `FUN_0003e53e` | 返回表达式 &amp;DAT\_000e26c8 的值。 | 已注释 | — |
| [0x3e582](0x3e582.c) | `FUN_0003e582` | 内部函数：作为内部辅助例程执行数据处理；调用 fclose，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3e5d2](0x3e5d2.c) | `FUN_0003e5d2` | 内部函数：作为内部辅助例程执行数据处理；调用 fread、ferror、\_\_errno\_location、FUN\_00020326，使用字符串 "bss\_file.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e654](0x3e654.c) | `FUN_0003e654` | 内部函数：作为内部辅助例程执行数据处理；调用 fwrite，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3e97e](0x3e97e.c) | `FUN_0003e97e` | 内部函数：作为内部辅助例程执行数据处理；调用 fgets、strlen，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3e9cc](0x3e9cc.c) | `FUN_0003e9cc` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x3e9f8](0x3e9f8.c) | `FUN_0003e9f8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003f934、\_\_ctype\_b\_loc、FUN\_0003f29c、FUN\_0003f5cc、FUN\_0003f1b2，操作全局量 LAB\_0003ef08、LAB\_0003ee88，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3f1b2](0x3f1b2.c) | `FUN_0003f1b2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003f934，使用字符串 "&lt;NULL&gt;"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3f29c](0x3f29c.c) | `FUN_0003f29c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000acde4、FUN\_000acb88、strlen、FUN\_0003f934，使用字符串 "0x"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3f4ea](0x3f4ea.c) | `FUN_0003f4ea` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3f52c](0x3f52c.c) | `FUN_0003f52c` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3f578](0x3f578.c) | `FUN_0003f578` | 内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3f5cc](0x3f5cc.c) | `FUN_0003f5cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003f4ea、FUN\_0003f52c、FUN\_0003f578、VectorSignedToFloat、FUN\_0003f934，使用字符串 "0123456789abcdef"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3f934](0x3f934.c) | `FUN_0003f934` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00029df8、memcpy、FUN\_00029ee4，使用字符串 "b\_print.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3fa24](0x3fa24.c) | `FUN_0003fa24` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003fa50，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3fa50](0x3fa50.c) | `FUN_0003fa50` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a5e4、doapr、FUN\_0003e9f8、FUN\_0003dbde、FUN\_0002a054，使用字符串 "doapr()"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3fb2a](0x3fb2a.c) | `FUN_0003fb2a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003fb5a，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3fb5a](0x3fb5a.c) | `FUN_0003fb5a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003e9f8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3fbe0](0x3fbe0.c) | `FUN_0003fbe0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0003fc84、FUN\_00029ee4、FUN\_000400e2、memcpy，使用字符串 "stack.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3fc74](0x3fc74.c) | `FUN_0003fc74` | 调用 FUN\_0003fc84 并返回其结果。 | 已注释 | — |
| [0x3fc84](0x3fc84.c) | `FUN_0003fc84` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029df8、FUN\_0002a054，使用字符串 "stack.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3fd1a](0x3fd1a.c) | `FUN_0003fd1a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029ee4，使用字符串 "stack.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3fdf6](0x3fdf6.c) | `FUN_0003fdf6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003fe3e，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3fe3e](0x3fe3e.c) | `FUN_0003fe3e` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3feca](0x3feca.c) | `FUN_0003feca` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000401b4、FUN\_0002c870，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ff6c](0x3ff6c.c) | `FUN_0003ff6c` | 调用 FUN\_0003feca 并返回其结果。 | 已注释 | — |
| [0x3ff8a](0x3ff8a.c) | `FUN_0003ff8a` | 调用 FUN\_0003feca 并返回其结果。 | 已注释 | — |
| [0x3ffa8](0x3ffa8.c) | `FUN_0003ffa8` | 调用 FUN\_0003fd1a 并返回其结果。 | 已注释 | — |
| [0x3ffca](0x3ffca.c) | `FUN_0003ffca` | 调用 FUN\_0003fd1a 并返回其结果。 | 已注释 | — |
| [0x40018](0x40018.c) | `FUN_00040018` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003fe3e，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4004e](0x4004e.c) | `FUN_0004004e` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4008a](0x4008a.c) | `FUN_0004008a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000400e2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x400e2](0x400e2.c) | `FUN_000400e2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a054，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x40112](0x40112.c) | `FUN_00040112` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x40136](0x40136.c) | `FUN_00040136` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x40172](0x40172.c) | `FUN_00040172` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x401b4](0x401b4.c) | `FUN_000401b4` | 内部函数：作为内部辅助例程执行数据处理；调用 qsort，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x401f0](0x401f0.c) | `FUN_000401f0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x40212](0x40212.c) | `FUN_00040212` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029df8、FUN\_0002a054，使用字符串 "lhash.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4033a](0x4033a.c) | `FUN_0004033a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a054，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4039e](0x4039e.c) | `FUN_0004039e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000acb88、FUN\_00040606、FUN\_00040844、FUN\_00029df8，使用字符串 "lhash.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x40464](0x40464.c) | `FUN_00040464` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040844、FUN\_0002a054、FUN\_000acb88、FUN\_0004073c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x404fc](0x404fc.c) | `FUN_000404fc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040844，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4054e](0x4054e.c) | `FUN_0004054e` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x405c0](0x405c0.c) | `FUN_000405c0` | 将调用转交给 FUN\_0004054e。 | 已注释 | — |
| [0x405e2](0x405e2.c) | `FUN_000405e2` | 将调用转交给 FUN\_0004054e。 | 已注释 | — |
| [0x40606](0x40606.c) | `FUN_00040606` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000acde4、FUN\_00029ee4，使用字符串 "lhash.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4073c](0x4073c.c) | `FUN_0004073c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029ee4，使用字符串 "lhash.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x40844](0x40844.c) | `FUN_00040844` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000acde4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4090a](0x4090a.c) | `FUN_0004090a` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x100。 | 已确认（静态）、重点复核 | — |
| [0x4098e](0x4098e.c) | `FUN_0004098e` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x409b0](0x409b0.c) | `FUN_000409b0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003d1ec，操作全局量 DAT\_000e4cf0、DAT\_000e4cf4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x409f8](0x409f8.c) | `FUN_000409f8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006f108、FUN\_0006f122、FUN\_0003d1ec、FUN\_000700a0，操作全局量 DAT\_000e4cf4、DAT\_000e4cf0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x40a78](0x40a78.c) | `FUN_00040a78` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003d18e、FUN\_0006f122、FUN\_0003d1ec、FUN\_000409b0，操作全局量 DAT\_000e4cf0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x40afc](0x40afc.c) | `FUN_00040afc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000409f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x40b2c](0x40b2c.c) | `FUN_00040b2c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000409f8，根据条件分支处理，反编译提示：通过 iVar1 + 0xc 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x40b64](0x40b64.c) | `FUN_00040b64` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000409f8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x40b9c](0x40b9c.c) | `FUN_00040b9c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000409f8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x40bd4](0x40bd4.c) | `FUN_00040bd4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000409f8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x40c02](0x40c02.c) | `FUN_00040c02` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x40c1c](0x40c1c.c) | `FUN_00040c1c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029df8、FUN\_00040c02，使用字符串 "digest.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x40c4a](0x40c4a.c) | `FUN_00040c4a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040c02、FUN\_00040c6e，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x40c6e](0x40c6e.c) | `FUN_00040c6e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002173c、FUN\_00020326、FUN\_0003d1ec、FUN\_0006f41a、FUN\_0003d18e，使用字符串 "digest.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x40e52](0x40e52.c) | `FUN_00040e52` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果，反编译提示：通过 param\_1 + 0x14 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x40e74](0x40e74.c) | `FUN_00040e74` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040e9c、FUN\_0004113e，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x40e9c](0x40e9c.c) | `FUN_00040e9c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0002977c、FUN\_0002171a、memset，使用字符串 "digest.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x40f20](0x40f20.c) | `FUN_00040f20` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040c02、FUN\_00040f42，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x40f42](0x40f42.c) | `FUN_00040f42` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020326、FUN\_0003d18e、FUN\_0002171a、FUN\_0004113e、memcpy，使用字符串 "digest.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x410a6](0x410a6.c) | `FUN_000410a6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040c02、FUN\_0002171a、FUN\_00040c6e、FUN\_00040e52、FUN\_00040e9c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41122](0x41122.c) | `FUN_00041122` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004113e、FUN\_0002a054。 | 已确认（静态）、重点复核 | — |
| [0x4113e](0x4113e.c) | `FUN_0004113e` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00021760、FUN\_0002b000、FUN\_0002a054、FUN\_000425f6、FUN\_0003d1ec，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x411ec](0x411ec.c) | `FUN_000411ec` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x41206](0x41206.c) | `FUN_00041206` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00029df8、FUN\_000411ec，使用字符串 "evp\_enc.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4126c](0x4126c.c) | `FUN_0004126c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00020326、FUN\_00041bf0、FUN\_0006f266、FUN\_0003d18e、FUN\_0006f286，使用字符串 "evp\_enc.c"，并访问全局量 LAB\_000414f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41544](0x41544.c) | `FUN_00041544` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00041928、FUN\_0004169c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41588](0x41588.c) | `FUN_00041588` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00041a5e、FUN\_00041850，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4169c](0x4169c.c) | `FUN_0004169c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0002977c、memcpy，使用字符串 "evp\_enc.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41850](0x41850.c) | `FUN_00041850` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0002977c、FUN\_00020326，使用字符串 "evp\_enc.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41928](0x41928.c) | `FUN_00041928` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0002977c、memcpy、FUN\_0004169c，使用字符串 "evp\_enc.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41a5e](0x41a5e.c) | `FUN_00041a5e` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00020326、FUN\_0002977c，使用字符串 "evp\_enc.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41bf0](0x41bf0.c) | `FUN_00041bf0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002b000、FUN\_0002a054、FUN\_0003d1ec、memset，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41c70](0x41c70.c) | `FUN_00041c70` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00020326、FUN\_00041d1e，使用字符串 "evp\_enc.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41d1e](0x41d1e.c) | `FUN_00041d1e` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00020326，使用字符串 "evp\_enc.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41db6](0x41db6.c) | `FUN_00041db6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040b64、FUN\_00041d1e，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfe](0x41dfe.c) | `FUN_00041dfe` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00020326、FUN\_0003d18e、FUN\_00041bf0、memcpy、FUN\_00029df8，使用字符串 "evp\_enc.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41f0a](0x41f0a.c) | `FUN_00041f0a` | 调用 FUN\_000539e8 并返回其结果。 | 已注释 | — |
| [0x41f26](0x41f26.c) | `FUN_00041f26` | 调用 FUN\_00053668 并返回其结果。 | 已注释 | — |
| [0x41f4a](0x41f4a.c) | `FUN_00041f4a` | 调用 FUN\_000537ae 并返回其结果。 | 已注释 | — |
| [0x41f6a](0x41f6a.c) | `FUN_00041f6a` | 返回表达式 &amp;DAT\_000c07f4 的值。 | 已注释 | — |
| [0x41f80](0x41f80.c) | `FUN_00041f80` | 调用 FUN\_000552a4 并返回其结果。 | 已注释 | — |
| [0x41f9c](0x41f9c.c) | `FUN_00041f9c` | 调用 FUN\_00055326 并返回其结果。 | 已注释 | — |
| [0x41fb8](0x41fb8.c) | `FUN_00041fb8` | 调用 FUN\_00055490 并返回其结果。 | 已注释 | — |
| [0x41fdc](0x41fdc.c) | `FUN_00041fdc` | 调用 FUN\_000555d6 并返回其结果。 | 已注释 | — |
| [0x42028](0x42028.c) | `FUN_00042028` | 调用 FUN\_00057988 并返回其结果。 | 已注释 | — |
| [0x42044](0x42044.c) | `FUN_00042044` | 调用 FUN\_00057a68 并返回其结果。 | 已注释 | — |
| [0x42060](0x42060.c) | `FUN_00042060` | 调用 FUN\_00057f78 并返回其结果。 | 已注释 | — |
| [0x42084](0x42084.c) | `FUN_00042084` | 调用 FUN\_00057b48 并返回其结果。 | 已注释 | — |
| [0x420d0](0x420d0.c) | `FUN_000420d0` | 返回表达式 \*(int \*)\*param\_1 - \*(int \*)\*param\_2 的值。 | 已注释 | — |
| [0x420f4](0x420f4.c) | `FUN_000420f4` | 调用 FUN\_000420d0 并返回其结果。 | 已注释 | — |
| [0x42118](0x42118.c) | `FUN_00042118` | 调用 FUN\_0002c844 并返回其结果。 | 已注释 | — |
| [0x42144](0x42144.c) | `FUN_00042144` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003ff6c、FUN\_00040136、FUN\_00042118，操作全局量 DAT\_000e4cf8、PTR\_DAT\_000e26f0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x421cc](0x421cc.c) | `FUN_000421cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006f5ce、FUN\_0003d18e、FUN\_00020326、FUN\_00042144、FUN\_0006f5ee，使用字符串 "pmeth\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4232e](0x4232e.c) | `FUN_0004232e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029df8，使用字符串 "pmeth\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42404](0x42404.c) | `FUN_00042404` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a054，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4242c](0x4242c.c) | `FUN_0004242c` | 调用 FUN\_000421cc 并返回其结果。 | 已注释 | — |
| [0x4244c](0x4244c.c) | `FUN_0004244c` | 调用 FUN\_000421cc 并返回其结果。 | 已注释 | — |
| [0x4246a](0x4246a.c) | `FUN_0004246a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003d18e、FUN\_00029df8、FUN\_0002963a、FUN\_000425f6、FUN\_00020326，使用字符串 "pmeth\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42580](0x42580.c) | `FUN_00042580` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003fc84、FUN\_0003ffa8、FUN\_000401b4，操作全局量 DAT\_000e4cf8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x425f6](0x425f6.c) | `FUN_000425f6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000717dc、FUN\_0003d1ec、FUN\_0002a054，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42666](0x42666.c) | `FUN_00042666` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326，使用字符串 "pmeth\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42758](0x42758.c) | `FUN_00042758` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、strcmp、FUN\_000210f2、FUN\_00042666，使用字符串 "pmeth\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42ac4](0x42ac4.c) | `FUN_00042ac4` | 调用 FUN\_00027898 并返回其结果。 | 已注释 | — |
| [0x42ae4](0x42ae4.c) | `FUN_00042ae4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42c44](0x42c44.c) | `FUN_00042c44` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020326、FUN\_00027a16、FUN\_000279b6、FUN\_00029df8、memcpy，使用字符串 "a\_bitstr.c"，并访问全局量 LAB\_00042d58，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42d94](0x42d94.c) | `FUN_00042d94` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00029df8、FUN\_00029f88、FUN\_00020326、memset，使用字符串 "a\_bitstr.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x42fde](0x42fde.c) | `FUN_00042fde` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003e53e、FUN\_0003d850、FUN\_00020326、FUN\_0003df08、FUN\_00043044，使用字符串 "a\_d2i\_fp.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x43044](0x43044.c) | `FUN_00043044` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004315a、FUN\_0003d3fa，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4309e](0x4309e.c) | `FUN_0004309e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004315a、FUN\_00024c12、FUN\_0003d3fa，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4315a](0x4315a.c) | `FUN_0004315a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003d3a6、FUN\_00020326、FUN\_0002043e、FUN\_0003d528、FUN\_0003db06，使用字符串 "a\_d2i\_fp.c"，并访问全局量 LAB\_00043392，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x433a8](0x433a8.c) | `FUN_000433a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003e53e、FUN\_0003d850、FUN\_00020326、FUN\_0003df08、FUN\_0004340a，使用字符串 "a\_i2d\_fp.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4340a](0x4340a.c) | `FUN_0004340a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029df8、FUN\_00020326、FUN\_0003dbde、FUN\_0002a054，使用字符串 "a\_i2d\_fp.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x435f6](0x435f6.c) | `FUN_000435f6` | 调用 FUN\_0002361c 并返回其结果。 | 已注释 | — |
| [0x4360c](0x4360c.c) | `FUN_0004360c` | 将调用转交给 FUN\_00023c28。 | 已注释 | — |
| [0x43652](0x43652.c) | `FUN_00043652` | 调用 FUN\_00024060 并返回其结果。 | 已注释 | — |
| [0x43696](0x43696.c) | `FUN_00043696` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00026f7c、FUN\_00022b3a、FUN\_00026f92、FUN\_00023468，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x43736](0x43736.c) | `FUN_00043736` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0x4378e](0x4378e.c) | `FUN_0004378e` | 调用 FUN\_00024c12 并返回其结果。 | 已注释 | — |
| [0x437b6](0x437b6.c) | `FUN_000437b6` | 调用 FUN\_00024060 并返回其结果。 | 已注释 | — |
| [0x4397c](0x4397c.c) | `FUN_0004397c` | 将调用转交给 FUN\_00023c28。 | 已注释 | — |
| [0x4399a](0x4399a.c) | `FUN_0004399a` | 调用 FUN\_00074042 并返回其结果。 | 已注释 | — |
| [0x43b18](0x43b18.c) | `FUN_00043b18` | 调用 FUN\_0002361c 并返回其结果。 | 已注释 | — |
| [0x43b2e](0x43b2e.c) | `FUN_00043b2e` | 将调用转交给 FUN\_00023c28。 | 已注释 | — |
| [0x43b4c](0x43b4c.c) | `FUN_00043b4c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00043b18，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x43b88](0x43b88.c) | `FUN_00043b88` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00026a92、FUN\_00043b4c、FUN\_00026a7c、FUN\_00027898，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x43d30](0x43d30.c) | `FUN_00043d30` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002cc08、FUN\_00043b4c、FUN\_0003fc74、FUN\_0003ffa8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x43d92](0x43d92.c) | `FUN_00043d92` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002cc08、FUN\_00043b4c、FUN\_0003fc74、FUN\_0003ffa8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4451e](0x4451e.c) | `FUN_0004451e` | 将调用转交给 FUN\_00023c28。 | 已注释 | — |
| [0x445f4](0x445f4.c) | `FUN_000445f4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x44656](0x44656.c) | `FUN_00044656` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004549c、FUN\_0004542c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x44698](0x44698.c) | `FUN_00044698` | 调用 FUN\_00074a0a 并返回其结果。 | 已注释 | — |
| [0x446ca](0x446ca.c) | `FUN_000446ca` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00045530、FUN\_00040112、FUN\_00040136，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44768](0x44768.c) | `FUN_00044768` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000401f0、FUN\_000295ac、FUN\_000401b4、FUN\_0003ff6c、FUN\_00040112，使用字符串 "x\_crl.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4488e](0x4488e.c) | `FUN_0004488e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029df8，使用字符串 "x\_crl.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x448e2](0x448e2.c) | `FUN_000448e2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a054，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4493a](0x4493a.c) | `FUN_0004493a` | 调用 FUN\_00024c12 并返回其结果。 | 已注释 | — |
| [0x44962](0x44962.c) | `FUN_00044962` | 调用 FUN\_00024060 并返回其结果。 | 已注释 | — |
| [0x44986](0x44986.c) | `FUN_00044986` | 调用 FUN\_0002361c 并返回其结果。 | 已注释 | — |
| [0x4499c](0x4499c.c) | `FUN_0004499c` | 将调用转交给 FUN\_00023c28。 | 已注释 | — |
| [0x449ba](0x449ba.c) | `FUN_000449ba` | 调用 FUN\_00024c12 并返回其结果。 | 已注释 | — |
| [0x44a06](0x44a06.c) | `FUN_00044a06` | 调用 FUN\_00074042 并返回其结果。 | 已注释 | — |
| [0x44a26](0x44a26.c) | `FUN_00044a26` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002724c、FUN\_00024be0、FUN\_000268b0、FUN\_000279a6、FUN\_00029df8，使用字符串 "a\_bytes.c"，并访问全局量 LAB\_00044b4e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4517e](0x4517e.c) | `FUN_0004517e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000279a6、FUN\_00020326、FUN\_0002a054、FUN\_00024060，使用字符串 "asn\_pack.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x45294](0x45294.c) | `FUN_00045294` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00027a52、FUN\_00045530，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x453b6](0x453b6.c) | `FUN_000453b6` | 调用 FUN\_00045530 并返回其结果。 | 已注释 | — |
| [0x453de](0x453de.c) | `FUN_000453de` | 调用 FUN\_00045530 并返回其结果。 | 已注释 | — |
| [0x4542c](0x4542c.c) | `FUN_0004542c` | 返回表达式 \*(undefined4 \*)(\*param\_1 + 0xc) 的值。 | 已注释 | — |
| [0x45446](0x45446.c) | `FUN_00045446` | 调用 FUN\_000455b8 并返回其结果。 | 已注释 | — |
| [0x45464](0x45464.c) | `FUN_00045464` | 调用 FUN\_00045612 并返回其结果。 | 已注释 | — |
| [0x45482](0x45482.c) | `FUN_00045482` | 返回表达式 \*(undefined4 \*)(\*param\_1 + 0x14) 的值。 | 已注释 | — |
| [0x4549c](0x4549c.c) | `FUN_0004549c` | 返回表达式 \*(undefined4 \*)(\*param\_1 + 4) 的值。 | 已注释 | — |
| [0x454b6](0x454b6.c) | `FUN_000454b6` | 调用 FUN\_000455b8 并返回其结果。 | 已注释 | — |
| [0x454d4](0x454d4.c) | `FUN_000454d4` | 调用 FUN\_00045612 并返回其结果。 | 已注释 | — |
| [0x454f2](0x454f2.c) | `FUN_000454f2` | 调用 memcmp 逐字节比较两段内存。 | 已注释 | — |
| [0x45530](0x45530.c) | `FUN_00045530` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000765ae、memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x455b8](0x455b8.c) | `FUN_000455b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000765ae、FUN\_00041f6a、FUN\_000410a6，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x45612](0x45612.c) | `FUN_00045612` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000765ae、FUN\_00070e8c、FUN\_000410a6，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4566e](0x4566e.c) | `FUN_0004566e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112、FUN\_00040136、FUN\_00045294，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x45742](0x45742.c) | `FUN_00045742` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00075a06，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x45798](0x45798.c) | `FUN_00045798` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00045742、FUN\_00071360、FUN\_00020326、FUN\_000717dc，使用字符串 "x509\_cmp.c"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4584c](0x4584c.c) | `FUN_0004584c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0003d3a6、FUN\_0003d43a、FUN\_00020326、FUN\_0003d3fa、FUN\_0002a054，使用字符串 "x509\_obj.c"，并访问全局量 LAB\_00045c5a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x45c8a](0x45c8a.c) | `FUN_00045c8a` | 调用 FUN\_0007eafe 并返回其结果。 | 已注释 | — |
| [0x45ca8](0x45ca8.c) | `FUN_00045ca8` | 调用 FUN\_0007eb20 并返回其结果。 | 已注释 | — |
| [0x45d1a](0x45d1a.c) | `FUN_00045d1a` | 调用 FUN\_0007ec36 并返回其结果。 | 已注释 | — |
| [0x45de4](0x45de4.c) | `FUN_00045de4` | 调用 FUN\_0007eafe 并返回其结果。 | 已注释 | — |
| [0x45e02](0x45e02.c) | `FUN_00045e02` | 调用 FUN\_0007eb20 并返回其结果。 | 已注释 | — |
| [0x45e28](0x45e28.c) | `FUN_00045e28` | 调用 FUN\_0007eb54 并返回其结果。 | 已注释 | — |
| [0x45e74](0x45e74.c) | `FUN_00045e74` | 调用 FUN\_0007ec36 并返回其结果。 | 已注释 | — |
| [0x45e96](0x45e96.c) | `FUN_00045e96` | 调用 FUN\_0007ec72 并返回其结果。 | 已注释 | — |
| [0x45ee8](0x45ee8.c) | `FUN_00045ee8` | 调用 FUN\_00047016 并返回其结果。 | 已注释 | — |
| [0x45f10](0x45f10.c) | `FUN_00045f10` | 调用 FUN\_00047118 并返回其结果。 | 已注释 | — |
| [0x46086](0x46086.c) | `FUN_00046086` | 调用 FUN\_00074a0a 并返回其结果。 | 已注释 | — |
| [0x460b8](0x460b8.c) | `FUN_000460b8` | 调用 FUN\_00074a0a 并返回其结果。 | 已注释 | — |
| [0x46166](0x46166.c) | `FUN_00046166` | 调用 FUN\_000745d8 并返回其结果。 | 已注释 | — |
| [0x461a2](0x461a2.c) | `FUN_000461a2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000745d8，操作全局量 DAT\_000c0ef0，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x468ec](0x468ec.c) | `FUN_000468ec` | 调用 FUN\_00074898 并返回其结果。 | 已注释 | — |
| [0x4691a](0x4691a.c) | `FUN_0004691a` | 调用 FUN\_00074898 并返回其结果。 | 已注释 | — |
| [0x46cbe](0x46cbe.c) | `FUN_00046cbe` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003fc84、FUN\_00020326、FUN\_0003ffa8，使用字符串 "v3\_lib.c"，并访问全局量 DAT\_000e4cfc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x46d50](0x46d50.c) | `FUN_00046d50` | 返回表达式 \*(int \*)\*param\_1 - \*(int \*)\*param\_2 的值。 | 已注释 | — |
| [0x46d74](0x46d74.c) | `FUN_00046d74` | 调用 FUN\_00046d50 并返回其结果。 | 已注释 | — |
| [0x46d98](0x46d98.c) | `FUN_00046d98` | 调用 FUN\_0002c844 并返回其结果。 | 已注释 | — |
| [0x46dc4](0x46dc4.c) | `FUN_00046dc4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00046d98、FUN\_0003ff6c、FUN\_00040136，操作全局量 PTR\_DAT\_000e271c、DAT\_000e4cfc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x46e56](0x46e56.c) | `FUN_00046e56` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002c2a0、FUN\_00046dc4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x46e84](0x46e84.c) | `FUN_00046e84` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00046cbe，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x46fb8](0x46fb8.c) | `FUN_00046fb8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00046e56、FUN\_00024c12，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x47016](0x47016.c) | `FUN_00047016` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112、FUN\_00040136、FUN\_0002c2a0、FUN\_0007ef86、FUN\_00046fb8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x47118](0x47118.c) | `FUN_00047118` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007eb20、FUN\_0003fe3e、FUN\_00081904、FUN\_00020326、FUN\_00040136，使用字符串 "v3\_lib.c"，并访问全局量 LAB\_0004719c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4726c](0x4726c.c) | `FUN_0004726c` | 调用 FUN\_00024c12 并返回其结果。 | 已注释 | — |
| [0x47294](0x47294.c) | `FUN_00047294` | 调用 FUN\_00024060 并返回其结果。 | 已注释 | — |
| [0x472b8](0x472b8.c) | `FUN_000472b8` | 调用 FUN\_0002361c 并返回其结果。 | 已注释 | — |
| [0x472ce](0x472ce.c) | `FUN_000472ce` | 将调用转交给 FUN\_00023c28。 | 已注释 | — |
| [0x473ce](0x473ce.c) | `FUN_000473ce` | 将调用转交给 FUN\_00023c28。 | 已注释 | — |
| [0x47494](0x47494.c) | `FUN_00047494` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00047576、FUN\_00027a52、FUN\_00023528、FUN\_00045530、FUN\_00073b10，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x47576](0x47576.c) | `FUN_00047576` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002cda6、FUN\_00023528，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x475d0](0x475d0.c) | `FUN_000475d0` | 内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x476ca](0x476ca.c) | `FUN_000476ca` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000472b8、FUN\_000475d0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4774c](0x4774c.c) | `FUN_0004774c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112、FUN\_00040136、FUN\_000477a0、FUN\_0003fc74，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x477a0](0x477a0.c) | `FUN_000477a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000827bc、FUN\_000828ac、FUN\_0004584c、FUN\_0003fb2a、strcat，使用字符串 "othername"，并访问全局量 DAT\_000c1448，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x47a1e](0x47a1e.c) | `FUN_00047a1e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003fa24、FUN\_0007568e、FUN\_0003dcba、FUN\_00022804，使用字符串 "othername:&lt;unsupported&gt;"，并访问全局量 DAT\_000c1520，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x4842e](0x4842e.c) | `FUN_0004842e` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strchr、FUN\_000472b8、FUN\_00026f92、FUN\_00079eb2、FUN\_00029df8，使用字符串 "v3\_alt.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x484f6](0x484f6.c) | `FUN_000484f6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000765d2、FUN\_00081d80、FUN\_00020326、FUN\_00020d7e、FUN\_000765e8，使用字符串 "v3\_alt.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x48588](0x48588.c) | `FUN_00048588` | 调用 FUN\_00083014 并返回其结果。 | 已注释 | — |
| [0x485ac](0x485ac.c) | `FUN_000485ac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000279b6、FUN\_00020326、FUN\_000830e4、FUN\_00027a16，使用字符串 "v3\_skey.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x492b6](0x492b6.c) | `FUN_000492b6` | 调用 FUN\_00024c12 并返回其结果。 | 已注释 | — |
| [0x4ac42](0x4ac42.c) | `FUN_0004ac42` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00076606、FUN\_00040112、FUN\_00040136、FUN\_0007e6f8、FUN\_000765e8，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4ad28](0x4ad28.c) | `FUN_0004ad28` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000295ac、FUN\_0004b39c、FUN\_0004aeb2、FUN\_0004ae1a，使用字符串 "v3\_purp.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4adaa](0x4adaa.c) | `FUN_0004adaa` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004aeb2、FUN\_00020326，使用字符串 "v3\_purp.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4adec](0x4adec.c) | `FUN_0004adec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112，操作全局量 DAT\_000e4d00，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4ae1a](0x4ae1a.c) | `FUN_0004ae1a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040136，操作全局量 DAT\_000e4d00，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4ae68](0x4ae68.c) | `FUN_0004ae68` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004adec、FUN\_0004ae1a、strcmp，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4aeb2](0x4aeb2.c) | `FUN_0004aeb2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003ff6c，操作全局量 DAT\_000e4d00，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4af16](0x4af16.c) | `FUN_0004af16` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004aeb2、FUN\_00029df8、FUN\_00020326、FUN\_0004ae1a、FUN\_0002a054，使用字符串 "v3\_purp.c"，并访问全局量 DAT\_000e4d00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4b1b0](0x4b1b0.c) | `FUN_0004b1b0` | 返回表达式 \*param\_1 - \*param\_2 的值。 | 已注释 | — |
| [0x4b1d0](0x4b1d0.c) | `FUN_0004b1d0` | 调用 FUN\_0004b1b0 并返回其结果。 | 已注释 | — |
| [0x4b1f4](0x4b1f4.c) | `FUN_0004b1f4` | 调用 FUN\_0002c844 并返回其结果。 | 已注释 | — |
| [0x4b220](0x4b220.c) | `FUN_0004b220` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007ef42、FUN\_0002c2a0、FUN\_0004b1f4，操作全局量 DAT\_000c2530，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4b26c](0x4b26c.c) | `FUN_0004b26c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112、FUN\_00040136、FUN\_0004542c、FUN\_0004ac42，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4b344](0x4b344.c) | `FUN_0004b344` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00045ee8、FUN\_00040112、FUN\_00040136、FUN\_0004b26c，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4b39c](0x4b39c.c) | `FUN_0004b39c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00041f6a、FUN\_000468ec、FUN\_00045482、FUN\_0004542c、FUN\_00045530，按多分支选择处理路径，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4b872](0x4b872.c) | `FUN_0004b872` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4b900](0x4b900.c) | `FUN_0004b900` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000295ac、FUN\_0004b39c、FUN\_0004b872，使用字符串 "v3\_purp.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4b952](0x4b952.c) | `FUN_0004b952` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004b872，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4b98c](0x4b98c.c) | `FUN_0004b98c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004b952，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4ba06](0x4ba06.c) | `FUN_0004ba06` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004b952，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4ba80](0x4ba80.c) | `FUN_0004ba80` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004ba06，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4bace](0x4bace.c) | `FUN_0004bace` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004b872，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4bb60](0x4bb60.c) | `FUN_0004bb60` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004bace，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4bbac](0x4bbac.c) | `FUN_0004bbac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004bace，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4bbf8](0x4bbf8.c) | `FUN_0004bbf8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004b872，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4bc46](0x4bc46.c) | `FUN_0004bc46` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004b872，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4bc6c](0x4bc6c.c) | `FUN_0004bc6c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00045e02、FUN\_00045e74、FUN\_0007ef86、FUN\_0004b872，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4bd18](0x4bd18.c) | `FUN_0004bd18` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00045482、FUN\_0004542c、FUN\_00045530、FUN\_0004b39c、FUN\_0004bdbe，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4bdbe](0x4bdbe.c) | `FUN_0004bdbe` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00073b10、FUN\_0004549c、FUN\_00022c1e、FUN\_00040112、FUN\_00040136，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4be94](0x4be94.c) | `FUN_0004be94` | 调用 FUN\_00024c12 并返回其结果。 | 已注释 | — |
| [0x4bebc](0x4bebc.c) | `FUN_0004bebc` | 调用 FUN\_00024060 并返回其结果。 | 已注释 | — |
| [0x4c42e](0x4c42e.c) | `FUN_0004c42e` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4c46e](0x4c46e.c) | `FUN_0004c46e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002697c、FUN\_00073b2c、FUN\_00027a16、FUN\_00020326，使用字符串 "v3\_ocsp.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4c508](0x4c508.c) | `FUN_0004c508` | 将调用转交给 FUN\_00027a16。 | 已注释 | — |
| [0x4c588](0x4c588.c) | `FUN_0004c588` | 调用 FUN\_000269fc 并返回其结果。 | 已注释 | — |
| [0x4c5a2](0x4c5a2.c) | `FUN_0004c5a2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003fa24、FUN\_0007568e、FUN\_00040112、FUN\_00040136、FUN\_00022804，使用字符串 "%\*sIssuer:"，并访问全局量 DAT\_000c2830，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4c978](0x4c978.c) | `FUN_0004c978` | 将调用转交给 FUN\_00023c28。 | 已注释 | — |
| [0x4cb10](0x4cb10.c) | `FUN_0004cb10` | 调用 FUN\_0002361c 并返回其结果。 | 已注释 | — |
| [0x4cb26](0x4cb26.c) | `FUN_0004cb26` | 将调用转交给 FUN\_00023c28。 | 已注释 | — |
| [0x4cee2](0x4cee2.c) | `FUN_0004cee2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00045482、FUN\_0007e450、FUN\_00040112、FUN\_00040136、FUN\_0004cfc2，操作全局量 LAB\_0004cf78，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4cfc2](0x4cfc2.c) | `FUN_0004cfc2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112、FUN\_00040136、FUN\_0004d0de，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4d0de](0x4d0de.c) | `FUN_0004d0de` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004d248、FUN\_0004d1de、FUN\_0004d16a、FUN\_0004d322，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4d16a](0x4d16a.c) | `FUN_0004d16a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000765ae、memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4d1de](0x4d1de.c) | `FUN_0004d1de` | 内部函数：作为内部辅助例程执行数据处理；调用 strcasecmp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4d248](0x4d248.c) | `FUN_0004d248` | 内部函数：作为内部辅助例程执行数据处理；调用 strchr、strcasecmp、strncmp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4d322](0x4d322.c) | `FUN_0004d322` | 内部函数：作为内部辅助例程执行数据处理；调用 strchr、strlen、strncasecmp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4d40c](0x4d40c.c) | `FUN_0004d40c` | 调用 FUN\_00024c12 并返回其结果。 | 已注释 | — |
| [0x4d434](0x4d434.c) | `FUN_0004d434` | 调用 FUN\_00024060 并返回其结果。 | 已注释 | — |
| [0x4d4ee](0x4d4ee.c) | `FUN_0004d4ee` | 将调用转交给 FUN\_00023c28。 | 已注释 | — |
| [0x4d50c](0x4d50c.c) | `FUN_0004d50c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003fa24、FUN\_000795e4、FUN\_0003dcba、FUN\_00022804，使用字符串 "%\*sPath Length Constraint:"，并访问全局量 DAT\_000c2e2c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4e0cc](0x4e0cc.c) | `FUN_0004e0cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112、FUN\_0003fc84、FUN\_00040136、FUN\_0004e534、FUN\_0002c2a0，操作全局量 LAB\_0004e1b4、LAB\_00049218\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4e20a](0x4e20a.c) | `FUN_0004e20a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029df8、FUN\_00045ee8、FUN\_0004e0cc、FUN\_0004e4ac、FUN\_0004e606，使用字符串 "pcy\_cache.c"，并访问全局量 LAB\_0004e2ca，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4e3fa](0x4e3fa.c) | `FUN_0004e3fa` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000295ac、FUN\_0004e20a，使用字符串 "pcy\_cache.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4e440](0x4e440.c) | `FUN_0004e440` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003ff6c、FUN\_00040136，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4e484](0x4e484.c) | `FUN_0004e484` | 调用 FUN\_0002cda6 并返回其结果。 | 已注释 | — |
| [0x4e4ac](0x4e4ac.c) | `FUN_0004e4ac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002323e，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |

<a id="range-1000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x4e4e4](0x4e4e4.c) | `FUN_0004e4e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00022b3a、FUN\_0004008a、FUN\_0002a054，操作全局量 LAB\_00049298\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4e534](0x4e534.c) | `FUN_0004e534` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002cc08、FUN\_00029df8、FUN\_0003fc74、FUN\_0002a054、FUN\_00022b3a，使用字符串 "pcy\_data.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4e606](0x4e606.c) | `FUN_0004e606` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112、FUN\_00040136、FUN\_0002c2a0、FUN\_0004e440、FUN\_0004e534，操作全局量 LAB\_0004e736、LAB\_0004c72a\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4e764](0x4e764.c) | `FUN_0004e764` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004fa72、FUN\_0004ff0c、FUN\_0005092c，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4e800](0x4e800.c) | `FUN_0004e800` | 调用 FUN\_00024c12 并返回其结果。 | 已注释 | — |
| [0x4e84c](0x4e84c.c) | `FUN_0004e84c` | 调用 FUN\_0002361c 并返回其结果。 | 已注释 | — |
| [0x4e862](0x4e862.c) | `FUN_0004e862` | 将调用转交给 FUN\_00023c28。 | 已注释 | — |
| [0x4e910](0x4e910.c) | `FUN_0004e910` | 调用 FUN\_0002361c 并返回其结果。 | 已注释 | — |
| [0x4e926](0x4e926.c) | `FUN_0004e926` | 将调用转交给 FUN\_00023c28。 | 已注释 | — |
| [0x4eabe](0x4eabe.c) | `FUN_0004eabe` | 调用 FUN\_0002361c 并返回其结果。 | 已注释 | — |
| [0x4eb6c](0x4eb6c.c) | `FUN_0004eb6c` | 调用 FUN\_0002361c 并返回其结果。 | 已注释 | — |
| [0x4eb82](0x4eb82.c) | `FUN_0004eb82` | 将调用转交给 FUN\_00023c28。 | 已注释 | — |
| [0x4eba0](0x4eba0.c) | `FUN_0004eba0` | 调用 FUN\_00024c12 并返回其结果。 | 已注释 | — |
| [0x4ec6c](0x4ec6c.c) | `FUN_0004ec6c` | 调用 FUN\_0002361c 并返回其结果。 | 已注释 | — |
| [0x4ecec](0x4ecec.c) | `FUN_0004ecec` | 调用 FUN\_0002361c 并返回其结果。 | 已注释 | — |
| [0x4ed6c](0x4ed6c.c) | `FUN_0004ed6c` | 调用 FUN\_0002361c 并返回其结果。 | 已注释 | — |
| [0x4edd0](0x4edd0.c) | `FUN_0004edd0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002c2a0、FUN\_00026992、FUN\_00020326，使用字符串 "pk7\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4eecc](0x4eecc.c) | `FUN_0004eecc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004e84c、FUN\_0004efb0、FUN\_0004ef26、FUN\_0004e862，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4ef26](0x4ef26.c) | `FUN_0004ef26` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002c2a0、FUN\_0004e862、FUN\_00020326，使用字符串 "pk7\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4efb0](0x4efb0.c) | `FUN_0004efb0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002bf8a、FUN\_000279b6、FUN\_0004e910、FUN\_00023138、FUN\_0004e926，使用字符串 "pk7\_lib.c"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4f73a](0x4f73a.c) | `FUN_0004f73a` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4f77e](0x4f77e.c) | `FUN_0004f77e` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4f7a2](0x4f7a2.c) | `FUN_0004f7a2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004eb6c、FUN\_0004f866、FUN\_0004f7f8、FUN\_0004eb82，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4f7f8](0x4f7f8.c) | `FUN_0004f7f8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002c2a0、FUN\_00020326、FUN\_0003ffa8，使用字符串 "pk7\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4f866](0x4f866.c) | `FUN_0004f866` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023138、FUN\_0004542c、FUN\_00076e6a、FUN\_00027a16、FUN\_0004549c，使用字符串 "pk7\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4f9a6](0x4f9a6.c) | `FUN_0004f9a6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002c2a0、FUN\_0004566e，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4fa72](0x4fa72.c) | `FUN_0004fa72` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002c2a0、FUN\_000279b6，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4fb3c](0x4fb3c.c) | `FUN_0004fb3c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002c2a0，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4fb70](0x4fb70.c) | `FUN_0004fb70` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002c2a0、FUN\_0004fb3c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4fbbe](0x4fbbe.c) | `FUN_0004fbbe` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000719f8、FUN\_0003d850、FUN\_00020326、FUN\_0002c2a0、FUN\_0002c056，使用字符串 "pk7\_doit.c"，并访问全局量 LAB\_0004fc7c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4fc92](0x4fc92.c) | `FUN_0004fc92` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00045742、FUN\_0004242c、FUN\_00072b92、FUN\_00042666、FUN\_00020326，使用字符串 "pk7\_doit.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4fdcc](0x4fdcc.c) | `FUN_0004fdcc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004242c、FUN\_00072cdc、FUN\_00042666、FUN\_00020326、FUN\_00072d50，使用字符串 "pk7\_doit.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4ff0c](0x4ff0c.c) | `FUN_0004ff0c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002c2a0、FUN\_0004fb70、FUN\_00020326、FUN\_00040112、FUN\_00040136，使用字符串 "pk7\_doit.c"，并访问全局量 LAB\_000502c4，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x502ec](0x502ec.c) | `FUN_000502ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00045530、FUN\_00027a52，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x507f4](0x507f4.c) | `FUN_000507f4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003e1ae、FUN\_00020326、FUN\_0003df08、FUN\_000216f8、FUN\_00021678，使用字符串 "pk7\_doit.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5088e](0x5088e.c) | `FUN_0005088e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00051322、FUN\_00051842、FUN\_00020326、FUN\_00040e9c、FUN\_00051892，使用字符串 "pk7\_doit.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5092c](0x5092c.c) | `FUN_0005092c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040c02、FUN\_0002c2a0、FUN\_0004fb70、FUN\_00027a16、FUN\_000279b6，使用字符串 "pk7\_doit.c"，并访问全局量 LAB\_00050d0c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x50d22](0x50d22.c) | `FUN_00050d22` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002c2a0、FUN\_0002c056、FUN\_000210f2、FUN\_00040c02、FUN\_00073624，使用字符串 "pk7\_doit.c"，并访问全局量 DAT\_000c3678，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x50ec6](0x50ec6.c) | `FUN_00050ec6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002c2a0、FUN\_00020326、FUN\_0004566e、FUN\_0007ded6、FUN\_0007dd22，使用字符串 "pk7\_doit.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x50fe0](0x50fe0.c) | `FUN_00050fe0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040c02、FUN\_0002c2a0、FUN\_0003e1ae、FUN\_0003df08、FUN\_00020326，使用字符串 "pk7\_doit.c"，并访问全局量 LAB\_0005129c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x51322](0x51322.c) | `FUN_00051322` | 调用 FUN\_00051362 并返回其结果。 | 已注释 | — |
| [0x51342](0x51342.c) | `FUN_00051342` | 调用 FUN\_00051362 并返回其结果。 | 已注释 | — |
| [0x51362](0x51362.c) | `FUN_00051362` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002bf8a、FUN\_00040112、FUN\_00040136、FUN\_0002cda6，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x513f0](0x513f0.c) | `FUN_000513f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00051362，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5152c](0x5152c.c) | `FUN_0005152c` | 调用 FUN\_0005157c 并返回其结果。 | 已注释 | — |
| [0x51554](0x51554.c) | `FUN_00051554` | 调用 FUN\_0005157c 并返回其结果。 | 已注释 | — |
| [0x5157c](0x5157c.c) | `FUN_0005157c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003fc74、FUN\_00040112、FUN\_00040136、FUN\_0002c2a0、FUN\_000760b6，操作全局量 LAB\_0005165c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x51668](0x51668.c) | `FUN_00051668` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000279a6、FUN\_00020326、FUN\_00024060、FUN\_0005152c，使用字符串 "pk7\_attr.c"，并访问全局量 DAT\_000c0a3c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x516c8](0x516c8.c) | `FUN_000516c8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00051322、FUN\_00024c12，操作全局量 DAT\_000c0a3c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x51842](0x51842.c) | `FUN_00051842` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007d96c、FUN\_00020326、FUN\_0005152c，使用字符串 "pk7\_attr.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x51892](0x51892.c) | `FUN_00051892` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002697c、FUN\_00027898、FUN\_0005152c、FUN\_00026992，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x518e4](0x518e4.c) | `FUN_000518e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00051ee6、FUN\_00020326、FUN\_0002bf8a、FUN\_0004517e、FUN\_00051f66，使用字符串 "p12\_add.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x51ee6](0x51ee6.c) | `FUN_00051ee6` | 调用 FUN\_0002361c 并返回其结果。 | 已注释 | — |
| [0x51f66](0x51f66.c) | `FUN_00051f66` | 调用 FUN\_0002361c 并返回其结果。 | 已注释 | — |
| [0x52b02](0x52b02.c) | `FUN_00052b02` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000295ac，使用字符串 "ex\_data.c"，并访问全局量 DAT\_000e4d04，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x52b4e](0x52b4e.c) | `FUN_00052b4e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00052b02，操作全局量 DAT\_000e4d04，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x52bca](0x52bca.c) | `FUN_00052bca` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x52be2](0x52be2.c) | `FUN_00052be2` | 调用 FUN\_00052bca 并返回其结果。 | 已注释 | — |
| [0x52bfe](0x52bfe.c) | `FUN_00052bfe` | 返回表达式 \*param\_1 - \*param\_2 的值。 | 已注释 | — |
| [0x52c1e](0x52c1e.c) | `FUN_00052c1e` | 调用 FUN\_00052bfe 并返回其结果。 | 已注释 | — |
| [0x52c42](0x52c42.c) | `FUN_00052c42` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000295ac、FUN\_00040212，使用字符串 "ex\_data.c"，并访问全局量 DAT\_000e4d08，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x52cbe](0x52cbe.c) | `FUN_00052cbe` | 将调用转交给 FUN\_0002a054。 | 已注释 | — |
| [0x52cd4](0x52cd4.c) | `FUN_00052cd4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004008a、FUN\_0002a054，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x52d00](0x52d00.c) | `FUN_00052d00` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00052c42、FUN\_000295ac、FUN\_000404fc、FUN\_00029df8、FUN\_0003fc74，使用字符串 "ex\_data.c"，并访问全局量 DAT\_000e4d08，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x52dec](0x52dec.c) | `FUN_00052dec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029df8、FUN\_00020326、FUN\_000295ac、FUN\_00040112、FUN\_00040172，使用字符串 "ex\_data.c"，并访问全局量 LAB\_00052ecc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x52eea](0x52eea.c) | `FUN_00052eea` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000295ac，使用字符串 "ex\_data.c"，并访问全局量 DAT\_000e2954，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x52f3a](0x52f3a.c) | `FUN_00052f3a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00052c42、FUN\_000405c0、FUN\_0004033a，操作全局量 DAT\_000e4d08、DAT\_000e4d04，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x52f9c](0x52f9c.c) | `FUN_00052f9c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00052d00、FUN\_00052dec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x52fdc](0x52fdc.c) | `FUN_00052fdc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00052d00、FUN\_000295ac、FUN\_00040112、FUN\_00029df8、FUN\_00040136，使用字符串 "ex\_data.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x53138](0x53138.c) | `FUN_00053138` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00052d00、FUN\_000295ac、FUN\_00040112、FUN\_00029df8、FUN\_00040136，使用字符串 "ex\_data.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x532c4](0x532c4.c) | `FUN_000532c4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00052d00、FUN\_000295ac、FUN\_00040112、FUN\_00029df8、FUN\_00040136，使用字符串 "ex\_data.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x53480](0x53480.c) | `FUN_00053480` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00052b02，操作全局量 DAT\_000e4d04，根据条件分支处理，反编译提示：通过 DAT\_000e4d04 + 8 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x534d0](0x534d0.c) | `FUN_000534d0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00052b02，操作全局量 DAT\_000e4d04，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5350c](0x5350c.c) | `FUN_0005350c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00052b02，操作全局量 DAT\_000e4d04，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x53548](0x53548.c) | `FUN_00053548` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00052b02，操作全局量 DAT\_000e4d04，根据条件分支处理，反编译提示：通过 DAT\_000e4d04 + 0x14 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x53582](0x53582.c) | `FUN_00053582` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003fc74、FUN\_00020326、FUN\_00040112、FUN\_00040172、FUN\_0003ffa8，使用字符串 "ex\_data.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x53626](0x53626.c) | `FUN_00053626` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112、FUN\_00040136，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x53668](0x53668.c) | `FUN_00053668` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN\_00053a40、memset，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x537ae](0x537ae.c) | `FUN_000537ae` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_00053a40，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x539e8](0x539e8.c) | `FUN_000539e8` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x53a40](0x53a40.c) | `FUN_00053a40` | 内部函数：作为内部辅助例程执行数据处理；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x552a4](0x552a4.c) | `FUN_000552a4` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x55326](0x55326.c) | `FUN_00055326` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x55490](0x55490.c) | `FUN_00055490` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN\_00055800、memset，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x555d6](0x555d6.c) | `FUN_000555d6` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_00055800，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x55800](0x55800.c) | `FUN_00055800` | 内部函数：作为内部辅助例程执行数据处理；调用 block，操作全局量 UNK\_000c43b4，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x57988](0x57988.c) | `FUN_00057988` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xc1059ed8、0xcbbb9d5d、0x367cd507，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x57a68](0x57a68.c) | `FUN_00057a68` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xf3bcc908、0x6a09e667、0x84caa73b，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x57b48](0x57b48.c) | `FUN_00057b48` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_000581ca，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x57f78](0x57f78.c) | `FUN_00057f78` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CARRY4、memcpy、FUN\_000581ca，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x581ca](0x581ca.c) | `FUN_000581ca` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，操作全局量 UNK\_000c44e8、UNK\_000c44ec，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5f384](0x5f384.c) | `FUN_0005f384` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029df8、FUN\_0002d4da，使用字符串 "hm\_pmeth.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5f3e6](0x5f3e6.c) | `FUN_0005f3e6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005f384、FUN\_0002d4da、FUN\_0002d508、FUN\_00073b2c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5f45e](0x5f45e.c) | `FUN_0005f45e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002d592、FUN\_0002b000、FUN\_0002a054，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5f732](0x5f732.c) | `FUN_0005f732` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029df8、FUN\_00020326、FUN\_0005fa28、FUN\_0005f8ee，使用字符串 "bn\_ctx.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5f798](0x5f798.c) | `FUN_0005f798` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005f916、FUN\_0005fa60、FUN\_0002a054，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5f7c8](0x5f7c8.c) | `FUN_0005f7c8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005f952、FUN\_00020326，使用字符串 "bn\_ctx.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5f82e](0x5f82e.c) | `FUN_0005f82e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005f9fc、FUN\_0005fc26，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5f884](0x5f884.c) | `FUN_0005f884` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005fb20、FUN\_00020326、FUN\_0002e2f2，使用字符串 "bn\_ctx.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5f8ee](0x5f8ee.c) | `FUN_0005f8ee` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5f916](0x5f916.c) | `FUN_0005f916` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a054，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5f952](0x5f952.c) | `FUN_0005f952` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00029df8、memcpy、FUN\_0002a054，使用字符串 "bn\_ctx.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5f9fc](0x5f9fc.c) | `FUN_0005f9fc` | 内部函数：作为内部辅助例程执行数据处理；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5fa28](0x5fa28.c) | `FUN_0005fa28` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5fa60](0x5fa60.c) | `FUN_0005fa60` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002dd6e、FUN\_0002a054，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5fac4](0x5fac4.c) | `FUN_0005fac4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e288，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5fb20](0x5fb20.c) | `FUN_0005fb20` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029df8、FUN\_0002de30，使用字符串 "bn\_ctx.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5fc26](0x5fc26.c) | `FUN_0005fc26` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x140。 | 已确认（静态）、重点复核 | — |
| [0x5fc80](0x5fc80.c) | `FUN_0005fc80` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00030af2，操作全局量 LAB\_0005feca、LAB\_0005fea2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5ff5c](0x5ff5c.c) | `FUN_0005ff5c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00030922，操作全局量 LAB\_000602e0、LAB\_000602b8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x60372](0x60372.c) | `FUN_00060372` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00030c5e、FUN\_00061622、memset、FUN\_0002e9fe、FUN\_0005fc80，按多分支选择处理路径，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x607dc](0x607dc.c) | `FUN_000607dc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00061622、FUN\_0002e9fe、FUN\_0005fc80、FUN\_00030c5e、memset，操作全局量 LAB\_00060bfe，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x60cdc](0x60cdc.c) | `FUN_00060cdc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00060372、FUN\_00061756、FUN\_00030922，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x612c0](0x612c0.c) | `FUN_000612c0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e2f2、FUN\_0005f7c8、FUN\_0005f884、FUN\_0002e05a、FUN\_00030c5e，操作全局量 LAB\_00061612，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x61622](0x61622.c) | `FUN_00061622` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00030134、FUN\_0002fc3c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x61756](0x61756.c) | `FUN_00061756` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00030134、FUN\_0002fc3c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x61814](0x61814.c) | `FUN_00061814` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00029df8、FUN\_00020326、memset、FUN\_0002e0aa、FUN\_00029488，使用字符串 "bn\_blind.c"，并访问全局量 LAB\_000618e2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x618f8](0x618f8.c) | `FUN_000618f8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002ddd4、FUN\_0002a054，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6195e](0x6195e.c) | `FUN_0006195e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_00061c1c、FUN\_0008a4c4，使用字符串 "bn\_blind.c"，并访问全局量 LAB\_00061a2e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x61a68](0x61a68.c) | `FUN_00061a68` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_0002e0ee、FUN\_0008a4c4，使用字符串 "bn\_blind.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x61b0c](0x61b0c.c) | `FUN_00061b0c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_0008a4c4、FUN\_0006195e，使用字符串 "bn\_blind.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x61bd0](0x61bd0.c) | `FUN_00061bd0` | 返回表达式 param\_1 + 0x14 的值。 | 已注释 | — |
| [0x61c1c](0x61c1c.c) | `FUN_00061c1c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00061814、FUN\_0002de4a、FUN\_0002ddd4、FUN\_0002e0aa、FUN\_0008ab52，使用字符串 "bn\_blind.c"，并访问全局量 LAB\_00061db0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x61dd0](0x61dd0.c) | `FUN_00061dd0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005f7c8、FUN\_0005f884、FUN\_0002e0ee、FUN\_0002e584、FUN\_00061e8c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x61e8c](0x61e8c.c) | `FUN_00061e8c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002f3d0、FUN\_0002e584、FUN\_0002da22、FUN\_0002f4d6，操作全局量 LAB\_00061fca，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x61fd4](0x61fd4.c) | `FUN_00061fd4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005f7c8、FUN\_0005f884、FUN\_0002de4a、FUN\_0002e2f2、FUN\_0002e0ee，使用字符串 "bn\_gcd.c"，并访问全局量 LAB\_00062530，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x62552](0x62552.c) | `FUN_00062552` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005f7c8、FUN\_0005f884、FUN\_0002de4a、FUN\_0002e2f2、FUN\_0002e0ee，使用字符串 "bn\_gcd.c"，并访问全局量 LAB\_000627be，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x627e0](0x627e0.c) | `FUN_000627e0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008df82、FUN\_0008df9a，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x62840](0x62840.c) | `FUN_00062840` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008df82、FUN\_00020326，使用字符串 "ec\_asn1.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x628b6](0x628b6.c) | `FUN_000628b6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008df82、FUN\_00020326，使用字符串 "ec\_asn1.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x62960](0x62960.c) | `FUN_00062960` | 调用 FUN\_0002361c 并返回其结果。 | 已注释 | — |
| [0x62976](0x62976.c) | `FUN_00062976` | 将调用转交给 FUN\_00023c28。 | 已注释 | — |
| [0x62994](0x62994.c) | `FUN_00062994` | 调用 FUN\_0002361c 并返回其结果。 | 已注释 | — |
| [0x629aa](0x629aa.c) | `FUN_000629aa` | 将调用转交给 FUN\_00023c28。 | 已注释 | — |
| [0x629c8](0x629c8.c) | `FUN_000629c8` | 调用 FUN\_0002361c 并返回其结果。 | 已注释 | — |
| [0x629de](0x629de.c) | `FUN_000629de` | 将调用转交给 FUN\_00023c28。 | 已注释 | — |
| [0x629fc](0x629fc.c) | `FUN_000629fc` | 调用 FUN\_00024c12 并返回其结果。 | 已注释 | — |
| [0x62a24](0x62a24.c) | `FUN_00062a24` | 调用 FUN\_00024060 并返回其结果。 | 已注释 | — |
| [0x62a48](0x62a48.c) | `FUN_00062a48` | 调用 FUN\_0002361c 并返回其结果。 | 已注释 | — |
| [0x62a5e](0x62a5e.c) | `FUN_00062a5e` | 将调用转交给 FUN\_00023c28。 | 已注释 | — |
| [0x62a7c](0x62a7c.c) | `FUN_00062a7c` | 调用 FUN\_00024c12 并返回其结果。 | 已注释 | — |
| [0x62aa4](0x62aa4.c) | `FUN_00062aa4` | 调用 FUN\_00024060 并返回其结果。 | 已注释 | — |
| [0x62ac8](0x62ac8.c) | `FUN_00062ac8` | 调用 FUN\_0002361c 并返回其结果。 | 已注释 | — |
| [0x62ade](0x62ade.c) | `FUN_00062ade` | 将调用转交给 FUN\_00023c28。 | 已注释 | — |
| [0x62afc](0x62afc.c) | `FUN_00062afc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00022b3a、FUN\_00026f92、FUN\_0008df82、FUN\_0008df9a、FUN\_0002bf8a，使用字符串 "ec\_asn1.c"，并访问全局量 LAB\_00062db8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x62dce](0x62dce.c) | `FUN_00062dce` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002de4a、FUN\_00020326、FUN\_0008df82、FUN\_0008df9a、FUN\_0008e296，使用字符串 "ec\_asn1.c"，并访问全局量 LAB\_000630ce，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x63108](0x63108.c) | `FUN_00063108` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002de4a、FUN\_00020326、FUN\_000629c8、FUN\_00062afc、FUN\_00062dce，使用字符串 "ec\_asn1.c"，并访问全局量 LAB\_000633b6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x633f4](0x633f4.c) | `FUN_000633f4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00062a48、FUN\_00020326、FUN\_00022b3a、FUN\_000629de、FUN\_0008e14a，使用字符串 "ec\_asn1.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x634e4](0x634e4.c) | `FUN_000634e4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020326、FUN\_0002e358、FUN\_0002c2a0、FUN\_0002de4a、FUN\_0002323e，使用字符串 "ec\_asn1.c"，并访问全局量 LAB\_00063b62，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x63bb2](0x63bb2.c) | `FUN_00063bb2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_0002c2a0、FUN\_00090c76、FUN\_0008e12e、FUN\_000634e4，使用字符串 "ec\_asn1.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x63c9e](0x63c9e.c) | `FUN_00063c9e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000629fc、FUN\_00020326、FUN\_00062a5e、FUN\_00063bb2、FUN\_0008dc7a，使用字符串 "ec\_asn1.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x63d44](0x63d44.c) | `FUN_00063d44` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000633f4、FUN\_00020326、FUN\_00062a24、FUN\_00062a5e，使用字符串 "ec\_asn1.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x63dc0](0x63dc0.c) | `FUN_00063dc0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00062ac8、FUN\_00020326、FUN\_00062a7c、FUN\_00062ade、FUN\_000645ec，使用字符串 "ec\_asn1.c"，并访问全局量 LAB\_00063fdc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6400a](0x6400a.c) | `FUN_0006400a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_00062ac8、FUN\_0002dd30、FUN\_00029df8、FUN\_0002e48a，使用字符串 "ec\_asn1.c"，并访问全局量 LAB\_000642ca，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x642f6](0x642f6.c) | `FUN_000642f6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_00063d44，使用字符串 "ec\_asn1.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x64338](0x64338.c) | `FUN_00064338` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_000645ec、FUN\_00063c9e，使用字符串 "ec\_asn1.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x643f2](0x643f2.c) | `FUN_000643f2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_0008e8c0、FUN\_0008ef94，使用字符串 "ec\_asn1.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x644d6](0x644d6.c) | `FUN_000644d6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_0008ef16、FUN\_00029df8、FUN\_0002a054，使用字符串 "ec\_asn1.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x645ec](0x645ec.c) | `FUN_000645ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029df8、FUN\_00020326，使用字符串 "ec\_key.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6469e](0x6469e.c) | `FUN_0006469e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002963a、FUN\_0008dc06、FUN\_0008e972、FUN\_0002dd6e、FUN\_0008e830，使用字符串 "ec\_key.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x64cb0](0x64cb0.c) | `FUN_00064cb0` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x64cc8](0x64cc8.c) | `FUN_00064cc8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008dc06、FUN\_0008df1c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x64d06](0x64d06.c) | `FUN_00064d06` | 读取并返回 param\_1 偏移 0xc 处的字段。 | 已注释 | — |
| [0x64d1e](0x64d1e.c) | `FUN_00064d1e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002dd6e、FUN\_0002e0aa，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x64d5c](0x64d5c.c) | `FUN_00064d5c` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x64d74](0x64d74.c) | `FUN_00064d74` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008e972、FUN\_0008ea6e，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x64db8](0x64db8.c) | `FUN_00064db8` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x64dd0](0x64dd0.c) | `FUN_00064dd0` | 将 param\_2 写入 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x64dec](0x64dec.c) | `FUN_00064dec` | 读取并返回 param\_1 偏移 0x14 处的字段。 | 已注释 | — |
| [0x64e04](0x64e04.c) | `FUN_00064e04` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008e162，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x64e30](0x64e30.c) | `FUN_00064e30` | 调用 FUN\_0008e6de 并返回其结果。 | 已注释 | — |
| [0x64e56](0x64e56.c) | `FUN_00064e56` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000295ac、FUN\_0008e6de、FUN\_0008e620，使用字符串 "ec\_key.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x64f10](0x64f10.c) | `FUN_00064f10` | 返回表达式 &amp;DAT\_000c4d34 的值。 | 已注释 | — |
| [0x64f26](0x64f26.c) | `FUN_00064f26` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002de30，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x64f56](0x64f56.c) | `FUN_00064f56` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002ddd4，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x64f84](0x64f84.c) | `FUN_00064f84` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002dd6e，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x64fd8](0x64fd8.c) | `FUN_00064fd8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e0ee、FUN\_0002e05a，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x65188](0x65188.c) | `FUN_00065188` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e0ee、FUN\_0008da0e、FUN\_0008c7e0、FUN\_0002e05a、FUN\_00020326，使用字符串 "ec2\_smpl.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6534e](0x6534e.c) | `FUN_0006534e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e0ee，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x653c2](0x653c2.c) | `FUN_000653c2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002dd30，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x653e0](0x653e0.c) | `FUN_000653e0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005f732、FUN\_00020326、FUN\_0005f7c8、FUN\_0005f884、FUN\_0008c7e0，使用字符串 "ec2\_smpl.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x65488](0x65488.c) | `FUN_00065488` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002de30，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x654b8](0x654b8.c) | `FUN_000654b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002ddd4，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x654e6](0x654e6.c) | `FUN_000654e6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002dd6e，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6551a](0x6551a.c) | `FUN_0006551a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e0ee，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x65588](0x65588.c) | `FUN_00065588` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e2f2，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x655ae](0x655ae.c) | `FUN_000655ae` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_0002e0ee、FUN\_0002e92c、FUN\_0002dc4c，使用字符串 "ec2\_smpl.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6566a](0x6566a.c) | `FUN_0006566a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008f194、FUN\_00020326、FUN\_0002dc4c、FUN\_0002e584、FUN\_0002e0ee，使用字符串 "ec2\_smpl.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x65732](0x65732.c) | `FUN_00065732` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002043e、FUN\_0005f732、FUN\_0005f7c8、FUN\_0005f884、FUN\_0008c7e0，使用字符串 "ec2\_smpl.c"，并访问全局量 LAB\_00065934，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x65950](0x65950.c) | `FUN_00065950` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008f194、FUN\_00020326、FUN\_0008e38c、FUN\_0005f82e、FUN\_0005f798，使用字符串 "ec2\_smpl.c"，并访问全局量 LAB\_00065c18，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x65c60](0x65c60.c) | `FUN_00065c60` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_0008ead0、FUN\_0008e38c、FUN\_0005f732、FUN\_0005f7c8，使用字符串 "ec2\_smpl.c"，并访问全局量 LAB\_00065f2e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x65f4a](0x65f4a.c) | `FUN_00065f4a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008f194、FUN\_0008e9f4、FUN\_0005f732、FUN\_0005f7c8、FUN\_0005f884，操作全局量 LAB\_00066296，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x662b2](0x662b2.c) | `FUN_000662b2` | 调用 FUN\_00065f4a 并返回其结果。 | 已注释 | — |
| [0x662da](0x662da.c) | `FUN_000662da` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008f194、FUN\_0008f2f6、FUN\_0008c6c2，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x66356](0x66356.c) | `FUN_00066356` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008f194、FUN\_0005f732、FUN\_0005f7c8、FUN\_0005f884、FUN\_0008c6c2，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x664c0](0x664c0.c) | `FUN_000664c0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008f194、FUN\_0005f732、FUN\_0005f7c8、FUN\_0005f884、FUN\_0008eda8，操作全局量 LAB\_00066612，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6661a](0x6661a.c) | `FUN_0006661a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008f194、FUN\_0005f732、FUN\_0005f7c8、FUN\_0005f884、FUN\_0008eda8，操作全局量 LAB\_000666fc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x66704](0x66704.c) | `FUN_00066704` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x66750](0x66750.c) | `FUN_00066750` | 调用 FUN\_0008cc0c 并返回其结果。 | 已注释 | — |
| [0x6677e](0x6677e.c) | `FUN_0006677e` | 调用 FUN\_0008ceaa 并返回其结果。 | 已注释 | — |
| [0x667a6](0x667a6.c) | `FUN_000667a6` | 调用 FUN\_0008d342 并返回其结果。 | 已注释 | — |
| [0x667d4](0x667d4.c) | `FUN_000667d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005f7c8、FUN\_0005f884、FUN\_0008c6c2、FUN\_0005f82e，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x668da](0x668da.c) | `FUN_000668da` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005f7c8、FUN\_0005f884、FUN\_0002e0ee、FUN\_0008c6c2、FUN\_0005f82e，根据条件分支处理，读写参数对象字段，反编译提示：通过 \*param\_1 + 0x80 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x669f6](0x669f6.c) | `FUN_000669f6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e2f2、FUN\_0002e0ee、FUN\_0008c6c2、FUN\_0005f7c8、FUN\_0005f884，根据条件分支处理，读写参数对象字段，反编译提示：通过 \*param\_1 + 0x80 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x66cae](0x66cae.c) | `FUN_00066cae` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_0008f194、FUN\_0008ead0、FUN\_0005f7c8、FUN\_0005f884，使用字符串 "ec2\_mult.c"，并访问全局量 LAB\_00066f3e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x66f4e](0x66f4e.c) | `FUN_00066f4e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005f732、FUN\_0008f4e8、FUN\_0008e8c0、FUN\_0008ead0、FUN\_00066cae，操作全局量 LAB\_00067124、LAB\_000670fe，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6712c](0x6712c.c) | `FUN_0006712c` | 调用 FUN\_000904d8 并返回其结果。 | 已注释 | — |
| [0x67148](0x67148.c) | `FUN_00067148` | 调用 FUN\_00090928 并返回其结果。 | 已注释 | — |
| [0x67160](0x67160.c) | `FUN_00067160` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029df8，使用字符串 "ec\_pmeth.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x671a0](0x671a0.c) | `FUN_000671a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00067160、FUN\_0008df1c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x671fc](0x671fc.c) | `FUN_000671fc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008dc06、FUN\_0002a054，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6750c](0x6750c.c) | `FUN_0006750c` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp、FUN\_0002c7b2、FUN\_0002c720、FUN\_00020326、FUN\_00042666，使用字符串 "ec\_paramgen\_curve"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x67684](0x67684.c) | `FUN_00067684` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；操作全局量 PTR\_s\_Eric\_Young\_s\_PKCS\_1\_RSA\_000e2958，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6769a](0x6769a.c) | `FUN_0006769a` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0002dd30、FUN\_00020326、FUN\_0002e502、FUN\_0005f732、FUN\_0005f7c8，使用字符串 "rsa\_eay.c"，并访问全局量 LAB\_00067946，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x67978](0x67978.c) | `FUN_00067978` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000295ac、FUN\_0003cd94、FUN\_00029488、FUN\_00061bd0、FUN\_000294e8，使用字符串 "rsa\_eay.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x67ab8](0x67ab8.c) | `FUN_00067ab8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000295ac、FUN\_00061a68，使用字符串 "rsa\_eay.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x67b1c](0x67b1c.c) | `FUN_00067b1c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000295ac、FUN\_00061b0c，使用字符串 "rsa\_eay.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x67b80](0x67b80.c) | `FUN_00067b80` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0005f732、FUN\_0005f7c8、FUN\_0005f884、FUN\_0002dd30、FUN\_00029df8，使用字符串 "rsa\_eay.c"，并访问全局量 LAB\_00067ef2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x67f24](0x67f24.c) | `FUN_00067f24` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0005f732、FUN\_0005f7c8、FUN\_0005f884、FUN\_0002dd30、FUN\_00029df8，使用字符串 "rsa\_eay.c"，并访问全局量 LAB\_0006827c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x682ae](0x682ae.c) | `FUN_000682ae` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0002dd30、FUN\_00020326、FUN\_0002e502、FUN\_0005f732、FUN\_0005f7c8，使用字符串 "rsa\_eay.c"，并访问全局量 LAB\_00068578，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x685aa](0x685aa.c) | `FUN_000685aa` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005f7c8、FUN\_0005f884、FUN\_0002de30、FUN\_0008bc62、FUN\_0008815e，操作全局量 LAB\_00068c46，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68c7a](0x68c7a.c) | `FUN_00068c7a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008b9e6，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x68cc4](0x68cc4.c) | `FUN_00068cc4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 memset、memcpy、FUN\_00020326，使用字符串 "rsa\_pk1.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68d4c](0x68d4c.c) | `FUN_00068d4c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00020326、memcpy，使用字符串 "rsa\_pk1.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x68e72](0x68e72.c) | `FUN_00068e72` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00040b64、memcpy、FUN\_00020326，使用字符串 "rsa\_pk1.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x68f34](0x68f34.c) | `FUN_00068f34` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00020326、memcpy，使用字符串 "rsa\_pk1.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x69030](0x69030.c) | `FUN_00069030` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00040b64、memset、memcpy、FUN\_00020326，使用字符串 "rsa\_ssl.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x69104](0x69104.c) | `FUN_00069104` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00020326、memcpy，使用字符串 "rsa\_ssl.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x69250](0x69250.c) | `FUN_00069250` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00020326、memcpy，使用字符串 "rsa\_none.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x692b8](0x692b8.c) | `FUN_000692b8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00020326、memset、memcpy，使用字符串 "rsa\_none.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x69318](0x69318.c) | `FUN_00069318` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00020326、FUN\_00041f6a、FUN\_000410a6、memset、memcpy，使用字符串 "rsa\_oaep.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x694c6](0x694c6.c) | `FUN_000694c6` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00029df8、FUN\_00020326、memset、memcpy、FUN\_00069834，使用字符串 "rsa\_oaep.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x69700](0x69700.c) | `FUN_00069700` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00040c02、FUN\_000216a8、FUN\_00040c6e、FUN\_00040e52、FUN\_00040e9c，操作全局量 LAB\_00069820，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x69834](0x69834.c) | `FUN_00069834` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00041f6a、FUN\_00069700，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x69860](0x69860.c) | `FUN_00069860` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00020326、memset、memcpy，使用字符串 "rsa\_x931.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x69906](0x69906.c) | `FUN_00069906` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00020326、memcpy，使用字符串 "rsa\_x931.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x69a1a](0x69a1a.c) | `FUN_00069a1a` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x2a2、0x2a3、0x2a1，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x69a7a](0x69a7a.c) | `FUN_00069a7a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003c6be、FUN\_0003c956，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x69acc](0x69acc.c) | `FUN_00069acc` | 调用 FUN\_00024c12 并返回其结果。 | 已注释 | — |
| [0x69af4](0x69af4.c) | `FUN_00069af4` | 调用 FUN\_00024060 并返回其结果。 | 已注释 | — |
| [0x69b18](0x69b18.c) | `FUN_00069b18` | 调用 FUN\_00024c12 并返回其结果。 | 已注释 | — |
| [0x69b40](0x69b40.c) | `FUN_00069b40` | 调用 FUN\_00024060 并返回其结果。 | 已注释 | — |
| [0x69b64](0x69b64.c) | `FUN_00069b64` | 调用 FUN\_00074042 并返回其结果。 | 已注释 | — |
| [0x69ba4](0x69ba4.c) | `FUN_00069ba4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00029df8，使用字符串 "rsa\_pmeth.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x69c10](0x69c10.c) | `FUN_00069c10` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00069ba4、FUN\_0002e0aa，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6a1be](0x6a1be.c) | `FUN_0006a1be` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00020326、FUN\_00021678、FUN\_00069a1a，使用字符串 "rsa\_pmeth.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6a6ec](0x6a6ec.c) | `FUN_0006a6ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006ae24，操作全局量 DAT\_000e4db8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6a71c](0x6a71c.c) | `FUN_0006a71c` | 调用 FUN\_0006a784 并返回其结果。 | 已注释 | — |
| [0x6a784](0x6a784.c) | `FUN_0006a784` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029df8、FUN\_00020326、FUN\_0006a6ec、FUN\_0006ed66、FUN\_0003d18e，使用字符串 "dsa\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6a904](0x6a904.c) | `FUN_0006a904` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002963a、FUN\_0003d1ec、FUN\_00053548、FUN\_0002dd6e、FUN\_0002a054，使用字符串 "dsa\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6aa34](0x6aa34.c) | `FUN_0006aa34` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002dd30、FUN\_000267d8、FUN\_00027648，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6ac9a](0x6ac9a.c) | `FUN_0006ac9a` | 调用 FUN\_0002361c 并返回其结果。 | 已注释 | — |
| [0x6acb0](0x6acb0.c) | `FUN_0006acb0` | 将调用转交给 FUN\_00023c28。 | 已注释 | — |
| [0x6ad20](0x6ad20.c) | `FUN_0006ad20` | 调用 FUN\_00024c12 并返回其结果。 | 已注释 | — |
| [0x6ad48](0x6ad48.c) | `FUN_0006ad48` | 调用 FUN\_00024060 并返回其结果。 | 已注释 | — |
| [0x6ad6c](0x6ad6c.c) | `FUN_0006ad6c` | 调用 FUN\_00024c12 并返回其结果。 | 已注释 | — |
| [0x6ad94](0x6ad94.c) | `FUN_0006ad94` | 调用 FUN\_00024060 并返回其结果。 | 已注释 | — |
| [0x6ade0](0x6ade0.c) | `FUN_0006ade0` | 调用 FUN\_00024060 并返回其结果。 | 已注释 | — |
| [0x6ae24](0x6ae24.c) | `FUN_0006ae24` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；操作全局量 PTR\_s\_OpenSSL\_DSA\_method\_000e2990，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6ae3a](0x6ae3a.c) | `FUN_0006ae3a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002de30、FUN\_0002de4a、FUN\_0005f732、FUN\_00094010、FUN\_0002dd30，使用字符串 "dsa\_ossl.c"，并访问全局量 LAB\_0006afea，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6b04c](0x6b04c.c) | `FUN_0006b04c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_0002de30、FUN\_0005f732、FUN\_0002de4a、FUN\_0008ab52，使用字符串 "dsa\_ossl.c"，并访问全局量 LAB\_0006b28e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6b2e2](0x6b2e2.c) | `FUN_0006b2e2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_0002dd30、FUN\_0002de30、FUN\_0005f732、FUN\_0002e502，使用字符串 "dsa\_ossl.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b61c](0x6b61c.c) | `FUN_0006b61c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008b9e6，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6b640](0x6b640.c) | `FUN_0006b640` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029df8，使用字符串 "dsa\_pmeth.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b69e](0x6b69e.c) | `FUN_0006b69e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006b640，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6b6ee](0x6b6ee.c) | `FUN_0006b6ee` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a054，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6bb68](0x6bb68.c) | `FUN_0006bb68` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006bece，操作全局量 DAT\_000e4dbc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6bb98](0x6bb98.c) | `FUN_0006bb98` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006bd20、FUN\_0003d1ec，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6bbdc](0x6bbdc.c) | `FUN_0006bbdc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029df8、FUN\_00020326、FUN\_0006bb68、FUN\_0006ee9c、FUN\_0006eeb6，使用字符串 "ecs\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6bcaa](0x6bcaa.c) | `FUN_0006bcaa` | 调用 FUN\_0006bbdc 并返回其结果。 | 已注释 | — |
| [0x6bcba](0x6bcba.c) | `FUN_0006bcba` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006bcaa，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6bcde](0x6bcde.c) | `FUN_0006bcde` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003d1ec、FUN\_00053548、FUN\_0002b000、FUN\_0002a054，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6bd20](0x6bd20.c) | `FUN_0006bd20` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00064e30、FUN\_0006bcaa、FUN\_00064e56，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6bd90](0x6bd90.c) | `FUN_0006bd90` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00064cb0、FUN\_0002de4a、FUN\_0008e08a、FUN\_0002dd6e、FUN\_0002dd30，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6bece](0x6bece.c) | `FUN_0006bece` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；操作全局量 PTR\_s\_OpenSSL\_ECDSA\_method\_000e29c0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6bee4](0x6bee4.c) | `FUN_0006bee4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00064cb0、FUN\_00020326、FUN\_0005f732、FUN\_0002de4a、FUN\_0008e8c0，使用字符串 "ecs\_ossl.c"，并访问全局量 LAB\_0006c1a6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6c1fe](0x6c1fe.c) | `FUN_0006c1fe` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006bd20、FUN\_00064cb0、FUN\_00064d06、FUN\_00020326、FUN\_00094d2a，使用字符串 "ecs\_ossl.c"，并访问全局量 LAB\_0006c4c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6c520](0x6c520.c) | `FUN_0006c520` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00064cb0、FUN\_00064d5c、FUN\_00020326、FUN\_0005f732、FUN\_0005f7c8，使用字符串 "ecs\_ossl.c"，并访问全局量 LAB\_0006c8be，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6c9d2](0x6c9d2.c) | `FUN_0006c9d2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006bd20，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6cac4](0x6cac4.c) | `FUN_0006cac4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00094fa4，操作全局量 DAT\_000e4dc0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6caf4](0x6caf4.c) | `FUN_0006caf4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003d1ec，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6cb4c](0x6cb4c.c) | `FUN_0006cb4c` | 调用 FUN\_0006cb5c 并返回其结果。 | 已注释 | — |
| [0x6cb5c](0x6cb5c.c) | `FUN_0006cb5c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029df8、FUN\_00020326、FUN\_0006cac4、FUN\_0006efd2、FUN\_0003d18e，使用字符串 "dh\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6cce8](0x6cce8.c) | `FUN_0006cce8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002963a、FUN\_0003d1ec、FUN\_00053548、FUN\_0002dd6e、FUN\_0002a054，使用字符串 "dh\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6ce9a](0x6ce9a.c) | `FUN_0006ce9a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002dd30，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6cec4](0x6cec4.c) | `FUN_0006cec4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029df8，使用字符串 "dh\_pmeth.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6cf1c](0x6cf1c.c) | `FUN_0006cf1c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006cec4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6cf64](0x6cf64.c) | `FUN_0006cf64` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a054，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6cff2](0x6cff2.c) | `FUN_0006cff2` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp、atoi、FUN\_00042666，使用字符串 "dh\_paramgen\_prime\_len"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6d076](0x6d076.c) | `FUN_0006d076` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000733d4、FUN\_0006cb4c、FUN\_00094d5e、FUN\_0006cce8、FUN\_0007155c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6d1c6](0x6d1c6.c) | `FUN_0006d1c6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009605a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6d204](0x6d204.c) | `FUN_0006d204` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00029df8、FUN\_00020326、memset、FUN\_000534d0，使用字符串 "eng\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6d2de](0x6d2de.c) | `FUN_0006d2de` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_0002963a、FUN\_0006f674、FUN\_0006f88c、FUN\_00053548，使用字符串 "eng\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6d382](0x6d382.c) | `FUN_0006d382` | 调用 FUN\_0006d2de 并返回其结果。 | 已注释 | — |
| [0x6d39c](0x6d39c.c) | `FUN_0006d39c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003fc74，操作全局量 DAT\_000e4dc4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6d3ec](0x6d3ec.c) | `FUN_0006d3ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029df8，使用字符串 "eng\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6d420](0x6d420.c) | `FUN_0006d420` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006d39c、FUN\_0006d3ec、FUN\_0003fd1a，操作全局量 DAT\_000e4dc4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6d460](0x6d460.c) | `FUN_0006d460` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006d39c、FUN\_0006d3ec、FUN\_0003ffa8，操作全局量 DAT\_000e4dc4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6d766](0x6d766.c) | `FUN_0006d766` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006dc12，操作全局量 DAT\_000e4dcc，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6d79a](0x6d79a.c) | `FUN_0006d79a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、strcmp、FUN\_0006d460，使用字符串 "eng\_list.c"，并访问全局量 DAT\_000e4dcc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6d8f8](0x6d8f8.c) | `FUN_0006d8f8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_0006d2de，使用字符串 "eng\_list.c"，并访问全局量 DAT\_000e4dcc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6d9d4](0x6d9d4.c) | `FUN_0006d9d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000295ac，使用字符串 "eng\_list.c"，并访问全局量 DAT\_000e4dcc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6dc12](0x6dc12.c) | `FUN_0006dc12` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_000295ac、FUN\_0006d8f8，使用字符串 "eng\_list.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6dc9a](0x6dc9a.c) | `FUN_0006dc9a` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6dd50](0x6dd50.c) | `FUN_0006dd50` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00020326、FUN\_000295ac、strcmp、FUN\_0006d204、FUN\_0006dc9a，使用字符串 "eng\_list.c"，并访问全局量 DAT\_000e4dcc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6df06](0x6df06.c) | `FUN_0006df06` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002963a、FUN\_00020326，使用字符串 "eng\_list.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6df58](0x6df58.c) | `FUN_0006df58` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6df82](0x6df82.c) | `FUN_0006df82` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006df58、strcmp，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6dfd8](0x6dfd8.c) | `FUN_0006dfd8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006df58，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6e024](0x6e024.c) | `FUN_0006e024` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006df58、FUN\_00020326、FUN\_0006df82、FUN\_0006dfd8、strlen，使用字符串 "eng\_ctrl.c"，并访问全局量 DAT\_000c5684，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x6e29e](0x6e29e.c) | `FUN_0006e29e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_000295ac、FUN\_0006e024，使用字符串 "eng\_ctrl.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6e3d0](0x6e3d0.c) | `FUN_0006e3d0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006e29e、FUN\_00020326，使用字符串 "eng\_ctrl.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6e438](0x6e438.c) | `FUN_0006e438` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_0006e29e、FUN\_0002043e，使用字符串 "eng\_ctrl.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6e4dc](0x6e4dc.c) | `FUN_0006e4dc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_0006e29e、FUN\_0006e3d0、strtol、FUN\_0002043e，使用字符串 "eng\_ctrl.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6e70c](0x6e70c.c) | `FUN_0006e70c` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x6e724](0x6e724.c) | `FUN_0006e724` | 返回表达式 \*param\_1 - \*param\_2 的值。 | 已注释 | — |
| [0x6e744](0x6e744.c) | `FUN_0006e744` | 调用 FUN\_0006e70c 并返回其结果。 | 已注释 | — |
| [0x6e760](0x6e760.c) | `FUN_0006e760` | 调用 FUN\_0006e724 并返回其结果。 | 已注释 | — |
| [0x6e784](0x6e784.c) | `FUN_0006e784` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040212，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6e7d4](0x6e7d4.c) | `FUN_0006e7d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000295ac、FUN\_0006e784、FUN\_0006d420、FUN\_000404fc、FUN\_00029df8，使用字符串 "eng\_table.c"，并访问全局量 LAB\_0006e926，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6e942](0x6e942.c) | `FUN_0006e942` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003ff6c、FUN\_0003fe3e、FUN\_0003d0f0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6e994](0x6e994.c) | `FUN_0006e994` | 将调用转交给 FUN\_0006e942。 | 已注释 | — |
| [0x6e9b6](0x6e9b6.c) | `FUN_0006e9b6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000295ac、FUN\_0006e784、FUN\_000405e2，使用字符串 "eng\_table.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6ea0e](0x6ea0e.c) | `FUN_0006ea0e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000400e2、FUN\_0003d0f0、FUN\_0002a054，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6ea42](0x6ea42.c) | `FUN_0006ea42` | 将调用转交给 FUN\_0006ea0e。 | 已注释 | — |
| [0x6ea5c](0x6ea5c.c) | `FUN_0006ea5c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000295ac、FUN\_000405c0、FUN\_0004033a，使用字符串 "eng\_table.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6eaba](0x6eaba.c) | `FUN_0006eaba` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020e48、FUN\_000295ac、FUN\_0006e784、FUN\_000404fc、FUN\_0003d0a6，使用字符串 "eng\_table.c"，并访问全局量 LAB\_0006ebd8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6ec06](0x6ec06.c) | `FUN_0006ec06` | 通过函数指针 \*param\_2 转发调用。 | 已注释 | — |
| [0x6ec2e](0x6ec2e.c) | `FUN_0006ec2e` | 将调用转交给 FUN\_0006ec06。 | 已注释 | — |
| [0x6ec50](0x6ec50.c) | `FUN_0006ec50` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000405e2。 | 已确认（静态）、重点复核 | — |
| [0x6ec80](0x6ec80.c) | `FUN_0006ec80` | 将调用转交给 FUN\_0006e9b6。 | 已注释 | — |
| [0x6ed66](0x6ed66.c) | `FUN_0006ed66` | 调用 FUN\_0006eaba 并返回其结果。 | 已注释 | — |
| [0x6ed80](0x6ed80.c) | `FUN_0006ed80` | 读取并返回 param\_1 偏移 0xc 处的字段。 | 已注释 | — |
| [0x6edb6](0x6edb6.c) | `FUN_0006edb6` | 将调用转交给 FUN\_0006e9b6。 | 已注释 | — |
| [0x6edd4](0x6edd4.c) | `FUN_0006edd4` | 将调用转交给 FUN\_0006ea5c。 | 已注释 | — |
| [0x6ee9c](0x6ee9c.c) | `FUN_0006ee9c` | 调用 FUN\_0006eaba 并返回其结果。 | 已注释 | — |
| [0x6eeb6](0x6eeb6.c) | `FUN_0006eeb6` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x6eeec](0x6eeec.c) | `FUN_0006eeec` | 将调用转交给 FUN\_0006e9b6。 | 已注释 | — |
| [0x6ef0a](0x6ef0a.c) | `FUN_0006ef0a` | 将调用转交给 FUN\_0006ea5c。 | 已注释 | — |
| [0x6efd2](0x6efd2.c) | `FUN_0006efd2` | 调用 FUN\_0006eaba 并返回其结果。 | 已注释 | — |
| [0x6efec](0x6efec.c) | `FUN_0006efec` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x6f022](0x6f022.c) | `FUN_0006f022` | 将调用转交给 FUN\_0006e9b6。 | 已注释 | — |
| [0x6f040](0x6f040.c) | `FUN_0006f040` | 将调用转交给 FUN\_0006ea5c。 | 已注释 | — |
| [0x6f108](0x6f108.c) | `FUN_0006f108` | 调用 FUN\_0006eaba 并返回其结果。 | 已注释 | — |
| [0x6f122](0x6f122.c) | `FUN_0006f122` | 读取并返回 param\_1 偏移 0x1c 处的字段。 | 已注释 | — |
| [0x6f158](0x6f158.c) | `FUN_0006f158` | 将调用转交给 FUN\_0006e9b6。 | 已注释 | — |
| [0x6f176](0x6f176.c) | `FUN_0006f176` | 将调用转交给 FUN\_0006ea5c。 | 已注释 | — |
| [0x6f266](0x6f266.c) | `FUN_0006f266` | 调用 FUN\_0006eaba 并返回其结果。 | 已注释 | — |
| [0x6f286](0x6f286.c) | `FUN_0006f286` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006f2d6、FUN\_00020326，使用字符串 "tb\_cipher.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6f2d6](0x6f2d6.c) | `FUN_0006f2d6` | 读取并返回 param\_1 偏移 0x24 处的字段。 | 已注释 | — |
| [0x6f30c](0x6f30c.c) | `FUN_0006f30c` | 将调用转交给 FUN\_0006e9b6。 | 已注释 | — |
| [0x6f32a](0x6f32a.c) | `FUN_0006f32a` | 将调用转交给 FUN\_0006ea5c。 | 已注释 | — |
| [0x6f41a](0x6f41a.c) | `FUN_0006f41a` | 调用 FUN\_0006eaba 并返回其结果。 | 已注释 | — |
| [0x6f43a](0x6f43a.c) | `FUN_0006f43a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006f48a、FUN\_00020326，使用字符串 "tb\_digest.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6f48a](0x6f48a.c) | `FUN_0006f48a` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x6f4c0](0x6f4c0.c) | `FUN_0006f4c0` | 将调用转交给 FUN\_0006e9b6。 | 已注释 | — |
| [0x6f4de](0x6f4de.c) | `FUN_0006f4de` | 将调用转交给 FUN\_0006ea5c。 | 已注释 | — |
| [0x6f5ce](0x6f5ce.c) | `FUN_0006f5ce` | 调用 FUN\_0006eaba 并返回其结果。 | 已注释 | — |
| [0x6f5ee](0x6f5ee.c) | `FUN_0006f5ee` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006f63e、FUN\_00020326，使用字符串 "tb\_pkmeth.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6f63e](0x6f63e.c) | `FUN_0006f63e` | 读取并返回 param\_1 偏移 0x2c 处的字段。 | 已注释 | — |
| [0x6f674](0x6f674.c) | `FUN_0006f674` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00042404，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6f6d8](0x6f6d8.c) | `FUN_0006f6d8` | 将调用转交给 FUN\_0006e9b6。 | 已注释 | — |
| [0x6f7e6](0x6f7e6.c) | `FUN_0006f7e6` | 调用 FUN\_0006eaba 并返回其结果。 | 已注释 | — |
| [0x6f806](0x6f806.c) | `FUN_0006f806` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006f856、FUN\_00020326，使用字符串 "tb\_asnmth.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6f856](0x6f856.c) | `FUN_0006f856` | 读取并返回 param\_1 偏移 0x30 处的字段。 | 已注释 | — |
| [0x6f88c](0x6f88c.c) | `FUN_0006f88c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000794b8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6f8f0](0x6f8f0.c) | `FUN_0006f8f0` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、strncasecmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6f98e](0x6f98e.c) | `FUN_0006f98e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112、FUN\_00040136、strlen、strncasecmp，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6fa22](0x6fa22.c) | `FUN_0006fa22` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000295ac、FUN\_0006ec50，使用字符串 "tb\_asnmth.c"，并访问全局量 DAT\_000e4df4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6fa9c](0x6fa9c.c) | `FUN_0006fa9c` | 返回表达式 &amp;DAT\_000e29dc 的值。 | 已注释 | — |
| [0x6fab2](0x6fab2.c) | `FUN_0006fab2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、strlen、FUN\_0006fa9c、FUN\_0003d850，使用字符串 "bss\_mem.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6fb3c](0x6fb3c.c) | `FUN_0006fb3c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003d3a6，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6fb78](0x6fb78.c) | `FUN_0006fb78` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003d3fa，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6fbd0](0x6fbd0.c) | `FUN_0006fbd0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0003da06、FUN\_0003da48、memcpy、memmove，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6fc88](0x6fc88.c) | `FUN_0006fc88` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020326、FUN\_0003da06、FUN\_0003d528、memcpy，使用字符串 "bss\_mem.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6fe9e](0x6fe9e.c) | `FUN_0006fe9e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003da06、FUN\_0006fbd0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6ff3a](0x6ff3a.c) | `FUN_0006ff3a` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x6ff64](0x6ff64.c) | `FUN_0006ff64` | 返回表达式 &amp;DAT\_000e2a04 的值。 | 已注释 | — |
| [0x7007c](0x7007c.c) | `FUN_0007007c` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x700a0](0x700a0.c) | `FUN_000700a0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 PTR\_FUN\_00070500\_1\_000e2a2c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x700b6](0x700b6.c) | `FUN_000700b6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002b000，操作全局量 DAT\_000e4e00、DAT\_000e4df8。 | 已确认（静态）、重点复核 | — |
| [0x7012c](0x7012c.c) | `FUN_0007012c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029488、FUN\_000295ac、FUN\_000294e8、FUN\_00040c02、FUN\_00041f6a，使用字符串 "md\_rand.c"，并访问全局量 DAT\_000e523c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x70500](0x70500.c) | `FUN_00070500` | 内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、FUN\_0007012c。 | 已确认（静态）、重点复核 | — |
| [0x70528](0x70528.c) | `FUN_00070528` | 内部函数：作为内部辅助例程执行数据处理；调用 getpid、FUN\_00040c02、FUN\_000295ac、FUN\_00029488、FUN\_00070b20，使用字符串 "md\_rand.c"，并访问全局量 DAT\_000e5240，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7099e](0x7099e.c) | `FUN_0007099e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040b64、FUN\_00020568、FUN\_0002043e，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x709de](0x709de.c) | `FUN_000709de` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029488、FUN\_000295ac、FUN\_000294e8、FUN\_00029506、FUN\_00070b20，使用字符串 "md\_rand.c"，并访问全局量 DAT\_000e523c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x70b20](0x70b20.c) | `FUN_00070b20` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 getpid、memset、open、FUN\_000ad0bc、close，操作全局量 PTR\_s\_\_dev\_urandom\_000e2a44、PTR\_s\_\_var\_run\_egd\_pool\_000e2a50，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x70e48](0x70e48.c) | `FUN_00070e48` | 调用 FUN\_0008712c 并返回其结果。 | 已注释 | — |
| [0x70e6c](0x70e6c.c) | `FUN_00070e6c` | 调用 FUN\_00087272 并返回其结果。 | 已注释 | — |
| [0x70e8c](0x70e8c.c) | `FUN_00070e8c` | 返回表达式 &amp;DAT\_000c5800 的值。 | 已注释 | — |
| [0x70ea2](0x70ea2.c) | `FUN_00070ea2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040c02、FUN\_00040f42、FUN\_00040e9c、FUN\_0004113e、FUN\_00020326，使用字符串 "p\_sign.c"，并访问全局量 LAB\_00070fc2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x71030](0x71030.c) | `FUN_00071030` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040c02、FUN\_00040f42、FUN\_00040e9c、FUN\_0004113e、FUN\_00020326，使用字符串 "p\_verify.c"，并访问全局量 LAB\_0007112e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7119e](0x7119e.c) | `FUN_0007119e` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x711d6](0x711d6.c) | `FUN_000711d6` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x71264](0x71264.c) | `FUN_00071264` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000712e4、FUN\_00020326，使用字符串 "p\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x712e4](0x712e4.c) | `FUN_000712e4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x71316](0x71316.c) | `FUN_00071316` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe、0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x71360](0x71360.c) | `FUN_00071360` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x713cc](0x713cc.c) | `FUN_000713cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029df8、FUN\_00020326，使用字符串 "p\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7143e](0x7143e.c) | `FUN_0007143e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00071844、FUN\_0003d1ec、FUN\_0007909e、FUN\_00079100、FUN\_00020326，使用字符串 "p\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x71518](0x71518.c) | `FUN_00071518` | 调用 FUN\_0007143e 并返回其结果。 | 已注释 | — |
| [0x7153a](0x7153a.c) | `FUN_0007153a` | 调用 FUN\_0007143e 并返回其结果。 | 已注释 | — |
| [0x7155c](0x7155c.c) | `FUN_0007155c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00071518，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x715ac](0x715ac.c) | `FUN_000715ac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007155c、FUN\_0003ca9a，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x715d8](0x715d8.c) | `FUN_000715d8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003ca9a、FUN\_00020326，使用字符串 "p\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x71768](0x71768.c) | `FUN_00071768` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007909e、FUN\_0003d1ec，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x717a8](0x717a8.c) | `FUN_000717a8` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x717c0](0x717c0.c) | `FUN_000717c0` | 调用 FUN\_00071768 并返回其结果。 | 已注释 | — |
| [0x717dc](0x717dc.c) | `FUN_000717dc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002963a、FUN\_00071844、FUN\_0004008a、FUN\_0002a054，使用字符串 "p\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x71844](0x71844.c) | `FUN_00071844` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003d1ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7188e](0x7188e.c) | `FUN_0007188e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003de5c、FUN\_0002c126、FUN\_0003fa24，使用字符串 "%s algorithm "%s" unsupported "。 | 已确认（静态）、重点复核 | — |
| [0x719bc](0x719bc.c) | `FUN_000719bc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x719f8](0x719f8.c) | `FUN_000719f8` | 返回表达式 &amp;DAT\_000e2a64 的值。 | 已注释 | — |
| [0x71a0e](0x71a0e.c) | `FUN_00071a0e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040c1c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x71a42](0x71a42.c) | `FUN_00071a42` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00041122，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x71a7a](0x71a7a.c) | `FUN_00071a7a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003db06、FUN\_00040e52、FUN\_0003da06、FUN\_0003e33e，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x71afa](0x71afa.c) | `FUN_00071afa` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003dbde、FUN\_00040e52、FUN\_0003da06、FUN\_0003e33e，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x71d10](0x71d10.c) | `FUN_00071d10` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003dfb4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x71d48](0x71d48.c) | `FUN_00071d48` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040e9c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x71d90](0x71d90.c) | `FUN_00071d90` | 返回表达式 &amp;DAT\_000e2a8c 的值。 | 已注释 | — |
| [0x71da6](0x71da6.c) | `FUN_00071da6` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00029df8、FUN\_000411ec，使用字符串 "bio\_enc.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x71e10](0x71e10.c) | `FUN_00071e10` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00041bf0、FUN\_0002b000、FUN\_0002a054，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x71e66](0x71e66.c) | `FUN_00071e66` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN\_0003db06、FUN\_0003da2a、FUN\_00041588、FUN\_0003da06，操作全局量 LAB\_00071fea、LAB\_00071f74，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7201c](0x7201c.c) | `FUN_0007201c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003da06、FUN\_00041544、FUN\_0003dbde、FUN\_0003e33e，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x723a0](0x723a0.c) | `FUN_000723a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003dfb4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x72810](0x72810.c) | `FUN_00072810` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326，使用字符串 "pmeth\_fn.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x72882](0x72882.c) | `FUN_00072882` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_000711d6，使用字符串 "pmeth\_fn.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x72956](0x72956.c) | `FUN_00072956` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326，使用字符串 "pmeth\_fn.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x729c8](0x729c8.c) | `FUN_000729c8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326，使用字符串 "pmeth\_fn.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x72a4c](0x72a4c.c) | `FUN_00072a4c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326，使用字符串 "pmeth\_fn.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x72b92](0x72b92.c) | `FUN_00072b92` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326，使用字符串 "pmeth\_fn.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x72c06](0x72c06.c) | `FUN_00072c06` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_000711d6，使用字符串 "pmeth\_fn.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x72cdc](0x72cdc.c) | `FUN_00072cdc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326，使用字符串 "pmeth\_fn.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x72d50](0x72d50.c) | `FUN_00072d50` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_000711d6，使用字符串 "pmeth\_fn.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x73246](0x73246.c) | `FUN_00073246` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326，使用字符串 "pmeth\_gn.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x732b8](0x732b8.c) | `FUN_000732b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_000713cc、FUN\_000717dc，使用字符串 "pmeth\_gn.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7339e](0x7339e.c) | `FUN_0007339e` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果，反编译提示：通过 iVar2 + 0x1c 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x733d4](0x733d4.c) | `FUN_000733d4` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x7339f。 | 已确认（静态）、重点复核 | — |
| [0x7344a](0x7344a.c) | `FUN_0007344a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004244c、FUN\_00073246、FUN\_00042666、FUN\_000732b8、FUN\_000425f6，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x734ca](0x734ca.c) | `FUN_000734ca` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004242c、FUN\_000719bc、FUN\_0002c056、FUN\_000210f2、FUN\_00020326，使用字符串 "m\_sigver.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x73624](0x73624.c) | `FUN_00073624` | 调用 FUN\_000734ca 并返回其结果。 | 已注释 | — |
| [0x73650](0x73650.c) | `FUN_00073650` | 调用 FUN\_000734ca 并返回其结果。 | 已注释 | — |
| [0x7367c](0x7367c.c) | `FUN_0007367c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000216a8、FUN\_00072882、FUN\_00040c02、FUN\_00040f42、FUN\_00040e9c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7378e](0x7378e.c) | `FUN_0007378e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040c02、FUN\_00040f42、FUN\_00040e9c、FUN\_0004113e、FUN\_000729c8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7389e](0x7389e.c) | `FUN_0007389e` | 将调用转交给 FUN\_00023c28。 | 已注释 | — |
| [0x738bc](0x738bc.c) | `FUN_000738bc` | 调用 FUN\_000738dc 并返回其结果。 | 已注释 | — |
| [0x738dc](0x738dc.c) | `FUN_000738dc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00086d6c、FUN\_00020326、FUN\_00086d90、FUN\_00098226、FUN\_00097b42，使用字符串 "a\_time.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x73972](0x73972.c) | `FUN_00073972` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00097f1c、FUN\_00097898，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x739a8](0x739a8.c) | `FUN_000739a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00073972、FUN\_00026d7c、FUN\_00027898、FUN\_0003d720、FUN\_0003d77c，操作全局量 DAT\_000c5944、DAT\_000c5940，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x73b10](0x73b10.c) | `FUN_00073b10` | 调用 FUN\_00027a52 并返回其结果。 | 已注释 | — |
| [0x73b2c](0x73b2c.c) | `FUN_00073b2c` | 调用 FUN\_00027898 并返回其结果。 | 已注释 | — |
| [0x73b4c](0x73b4c.c) | `FUN_00073b4c` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x74042](0x74042.c) | `FUN_00074042` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024060、FUN\_00020326、FUN\_00024c12、FUN\_0002a054，使用字符串 "a\_dup.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x740b0](0x740b0.c) | `FUN_000740b0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002a054、FUN\_00029df8、memset、FUN\_00020326，使用字符串 "a\_enum.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7424e](0x7424e.c) | `FUN_0007424e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000279b6、FUN\_00020326、FUN\_00027a16、FUN\_0002dd30、FUN\_00029ee4，使用字符串 "a\_enum.c"，并访问全局量 LAB\_00074324，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7433c](0x7433c.c) | `FUN_0007433c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e358、FUN\_00020326、FUN\_0002e92c，使用字符串 "a\_enum.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x745d8](0x745d8.c) | `FUN_000745d8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000719bc、FUN\_0002c056、FUN\_000210f2、FUN\_00020326、FUN\_0002bf8a，使用字符串 "a\_sign.c"，并访问全局量 LAB\_00074696，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7481a](0x7481a.c) | `FUN_0007481a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029df8、FUN\_000410a6、FUN\_0002a054、FUN\_00020326，使用字符串 "a\_digest.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x74898](0x74898.c) | `FUN_00074898` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024060、FUN\_000410a6、FUN\_0002a054，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x748ea](0x748ea.c) | `FUN_000748ea` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040c02、FUN\_0002c2a0、FUN\_0002c056、FUN\_000210f2、FUN\_00020326，使用字符串 "a\_verify.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x74a0a](0x74a0a.c) | `FUN_00074a0a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040c02、FUN\_0002c2a0、FUN\_0002cf04、FUN\_00020326、FUN\_0002c056，使用字符串 "a\_verify.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x74b90](0x74b90.c) | `FUN_00074b90` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003dbde，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x74bc6](0x74bc6.c) | `FUN_00074bc6` | 内部函数：作为内部辅助例程执行数据处理；调用 fwrite，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x74bfe](0x74bfe.c) | `FUN_00074bfe` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003fb2a，使用字符串 "\\\\%02X"，并访问全局量 DAT\_000c5988，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x74da8](0x74da8.c) | `FUN_00074da8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009850c、FUN\_00074bfe、FUN\_000988ae，按多分支选择处理路径，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x74f62](0x74f62.c) | `FUN_00074f62` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "0123456789ABCDEF"，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x74fe0](0x74fe0.c) | `FUN_00074fe0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00074f62、FUN\_00026f58、FUN\_00029df8、FUN\_0002a054，使用字符串 "a\_strex.c"，并访问全局量 DAT\_000c5a28，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x750b0](0x750b0.c) | `FUN_000750b0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007b7b6、strlen、FUN\_00074fe0、FUN\_00074da8，操作全局量 DAT\_000c5a58、DAT\_000c5a38，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75296](0x75296.c) | `FUN_00075296` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000c5a60，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x752da](0x752da.c) | `FUN_000752da` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00075296、FUN\_0007e450、FUN\_0007e51e、FUN\_0007eaba、FUN\_0007eadc，操作全局量 DAT\_000c5a64、DAT\_000c5a68，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7568e](0x7568e.c) | `FUN_0007568e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00077f92、FUN\_000752da，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75730](0x75730.c) | `FUN_00075730` | 调用 FUN\_000750b0 并返回其结果。 | 已注释 | — |
| [0x75758](0x75758.c) | `FUN_00075758` | 调用 FUN\_000750b0 并返回其结果。 | 已注释 | — |
| [0x75780](0x75780.c) | `FUN_00075780` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00098b6c，操作全局量 DAT\_000c5a38，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x758c2](0x758c2.c) | `FUN_000758c2` | 调用 FUN\_00024c12 并返回其结果。 | 已注释 | — |
| [0x7590e](0x7590e.c) | `FUN_0007590e` | 调用 FUN\_0002361c 并返回其结果。 | 已注释 | — |
| [0x75924](0x75924.c) | `FUN_00075924` | 将调用转交给 FUN\_00023c28。 | 已注释 | — |
| [0x75942](0x75942.c) | `FUN_00075942` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007590e、FUN\_00020326、FUN\_00075924，使用字符串 "x\_pubkey.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x75a06](0x75a06.c) | `FUN_00075a06` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002963a、FUN\_000713cc、FUN\_00020326、FUN\_0002c2a0、FUN\_00071518，使用字符串 "x\_pubkey.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75b2e](0x75b2e.c) | `FUN_00075b2e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000758c2、FUN\_00075a06、FUN\_00075924、FUN\_000717dc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75e2a](0x75e2a.c) | `FUN_00075e2a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00043696、FUN\_0002a054，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x75ea6](0x75ea6.c) | `FUN_00075ea6` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x75efa](0x75efa.c) | `FUN_00075efa` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003fc74，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75f34](0x75f34.c) | `FUN_00075f34` | 调用 FUN\_00024c12 并返回其结果。 | 已注释 | — |
| [0x76000](0x76000.c) | `FUN_00076000` | 调用 FUN\_0002361c 并返回其结果。 | 已注释 | — |
| [0x76016](0x76016.c) | `FUN_00076016` | 将调用转交给 FUN\_00023c28。 | 已注释 | — |
| [0x76034](0x76034.c) | `FUN_00076034` | 调用 FUN\_00074042 并返回其结果。 | 已注释 | — |
| [0x760a0](0x760a0.c) | `FUN_000760a0` | 调用 FUN\_0002361c 并返回其结果。 | 已注释 | — |
| [0x760b6](0x760b6.c) | `FUN_000760b6` | 将调用转交给 FUN\_00023c28。 | 已注释 | — |
| [0x760d4](0x760d4.c) | `FUN_000760d4` | 调用 FUN\_00074042 并返回其结果。 | 已注释 | — |
| [0x760f4](0x760f4.c) | `FUN_000760f4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000760a0、FUN\_0002bf8a、FUN\_0003fc74、FUN\_00026f7c、FUN\_0003ffa8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x76194](0x76194.c) | `FUN_00076194` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002de4a，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x76308](0x76308.c) | `FUN_00076308` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002dcb6，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x763d6](0x763d6.c) | `FUN_000763d6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326，使用字符串 "x\_long.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x764ba](0x764ba.c) | `FUN_000764ba` | 调用 FUN\_0003fa24 并返回其结果。 | 已注释 | — |
| [0x76532](0x76532.c) | `FUN_00076532` | 调用 FUN\_0002361c 并返回其结果。 | 已注释 | — |
| [0x76548](0x76548.c) | `FUN_00076548` | 将调用转交给 FUN\_00023c28。 | 已注释 | — |
| [0x76566](0x76566.c) | `FUN_00076566` | 调用 FUN\_00074042 并返回其结果。 | 已注释 | — |
| [0x76586](0x76586.c) | `FUN_00076586` | 调用 FUN\_00024c12 并返回其结果。 | 已注释 | — |
| [0x765ae](0x765ae.c) | `FUN_000765ae` | 调用 FUN\_00024060 并返回其结果。 | 已注释 | — |
| [0x765d2](0x765d2.c) | `FUN_000765d2` | 调用 FUN\_0002361c 并返回其结果。 | 已注释 | — |
| [0x765e8](0x765e8.c) | `FUN_000765e8` | 将调用转交给 FUN\_00023c28。 | 已注释 | — |
| [0x76606](0x76606.c) | `FUN_00076606` | 调用 FUN\_00074042 并返回其结果。 | 已注释 | — |
| [0x76626](0x76626.c) | `FUN_00076626` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029df8、FUN\_0003fc74、FUN\_0003d3a6、FUN\_00020326、FUN\_000400e2，使用字符串 "x\_name.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x766d4](0x766d4.c) | `FUN_000766d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003d3fa、FUN\_0004008a、FUN\_0002a054，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x76736](0x76736.c) | `FUN_00076736` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00024c9c、FUN\_000766d4、FUN\_00076626、FUN\_0003d43a、memcpy，使用字符串 "x\_name.c"，并访问全局量 DAT\_000c5f18，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x768aa](0x768aa.c) | `FUN_000768aa` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00076954、FUN\_00076ac8、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x76920](0x76920.c) | `FUN_00076920` | 将调用转交给 FUN\_000400e2。 | 已注释 | — |
| [0x76936](0x76936.c) | `FUN_00076936` | 将调用转交给 FUN\_0004008a。 | 已注释 | — |
| [0x76954](0x76954.c) | `FUN_00076954` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003fc74、FUN\_00040112、FUN\_00040136、FUN\_0003ffa8、FUN\_0002411e，使用字符串 "x\_name.c"，并访问全局量 LAB\_00076a62，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x76a96](0x76a96.c) | `FUN_00076a96` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007568e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x76ac8](0x76ac8.c) | `FUN_00076ac8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a054、FUN\_00040112、FUN\_0003fc74、FUN\_00040136、FUN\_0003ffa8，使用字符串 "x\_name.c"，并访问全局量 LAB\_00076c14，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x76c3e](0x76c3e.c) | `FUN_00076c3e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024be0、FUN\_00027898、FUN\_00075780、\_\_ctype\_b\_loc、tolower，操作全局量 LAB\_00076dda，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x76df8](0x76df8.c) | `FUN_00076df8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112、FUN\_00040136、FUN\_0002411e，操作全局量 DAT\_000c5ecc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x76e6a](0x76e6a.c) | `FUN_00076e6a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00076606、FUN\_000765e8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x76ec2](0x76ec2.c) | `FUN_00076ec2` | 调用 FUN\_00024c12 并返回其结果。 | 已注释 | — |
| [0x77b64](0x77b64.c) | `FUN_00077b64` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003fa24、FUN\_0003dbde，使用字符串 "%s %2d %02d:%02d:%02d%.\*s %d%s"，并访问全局量 LAB\_00077d98，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x77db2](0x77db2.c) | `FUN_00077db2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003fa24、FUN\_0003dbde，使用字符串 "%s %2d %02d:%02d:%02d %d%s"，并访问全局量 LAB\_00077f78，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x77f92](0x77f92.c) | `FUN_00077f92` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0004584c、FUN\_0002a054、FUN\_0003dbde、FUN\_00020326，使用字符串 "t\_x509.c"，并访问全局量 DAT\_000c6324，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7846a](0x7846a.c) | `FUN_0007846a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000784c8，操作全局量 DAT\_000e2b24，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x784c8](0x784c8.c) | `FUN_000784c8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00078a0e、FUN\_0003dcba、FUN\_0007883a、FUN\_00078c86、FUN\_000266da，使用字符串 "&lt;ABSENT&gt; "，并访问全局量 DAT\_000c63d8，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x7883a](0x7883a.c) | `FUN_0007883a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000784c8、FUN\_0003fa24、FUN\_00040112、FUN\_0003dcba、FUN\_00040136，使用字符串 "%\*s%s: "，并访问全局量 DAT\_000c63d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x78a0e](0x78a0e.c) | `FUN_00078a0e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003dbde、FUN\_0003dcba、FUN\_0003fa24，使用字符串 "(%s)"，并访问全局量 DAT\_000c6470，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x78b0e](0x78b0e.c) | `FUN_00078b0e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003dcba，使用字符串 "BOOL ABSENT"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x78b6a](0x78b6a.c) | `FUN_00078b6a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000829f0、FUN\_0003dcba、FUN\_0002a054，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x78ba6](0x78ba6.c) | `FUN_00078ba6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002c2a0、FUN\_0002c126、FUN\_0002c406、FUN\_0003fa24、s，使用字符串 "%s (%s)"，并访问全局量 DAT\_000c63d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x78c08](0x78c08.c) | `FUN_00078c08` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003fa24、FUN\_0003dcba、FUN\_0009736e，使用字符串 "(%ld unused bits) "，并访问全局量 DAT\_000c63d8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x78c86](0x78c86.c) | `FUN_00078c86` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00078a0e、FUN\_0007b7b6、FUN\_0003dcba、FUN\_00078b0e、FUN\_00078b6a，使用字符串 "NULL "，并访问全局量 DAT\_000c64b4，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x78f14](0x78f14.c) | `FUN_00078f14` | 返回表达式 \*(int \*)\*param\_1 - \*(int \*)\*param\_2 的值。 | 已注释 | — |
| [0x78f38](0x78f38.c) | `FUN_00078f38` | 调用 FUN\_00078f14 并返回其结果。 | 已注释 | — |
| [0x78f5c](0x78f5c.c) | `FUN_00078f5c` | 调用 FUN\_0002c844 并返回其结果。 | 已注释 | — |
| [0x78f88](0x78f88.c) | `FUN_00078f88` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112，操作全局量 DAT\_000e524c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x78fc2](0x78fc2.c) | `FUN_00078fc2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040136，操作全局量 PTR\_DAT\_000e2b50、DAT\_000e524c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x79016](0x79016.c) | `FUN_00079016` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003ff6c、FUN\_00040136、FUN\_00078f5c，操作全局量 DAT\_000e524c、PTR\_DAT\_000e2b50，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7909e](0x7909e.c) | `FUN_0007909e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00079016、FUN\_0006f7e6、FUN\_0006f806，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x79100](0x79100.c) | `FUN_00079100` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_0006fa22、FUN\_0003d18e、FUN\_0006d382、FUN\_00078f88，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x791c8](0x791c8.c) | `FUN_000791c8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003fc84、FUN\_0003ffa8、FUN\_000401b4，操作全局量 DAT\_000e524c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x792fc](0x792fc.c) | `FUN_000792fc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029df8、FUN\_0003d636、FUN\_000794b8，使用字符串 "ameth\_lib.c"，并访问全局量 LAB\_00079362，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x794b8](0x794b8.c) | `FUN_000794b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a054，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x795e4](0x795e4.c) | `FUN_000795e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003dbde，操作全局量 LAB\_00079622、DAT\_000c64cc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7971a](0x7971a.c) | `FUN_0007971a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003dd92、FUN\_00020326、FUN\_00029df8、FUN\_00029f88、FUN\_0002a054，使用字符串 "f\_int.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x79eb2](0x79eb2.c) | `FUN_00079eb2` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00086c64、FUN\_00020326、FUN\_0007a686、FUN\_0007a938、FUN\_00026f58，使用字符串 "asn1\_gen.c"，并访问全局量 LAB\_0007a224，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7a258](0x7a258.c) | `FUN_0007a258` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007a898、FUN\_00020326、FUN\_00020d7e、FUN\_0007a52a、FUN\_0007a7cc，使用字符串 "asn1\_gen.c"，并访问全局量 LAB\_0007a2b2，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x7a52a](0x7a52a.c) | `FUN_0007a52a` | 内部函数：作为内部辅助例程执行数据处理；调用 strtoul、FUN\_00020326、FUN\_00020d7e，使用字符串 "asn1\_gen.c"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7a686](0x7a686.c) | `FUN_0007a686` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003fc74、FUN\_00081d80、FUN\_00040112、FUN\_00040136、FUN\_00079eb2，操作全局量 LAB\_0007a792，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7a7cc](0x7a7cc.c) | `FUN_0007a7cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326，使用字符串 "asn1\_gen.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7a898](0x7a898.c) | `FUN_0007a898` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、strncmp，操作全局量 DAT\_000e5250、DAT\_000c6710，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7a938](0x7a938.c) | `FUN_0007a938` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00026f7c、FUN\_00020326、FUN\_00082bca、FUN\_00082a50、FUN\_000279a6，使用字符串 "asn1\_gen.c"，并访问全局量 LAB\_0007add0，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x7ade0](0x7ade0.c) | `FUN_0007ade0` | 内部函数：作为内部辅助例程执行数据处理；调用 strtoul、FUN\_00020326、FUN\_00042d94，使用字符串 "asn1\_gen.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7ae80](0x7ae80.c) | `FUN_0007ae80` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003dbde、FUN\_0003de5c、FUN\_0003fb2a、FUN\_0007b7b6、FUN\_0003fa24，使用字符串 "prim:"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7af8a](0x7af8a.c) | `FUN_0007af8a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007afee，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7afbc](0x7afbc.c) | `FUN_0007afbc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007afee。 | 已确认（静态）、重点复核 | — |
| [0x7afee](0x7afee.c) | `FUN_0007afee` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002724c、FUN\_0003dbde、FUN\_0003fa24、FUN\_0007ae80、FUN\_000228ba，使用字符串 "Error in encoding "，并访问全局量 LAB\_0007b78c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7b7b6](0x7b7b6.c) | `FUN_0007b7b6` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "(unknown)"，并访问全局量 PTR\_DAT\_000c6bf4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7b806](0x7b806.c) | `FUN_0007b806` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002b000，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7b84c](0x7b84c.c) | `FUN_0007b84c` | 调用 FUN\_00024c12 并返回其结果。 | 已注释 | — |
| [0x7b8cc](0x7b8cc.c) | `FUN_0007b8cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023138、FUN\_0002697c、FUN\_00023468、FUN\_00043696，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7b970](0x7b970.c) | `FUN_0007b970` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7ba26](0x7ba26.c) | `FUN_0007ba26` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00020326、FUN\_0003fc74、FUN\_0003ffa8、FUN\_0002963a、FUN\_0003fbe0，使用字符串 "x509\_vfy.c"，并访问全局量 LAB\_0007bad8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7bed0](0x7bed0.c) | `FUN_0007bed0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112、FUN\_00040136，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7bf20](0x7bf20.c) | `FUN_0007bf20` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004bd18，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7bfcc](0x7bfcc.c) | `FUN_0007bfcc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 getenv、FUN\_00040136、FUN\_0004b900、FUN\_0004ad28，使用字符串 "OPENSSL\_ALLOW\_PROXY\_CERTS"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7c2ae](0x7c2ae.c) | `FUN_0007c2ae` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112、FUN\_00040136、FUN\_0004cee2，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7c370](0x7c370.c) | `FUN_0007c370` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112、FUN\_00040136、FUN\_00080678，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7c3ec](0x7c3ec.c) | `FUN_0007c3ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112、FUN\_0007c46c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7c46c](0x7c46c.c) | `FUN_0007c46c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040136、FUN\_0004451e、FUN\_0007d04c，操作全局量 LAB\_0007c588，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7c5a8](0x7c5a8.c) | `FUN_0007c5a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007d74c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7c6d0](0x7c6d0.c) | `FUN_0007c6d0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00040112、FUN\_00040136、FUN\_0007ca02、FUN\_0004451e、FUN\_0002963a，使用字符串 "x509\_vfy.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7c7dc](0x7c7dc.c) | `FUN_0007c7dc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00045ca8、FUN\_00045d1a、FUN\_0007ef64、FUN\_00073b10，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7c8a4](0x7c8a4.c) | `FUN_0007c8a4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00045530、FUN\_0007c7dc、FUN\_00022c1e，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7c94c](0x7c94c.c) | `FUN_0007c94c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00040112、FUN\_00040136、FUN\_0007c8a4、FUN\_0007c5a8、FUN\_0002963a，使用字符串 "x509\_vfy.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7ca02](0x7ca02.c) | `FUN_0007ca02` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004542c、FUN\_00045530、FUN\_0007c5a8、FUN\_0007cb34、FUN\_0007cf60，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7cb34](0x7cb34.c) | `FUN_0007cb34` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112、FUN\_00040136、FUN\_0004bdbe、FUN\_00045482、FUN\_00045530，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7cc9c](0x7cc9c.c) | `FUN_0007cc9c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007ded6、FUN\_0007e370、FUN\_0007ba26、FUN\_0007cd34、FUN\_0007e1ea，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7cd34](0x7cd34.c) | `FUN_0007cd34` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112、FUN\_00040136、FUN\_000454f2，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7cd84](0x7cd84.c) | `FUN_0007cd84` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00045530、FUN\_00040112、FUN\_00040136、FUN\_00047494，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7cedc](0x7cedc.c) | `FUN_0007cedc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112、FUN\_00040136、FUN\_00045530，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7cf60](0x7cf60.c) | `FUN_0007cf60` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112、FUN\_00040136、FUN\_0007cedc、FUN\_0007cd84，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7d04c](0x7d04c.c) | `FUN_0007d04c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004542c、FUN\_0007c6d0、FUN\_0004008a，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7d12a](0x7d12a.c) | `FUN_0007d12a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112、FUN\_00040136、FUN\_0007cc9c、FUN\_0007c5a8、FUN\_00045742，操作全局量 LAB\_0007d306，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7d316](0x7d316.c) | `FUN_0007d316` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00044656，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7d3a2](0x7d3a2.c) | `FUN_0007d3a2` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000845c4、FUN\_00020326、FUN\_00040112、FUN\_00040136，使用字符串 "x509\_vfy.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7d4be](0x7d4be.c) | `FUN_0007d4be` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007d74c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7d5aa](0x7d5aa.c) | `FUN_0007d5aa` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112、FUN\_00040136、FUN\_00045742、FUN\_00046086、FUN\_000717dc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7d732](0x7d732.c) | `FUN_0007d732` | 调用 FUN\_0007d74c 并返回其结果。 | 已注释 | — |
| [0x7d74c](0x7d74c.c) | `FUN_0007d74c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN\_0007d98a、strcmp，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7d96c](0x7d96c.c) | `FUN_0007d96c` | 调用 FUN\_0007d98a 并返回其结果。 | 已注释 | — |
| [0x7d98a](0x7d98a.c) | `FUN_0007d98a` | 调用 FUN\_0007d9ac 并返回其结果。 | 已注释 | — |
| [0x7d9ac](0x7d9ac.c) | `FUN_0007d9ac` | 内部函数：作为内部辅助例程执行数据处理；调用 time、FUN\_00097b42、FUN\_00098226、FUN\_000738dc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7da2a](0x7da2a.c) | `FUN_0007da2a` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000712e4、FUN\_00040112、FUN\_00040136、FUN\_00045742、FUN\_00020326，使用字符串 "x509\_vfy.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7db2a](0x7db2a.c) | `FUN_0007db2a` | 调用 FUN\_00053480 并返回其结果。 | 已注释 | — |
| [0x7dc16](0x7dc16.c) | `FUN_0007dc16` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0003fbe0、FUN\_00040112、FUN\_00040136、FUN\_0002963a，使用字符串 "x509\_vfy.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7dd22](0x7dd22.c) | `FUN_0007dd22` | 调用 FUN\_0007dd62 并返回其结果。 | 已注释 | — |
| [0x7dd42](0x7dd42.c) | `FUN_0007dd42` | 调用 FUN\_0007dd62 并返回其结果。 | 已注释 | — |
| [0x7dd62](0x7dd62.c) | `FUN_0007dd62` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0004aeb2、FUN\_00020326、FUN\_0004ae1a、FUN\_00080750，使用字符串 "x509\_vfy.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7de6a](0x7de6a.c) | `FUN_0007de6a` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00029df8、FUN\_00020326、memset，使用字符串 "x509\_vfy.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7ded6](0x7ded6.c) | `FUN_0007ded6` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00080c10、FUN\_00020326、FUN\_00080c5e、FUN\_0008118a、FUN\_000534d0，使用字符串 "x509\_vfy.c"，并访问全局量 LAB\_000803fe\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7e1ea](0x7e1ea.c) | `FUN_0007e1ea` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00080c42、FUN\_00084506、FUN\_0004008a、FUN\_00053548、memset，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7e27e](0x7e27e.c) | `FUN_0007e27e` | 将调用转交给 FUN\_00080ee0。 | 已注释 | — |
| [0x7e326](0x7e326.c) | `FUN_0007e326` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008118a、FUN\_00080c5e，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7e370](0x7e370.c) | `FUN_0007e370` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00080c42，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7e39a](0x7e39a.c) | `FUN_0007e39a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002bf8a、FUN\_0007e3d2，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7e3d2](0x7e3d2.c) | `FUN_0007e3d2` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0007e4aa、FUN\_0007e51e、FUN\_0007eadc、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7e450](0x7e450.c) | `FUN_0007e450` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7e476](0x7e476.c) | `FUN_0007e476` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002bf8a、FUN\_0007e4aa，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7e4aa](0x7e4aa.c) | `FUN_0007e4aa` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112、FUN\_00040136、FUN\_0002cda6，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7e51e](0x7e51e.c) | `FUN_0007e51e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112、FUN\_00040136，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7e562](0x7e562.c) | `FUN_0007e562` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112、FUN\_0003fe3e、FUN\_00040136，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7e6b0](0x7e6b0.c) | `FUN_0007e6b0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007e848、FUN\_0007e6f8、FUN\_00076548，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7e6f8](0x7e6f8.c) | `FUN_0007e6f8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00040112、FUN\_00040136、FUN\_00076566、FUN\_0003fd1a、FUN\_00020326，使用字符串 "x509name.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7e848](0x7e848.c) | `FUN_0007e848` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0002c33c、FUN\_00020326、FUN\_00020d7e、FUN\_0007e90e、FUN\_00022b3a，使用字符串 "x509name.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7e8b4](0x7e8b4.c) | `FUN_0007e8b4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0002bf8a、FUN\_00020326、FUN\_0007e90e、FUN\_00022b3a，使用字符串 "x509name.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7e90e](0x7e90e.c) | `FUN_0007e90e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00076532、FUN\_0007e99e、FUN\_0007e9fc、FUN\_00076548，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7e99e](0x7e99e.c) | `FUN_0007e99e` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00020326、FUN\_00022b3a、FUN\_0002cc08，使用字符串 "x509name.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7e9fc](0x7e9fc.c) | `FUN_0007e9fc` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_00027898、FUN\_00098348、FUN\_0002c2a0、FUN\_000996de，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7eaba](0x7eaba.c) | `FUN_0007eaba` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7eadc](0x7eadc.c) | `FUN_0007eadc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7eafe](0x7eafe.c) | `FUN_0007eafe` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7eb20](0x7eb20.c) | `FUN_0007eb20` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002bf8a、FUN\_0007eb54，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7eb54](0x7eb54.c) | `FUN_0007eb54` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112、FUN\_00040136、FUN\_0002cda6，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7ebc0](0x7ebc0.c) | `FUN_0007ebc0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112、FUN\_00040136，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7ec36](0x7ec36.c) | `FUN_0007ec36` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112、FUN\_00040136，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7ec72](0x7ec72.c) | `FUN_0007ec72` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112、FUN\_0003fe3e，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7ecae](0x7ecae.c) | `FUN_0007ecae` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00020326、FUN\_0003fc74、FUN\_00040112、FUN\_00044a06、FUN\_0003fd1a，使用字符串 "x509\_v3.c"，并访问全局量 LAB\_0007ed68，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7ed8a](0x7ed8a.c) | `FUN_0007ed8a` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0002bf8a、FUN\_00020326、FUN\_0007ede4、FUN\_00022b3a，使用字符串 "x509\_v3.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7ede4](0x7ede4.c) | `FUN_0007ede4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00044986、FUN\_00020326、FUN\_0007ee98、FUN\_0007eed2、FUN\_0007ef06，使用字符串 "x509\_v3.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7ee98](0x7ee98.c) | `FUN_0007ee98` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00022b3a、FUN\_0002cc08，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7eed2](0x7eed2.c) | `FUN_0007eed2` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7ef06](0x7ef06.c) | `FUN_0007ef06` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00027898，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7ef42](0x7ef42.c) | `FUN_0007ef42` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7ef64](0x7ef64.c) | `FUN_0007ef64` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7ef86](0x7ef86.c) | `FUN_0007ef86` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7efb2](0x7efb2.c) | `FUN_0007efb2` | 调用 FUN\_00040112 并返回其结果。 | 已注释 | — |
| [0x7efca](0x7efca.c) | `FUN_0007efca` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002bf8a、FUN\_0007effe，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7effe](0x7effe.c) | `FUN_0007effe` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112、FUN\_00040136、FUN\_0002cda6，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7f06a](0x7f06a.c) | `FUN_0007f06a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112、FUN\_00040136，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f0a6](0x7f0a6.c) | `FUN_0007f0a6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112、FUN\_0003fe3e，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f0e2](0x7f0e2.c) | `FUN_0007f0e2` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00020326、FUN\_0003fc74、FUN\_000760d4、FUN\_0003ffa8、FUN\_000760b6，使用字符串 "x509\_att.c"，并访问全局量 LAB\_0007f178，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7f19a](0x7f19a.c) | `FUN_0007f19a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007f340、FUN\_0007f0e2、FUN\_000760b6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7f1de](0x7f1de.c) | `FUN_0007f1de` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007f2e2、FUN\_0007f0e2、FUN\_000760b6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7f222](0x7f222.c) | `FUN_0007f222` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007f3e6、FUN\_0007f0e2、FUN\_000760b6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7f266](0x7f266.c) | `FUN_0007f266` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007effe、FUN\_0007f06a、FUN\_0007f5cc、FUN\_0007f622，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f2e2](0x7f2e2.c) | `FUN_0007f2e2` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0002bf8a、FUN\_00020326、FUN\_0007f340、FUN\_00022b3a，使用字符串 "x509\_att.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f340](0x7f340.c) | `FUN_0007f340` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000760a0、FUN\_00020326、FUN\_0007f452、FUN\_0007f48c、FUN\_000760b6，使用字符串 "x509\_att.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7f3e6](0x7f3e6.c) | `FUN_0007f3e6` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0002c33c、FUN\_00020326、FUN\_00020d7e、FUN\_0007f340、FUN\_00022b3a，使用字符串 "x509\_att.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7f452](0x7f452.c) | `FUN_0007f452` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00022b3a、FUN\_0002cc08，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f48c](0x7f48c.c) | `FUN_0007f48c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000279b6、FUN\_00027898、FUN\_0002c2a0、FUN\_000996de、FUN\_00020326，使用字符串 "x509\_att.c"，并访问全局量 LAB\_0007f5aa，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7f5cc](0x7f5cc.c) | `FUN_0007f5cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f622](0x7f622.c) | `FUN_0007f622` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0007f67a、FUN\_0002343c、FUN\_00020326，使用字符串 "x509\_att.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f67a](0x7f67a.c) | `FUN_0007f67a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007f5cc、FUN\_00040136，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f6c4](0x7f6c4.c) | `FUN_0007f6c4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00029df8、FUN\_0002a054，使用字符串 "x509\_lu.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7f81e](0x7f81e.c) | `FUN_0007f81e` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f92e](0x7f92e.c) | `FUN_0007f92e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000453b6、FUN\_000453de，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7fbbc](0x7fbbc.c) | `FUN_0007fbbc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000295ac、FUN\_0008002a、FUN\_00040112、FUN\_00040136、FUN\_0007f81e，使用字符串 "x509\_lu.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7fe54](0x7fe54.c) | `FUN_0007fe54` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0002963a，使用字符串 "x509\_lu.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7feb2](0x7feb2.c) | `FUN_0007feb2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004397c、FUN\_0004451e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7fee8](0x7fee8.c) | `FUN_0007fee8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003ff6c、FUN\_00040112、FUN\_00040136、FUN\_0007f92e，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x80008](0x80008.c) | `FUN_00080008` | 调用 FUN\_0007fee8 并返回其结果。 | 已注释 | — |
| [0x8002a](0x8002a.c) | `FUN_0008002a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00080008、FUN\_00040136，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x80062](0x80062.c) | `FUN_00080062` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0003fc74、FUN\_000295ac、FUN\_0007fee8、FUN\_0007fbbc、FUN\_000400e2，使用字符串 "x509\_lu.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x801cc](0x801cc.c) | `FUN_000801cc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0003fc74、FUN\_000295ac、FUN\_0007fee8、FUN\_0007fbbc、FUN\_000400e2，使用字符串 "x509\_lu.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x80678](0x80678.c) | `FUN_00080678` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00080750、FUN\_00080702，操作全局量 DAT\_000e2b80，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x806d4](0x806d4.c) | `FUN_000806d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112，操作全局量 DAT\_000e5254，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x80702](0x80702.c) | `FUN_00080702` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040136，操作全局量 DAT\_000e5254，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x80750](0x80750.c) | `FUN_00080750` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003ff6c，操作全局量 DAT\_000e5254，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x807b4](0x807b4.c) | `FUN_000807b4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00080750、FUN\_00020326，使用字符串 "x509\_trs.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x80a50](0x80a50.c) | `FUN_00080a50` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00080ace、FUN\_00080b00，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x80a9e](0x80a9e.c) | `FUN_00080a9e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00080b00，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x80ace](0x80ace.c) | `FUN_00080ace` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004ad28，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x80b00](0x80b00.c) | `FUN_00080b00` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112、FUN\_00040136、FUN\_0002c2a0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x80bb2](0x80bb2.c) | `FUN_00080bb2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004008a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x80c10](0x80c10.c) | `FUN_00080c10` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x80c42](0x80c42.c) | `FUN_00080c42` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00080bb2、FUN\_0002a054。 | 已确认（静态）、重点复核 | — |
| [0x80c5e](0x80c5e.c) | `FUN_00080c5e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00080f6c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x80db4](0x80db4.c) | `FUN_00080db4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00080c5e，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x80ea0](0x80ea0.c) | `FUN_00080ea0` | 调用 FUN\_0004adaa 并返回其结果。 | 已注释 | — |
| [0x80ec0](0x80ec0.c) | `FUN_00080ec0` | 调用 FUN\_000807b4 并返回其结果。 | 已注释 | — |
| [0x80ee0](0x80ee0.c) | `FUN_00080ee0` | 将 param\_2 写入 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x80f24](0x80f24.c) | `FUN_00080f24` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003fc74、FUN\_0003ffa8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x80f6c](0x80f6c.c) | `FUN_00080f6c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004008a、FUN\_0003fc74、FUN\_00040112、FUN\_00040136、FUN\_0002cc08，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x81040](0x81040.c) | `FUN_00081040` | 比较两个字符串 并返回调用结果。 | 已注释 | — |
| [0x81064](0x81064.c) | `FUN_00081064` | 调用 FUN\_00081040 并返回其结果。 | 已注释 | — |
| [0x81088](0x81088.c) | `FUN_00081088` | 调用 FUN\_0002c844 并返回其结果。 | 已注释 | — |
| [0x810b4](0x810b4.c) | `FUN_000810b4` | 比较两个字符串 并返回调用结果。 | 已注释 | — |
| [0x8118a](0x8118a.c) | `FUN_0008118a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003ff6c、FUN\_00081088、FUN\_00040136，操作全局量 DAT\_000e5258、DAT\_000c6e80，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x811f8](0x811f8.c) | `FUN_000811f8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004008a，操作全局量 DAT\_000e5258，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x81294](0x81294.c) | `FUN_00081294` | 将调用转交给 FUN\_00023c28。 | 已注释 | — |
| [0x812b2](0x812b2.c) | `FUN_000812b2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00082920、FUN\_00082b84，使用字符串 "pathlen"，并访问全局量 DAT\_000c6fbc，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x81580](0x81580.c) | `FUN_00081580` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008194e、FUN\_000819ba、FUN\_0002c7b2、FUN\_00081670、FUN\_00020326，使用字符串 "v3\_conf.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x81616](0x81616.c) | `FUN_00081616` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008194e、FUN\_000819ba、FUN\_00081670、FUN\_0002c056、FUN\_00081a5e，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x81670](0x81670.c) | `FUN_00081670` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_00046dc4、FUN\_0002c056、FUN\_00020d7e、FUN\_00084cf0，使用字符串 "v3\_conf.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x81836](0x81836.c) | `FUN_00081836` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029df8、FUN\_00024060、FUN\_000279b6、FUN\_0007ed8a、FUN\_00027a16，使用字符串 "v3\_conf.c"，并访问全局量 LAB\_000818e4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x81904](0x81904.c) | `FUN_00081904` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00046dc4、FUN\_00020326、FUN\_00081836，使用字符串 "v3\_conf.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8194e](0x8194e.c) | `FUN_0008194e` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、strncmp、\_\_ctype\_b\_loc，使用字符串 "critical,"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x819ba](0x819ba.c) | `FUN_000819ba` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、strncmp、\_\_ctype\_b\_loc，使用字符串 "DER:"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x81a5e](0x81a5e.c) | `FUN_00081a5e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002c33c、FUN\_00020326、FUN\_00020d7e、FUN\_000830e4、FUN\_00081b7a，使用字符串 "v3\_conf.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x81b7a](0x81b7a.c) | `FUN_00081b7a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00079eb2、FUN\_00026f58、FUN\_00026f92，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x81bc0](0x81bc0.c) | `FUN_00081bc0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00084cf0、FUN\_00040112、FUN\_00040136、FUN\_00081580、FUN\_0007ecae，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x81c44](0x81c44.c) | `FUN_00081c44` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00081bc0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x81c7a](0x81c7a.c) | `FUN_00081c7a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00081bc0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x81d80](0x81d80.c) | `FUN_00081d80` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326，使用字符串 "v3\_conf.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x81de8](0x81de8.c) | `FUN_00081de8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x81e1c](0x81e1c.c) | `FUN_00081e1c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x81e50](0x81e50.c) | `FUN_00081e50` | 调用 FUN\_00084d50 并返回其结果。 | 已注释 | — |
| [0x81eec](0x81eec.c) | `FUN_00081eec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000848be、FUN\_00081580，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x81f1e](0x81f1e.c) | `FUN_00081f1e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000848be、FUN\_00081616，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x81fb4](0x81fb4.c) | `FUN_00081fb4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000848be、FUN\_00081c44，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x81fe6](0x81fe6.c) | `FUN_00081fe6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000848be、FUN\_00081c7a，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x827bc](0x827bc.c) | `FUN_000827bc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003d636、FUN\_00029df8、FUN\_0003fc74、FUN\_0003ffa8、FUN\_00020326，使用字符串 "v3\_utl.c"，并访问全局量 LAB\_00082868，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x828ac](0x828ac.c) | `FUN_000828ac` | 调用 FUN\_000827bc 并返回其结果。 | 已注释 | — |
| [0x828cc](0x828cc.c) | `FUN_000828cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a054，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x82920](0x82920.c) | `FUN_00082920` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000827bc，使用字符串 "FALSE"，并访问全局量 DAT\_000c75c0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x829f0](0x829f0.c) | `FUN_000829f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000233e4、FUN\_0002eb7c、FUN\_00020326、FUN\_0002ddd4，使用字符串 "v3\_utl.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x82a50](0x82a50.c) | `FUN_00082a50` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_0002de4a、FUN\_0002ef66、FUN\_0002ed5a、FUN\_0002ddd4，使用字符串 "v3\_utl.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x82b84](0x82b84.c) | `FUN_00082b84` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000829f0、FUN\_000827bc、FUN\_0002a054，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x82bca](0x82bca.c) | `FUN_00082bca` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp、FUN\_00020326、FUN\_00020d7e，使用字符串 "TRUE"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x82d3e](0x82d3e.c) | `FUN_00082d3e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00082a50、FUN\_00020d7e，使用字符串 "section:"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x82da2](0x82da2.c) | `FUN_00082da2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003d636、FUN\_00082f72、FUN\_00020326、FUN\_000827bc、FUN\_0002a054，使用字符串 "v3\_utl.c"，并访问全局量 LAB\_00082f52，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x82f72](0x82f72.c) | `FUN_00082f72` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_ctype\_b\_loc、strlen，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x83014](0x83014.c) | `FUN_00083014` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029df8、FUN\_00020326，使用字符串 "v3\_utl.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x830e4](0x830e4.c) | `FUN_000830e4` | 内部函数：作为内部辅助例程执行数据处理；调用 block、FUN\_00020326、strlen、FUN\_00029df8、FUN\_0002a054，使用字符串 "v3\_utl.c"，并访问全局量 LAB\_0008327c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x832a4](0x832a4.c) | `FUN_000832a4` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、strncmp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x835be](0x835be.c) | `FUN_000835be` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000836fa、FUN\_0002697c、FUN\_00073b2c、FUN\_00026992，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x83616](0x83616.c) | `FUN_00083616` | 内部函数：作为内部辅助例程执行数据处理；调用 strchr、FUN\_0003d636、FUN\_000836fa、FUN\_0002a054、FUN\_0002697c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x836fa](0x836fa.c) | `FUN_000836fa` | 内部函数：作为内部辅助例程执行数据处理；调用 strchr、FUN\_00083744、FUN\_000837e0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x83744](0x83744.c) | `FUN_00083744` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 \_\_isoc99\_sscanf，使用字符串 "%d.%d.%d.%d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x837e0](0x837e0.c) | `FUN_000837e0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00086c64、memcpy、memset，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x838f0](0x838f0.c) | `FUN_000838f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000839ba、FUN\_00083744，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x839ba](0x839ba.c) | `FUN_000839ba` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x83a62](0x83a62.c) | `FUN_00083a62` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112、FUN\_00040136、FUN\_0007e6b0，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x83b34](0x83b34.c) | `FUN_00083b34` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00040112、FUN\_00040136、FUN\_0004ad28、FUN\_0004e3fa、FUN\_00029df8，使用字符串 "pcy\_tree.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x83e1c](0x83e1c.c) | `FUN_00083e1c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112、FUN\_0009a1e8、FUN\_00040136、FUN\_0009a2f8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83eba](0x83eba.c) | `FUN_00083eba` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112、FUN\_00040136、FUN\_00083e1c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83f0c](0x83f0c.c) | `FUN_00083f0c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004e534、FUN\_0009a1e8、FUN\_0004e4e4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x83f84](0x83f84.c) | `FUN_00083f84` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112、FUN\_00040136、FUN\_0009a184、FUN\_00083f0c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8404e](0x8404e.c) | `FUN_0008404e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112、FUN\_0009a1e8、FUN\_00040136、FUN\_00083f84，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x840ce](0x840ce.c) | `FUN_000840ce` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112、FUN\_00040136、FUN\_0002a054、FUN\_0003fe3e，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x841dc](0x841dc.c) | `FUN_000841dc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009a12c、FUN\_0003ff6c、FUN\_0003ffa8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8423c](0x8423c.c) | `FUN_0008423c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000841dc、FUN\_00040112、FUN\_00040136，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x84322](0x84322.c) | `FUN_00084322` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112、FUN\_00040136、FUN\_0002c2a0、FUN\_0009a142、FUN\_0004e534，操作全局量 LAB\_000843fe，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x84452](0x84452.c) | `FUN_00084452` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004e3fa、FUN\_00083eba、FUN\_0008404e、FUN\_000840ce，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x844da](0x844da.c) | `FUN_000844da` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a054，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x84506](0x84506.c) | `FUN_00084506` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000400e2、FUN\_0004008a、FUN\_0004397c、FUN\_0009a2e2、FUN\_0002a054，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x845c4](0x845c4.c) | `FUN_000845c4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00083b34、FUN\_00084452、FUN\_00084506、FUN\_0008423c、FUN\_00084322，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x84792](0x84792.c) | `FUN_00084792` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x847c6](0x847c6.c) | `FUN_000847c6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8480e](0x8480e.c) | `FUN_0008480e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040136，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x848be](0x848be.c) | `FUN_000848be` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000853d2，操作全局量 DAT\_000e525c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x84926](0x84926.c) | `FUN_00084926` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003e424、FUN\_00020326、FUN\_000849d4、FUN\_0003d94e，使用字符串 "conf\_lib.c"，并访问全局量 DAT\_000c7670，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x84982](0x84982.c) | `FUN_00084982` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003e4fe、FUN\_00020326、FUN\_000849d4、FUN\_0003d94e，使用字符串 "conf\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x849d4](0x849d4.c) | `FUN_000849d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000848be、FUN\_00084caa，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x84a10](0x84a10.c) | `FUN_00084a10` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000848be、FUN\_00084cf0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x84ae4](0x84ae4.c) | `FUN_00084ae4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000848be、FUN\_00084bee。 | 已确认（静态）、重点复核 | — |
| [0x84b84](0x84b84.c) | `FUN_00084b84` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000853d2、FUN\_00020326，使用字符串 "conf\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x84bcc](0x84bcc.c) | `FUN_00084bcc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，反编译提示：通过 \*param\_1 + 0xc 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x84bee](0x84bee.c) | `FUN_00084bee` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，反编译提示：通过 \*param\_1 + 0x10 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x84c10](0x84c10.c) | `FUN_00084c10` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326，使用字符串 "conf\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x84caa](0x84caa.c) | `FUN_00084caa` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326，使用字符串 "conf\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x84cf0](0x84cf0.c) | `FUN_00084cf0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_00084f74，使用字符串 "conf\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x84d50](0x84d50.c) | `FUN_00084d50` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008500e、FUN\_00020326、FUN\_00020d7e，使用字符串 "conf\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x84dd2](0x84dd2.c) | `FUN_00084dd2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_00084d50，使用字符串 "conf\_lib.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x84f1c](0x84f1c.c) | `FUN_00084f1c` | 将调用转交给 FUN\_0008526e。 | 已注释 | — |
| [0x84f36](0x84f36.c) | `FUN_00084f36` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000404fc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x84f74](0x84f74.c) | `FUN_00084f74` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00084f36，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x84f9e](0x84f9e.c) | `FUN_00084f9e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003ffa8、FUN\_0004039e、FUN\_0003fdf6、FUN\_0002a054，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8500e](0x8500e.c) | `FUN_0008500e` | 内部函数：作为内部辅助例程执行数据处理；调用 getenv、FUN\_000404fc、strcmp，使用字符串 "ENV"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x850bc](0x850bc.c) | `FUN_000850bc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004090a，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x850e8](0x850e8.c) | `FUN_000850e8` | 调用 FUN\_000850bc 并返回其结果。 | 已注释 | — |
| [0x85104](0x85104.c) | `FUN_00085104` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x85184](0x85184.c) | `FUN_00085184` | 调用 FUN\_00085104 并返回其结果。 | 已注释 | — |
| [0x851a8](0x851a8.c) | `FUN_000851a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040212，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x851f2](0x851f2.c) | `FUN_000851f2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000405e2、FUN\_000405c0、FUN\_0004033a，操作全局量 LAB\_00084efa\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8524c](0x8524c.c) | `FUN_0008524c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040464，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8526e](0x8526e.c) | `FUN_0008526e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112、FUN\_00040136、FUN\_0002a054、FUN\_000400e2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x852e8](0x852e8.c) | `FUN_000852e8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0003fc74、FUN\_00029df8、strlen、memcpy、FUN\_0004039e，使用字符串 "conf\_api.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x853d2](0x853d2.c) | `FUN_000853d2` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；操作全局量 PTR\_s\_OpenSSL\_default\_000e3148，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x853fe](0x853fe.c) | `FUN_000853fe` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029df8、FUN\_0002a054，使用字符串 "conf\_def.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x854bc](0x854bc.c) | `FUN_000854bc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000854e4、FUN\_0002a054，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x854e4](0x854e4.c) | `FUN_000854e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000851f2，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x85506](0x85506.c) | `FUN_00085506` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003e424、FUN\_000205de、FUN\_00020326、FUN\_00085588、FUN\_0003d94e，使用字符串 "conf\_def.c"，并访问全局量 DAT\_000c7704，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x85588](0x85588.c) | `FUN_00085588` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003d3a6、FUN\_00020326、FUN\_00029df8、FUN\_0003d720、FUN\_000851a8，使用字符串 "conf\_def.c"，并访问全局量 LAB\_00085ac6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x85b76](0x85b76.c) | `FUN_00085b76` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000861e6、FUN\_00086150，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x85c82](0x85c82.c) | `FUN_00085c82` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003d3a6、strlen、FUN\_0003d43a、FUN\_0003d3fa、FUN\_00020326，使用字符串 "conf\_def.c"，并访问全局量 LAB\_00086076，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8608c](0x8608c.c) | `FUN_0008608c` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x860d8](0x860d8.c) | `FUN_000860d8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x307。 | 已确认（静态）、重点复核 | — |
| [0x86150](0x86150.c) | `FUN_00086150` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x861e6](0x861e6.c) | `FUN_000861e6` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8625e](0x8625e.c) | `FUN_0008625e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003fa24，使用字符串 "\[\[%s\]\] "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x862ac](0x862ac.c) | `FUN_000862ac` | 将调用转交给 FUN\_0008625e。 | 已注释 | — |
| [0x862ce](0x862ce.c) | `FUN_000862ce` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000405e2，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8633a](0x8633a.c) | `FUN_0008633a` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00084d50、FUN\_0002043e、FUN\_00084cf0、FUN\_00040112、FUN\_00040136，使用字符串 "openssl\_conf"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x86404](0x86404.c) | `FUN_00086404` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00084b84、FUN\_00086bbe、FUN\_00084c10、FUN\_000205de、FUN\_0002043e，操作全局量 LAB\_00086488，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x864a4](0x864a4.c) | `FUN_000864a4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00086726、FUN\_00086592、FUN\_00020326、FUN\_00020d7e、FUN\_000867ac，使用字符串 "conf\_mod.c"，并访问全局量 DAT\_000c7754，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x86592](0x86592.c) | `FUN_00086592` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00084d50、FUN\_0002043e、FUN\_000966fa、FUN\_000968d4、FUN\_00086676，使用字符串 "OPENSSL\_init"，并访问全局量 DAT\_000c7774，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x86676](0x86676.c) | `FUN_00086676` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003fc74、FUN\_00029df8、FUN\_0003d636、FUN\_0003ffa8、FUN\_0002a054，使用字符串 "conf\_mod.c"，并访问全局量 DAT\_000e5260，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x86726](0x86726.c) | `FUN_00086726` | 内部函数：作为内部辅助例程执行数据处理；调用 strrchr、strlen、FUN\_00040112、FUN\_00040136、strncmp，操作全局量 DAT\_000e5260，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x867ac](0x867ac.c) | `FUN_000867ac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029df8、FUN\_0003d636、FUN\_0003fc74、FUN\_00020326、FUN\_0003ffa8，使用字符串 "conf\_mod.c"，并访问全局量 LAB\_000868dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x86918](0x86918.c) | `FUN_00086918` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000869fa、FUN\_00040112、FUN\_00040136、FUN\_0003fe3e、FUN\_000869c8，操作全局量 DAT\_000e5260，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x869c8](0x869c8.c) | `FUN_000869c8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00096596、FUN\_0002a054，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x869fa](0x869fa.c) | `FUN_000869fa` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112、FUN\_00040018、FUN\_00086a54、FUN\_000400e2，操作全局量 DAT\_000e5264，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x86a54](0x86a54.c) | `FUN_00086a54` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a054，根据条件分支处理，读写参数对象字段，反编译提示：通过 \*param\_1 + 0xc 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x86bbe](0x86bbe.c) | `FUN_00086bbe` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 getenv、FUN\_00099a1a、strlen、FUN\_00029df8、FUN\_0003d720，使用字符串 "OPENSSL\_CONF"，并访问全局量 DAT\_000c77b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x86c64](0x86c64.c) | `FUN_00086c64` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、\_\_ctype\_b\_loc、strchr、strlen，使用字符串 "conf\_mod.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x86d6c](0x86d6c.c) | `FUN_00086d6c` | 内部函数：作为内部辅助例程执行数据处理；调用 gmtime\_r，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x86d90](0x86d90.c) | `FUN_00086d90` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00086f24、FUN\_00087004，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x86f24](0x86f24.c) | `FUN_00086f24` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x12c0、0x5b5、0x1324，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x87004](0x87004.c) | `FUN_00087004` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x10bd9、0x23ab1、0x164b09。 | 已确认（静态）、重点复核 | — |
| [0x8712c](0x8712c.c) | `FUN_0008712c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN\_000874bc、memset，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x87256](0x87256.c) | `FUN_00087256` | 将调用转交给 FUN\_000874bc。 | 已注释 | — |
| [0x87272](0x87272.c) | `FUN_00087272` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_000874bc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x87470](0x87470.c) | `FUN_00087470` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x874bc](0x874bc.c) | `FUN_000874bc` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0xd76aa478、0xe8c7b756、0x1000。 | 已确认（静态）、重点复核 | — |
| [0x8803c](0x8803c.c) | `FUN_0008803c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002b000、FUN\_00026992，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x880a4](0x880a4.c) | `FUN_000880a4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002697c、FUN\_00073b2c、FUN\_0007155c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x880ea](0x880ea.c) | `FUN_000880ea` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00029df8、memcpy，使用字符串 "hm\_ameth.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8815e](0x8815e.c) | `FUN_0008815e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_0002e502、FUN\_0002e0ee、FUN\_0002e2f2、FUN\_0005f7c8，使用字符串 "bn\_div.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x886c6](0x886c6.c) | `FUN_000886c6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_0005f7c8、FUN\_0005f884、FUN\_0002dd30、FUN\_0002f4d6，使用字符串 "bn\_div.c"，并访问全局量 LAB\_00088c80，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x88c92](0x88c92.c) | `FUN_00088c92` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005f7c8、FUN\_0005f884、FUN\_0002e0ee、FUN\_0002dd30、FUN\_0002e2f2，使用字符串 "bn\_exp.c"，并访问全局量 LAB\_00088daa，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x88dca](0x88dca.c) | `FUN_00088dca` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00088e60、FUN\_00089c7c、FUN\_0008926e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x88e60](0x88e60.c) | `FUN_00088e60` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_0002dd30、FUN\_0002e2f2、FUN\_0005f7c8、FUN\_0005f884，使用字符串 "bn\_exp.c"，并访问全局量 LAB\_00089250，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8926e](0x8926e.c) | `FUN_0008926e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000898e2、FUN\_00020326、FUN\_0002dd30、FUN\_0002e2f2、FUN\_0005f7c8，使用字符串 "bn\_exp.c"，并访问全局量 LAB\_0008970c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x89738](0x89738.c) | `FUN_00089738` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e05a，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8981a](0x8981a.c) | `FUN_0008981a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e05a，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x898e2](0x898e2.c) | `FUN_000898e2` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020326、FUN\_0002dd30、FUN\_0002e2f2、FUN\_0005f7c8、FUN\_0005f884，使用字符串 "bn\_exp.c"，并访问全局量 LAB\_00089c2c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x89c7c](0x89c7c.c) | `FUN_00089c7c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_000acde4、FUN\_0002dd30、FUN\_0002e2f2、FUN\_0005f7c8，使用字符串 "bn\_exp.c"，并访问全局量 LAB\_00089fbc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x89fde](0x89fde.c) | `FUN_00089fde` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_0002dd30、FUN\_0002e2f2、FUN\_0005f7c8、FUN\_0005f884，使用字符串 "bn\_exp.c"，并访问全局量 LAB\_0008a356，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8a36a](0x8a36a.c) | `FUN_0008a36a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008815e，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8a3ca](0x8a3ca.c) | `FUN_0008a3ca` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002d698、FUN\_0008a36a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8a402](0x8a402.c) | `FUN_0008a402` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002d72a、FUN\_0002e502、FUN\_0002d868，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8a44a](0x8a44a.c) | `FUN_0008a44a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002da22、FUN\_0008a36a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8a482](0x8a482.c) | `FUN_0008a482` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002da22、FUN\_0002d698，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8a4c4](0x8a4c4.c) | `FUN_0008a4c4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005f7c8、FUN\_0005f884、FUN\_0008ab8e、FUN\_000612c0、FUN\_0008a36a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8a548](0x8a548.c) | `FUN_0008a548` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008ab8e、FUN\_0008815e，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8a5ba](0x8a5ba.c) | `FUN_0008a5ba` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002f2e2、FUN\_0002e584、FUN\_0002da22，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8a5fe](0x8a5fe.c) | `FUN_0008a5fe` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008a36a、FUN\_0002e0aa、FUN\_0008a674、FUN\_0002ddd4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8a674](0x8a674.c) | `FUN_0008a674` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e0ee、FUN\_0002dd30、FUN\_00020326、FUN\_0002f2e2、FUN\_0002f4d6，使用字符串 "bn\_mod.c"，并访问全局量 LAB\_0008a73c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8a74c](0x8a74c.c) | `FUN_0008a74c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e2f2、FUN\_00029df8、FUN\_00020326、time、FUN\_00040b2c，使用字符串 "bn\_rand.c"，并访问全局量 LAB\_0008a93c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8a95c](0x8a95c.c) | `FUN_0008a95c` | 调用 FUN\_0008a74c 并返回其结果。 | 已注释 | — |
| [0x8a984](0x8a984.c) | `FUN_0008a984` | 调用 FUN\_0008a74c 并返回其结果。 | 已注释 | — |
| [0x8a9ac](0x8a9ac.c) | `FUN_0008a9ac` | 调用 FUN\_0008a74c 并返回其结果。 | 已注释 | — |
| [0x8a9d4](0x8a9d4.c) | `FUN_0008a9d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002dd30、FUN\_0002e2f2、FUN\_0002e7f2、FUN\_0002e584、FUN\_0002da22，使用字符串 "bn\_rand.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8ab52](0x8ab52.c) | `FUN_0008ab52` | 调用 FUN\_0008a9d4 并返回其结果。 | 已注释 | — |
| [0x8ab70](0x8ab70.c) | `FUN_0008ab70` | 调用 FUN\_0008a9d4 并返回其结果。 | 已注释 | — |
| [0x8ab8e](0x8ab8e.c) | `FUN_0008ab8e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005f7c8、FUN\_0005f884、FUN\_0002e05a、FUN\_0003bbc4、FUN\_00038406，操作全局量 LAB\_0008adec，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8adfe](0x8adfe.c) | `FUN_0008adfe` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00030134、FUN\_0002fc3c、FUN\_00030922、FUN\_00030576，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8aee0](0x8aee0.c) | `FUN_0008aee0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0003bbc4、FUN\_00038406、FUN\_0008adfe、FUN\_0002e960、FUN\_00030af2，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8b08c](0x8b08c.c) | `FUN_0008b08c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002de30，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8b0ba](0x8b0ba.c) | `FUN_0008b0ba` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029df8、FUN\_0008b08c，使用字符串 "bn\_recp.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8b0f2](0x8b0f2.c) | `FUN_0008b0f2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002ddd4、FUN\_0002a054，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8b12e](0x8b12e.c) | `FUN_0008b12e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e0ee、FUN\_0002e2f2、FUN\_0002dd30，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8b176](0x8b176.c) | `FUN_0008b176` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005f7c8、FUN\_0005f884、FUN\_0008ab8e、FUN\_000612c0、FUN\_0008b202，操作全局量 LAB\_0008b1f2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8b202](0x8b202.c) | `FUN_0008b202` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005f7c8、FUN\_0005f884、FUN\_0002e502、FUN\_0002e2f2、FUN\_0002e0ee，使用字符串 "bn\_recp.c"，并访问全局量 LAB\_0008b3fe，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8b40e](0x8b40e.c) | `FUN_0008b40e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005f7c8、FUN\_0005f884、FUN\_0002e668、FUN\_0008815e、FUN\_0005f82e，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8b47a](0x8b47a.c) | `FUN_0008b47a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005f7c8、FUN\_0005f884、FUN\_0008ab8e、FUN\_000612c0、FUN\_0008b4fc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8b4fc](0x8b4fc.c) | `FUN_0008b4fc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e05a、FUN\_0002fc3c、FUN\_00030af2，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8b914](0x8b914.c) | `FUN_0008b914` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005f7c8、FUN\_0005f884、FUN\_0002e0ee、FUN\_0008b4fc、FUN\_0005f82e，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8b964](0x8b964.c) | `FUN_0008b964` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029df8、FUN\_0008b99e，使用字符串 "bn\_mont.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8b99e](0x8b99e.c) | `FUN_0008b99e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002de30，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8b9e6](0x8b9e6.c) | `FUN_0008b9e6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002ddd4、FUN\_0002a054，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8ba2e](0x8ba2e.c) | `FUN_0008ba2e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005f7c8、FUN\_0005f884、FUN\_0002e0ee、FUN\_0002de30、FUN\_0002dd30，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8bbd8](0x8bbd8.c) | `FUN_0008bbd8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e0ee，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8bc62](0x8bc62.c) | `FUN_0008bc62` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000295ac、FUN\_0008b964、FUN\_0008ba2e、FUN\_0008b9e6，使用字符串 "bn\_mont.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8bd2e](0x8bd2e.c) | `FUN_0008bd2e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_0002dd30、FUN\_0002e2f2、FUN\_0005f7c8、FUN\_0005f884，使用字符串 "bn\_exp2.c"，并访问全局量 LAB\_0008c456，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8c484](0x8c484.c) | `FUN_0008c484` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x3fffffff。 | 已确认（静态）、重点复核 | — |
| [0x8c62a](0x8c62a.c) | `FUN_0008c62a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008c484，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8c6c2](0x8c6c2.c) | `FUN_0008c6c2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e05a，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8c7e0](0x8c7e0.c) | `FUN_0008c7e0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e2f2、FUN\_0002e05a，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8cb74](0x8cb74.c) | `FUN_0008cb74` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002dd30、FUN\_00029df8、FUN\_0008da0e、FUN\_00020326、FUN\_0008c7e0，使用字符串 "bn\_gf2m.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8cc0c](0x8cc0c.c) | `FUN_0008cc0c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008ceaa、FUN\_0005f7c8、FUN\_0005f884、FUN\_0002e05a、FUN\_0008c62a，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8ce0a](0x8ce0a.c) | `FUN_0008ce0a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002dd30、FUN\_00029df8、FUN\_0008da0e、FUN\_00020326、FUN\_0008cc0c，使用字符串 "bn\_gf2m.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8ceaa](0x8ceaa.c) | `FUN_0008ceaa` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005f7c8、FUN\_0005f884、FUN\_0002e05a、FUN\_0008c7e0、FUN\_0005f82e，操作全局量 DAT\_000c78c8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8d15c](0x8d15c.c) | `FUN_0008d15c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005f7c8、FUN\_0005f884、FUN\_0002e2f2、FUN\_0008cb74、FUN\_0002e0ee，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8d342](0x8d342.c) | `FUN_0008d342` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005f7c8、FUN\_0005f884、FUN\_0008d15c、FUN\_0008ce0a、FUN\_0005f82e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8d412](0x8d412.c) | `FUN_0008d412` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e2f2、FUN\_0002e0ee、FUN\_0005f7c8、FUN\_0005f884、FUN\_0008c7e0，操作全局量 LAB\_0008d500，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8d5b0](0x8d5b0.c) | `FUN_0008d5b0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e2f2、FUN\_0005f7c8、FUN\_0005f884、FUN\_0002e668、FUN\_0008d412，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8d6c4](0x8d6c4.c) | `FUN_0008d6c4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e2f2、FUN\_0005f7c8、FUN\_0005f884、FUN\_0008c7e0、FUN\_0008a95c，使用字符串 "bn\_gf2m.c"，并访问全局量 LAB\_0008d962，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8da0e](0x8da0e.c) | `FUN_0008da0e` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x80000000、0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0x8dad0](0x8dad0.c) | `FUN_0008dad0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e2f2、FUN\_0002e668，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8db24](0x8db24.c) | `FUN_0008db24` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_00029df8、FUN\_0002de30、FUN\_0002a054，使用字符串 "ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8dc06](0x8dc06.c) | `FUN_0008dc06` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008e830、FUN\_0008e972、FUN\_0002ddd4、FUN\_0002a054，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8dc7a](0x8dc7a.c) | `FUN_0008dc7a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008e878、FUN\_0008e9a4、FUN\_0002dd6e、FUN\_0002b000、FUN\_0002a054，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8dd1c](0x8dd1c.c) | `FUN_0008dd1c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020326、FUN\_0008e830、FUN\_0008e620、FUN\_0008e9a4、FUN\_0008e8c0，使用字符串 "ec\_lib.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8df1c](0x8df1c.c) | `FUN_0008df1c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008db24、FUN\_0008dd1c、FUN\_0008dc06，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8df82](0x8df82.c) | `FUN_0008df82` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x8df9a](0x8df9a.c) | `FUN_0008df9a` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x8dfb2](0x8dfb2.c) | `FUN_0008dfb2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_0008e8c0、FUN\_0008e9f4、FUN\_0002e2f2、FUN\_0002e0ee，使用字符串 "ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8e072](0x8e072.c) | `FUN_0008e072` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x8e08a](0x8e08a.c) | `FUN_0008e08a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e0ee，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8e0c2](0x8e0c2.c) | `FUN_0008e0c2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e0ee，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8e0fa](0x8e0fa.c) | `FUN_0008e0fa` | 将 param\_2 写入 param\_1 偏移 0x30 处的字段。 | 已注释 | — |
| [0x8e116](0x8e116.c) | `FUN_0008e116` | 读取并返回 param\_1 偏移 0x30 处的字段。 | 已注释 | — |
| [0x8e12e](0x8e12e.c) | `FUN_0008e12e` | 将 param\_2 写入 param\_1 偏移 0x34 处的字段。 | 已注释 | — |
| [0x8e14a](0x8e14a.c) | `FUN_0008e14a` | 读取并返回 param\_1 偏移 0x34 处的字段。 | 已注释 | — |
| [0x8e162](0x8e162.c) | `FUN_0008e162` | 将 param\_2 写入 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x8e17e](0x8e17e.c) | `FUN_0008e17e` | 读取并返回 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x8e196](0x8e196.c) | `FUN_0008e196` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002a054、FUN\_00029df8、memcpy，使用字符串 "ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8e214](0x8e214.c) | `FUN_0008e214` | 读取并返回 param\_1 偏移 0x3c 处的字段。 | 已注释 | — |
| [0x8e22c](0x8e22c.c) | `FUN_0008e22c` | 读取并返回 param\_1 偏移 0x40 处的字段。 | 已注释 | — |
| [0x8e244](0x8e244.c) | `FUN_0008e244` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326，使用字符串 "ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8e296](0x8e296.c) | `FUN_0008e296` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326，使用字符串 "ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8e2e8](0x8e2e8.c) | `FUN_0008e2e8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326，使用字符串 "ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8e33a](0x8e33a.c) | `FUN_0008e33a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326，使用字符串 "ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8e38c](0x8e38c.c) | `FUN_0008e38c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326，使用字符串 "ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8e3ce](0x8e3ce.c) | `FUN_0008e3ce` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326，使用字符串 "ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8e414](0x8e414.c) | `FUN_0008e414` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008df82、FUN\_0008df9a、FUN\_0008e116、FUN\_0005f732、FUN\_0005f7c8，操作全局量 LAB\_0008e586，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8e620](0x8e620.c) | `FUN_0008e620` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_00029df8，使用字符串 "ec\_lib.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8e6de](0x8e6de.c) | `FUN_0008e6de` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8e730](0x8e730.c) | `FUN_0008e730` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a054，根据条件分支处理，包含循环遍历，反编译提示：通过 \*local\_c + 0xc 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x8e7b0](0x8e7b0.c) | `FUN_0008e7b0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a054，根据条件分支处理，包含循环遍历，反编译提示：通过 \*local\_c + 0x10 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x8e830](0x8e830.c) | `FUN_0008e830` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a054，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8e878](0x8e878.c) | `FUN_0008e878` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a054，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8e8c0](0x8e8c0.c) | `FUN_0008e8c0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_00029df8、FUN\_0002a054，使用字符串 "ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8e972](0x8e972.c) | `FUN_0008e972` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a054，根据条件分支处理，读写参数对象字段，反编译提示：通过 \*param\_1 + 0x28 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x8e9a4](0x8e9a4.c) | `FUN_0008e9a4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002b000、FUN\_0002a054，根据条件分支处理，读写参数对象字段，反编译提示：通过 \*param\_1 + 0x28 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x8e9f4](0x8e9f4.c) | `FUN_0008e9f4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326，使用字符串 "ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8ea6e](0x8ea6e.c) | `FUN_0008ea6e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008e8c0、FUN\_0008e9f4、FUN\_0008e972，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8ead0](0x8ead0.c) | `FUN_0008ead0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326，使用字符串 "ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8eb3e](0x8eb3e.c) | `FUN_0008eb3e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326，使用字符串 "ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8ec3a](0x8ec3a.c) | `FUN_0008ec3a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326，使用字符串 "ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8ecb4](0x8ecb4.c) | `FUN_0008ecb4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326，使用字符串 "ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8ed2e](0x8ed2e.c) | `FUN_0008ed2e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326，使用字符串 "ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8eda8](0x8eda8.c) | `FUN_0008eda8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326，使用字符串 "ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8ee22](0x8ee22.c) | `FUN_0008ee22` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326，使用字符串 "ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8ee9c](0x8ee9c.c) | `FUN_0008ee9c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326，使用字符串 "ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8ef16](0x8ef16.c) | `FUN_0008ef16` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326，使用字符串 "ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8ef94](0x8ef94.c) | `FUN_0008ef94` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326，使用字符串 "ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8f00e](0x8f00e.c) | `FUN_0008f00e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326，使用字符串 "ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8f0a0](0x8f0a0.c) | `FUN_0008f0a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326，使用字符串 "ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8f122](0x8f122.c) | `FUN_0008f122` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326，使用字符串 "ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8f194](0x8f194.c) | `FUN_0008f194` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326，使用字符串 "ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8f202](0x8f202.c) | `FUN_0008f202` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326，使用字符串 "ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8f274](0x8f274.c) | `FUN_0008f274` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326，使用字符串 "ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8f2f6](0x8f2f6.c) | `FUN_0008f2f6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326，使用字符串 "ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8f368](0x8f368.c) | `FUN_0008f368` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326，使用字符串 "ec\_lib.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8f3fa](0x8f3fa.c) | `FUN_0008f3fa` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008fa78，根据条件分支处理，读写参数对象字段，反编译提示：通过 \*param\_1 + 0x74 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x8f454](0x8f454.c) | `FUN_0008f454` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008f3fa，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8f4a4](0x8f4a4.c) | `FUN_0008f4a4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000904d8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8f4e8](0x8f4e8.c) | `FUN_0008f4e8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00090928，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8f526](0x8f526.c) | `FUN_0008f526` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009f252、FUN\_0008db24、FUN\_0008e244、FUN\_000205de、FUN\_0008dc7a，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8f5da](0x8f5da.c) | `FUN_0008f5da` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00064f10、FUN\_0008db24、FUN\_0008e2e8、FUN\_0008dc7a，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8f62a](0x8f62a.c) | `FUN_0008f62a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029df8、FUN\_00020326，使用字符串 "ec\_mult.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8f6a6](0x8f6a6.c) | `FUN_0008f6a6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002963a，使用字符串 "ec\_mult.c"，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8f6d6](0x8f6d6.c) | `FUN_0008f6d6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002963a、FUN\_0008e972、FUN\_0002a054，使用字符串 "ec\_mult.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8f752](0x8f752.c) | `FUN_0008f752` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002963a、FUN\_0008e9a4、FUN\_0002b000、FUN\_0002a054，使用字符串 "ec\_mult.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8f7de](0x8f7de.c) | `FUN_0008f7de` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029df8、FUN\_00020326、FUN\_0002dd30、FUN\_0002e7f2、FUN\_0002a054，使用字符串 "ec\_mult.c"，并访问全局量 LAB\_0008fa52，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8fa78](0x8fa78.c) | `FUN_0008fa78` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020326、FUN\_0008ead0、FUN\_0005f732、FUN\_0008e072、FUN\_0008e6de，使用字符串 "ec\_mult.c"，并访问全局量 LAB\_00090436，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x904d8](0x904d8.c) | `FUN_000904d8` | 内部函数：作为内部辅助例程执行数据处理；调用 block、FUN\_0008e730、FUN\_0008f62a、FUN\_0008e072、FUN\_00020326，使用字符串 "ec\_mult.c"，并访问全局量 LAB\_00090920，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x90928](0x90928.c) | `FUN_00090928` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008e6de，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x90964](0x90964.c) | `FUN_00090964` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005f732、FUN\_00020326、FUN\_0002e358、FUN\_0008f526、FUN\_0008f5da，使用字符串 "ec\_curve.c"，并访问全局量 LAB\_00090bfc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x90c76](0x90c76.c) | `FUN_00090c76` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00090964、FUN\_00020326、FUN\_0008e0fa，使用字符串 "ec\_curve.c"，并访问全局量 DAT\_000cb0b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x90d90](0x90d90.c) | `FUN_00090d90` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00064cb0、FUN\_00020326、FUN\_0008e14a、FUN\_0008e116、FUN\_000279a6，使用字符串 "ec\_ameth.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x90e5c](0x90e5c.c) | `FUN_00090e5c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00090d90、FUN\_00020326、FUN\_000644d6、FUN\_00029df8、FUN\_0002bf8a，使用字符串 "ec\_ameth.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x90f48](0x90f48.c) | `FUN_00090f48` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00064338、FUN\_00020326、FUN\_000645ec、FUN\_0002c2a0、FUN\_00090c76，使用字符串 "ec\_ameth.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x91038](0x91038.c) | `FUN_00091038` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00075ea6、FUN\_00043736、FUN\_00090f48、FUN\_00020326、FUN\_000643f2，使用字符串 "ec\_ameth.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x91106](0x91106.c) | `FUN_00091106` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00064cb0、FUN\_00064d5c、FUN\_0008f274，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x91162](0x91162.c) | `FUN_00091162` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007b970、FUN\_00043736、FUN\_00090f48、FUN\_00063dc0、FUN\_00020326，使用字符串 "ec\_ameth.c"，并访问全局量 LAB\_0009130a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x91322](0x91322.c) | `FUN_00091322` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00090d90、FUN\_00020326、FUN\_00064db8、FUN\_00064dd0、FUN\_0006400a，使用字符串 "ec\_ameth.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x91468](0x91468.c) | `FUN_00091468` | 调用 FUN\_0006bd90 并返回其结果。 | 已注释 | — |
| [0x91484](0x91484.c) | `FUN_00091484` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002de4a、FUN\_0002043e、FUN\_00064cb0、FUN\_0008e08a、FUN\_0002dd30，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x914dc](0x914dc.c) | `FUN_000914dc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00064cb0，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x91502](0x91502.c) | `FUN_00091502` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00064cb0、FUN\_0008df1c、FUN\_00064cc8、FUN\_0008dc06，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x91550](0x91550.c) | `FUN_00091550` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00064cb0、FUN\_0008e414，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x91590](0x91590.c) | `FUN_00091590` | 将调用转交给 FUN\_0006469e。 | 已注释 | — |
| [0x915aa](0x915aa.c) | `FUN_000915aa` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00064cb0、FUN\_0005f732、FUN\_00064d5c、FUN\_00064dec、FUN\_0009f526，使用字符串 "ec\_ameth.c"，并访问全局量 LAB\_000917a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x91800](0x91800.c) | `FUN_00091800` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00064338、FUN\_0007155c、FUN\_00020326，使用字符串 "ec\_ameth.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x91850](0x91850.c) | `FUN_00091850` | 调用 FUN\_000642f6 并返回其结果。 | 已注释 | — |
| [0x91870](0x91870.c) | `FUN_00091870` | 调用 FUN\_000915aa 并返回其结果。 | 已注释 | — |
| [0x91896](0x91896.c) | `FUN_00091896` | 调用 FUN\_000915aa 并返回其结果。 | 已注释 | — |
| [0x918bc](0x918bc.c) | `FUN_000918bc` | 调用 FUN\_000915aa 并返回其结果。 | 已注释 | — |
| [0x918e2](0x918e2.c) | `FUN_000918e2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00063dc0、FUN\_0007155c、FUN\_00020326，使用字符串 "ec\_ameth.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x91932](0x91932.c) | `FUN_00091932` | 调用 FUN\_0006400a 并返回其结果。 | 已注释 | — |
| [0x91952](0x91952.c) | `FUN_00091952` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004f73a、FUN\_0002c2a0、FUN\_000717a8、FUN\_0002cf98、FUN\_0002bf8a，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x91c46](0x91c46.c) | `FUN_00091c46` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005f732、FUN\_0008e14a、FUN\_0008df82、FUN\_0008df9a、FUN\_0002de4a，使用字符串 "eck\_prn.c"，并访问全局量 LAB\_00092142，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x921ca](0x921ca.c) | `FUN_000921ca` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_0003dbde、FUN\_0003fa24，使用字符串 "%02x%s"，并访问全局量 DAT\_000cb538，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x92e8c](0x92e8c.c) | `FUN_00092e8c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00069b40、FUN\_0002bf8a、FUN\_00075e2a、FUN\_0002a054，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x92eec](0x92eec.c) | `FUN_00092eec` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00075ea6、FUN\_00069b18、FUN\_00020326、FUN\_0007155c，使用字符串 "rsa\_ameth.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x92f5c](0x92f5c.c) | `FUN_00092f5c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e584，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x92fa8](0x92fa8.c) | `FUN_00092fa8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00069acc、FUN\_0007155c、FUN\_00020326，使用字符串 "rsa\_ameth.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x92ff4](0x92ff4.c) | `FUN_00092ff4` | 调用 FUN\_00069af4 并返回其结果。 | 已注释 | — |
| [0x9309c](0x9309c.c) | `FUN_0009309c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007b970、FUN\_00092fa8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x930dc](0x930dc.c) | `FUN_000930dc` | 调用 FUN\_0003cb42 并返回其结果。 | 已注释 | — |
| [0x930f8](0x930f8.c) | `FUN_000930f8` | 调用 FUN\_0002dd30 并返回其结果。 | 已注释 | — |
| [0x93116](0x93116.c) | `FUN_00093116` | 将调用转交给 FUN\_0003c956。 | 已注释 | — |
| [0x93130](0x93130.c) | `FUN_00093130` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002dd30，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x93172](0x93172.c) | `FUN_00093172` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00093130、FUN\_00029df8、FUN\_00020326、FUN\_0002dd30、FUN\_0003de5c，使用字符串 "rsa\_ameth.c"，并访问全局量 LAB\_000933f2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x93408](0x93408.c) | `FUN_00093408` | 调用 FUN\_00093172 并返回其结果。 | 已注释 | — |
| [0x9342e](0x9342e.c) | `FUN_0009342e` | 调用 FUN\_00093172 并返回其结果。 | 已注释 | — |
| [0x94010](0x94010.c) | `FUN_00094010` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x94038](0x94038.c) | `FUN_00094038` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00075ea6、FUN\_00043736、FUN\_0006ad6c、FUN\_00020326、FUN\_0006a71c，使用字符串 "dsa\_ameth.c"，并访问全局量 LAB\_0009417a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9419c](0x9419c.c) | `FUN_0009419c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000279a6、FUN\_0006ad94、FUN\_00020326、FUN\_0006ade0、FUN\_0002bf8a，使用字符串 "dsa\_ameth.c"，并访问全局量 LAB\_00094274，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x94298](0x94298.c) | `FUN_00094298` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007b970、FUN\_00043736、FUN\_00027130、FUN\_00040112、FUN\_00040136，使用字符串 "dsa\_ameth.c"，并访问全局量 LAB\_000944e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x94528](0x94528.c) | `FUN_00094528` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000279a6、FUN\_00020326、FUN\_0006ad94、FUN\_000232da、FUN\_000267d8，使用字符串 "dsa\_ameth.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x94640](0x94640.c) | `FUN_00094640` | 调用 FUN\_0006aa34 并返回其结果。 | 已注释 | — |
| [0x9465c](0x9465c.c) | `FUN_0009465c` | 调用 FUN\_0002dd30 并返回其结果。 | 已注释 | — |
| [0x946b2](0x946b2.c) | `FUN_000946b2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e0aa、FUN\_0002ddd4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x94768](0x94768.c) | `FUN_00094768` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e584，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x947ce](0x947ce.c) | `FUN_000947ce` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e584，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x94800](0x94800.c) | `FUN_00094800` | 将调用转交给 FUN\_0006a904。 | 已注释 | — |
| [0x9481a](0x9481a.c) | `FUN_0009481a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002dd30，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9485c](0x9485c.c) | `FUN_0009485c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009481a、FUN\_00029df8、FUN\_00020326、FUN\_0003de5c、FUN\_0002dd30，使用字符串 "Private-Key"，并访问全局量 LAB\_00094a36，根据条件分支处理。 | 已确认（静态）、重点复核 | — |

<a id="range-2000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x94a4c](0x94a4c.c) | `FUN_00094a4c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006ad6c、FUN\_0007155c、FUN\_00020326，使用字符串 "dsa\_ameth.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x94a9a](0x94a9a.c) | `FUN_00094a9a` | 调用 FUN\_0006ad94 并返回其结果。 | 已注释 | — |
| [0x94aba](0x94aba.c) | `FUN_00094aba` | 调用 FUN\_0009485c 并返回其结果。 | 已注释 | — |
| [0x94ae0](0x94ae0.c) | `FUN_00094ae0` | 调用 FUN\_0009485c 并返回其结果。 | 已注释 | — |
| [0x94b06](0x94b06.c) | `FUN_00094b06` | 调用 FUN\_0009485c 并返回其结果。 | 已注释 | — |
| [0x94b2c](0x94b2c.c) | `FUN_00094b2c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006ad20、FUN\_0007155c、FUN\_00020326，使用字符串 "dsa\_ameth.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x94b7a](0x94b7a.c) | `FUN_00094b7a` | 调用 FUN\_0006ad48 并返回其结果。 | 已注释 | — |
| [0x94b9a](0x94b9a.c) | `FUN_00094b9a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004f73a、FUN\_0002c2a0、FUN\_000717a8、FUN\_0002cf98、FUN\_0002bf8a，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x94d2a](0x94d2a.c) | `FUN_00094d2a` | 调用 FUN\_0002361c 并返回其结果。 | 已注释 | — |
| [0x94d40](0x94d40.c) | `FUN_00094d40` | 将调用转交给 FUN\_00023c28。 | 已注释 | — |
| [0x94d5e](0x94d5e.c) | `FUN_00094d5e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00094da0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x94da0](0x94da0.c) | `FUN_00094da0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005f732、FUN\_0005f7c8、FUN\_0005f884、FUN\_0002de4a、FUN\_00020326，使用字符串 "dh\_gen.c"，并访问全局量 LAB\_00094f26，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x94f64](0x94f64.c) | `FUN_00094f64` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x94f80](0x94f80.c) | `FUN_00094f80` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x94fa4](0x94fa4.c) | `FUN_00094fa4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；操作全局量 PTR\_s\_OpenSSL\_DH\_Method\_000e31a4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x94fba](0x94fba.c) | `FUN_00094fba` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005f732、FUN\_0002de4a、FUN\_0008bc62、FUN\_0002dd30、FUN\_0008a95c，使用字符串 "dh\_key.c"，并访问全局量 LAB\_00095126，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9517a](0x9517a.c) | `FUN_0009517a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002dd30、FUN\_0005f732、FUN\_0005f7c8、FUN\_0005f884、FUN\_00020326，使用字符串 "dh\_key.c"，并访问全局量 LAB\_000952c0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x952dc](0x952dc.c) | `FUN_000952dc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00089c7c、FUN\_0008926e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9535e](0x9535e.c) | `FUN_0009535e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008b9e6，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x95382](0x95382.c) | `FUN_00095382` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005f732、FUN\_0002de4a、FUN\_0002f818、FUN\_0009e53c、FUN\_0002f3d0，操作全局量 LAB\_000954b2，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x954d4](0x954d4.c) | `FUN_000954d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002de4a、FUN\_0002e2f2、FUN\_0002e584、FUN\_0002e0ee、FUN\_0002fa8e，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x95568](0x95568.c) | `FUN_00095568` | 将调用转交给 FUN\_0006cce8。 | 已注释 | — |
| [0x95582](0x95582.c) | `FUN_00095582` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00075ea6、FUN\_00043736、FUN\_0009f82a、FUN\_00020326、FUN\_000267b0，使用字符串 "dh\_ameth.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x956b4](0x956b4.c) | `FUN_000956b4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000279a6、FUN\_0009f852、FUN\_00020326、FUN\_000232da、FUN\_000267d8，使用字符串 "dh\_ameth.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x957a4](0x957a4.c) | `FUN_000957a4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007b970、FUN\_00043736、FUN\_000267b0、FUN\_0009f82a、FUN\_000233e4，使用字符串 "dh\_ameth.c"，并访问全局量 LAB\_0009589c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x958ac](0x958ac.c) | `FUN_000958ac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000279a6、FUN\_00020326、FUN\_0009f852、FUN\_000232da、FUN\_000267d8，使用字符串 "dh\_ameth.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x959c0](0x959c0.c) | `FUN_000959c0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002dd30，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x95a02](0x95a02.c) | `FUN_00095a02` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009f82a、FUN\_0007155c、FUN\_00020326，使用字符串 "dh\_ameth.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x95a50](0x95a50.c) | `FUN_00095a50` | 调用 FUN\_0009f852 并返回其结果。 | 已注释 | — |
| [0x95a70](0x95a70.c) | `FUN_00095a70` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000959c0、FUN\_00029df8、FUN\_0003de5c、FUN\_0002dd30、FUN\_0003fa24，使用字符串 "PKCS#3 DH Private-Key"，并访问全局量 LAB\_00095c3a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x95c68](0x95c68.c) | `FUN_00095c68` | 调用 FUN\_0006ce9a 并返回其结果。 | 已注释 | — |
| [0x95c84](0x95c84.c) | `FUN_00095c84` | 调用 FUN\_0002dd30 并返回其结果。 | 已注释 | — |
| [0x95ca2](0x95ca2.c) | `FUN_00095ca2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e584，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x95cee](0x95cee.c) | `FUN_00095cee` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e0aa、FUN\_0002ddd4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x95d9c](0x95d9c.c) | `FUN_00095d9c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00095ca2、FUN\_0002e584，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x95de0](0x95de0.c) | `FUN_00095de0` | 调用 FUN\_00095a70 并返回其结果。 | 已注释 | — |
| [0x95e0a](0x95e0a.c) | `FUN_00095e0a` | 调用 FUN\_00095a70 并返回其结果。 | 已注释 | — |
| [0x95e34](0x95e34.c) | `FUN_00095e34` | 调用 FUN\_00095a70 并返回其结果。 | 已注释 | — |
| [0x95ea2](0x95ea2.c) | `FUN_00095ea2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009615e，操作全局量 DAT\_000e5268，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x95ed2](0x95ed2.c) | `FUN_00095ed2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009605a、FUN\_0003d1ec，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x95f16](0x95f16.c) | `FUN_00095f16` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029df8、FUN\_00020326、FUN\_00095ea2、FUN\_00096ecc、FUN\_00096ee6，使用字符串 "ech\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x95fe4](0x95fe4.c) | `FUN_00095fe4` | 调用 FUN\_00095f16 并返回其结果。 | 已注释 | — |
| [0x95ff4](0x95ff4.c) | `FUN_00095ff4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00095fe4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x96018](0x96018.c) | `FUN_00096018` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003d1ec、FUN\_00053548、FUN\_0002b000、FUN\_0002a054，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9605a](0x9605a.c) | `FUN_0009605a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00064e30、FUN\_00095fe4、FUN\_00064e56，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9615e](0x9615e.c) | `FUN_0009615e` | 返回表达式 &amp;DAT\_000e31c8 的值。 | 已注释 | — |
| [0x96174](0x96174.c) | `FUN_00096174` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00020326、FUN\_0005f732、FUN\_0005f7c8、FUN\_0005f884、FUN\_00064d06，使用字符串 "ech\_ossl.c"，并访问全局量 LAB\_000963f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9642e](0x9642e.c) | `FUN_0009642e` | 调用 FUN\_000964b2 并返回其结果。 | 已注释 | — |
| [0x964b2](0x964b2.c) | `FUN_000964b2` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00096dd8、FUN\_00029df8、FUN\_00020326、memset、FUN\_0003fc74，使用字符串 "dso\_lib.c"，并访问全局量 DAT\_000e526c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x96596](0x96596.c) | `FUN_00096596` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_0002963a、FUN\_000400e2、FUN\_0002a054，使用字符串 "dso\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x966ae](0x966ae.c) | `FUN_000966ae` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002963a、FUN\_00020326，使用字符串 "dso\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x966fa](0x966fa.c) | `FUN_000966fa` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000964b2、FUN\_00020326、FUN\_0009696a、FUN\_00096aa4、FUN\_00096596，使用字符串 "dso\_lib.c"，并访问全局量 LAB\_00096828，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9683e](0x9683e.c) | `FUN_0009683e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326，使用字符串 "dso\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x968d4](0x968d4.c) | `FUN_000968d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326，使用字符串 "dso\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9696a](0x9696a.c) | `FUN_0009696a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326，使用字符串 "dso\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x96a22](0x96a22.c) | `FUN_00096a22` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326，使用字符串 "dso\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x96aa4](0x96aa4.c) | `FUN_00096aa4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、strlen、FUN\_00029df8、FUN\_0003d720、FUN\_0002a054，使用字符串 "dso\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x96b70](0x96b70.c) | `FUN_00096b70` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326，使用字符串 "dso\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x96dd8](0x96dd8.c) | `FUN_00096dd8` | 调用 FUN\_0009f896 并返回其结果。 | 已注释 | — |
| [0x96de6](0x96de6.c) | `FUN_00096de6` | 将调用转交给 FUN\_0006e9b6。 | 已注释 | — |
| [0x96ecc](0x96ecc.c) | `FUN_00096ecc` | 调用 FUN\_0006eaba 并返回其结果。 | 已注释 | — |
| [0x96ee6](0x96ee6.c) | `FUN_00096ee6` | 读取并返回 param\_1 偏移 0x14 处的字段。 | 已注释 | — |
| [0x96f1c](0x96f1c.c) | `FUN_00096f1c` | 调用 FUN\_00096f44 并返回其结果。 | 已注释 | — |
| [0x96f44](0x96f44.c) | `FUN_00096f44` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_000ace00、FUN\_0003d720、FUN\_0003fb2a、FUN\_0003d77c，使用字符串 "%04x -"，并访问全局量 DAT\_000cbbd8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x972ac](0x972ac.c) | `FUN_000972ac` | 向文件流写入数据 并返回调用结果。 | 已注释 | — |
| [0x97346](0x97346.c) | `FUN_00097346` | 调用 FUN\_00096f1c 并返回其结果。 | 已注释 | — |
| [0x9736e](0x9736e.c) | `FUN_0009736e` | 调用 FUN\_00096f44 并返回其结果。 | 已注释 | — |
| [0x9739c](0x9739c.c) | `FUN_0009739c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、strlen、FUN\_0003d720、socket、connect，操作全局量 LAB\_00097648、LAB\_00097662，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x976dc](0x976dc.c) | `FUN_000976dc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029488、FUN\_00029522、FUN\_0002053c、FUN\_0002081a、FUN\_0003fb2a，使用字符串 "%lu:%s:%s:%d:%s "，并访问全局量 DAT\_000cbc08，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x977f0](0x977f0.c) | `FUN_000977f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003e53e、FUN\_0003d8b0、FUN\_0003df08、FUN\_0003fa24，操作全局量 DAT\_000cbc20，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x97898](0x97898.c) | `FUN_00097898` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00097ab8、DAT\_000cbc4c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x97ac6](0x97ac6.c) | `FUN_00097ac6` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_00097898、FUN\_00027898，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x97b22](0x97b22.c) | `FUN_00097b22` | 调用 FUN\_00097b42 并返回其结果。 | 已注释 | — |
| [0x97b42](0x97b42.c) | `FUN_00097b42` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000279b6、FUN\_00086d6c、FUN\_00086d90、FUN\_00029df8、FUN\_00020326，使用字符串 "a\_utctm.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x97c8e](0x97c8e.c) | `FUN_00097c8e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00086d6c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x97f1c](0x97f1c.c) | `FUN_00097f1c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000cbcb4、DAT\_000cbcd8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x981aa](0x981aa.c) | `FUN_000981aa` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_00097f1c、FUN\_00027898，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x98206](0x98206.c) | `FUN_00098206` | 调用 FUN\_00098226 并返回其结果。 | 已注释 | — |
| [0x98226](0x98226.c) | `FUN_00098226` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000279b6、FUN\_00086d6c、FUN\_00086d90、FUN\_00029df8、FUN\_00020326，使用字符串 "a\_gentm.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x98348](0x98348.c) | `FUN_00098348` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x98432](0x98432.c) | `FUN_00098432` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00098348，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9850c](0x9850c.c) | `FUN_0009850c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0xfffffffd、0xfffffffc，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x988ae](0x988ae.c) | `FUN_000988ae` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x800、0x10000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x98b6c](0x98b6c.c) | `FUN_00098b6c` | 调用 FUN\_00098b9c 并返回其结果。 | 已注释 | — |
| [0x98b9c](0x98b9c.c) | `FUN_00098b9c` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_00098fae、FUN\_00020326、FUN\_000279b6、FUN\_0002a054，使用字符串 "a\_mbstr.c"，并访问全局量 LAB\_000990b0\_1，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x98fae](0x98fae.c) | `FUN_00098fae` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009850c，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x990d6](0x990d6.c) | `FUN_000990d6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000988ae，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x99106](0x99106.c) | `FUN_00099106` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000992a2，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9926e](0x9926e.c) | `FUN_0009926e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000988ae，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x992a2](0x992a2.c) | `FUN_000992a2` | 内部函数：作为内部辅助例程执行数据处理；调用 strchr，使用字符串 "\\'()+,-./:=?"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x99310](0x99310.c) | `FUN_00099310` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003de5c、FUN\_0003fa24、FUN\_0002dd30、lu、FUN\_0002e48a，使用字符串 "%s 0 "，并访问全局量 DAT\_000cbd60，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x99538](0x99538.c) | `FUN_00099538` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002724c、FUN\_00020326，使用字符串 "a\_bool.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x995d8](0x995d8.c) | `FUN_000995d8` | 将 param\_1 写入 DAT\_000e31d8。 | 已注释 | — |
| [0x99610](0x99610.c) | `FUN_00099610` | 内部函数：作为内部辅助例程执行数据处理；调用 strncmp、strtoul、strcmp、FUN\_000995d8，使用字符串 "MASK:"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x996de](0x996de.c) | `FUN_000996de` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00099816、FUN\_00098b6c、FUN\_00098b9c，操作全局量 DAT\_000e31d8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x997a6](0x997a6.c) | `FUN_000997a6` | 返回表达式 \*param\_1 - \*param\_2 的值。 | 已注释 | — |
| [0x997c6](0x997c6.c) | `FUN_000997c6` | 调用 FUN\_000997a6 并返回其结果。 | 已注释 | — |
| [0x997ea](0x997ea.c) | `FUN_000997ea` | 调用 FUN\_0002c844 并返回其结果。 | 已注释 | — |
| [0x99816](0x99816.c) | `FUN_00099816` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000997ea、FUN\_0003ff6c、FUN\_00040136，操作全局量 DAT\_000cbdb0、DAT\_000e5274，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x99894](0x99894.c) | `FUN_00099894` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003fc84、FUN\_00020326、FUN\_00099816、FUN\_00029df8、FUN\_0003ffa8，使用字符串 "a\_strnid.c"，并访问全局量 DAT\_000e5274，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x99a1a](0x99a1a.c) | `FUN_00099a1a` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "/home/chenjian/OpenSSL/ssl"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x99a88](0x99a88.c) | `FUN_00099a88` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00076000、FUN\_00020326、FUN\_00029df8、FUN\_00045482、FUN\_0009a098，使用字符串 "x509\_req.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x99b5e](0x99b5e.c) | `FUN_00099b5e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00075a06，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x99cf0](0x99cf0.c) | `FUN_00099cf0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00099f08、FUN\_00099f54、FUN\_00040112、FUN\_00040136、FUN\_00024c12，操作全局量 DAT\_000e31e8、DAT\_000c1054，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x99dd0](0x99dd0.c) | `FUN_00099dd0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00026f7c、FUN\_000279a6、FUN\_00024060、FUN\_000760a0、FUN\_0003fc74，操作全局量 DAT\_000c1054、LAB\_00099eb6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x99f08](0x99f08.c) | `FUN_00099f08` | 调用 FUN\_0007efca 并返回其结果。 | 已注释 | — |
| [0x99f2e](0x99f2e.c) | `FUN_00099f2e` | 调用 FUN\_0007effe 并返回其结果。 | 已注释 | — |
| [0x99f54](0x99f54.c) | `FUN_00099f54` | 调用 FUN\_0007f06a 并返回其结果。 | 已注释 | — |
| [0x99f76](0x99f76.c) | `FUN_00099f76` | 调用 FUN\_0007f0a6 并返回其结果。 | 已注释 | — |
| [0x9a098](0x9a098.c) | `FUN_0009a098` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00076e6a，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9a0cc](0x9a0cc.c) | `FUN_0009a0cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00075942，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9a100](0x9a100.c) | `FUN_0009a100` | 调用 FUN\_0002cda6 并返回其结果。 | 已注释 | — |
| [0x9a12c](0x9a12c.c) | `FUN_0009a12c` | 调用 FUN\_0003fc84 并返回其结果。 | 已注释 | — |
| [0x9a142](0x9a142.c) | `FUN_0009a142` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003ff6c、FUN\_00040136，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9a184](0x9a184.c) | `FUN_0009a184` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112、FUN\_00040136、FUN\_0002cda6，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9a1e8](0x9a1e8.c) | `FUN_0009a1e8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029df8、FUN\_0003fc74、FUN\_0003ffa8、FUN\_0002c2a0、FUN\_0009a12c，使用字符串 "pcy\_node.c"，并访问全局量 LAB\_0009a27a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9a2e2](0x9a2e2.c) | `FUN_0009a2e2` | 将调用转交给 FUN\_0002a054。 | 已注释 | — |
| [0x9a2f8](0x9a2f8.c) | `FUN_0009a2f8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112、FUN\_00040136、FUN\_0002cda6，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9a384](0x9a384.c) | `FUN_0009a384` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002c2a0、FUN\_00020326，使用字符串 "cms\_sd.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9a3c2](0x9a3c2.c) | `FUN_0009a3c2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002361c、FUN\_00020326、FUN\_0002bf8a、FUN\_00022b3a、FUN\_0009a384，使用字符串 "cms\_sd.c"，并访问全局量 DAT\_000cf930，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9a476](0x9a476.c) | `FUN_0009a476` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040112、FUN\_00040136、FUN\_0002c2a0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9a5c2](0x9a5c2.c) | `FUN_0009a5c2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009acc0、FUN\_00040112、FUN\_00020326、FUN\_00040136、FUN\_000a0638，使用字符串 "cms\_sd.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9a6a6](0x9a6a6.c) | `FUN_0009a6a6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002361c、FUN\_0004542c、FUN\_00076e6a、FUN\_0004549c、FUN\_0002780c，使用字符串 "cms\_sd.c"，并访问全局量 DAT\_000cf3bc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9a802](0x9a802.c) | `FUN_0009a802` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004542c、FUN\_00045530、FUN\_0004549c、FUN\_00022c1e、FUN\_0004ad28，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9a894](0x9a894.c) | `FUN_0009a894` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00045798、FUN\_00020326、FUN\_0009a3c2、FUN\_0002361c、FUN\_0004ad28，使用字符串 "cms\_sd.c"，并访问全局量 LAB\_0009ac1e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9ac3c](0x9ac3c.c) | `FUN_0009ac3c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007d96c、FUN\_000a073c、FUN\_0007389e、FUN\_00020326，使用字符串 "cms\_sd.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9acc0](0x9acc0.c) | `FUN_0009acc0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009a384，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9af28](0x9af28.c) | `FUN_0009af28` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9af7a](0x9af7a.c) | `FUN_0009af7a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040c02、FUN\_00020326、FUN\_0009ffae、FUN\_000a0638、FUN\_000711d6，使用字符串 "cms\_sd.c"，并访问全局量 LAB\_0009b0cc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9b0e0](0x9b0e0.c) | `FUN_0009b0e0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009acc0、FUN\_00040112、FUN\_00040136、FUN\_0009af7a，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9b13e](0x9b13e.c) | `FUN_0009b13e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002c2a0、FUN\_0002c056、FUN\_000210f2、FUN\_00040c02、FUN\_000a0654，使用字符串 "cms\_sd.c"，并访问全局量 DAT\_000d06e8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9b308](0x9b308.c) | `FUN_0009b308` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_0002c2a0、FUN\_0002c056、FUN\_000210f2、FUN\_00040c02，使用字符串 "cms\_sd.c"，并访问全局量 DAT\_000d0730，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9b430](0x9b430.c) | `FUN_0009b430` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009a384、FUN\_0009a476、FUN\_00040112、FUN\_00040136、FUN\_0009ff00，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9b632](0x9b632.c) | `FUN_0009b632` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00043652、FUN\_000a073c、FUN\_0002a054，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9b67e](0x9b67e.c) | `FUN_0009b67e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000267fc、FUN\_00023138、FUN\_000435f6、FUN\_00026812、FUN\_0002bf8a，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9b72c](0x9b72c.c) | `FUN_0009b72c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002c056、FUN\_000210d6、FUN\_0009b67e，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9b764](0x9b764.c) | `FUN_0009b764` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002c056、FUN\_000210f2、FUN\_0009b67e，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9b79c](0x9b79c.c) | `FUN_0009b79c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009b72c、FUN\_0009b764，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9b86a](0x9b86a.c) | `FUN_0009b86a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002c2a0、FUN\_00020326，使用字符串 "cms\_env.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9b8a8](0x9b8a8.c) | `FUN_0009b8a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002361c、FUN\_00020326、FUN\_0002bf8a、FUN\_00022b3a、FUN\_0009b86a，使用字符串 "cms\_env.c"，并访问全局量 DAT\_000d0254，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9b930](0x9b930.c) | `FUN_0009b930` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009b86a，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9b96e](0x9b96e.c) | `FUN_0009b96e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009f8f8、FUN\_0009b8a8、FUN\_0009cab8、FUN\_0009f90e、FUN\_00020326，使用字符串 "cms\_env.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9b9de](0x9b9de.c) | `FUN_0009b9de` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009b86a、FUN\_0002361c、FUN\_0004ad28、FUN\_00045742、FUN\_00020326，使用字符串 "cms\_env.c"，并访问全局量 LAB\_0009bb6e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9bb8c](0x9bb8c.c) | `FUN_0009bb8c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326，使用字符串 "cms\_env.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9bcce](0x9bcce.c) | `FUN_0009bcce` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004242c、FUN\_00072b92、FUN\_00042666、FUN\_00020326、FUN\_00072c06，使用字符串 "cms\_env.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9c004](0x9c004.c) | `FUN_0009c004` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x316、0x317、0x314，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9c04e](0x9c04e.c) | `FUN_0009c04e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009b86a、FUN\_00020326、FUN\_0009c004、FUN\_0002361c、FUN\_0003ffa8，使用字符串 "cms\_env.c"，并访问全局量 LAB\_0009c20a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9c228](0x9c228.c) | `FUN_0009c228` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326，使用字符串 "cms\_env.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9c324](0x9c324.c) | `FUN_0009c324` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_0009ceb4、FUN\_00029df8、FUN\_0009cc2c、FUN\_00027974，使用字符串 "cms\_env.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9c6a4](0x9c6a4.c) | `FUN_0009c6a4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009c7b0、FUN\_00040112、FUN\_00040136、FUN\_0009bcce、FUN\_00020326，使用字符串 "cms\_env.c"，并访问全局量 LAB\_0009c762，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9c7b0](0x9c7b0.c) | `FUN_0009c7b0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00071d90、FUN\_0003d850、FUN\_00020326、FUN\_0003df08、FUN\_0002c2a0，使用字符串 "cms\_enc.c"，并访问全局量 LAB\_0009ca70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9cab8](0x9cab8.c) | `FUN_0009cab8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00029df8、memcpy、FUN\_0002bf8a，使用字符串 "cms\_enc.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9cb26](0x9cb26.c) | `FUN_0009cb26` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_0002c2a0、FUN\_0002361c、FUN\_0002bf8a、FUN\_0009cab8，使用字符串 "cms\_enc.c"，并访问全局量 DAT\_000d0348，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9cbf2](0x9cbf2.c) | `FUN_0009cbf2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009c7b0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9cc2c](0x9cc2c.c) | `FUN_0009cc2c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN\_0009d774，操作全局量 DAT\_000cc01c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9ceb4](0x9ceb4.c) | `FUN_0009ceb4` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000ce124、DAT\_000cc824，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9d3dc](0x9d3dc.c) | `FUN_0009d3dc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009ceb4，操作全局量 DAT\_000cd024、DAT\_000cc424，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9d774](0x9d774.c) | `FUN_0009d774` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000cc024、DAT\_000cc424，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9e2d4](0x9e2d4.c) | `FUN_0009e2d4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9e330](0x9e330.c) | `FUN_0009e330` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005f732、FUN\_0005f7c8、FUN\_0005f884、FUN\_0009e966、FUN\_0009eb06，操作全局量 LAB\_0009e3f6、LAB\_0009e520，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9e53c](0x9e53c.c) | `FUN_0009e53c` | 调用 FUN\_0009e564 并返回其结果。 | 已注释 | — |
| [0x9e564](0x9e564.c) | `FUN_0009e564` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002dc4c、FUN\_0002e584、FUN\_0002dd30、FUN\_0002f818、FUN\_0009e2d4，操作全局量 UNK\_000ce14c、LAB\_0009e878，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9e8a6](0x9e8a6.c) | `FUN_0009e8a6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008926e、FUN\_0002e584、FUN\_0008a4c4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9e966](0x9e966.c) | `FUN_0009e966` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008a95c、FUN\_0002f818、FUN\_0002f970、FUN\_000acde4，操作全局量 UNK\_000ce14c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9eb06](0x9eb06.c) | `FUN_0009eb06` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005f7c8、FUN\_0005f884、FUN\_0008a95c、FUN\_0008815e、FUN\_0002da22，操作全局量 LAB\_0009ebea、UNK\_000ce14c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9ebfa](0x9ebfa.c) | `FUN_0009ebfa` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005f7c8、FUN\_0005f884、FUN\_0002f3d0、FUN\_0008a95c、FUN\_0008815e，操作全局量 LAB\_0009ed70、UNK\_000ce14c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9ed80](0x9ed80.c) | `FUN_0009ed80` | 返回表达式 &amp;DAT\_000cf158 的值。 | 已注释 | — |
| [0x9ed96](0x9ed96.c) | `FUN_0009ed96` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000a2014，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9edc0](0x9edc0.c) | `FUN_0009edc0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008b9e6、FUN\_0002ddd4、FUN\_000a204c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9ee12](0x9ee12.c) | `FUN_0009ee12` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008b9e6、FUN\_0002dd6e、FUN\_000a207a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9ee64](0x9ee64.c) | `FUN_0009ee64` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008b9e6、FUN\_0002dd6e、FUN\_000a20a8、FUN\_0002e0aa、FUN\_0008b964，操作全局量 LAB\_0009eefa、LAB\_0009ef2c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9ef54](0x9ef54.c) | `FUN_0009ef54` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008b9e6、FUN\_0002ddd4、FUN\_0005f732、FUN\_0008b964、FUN\_0008ba2e，使用字符串 "ecp\_mont.c"，并访问全局量 LAB\_0009f0a6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9f1b0](0x9f1b0.c) | `FUN_0009f1b0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_0008b914，使用字符串 "ecp\_mont.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9f1fe](0x9f1fe.c) | `FUN_0009f1fe` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_0002e0ee，使用字符串 "ecp\_mont.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9f252](0x9f252.c) | `FUN_0009f252` | 返回表达式 &amp;DAT\_000cf1fc 的值。 | 已注释 | — |
| [0x9f268](0x9f268.c) | `FUN_0009f268` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000a20a8，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9f290](0x9f290.c) | `FUN_0009f290` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005f732、FUN\_0005f7c8、FUN\_0005f884、FUN\_000a0dc0、FUN\_0002e502，使用字符串 "ecp\_nist.c"，并访问全局量 LAB\_0009f3b6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9f526](0x9f526.c) | `FUN_0009f526` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008ef16、FUN\_00029df8、FUN\_0002a054、FUN\_0002e358，使用字符串 "ec\_print.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9f82a](0x9f82a.c) | `FUN_0009f82a` | 调用 FUN\_00024c12 并返回其结果。 | 已注释 | — |
| [0x9f852](0x9f852.c) | `FUN_0009f852` | 调用 FUN\_00024060 并返回其结果。 | 已注释 | — |
| [0x9f896](0x9f896.c) | `FUN_0009f896` | 返回表达式 &amp;DAT\_000e31f0 的值。 | 已注释 | — |
| [0x9f8ac](0x9f8ac.c) | `FUN_0009f8ac` | 调用 FUN\_00024c12 并返回其结果。 | 已注释 | — |
| [0x9f8d4](0x9f8d4.c) | `FUN_0009f8d4` | 调用 FUN\_00024060 并返回其结果。 | 已注释 | — |
| [0x9f8f8](0x9f8f8.c) | `FUN_0009f8f8` | 调用 FUN\_0002361c 并返回其结果。 | 已注释 | — |
| [0x9f90e](0x9f90e.c) | `FUN_0009f90e` | 将调用转交给 FUN\_00023c28。 | 已注释 | — |
| [0x9f92c](0x9f92c.c) | `FUN_0009f92c` | 调用 FUN\_0007846a 并返回其结果。 | 已注释 | — |
| [0x9f972](0x9f972.c) | `FUN_0009f972` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009f8f8、FUN\_0002bf8a、FUN\_0009fe2e，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9f9a2](0x9f9a2.c) | `FUN_0009f9a2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009fc12、FUN\_0006ff64、FUN\_0003d850、FUN\_0006fa9c、FUN\_0006fab2，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9fa14](0x9fa14.c) | `FUN_0009fa14` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009f9a2、FUN\_00020326、FUN\_0002c2a0、FUN\_0009b430、FUN\_0009c6a4，使用字符串 "cms\_lib.c"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9faf2](0x9faf2.c) | `FUN_0009faf2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009fc12、FUN\_0003e1ae、FUN\_00020326、FUN\_0003df08、FUN\_0003da48，使用字符串 "cms\_lib.c"，并访问全局量 LAB\_0009fc0a，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x9fc12](0x9fc12.c) | `FUN_0009fc12` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002c2a0、FUN\_00020326，使用字符串 "cms\_lib.c"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9fcde](0x9fcde.c) | `FUN_0009fcde` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002c2a0、FUN\_00020326，使用字符串 "cms\_lib.c"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9fe2e](0x9fe2e.c) | `FUN_0009fe2e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009fc12、FUN\_0002697c、FUN\_00020326、FUN\_00026992，使用字符串 "cms\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9febc](0x9febc.c) | `FUN_0009febc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00021678、FUN\_0002bf8a、FUN\_00043696，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9ff00](0x9ff00.c) | `FUN_0009ff00` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00043736、FUN\_0002c2a0、FUN\_0002c056、FUN\_000210f2、FUN\_00020326，使用字符串 "cms\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9ffae](0x9ffae.c) | `FUN_0009ffae` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00043736、FUN\_0002c2a0、FUN\_0003e1ae、FUN\_00020326、FUN\_0003df08，使用字符串 "cms\_lib.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa005e](0xa005e.c) | `FUN_000a005e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002c2a0、FUN\_00020326，使用字符串 "cms\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa00ae](0xa00ae.c) | `FUN_000a00ae` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000a005e、FUN\_0003fc74、FUN\_0002361c、FUN\_0003ffa8、FUN\_00023c28，操作全局量 DAT\_000cf520，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa012c](0xa012c.c) | `FUN_000a012c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000a005e、FUN\_00040112、FUN\_00040136、FUN\_000454f2、FUN\_00020326，使用字符串 "cms\_lib.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa01dc](0xa01dc.c) | `FUN_000a01dc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000a012c、FUN\_0002963a，使用字符串 "cms\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa04c8](0xa04c8.c) | `FUN_000a04c8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000717dc、FUN\_0004397c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa0510](0xa0510.c) | `FUN_000a0510` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000717dc、FUN\_0004397c、FUN\_0002b000、FUN\_0002a054，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa0638](0xa0638.c) | `FUN_000a0638` | 调用 FUN\_0007efb2 并返回其结果。 | 已注释 | — |
| [0xa0654](0xa0654.c) | `FUN_000a0654` | 调用 FUN\_0007efca 并返回其结果。 | 已注释 | — |
| [0xa0678](0xa0678.c) | `FUN_000a0678` | 调用 FUN\_0007effe 并返回其结果。 | 已注释 | — |
| [0xa073c](0xa073c.c) | `FUN_000a073c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007f1de，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa0772](0xa0772.c) | `FUN_000a0772` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007f222，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa07a8](0xa07a8.c) | `FUN_000a07a8` | 调用 FUN\_0007f266 并返回其结果。 | 已注释 | — |
| [0xa0cb4](0xa0cb4.c) | `FUN_000a0cb4` | 调用 FUN\_0009ff00 并返回其结果。 | 已注释 | — |
| [0xa0cd6](0xa0cd6.c) | `FUN_000a0cd6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040c02、FUN\_0009ffae、FUN\_00040e9c、FUN\_00027898、memcmp，使用字符串 "cms\_dd.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa0dc0](0xa0dc0.c) | `FUN_000a0dc0` | 返回表达式 &amp;DAT\_000d0cf8 的值。 | 已注释 | — |
| [0xa0dd6](0xa0dd6.c) | `FUN_000a0dd6` | 返回表达式 &amp;DAT\_000d0d0c 的值。 | 已注释 | — |
| [0xa0dec](0xa0dec.c) | `FUN_000a0dec` | 返回表达式 &amp;DAT\_000d0d20 的值。 | 已注释 | — |
| [0xa0e02](0xa0e02.c) | `FUN_000a0e02` | 返回表达式 &amp;DAT\_000d0d34 的值。 | 已注释 | — |
| [0xa0e18](0xa0e18.c) | `FUN_000a0e18` | 返回表达式 &amp;DAT\_000d0d48 的值。 | 已注释 | — |
| [0xa0e2e](0xa0e2e.c) | `FUN_000a0e2e` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa0e94](0xa0e94.c) | `FUN_000a0e94` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa0ed8](0xa0ed8.c) | `FUN_000a0ed8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e502、FUN\_0002e2f2、FUN\_0002e05a、FUN\_000a0e94、FUN\_000a0e2e，操作全局量 DAT\_000d0d5c、DAT\_000d0cf8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa1110](0xa1110.c) | `FUN_000a1110` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e502、FUN\_0002e2f2、FUN\_0002e05a、FUN\_000a0e94、FUN\_000a0e2e，操作全局量 DAT\_000d0d70、DAT\_000d0d0c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa1440](0xa1440.c) | `FUN_000a1440` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e502、FUN\_0002e2f2、FUN\_0002e05a、FUN\_000a0e94、FUN\_000a0e2e，操作全局量 DAT\_000d0d84、DAT\_000d0d20，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa1890](0xa1890.c) | `FUN_000a1890` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e502、FUN\_0002e2f2、FUN\_0002e05a、FUN\_000a0e94、FUN\_000a0e2e，操作全局量 DAT\_000d0d98、DAT\_000d0d34，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa1e02](0xa1e02.c) | `FUN_000a1e02` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e502、FUN\_0002e2f2、FUN\_0002e05a、FUN\_000a0e94、FUN\_000a0e2e，操作全局量 DAT\_000d0dac、DAT\_000d0d48，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa2014](0xa2014.c) | `FUN_000a2014` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002de30，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa204c](0xa204c.c) | `FUN_000a204c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002ddd4，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa207a](0xa207a.c) | `FUN_000a207a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002dd6e，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa20a8](0xa20a8.c) | `FUN_000a20a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e0ee，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa211c](0xa211c.c) | `FUN_000a211c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002dd30、FUN\_00020326、FUN\_0005f732、FUN\_0005f7c8、FUN\_0005f884，使用字符串 "ecp\_smpl.c"，并访问全局量 LAB\_000a22ac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa22b4](0xa22b4.c) | `FUN_000a22b4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e0ee、FUN\_0005f732、FUN\_0005f798，操作全局量 LAB\_000a239e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa23b4](0xa23b4.c) | `FUN_000a23b4` | 调用 FUN\_0002dd30 并返回其结果。 | 已注释 | — |
| [0xa23d0](0xa23d0.c) | `FUN_000a23d0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005f732、FUN\_00020326、FUN\_0005f7c8、FUN\_0005f884、FUN\_0002e0ee，使用字符串 "ecp\_smpl.c"，并访问全局量 LAB\_000a2576，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa2598](0xa2598.c) | `FUN_000a2598` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002de30，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa25ce](0xa25ce.c) | `FUN_000a25ce` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002ddd4，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa25fc](0xa25fc.c) | `FUN_000a25fc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002dd6e，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa2630](0xa2630.c) | `FUN_000a2630` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e0ee，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa269e](0xa269e.c) | `FUN_000a269e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e2f2，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa26c4](0xa26c4.c) | `FUN_000a26c4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005f732、FUN\_0008a36a、FUN\_0005f798，操作全局量 LAB\_000a2846，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa285c](0xa285c.c) | `FUN_000a285c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e0ee、FUN\_0005f732、FUN\_0005f798，操作全局量 LAB\_000a295e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa2974](0xa2974.c) | `FUN_000a2974` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_0002dc4c、FUN\_0008eb3e，使用字符串 "ecp\_smpl.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa29cc](0xa29cc.c) | `FUN_000a29cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008f194、FUN\_00020326、FUN\_0005f732、FUN\_0005f7c8、FUN\_0005f884，使用字符串 "ecp\_smpl.c"，并访问全局量 LAB\_000a2c54，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa2c70](0xa2c70.c) | `FUN_000a2c70` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002043e、FUN\_0005f732、FUN\_0005f7c8、FUN\_0005f884、FUN\_0008a36a，使用字符串 "ecp\_smpl.c"，并访问全局量 LAB\_000a3020，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa303c](0xa303c.c) | `FUN_000a303c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008f194、FUN\_00020326、FUN\_0002dd30、FUN\_0005f82e、FUN\_0005f798，使用字符串 "ecp\_smpl.c"，并访问全局量 LAB\_000a32e2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa3326](0xa3326.c) | `FUN_000a3326` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_0008ead0、FUN\_0002dd30、FUN\_0005f732、FUN\_0005f7c8，使用字符串 "ecp\_smpl.c"，并访问全局量 LAB\_000a35d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa35ec](0xa35ec.c) | `FUN_000a35ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008f0a0、FUN\_0008f194、FUN\_0008e9f4、FUN\_0005f732、FUN\_0005f7c8，操作全局量 LAB\_000a3ab2，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa3ad4](0xa3ad4.c) | `FUN_000a3ad4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008f194、FUN\_0002e2f2、FUN\_0005f732、FUN\_0005f7c8、FUN\_0005f884，操作全局量 LAB\_000a3ea8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa3ec4](0xa3ec4.c) | `FUN_000a3ec4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008f194、FUN\_0002d868，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa3f2e](0xa3f2e.c) | `FUN_000a3f2e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008f194、FUN\_0005f732、FUN\_0005f7c8、FUN\_0005f884、FUN\_0008a402，操作全局量 LAB\_000a41a6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa41c2](0xa41c2.c) | `FUN_000a41c2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008f194、FUN\_0002e584、FUN\_0005f732、FUN\_0005f7c8、FUN\_0005f884，操作全局量 LAB\_000a4410，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa442c](0xa442c.c) | `FUN_000a442c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008f194、FUN\_0005f732、FUN\_0005f7c8、FUN\_0005f884、FUN\_0008ed2e，使用字符串 "ecp\_smpl.c"，并访问全局量 LAB\_000a4502，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa450a](0xa450a.c) | `FUN_000a450a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005f732、FUN\_0005f7c8、FUN\_0005f884、FUN\_00029df8、FUN\_00061fd4，使用字符串 "ecp\_smpl.c"，并访问全局量 LAB\_000a48a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa5fd6](0xa5fd6.c) | `FUN_000a5fd6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000a5ff6、FUN\_000a6056，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa5ff6](0xa5ff6.c) | `FUN_000a5ff6` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_ctype\_b\_loc，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa6056](0xa6056.c) | `FUN_000a6056` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、\_\_ctype\_b\_loc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa60da](0xa60da.c) | `FUN_000a60da` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003d636、\_\_ctype\_b\_loc、tolower、FUN\_00029df8、FUN\_0003fc84，使用字符串 "asn\_mime.c"，并访问全局量 LAB\_000a62e6\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa61f6](0xa61f6.c) | `FUN_000a61f6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003d636、\_\_ctype\_b\_loc、tolower、FUN\_00029df8、FUN\_0003ffa8，使用字符串 "asn\_mime.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa6520](0xa6520.c) | `FUN_000a6520` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000a9a28、FUN\_000a9a78、strlen、fprintf、FUN\_00020326，使用字符串 "Enter PEM pass phrase:"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa65e8](0xa65e8.c) | `FUN_000a65e8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003d77c，使用字符串 "ENCRYPTED"，并访问全局量 DAT\_000d12ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa7ea6](0xa7ea6.c) | `FUN_000a7ea6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0005f7c8、FUN\_0005f884、FUN\_0002e0ee、FUN\_0002e7f2、FUN\_0002f676，操作全局量 DAT\_000d146c、LAB\_000a812c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa8148](0xa8148.c) | `FUN_000a8148` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_0002de4a、FUN\_0002e7f2、FUN\_0002e2f2、FUN\_0002ddd4，使用字符串 "bn\_sqrt.c"，并访问全局量 LAB\_000a883c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa8882](0xa8882.c) | `FUN_000a8882` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029df8、FUN\_0002a054，使用字符串 "bf\_buff.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa8948](0xa8948.c) | `FUN_000a8948` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a054，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa89aa](0xa89aa.c) | `FUN_000a89aa` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0003da06、memcpy、FUN\_0003db06、FUN\_0003e33e，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa8b0e](0xa8b0e.c) | `FUN_000a8b0e` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0003da06、memcpy、FUN\_0003dbde、FUN\_0003e33e，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa9120](0xa9120.c) | `FUN_000a9120` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003dfb4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa9158](0xa9158.c) | `FUN_000a9158` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003da06、FUN\_0003db06、FUN\_0003e33e，操作全局量 LAB\_000a91da，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa9272](0xa9272.c) | `FUN_000a9272` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0xa9298](0xa9298.c) | `FUN_000a9298` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa92be](0xa92be.c) | `FUN_000a92be` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002977c、memcpy、FUN\_000a9476，使用字符串 "encode.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa941c](0xa941c.c) | `FUN_000a941c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000a9476，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa9476](0xa9476.c) | `FUN_000a9476` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrs…"，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa95c2](0xa95c2.c) | `FUN_000a95c2` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa95ee](0xa95ee.c) | `FUN_000a95ee` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002977c、FUN\_000a9824，使用字符串 "encode.c"，并访问全局量 DAT\_000d14f0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa9824](0xa9824.c) | `FUN_000a9824` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000d14f0，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa9992](0xa9992.c) | `FUN_000a9992` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000a9824，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa99e6](0xa99e6.c) | `FUN_000a99e6` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strncpy，操作全局量 DAT\_000e5278、DAT\_000e52c7，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa9a28](0xa9a28.c) | `FUN_000a9a28` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000e5278，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa9a50](0xa9a50.c) | `FUN_000a9a50` | 调用 FUN\_000a9a78 并返回其结果。 | 已注释 | — |
| [0xa9a78](0xa9a78.c) | `FUN_000a9a78` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ab170、FUN\_000ab4de、FUN\_000ab582、FUN\_000abaea、FUN\_000ab256，操作全局量 DAT\_000e5278，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa9bbc](0xa9bbc.c) | `FUN_000a9bbc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0002977c、FUN\_00040c02、FUN\_00040c6e、FUN\_00040e52、FUN\_00040e9c，使用字符串 "evp\_key.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa9dba](0xa9dba.c) | `FUN_000a9dba` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00029df8，使用字符串 "bio\_b64.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa9e2c](0xa9e2c.c) | `FUN_000a9e2c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a054，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa9e64](0xa9e64.c) | `FUN_000a9e64` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0003da06、FUN\_000a95c2、FUN\_0002977c、memcpy、FUN\_0003db06，使用字符串 "bio\_b64.c"，并访问全局量 LAB\_000aa2d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xaa2fe](0xaa2fe.c) | `FUN_000aa2fe` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0003da06、FUN\_000a9298、FUN\_0002977c、FUN\_0003dbde、FUN\_0003e33e，使用字符串 "bio\_b64.c"，并访问全局量 LAB\_000aa790，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xaa9ec](0xaa9ec.c) | `FUN_000aa9ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003dfb4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaaa62](0xaaa62.c) | `FUN_000aaa62` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00029df8、FUN\_000aaab4，使用字符串 "bio\_asn1.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaaab4](0xaaab4.c) | `FUN_000aaab4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00029df8，使用字符串 "bio\_asn1.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaab26](0xaab26.c) | `FUN_000aab26` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a054，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaab72](0xaab72.c) | `FUN_000aab72` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000aadfa、FUN\_000aad68、FUN\_00027648、FUN\_0002977c、FUN\_00027484，使用字符串 "bio\_asn1.c"，并访问全局量 LAB\_000aad46，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xaad68](0xaad68.c) | `FUN_000aad68` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003dbde，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaadfa](0xaadfa.c) | `FUN_000aadfa` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003da06，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaae56](0xaae56.c) | `FUN_000aae56` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003db06，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaae86](0xaae86.c) | `FUN_000aae86` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0xaaeac](0xaaeac.c) | `FUN_000aaeac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003dd92，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaaedc](0xaaedc.c) | `FUN_000aaedc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003dfb4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaaf0c](0xaaf0c.c) | `FUN_000aaf0c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000aadfa、FUN\_000aad68、FUN\_0003df08、FUN\_0003da06，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xab170](0xab170.c) | `FUN_000ab170` | 调用 FUN\_000ab180 并返回其结果。 | 已注释 | — |
| [0xab180](0xab180.c) | `FUN_000ab180` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029df8、FUN\_00020326、FUN\_000abd8e、FUN\_000534d0，使用字符串 "ui\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xab1fc](0xab1fc.c) | `FUN_000ab1fc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a054，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab256](0xab256.c) | `FUN_000ab256` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004008a、FUN\_00053548、FUN\_0002a054，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab294](0xab294.c) | `FUN_000ab294` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003fc74，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xab2c6](0xab2c6.c) | `FUN_000ab2c6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_00029df8，使用字符串 "ui\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xab372](0xab372.c) | `FUN_000ab372` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ab2c6、FUN\_000ab294、FUN\_000ab1fc、FUN\_0003ffa8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xab3ec](0xab3ec.c) | `FUN_000ab3ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、strchr、FUN\_000ab2c6、FUN\_000ab294、FUN\_000ab1fc，使用字符串 "ui\_lib.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xab4de](0xab4de.c) | `FUN_000ab4de` | 调用 FUN\_000ab372 并返回其结果。 | 已注释 | — |
| [0xab516](0xab516.c) | `FUN_000ab516` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003d636、FUN\_000ab372、FUN\_00020326，使用字符串 "ui\_lib.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xab582](0xab582.c) | `FUN_000ab582` | 调用 FUN\_000ab372 并返回其结果。 | 已注释 | — |
| [0xab5ba](0xab5ba.c) | `FUN_000ab5ba` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003d636、FUN\_000ab372、FUN\_00020326，使用字符串 "ui\_lib.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xaba20](0xaba20.c) | `FUN_000aba20` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326、FUN\_00040112、FUN\_00040136、FUN\_000ac0be，使用字符串 "ui\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaba98](0xaba98.c) | `FUN_000aba98` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xabaea](0xabaea.c) | `FUN_000abaea` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000976dc、FUN\_00040112、FUN\_00040136，操作全局量 LAB\_000abc24，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xabc4e](0xabc4e.c) | `FUN_000abc4e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020326，使用字符串 "ui\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xabd8e](0xabd8e.c) | `FUN_000abd8e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ac382，操作全局量 DAT\_000e52c8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xabdf6](0xabdf6.c) | `FUN_000abdf6` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00029df8、memset、FUN\_0003d636，使用字符串 "ui\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xabe38](0xabe38.c) | `FUN_000abe38` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002a054，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xac026](0xac026.c) | `FUN_000ac026` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xac048](0xac048.c) | `FUN_000ac048` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xac06a](0xac06a.c) | `FUN_000ac06a` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xac08c](0xac08c.c) | `FUN_000ac08c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xac0be](0xac0be.c) | `FUN_000ac0be` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xac0ee](0xac0ee.c) | `FUN_000ac0ee` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xac184](0xac184.c) | `FUN_000ac184` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_0003fb2a、FUN\_00020326、FUN\_00020d7e、FUN\_0003d720，使用字符串 "ui\_lib.c"，并访问全局量 DAT\_000d1750，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xac382](0xac382.c) | `FUN_000ac382` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；操作全局量 PTR\_s\_OpenSSL\_default\_user\_interface\_000e3298，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xac398](0xac398.c) | `FUN_000ac398` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ac026、FUN\_000ac06a、fputs、fflush，操作全局量 DAT\_000e6478，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xac3e8](0xac3e8.c) | `FUN_000ac3e8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000ac026、FUN\_000ac06a、fputs、FUN\_000ac08c、fflush，使用字符串 "Verifying - %s"，并访问全局量 DAT\_000e6478，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xac564](0xac564.c) | `FUN_000ac564` | 内部函数：作为内部辅助例程执行数据处理；调用 fgets、strchr，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xac5a0](0xac5a0.c) | `FUN_000ac5a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000aca86、FUN\_000ac904、fgets、feof、ferror，操作全局量 DAT\_000e6480、DAT\_000e6484，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xac7ea](0xac7ea.c) | `FUN_000ac7ea` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000295ac、fopen、fileno、ioctl、\_\_errno\_location，使用字符串 "ui\_openssl.c"，并访问全局量 DAT\_000e647c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xac904](0xac904.c) | `FUN_000ac904` | 内部函数：作为内部辅助例程执行数据处理；调用 fileno、ioctl，操作全局量 DAT\_000e6460、DAT\_000e644c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xac98a](0xac98a.c) | `FUN_000ac98a` | 内部函数：作为内部辅助例程执行数据处理；调用 fileno、ioctl，操作全局量 DAT\_000e6460、DAT\_000e644c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaca86](0xaca86.c) | `FUN_000aca86` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、sigaction、\_\_sysv\_signal，操作全局量 LAB\_000acb62\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xacb10](0xacb10.c) | `FUN_000acb10` | 内部函数：作为内部辅助例程执行数据处理；调用 sigaction，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xacb88](0xacb88.c) | `FUN_000acb88` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_000acbc0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x000acbb8） 按原厂 ELF（Thumb）由 0xacbae 的 ADR 和索引移位公式恢复 32 个静态分派目标：0xacbc0+k\*0x10（k=0..31，首 0xacbc0、末 0xacdb0）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0xacde4](0xacde4.c) | `FUN_000acde4` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_000acb88，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xace00](0xace00.c) | `FUN_000ace00` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_000ace48，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | misidentified 跳转目标未完全恢复（0x000ace40） 警告地址 0xace40 不在本函数范围 \[0xace00, 0xace06) 内，位于相邻/被调函数；该 WARNING 是 Ghidra 的跨函数回显，本入口无可对应的指令。 |
| [0xace06](0xace06.c) | `FUN_000ace06` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 UNK\_000ace48，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x000ace40） 按原厂 ELF（Thumb）由 0xace36 的 ADR 和索引移位公式恢复 32 个静态分派目标：0xace48+k\*0x10（k=0..31，首 0xace48、末 0xad038）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0xad094](0xad094.c) | `FUN_000ad094` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_000ace06，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xad0bc](0xad0bc.c) | `FUN_000ad0bc` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_000120d4。 | 已确认（静态）、重点复核 | — |
| [0xad0c8](0xad0c8.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
