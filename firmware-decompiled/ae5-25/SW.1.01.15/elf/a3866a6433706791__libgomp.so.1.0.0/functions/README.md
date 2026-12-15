<!-- index_readmes.py -->

# libgomp.so.1.0.0 · ARM:LE:32:v8 · a3866a643370 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 640 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 16 · 已判定 3 · 待运行验证 13

建议从 0x19dfc → 0x19e24 → 0x19e48 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x17824–0x3001c](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x17824](0x17824.c) | `_DT_INIT` | 将调用转交给 FUN\_00019cb8，不传入参数。 | 已注释 | — |
| [0x17844](0x17844.c) | `<EXTERNAL>::calloc` | 通过过程链接表转发对 calloc 的调用。 | 已注释 | — |
| [0x17850](0x17850.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x1785c](0x1785c.c) | `<EXTERNAL>::__getdelim` | 通过过程链接表转发对 \_\_getdelim 的调用。 | 已注释 | — |
| [0x17868](0x17868.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x17874](0x17874.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x17880](0x17880.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x1788c](0x1788c.c) | `acc_create_async` | 通过过程链接表转发对 acc\_create\_async 的调用。 | 已注释 | — |
| [0x1789c](0x1789c.c) | `acc_wait_all` | 通过过程链接表转发对 acc\_wait\_all 的调用。 | 已注释 | — |
| [0x178a8](0x178a8.c) | `<EXTERNAL>::fopen` | 通过过程链接表转发对 fopen 的调用。 | 已注释 | — |
| [0x178b4](0x178b4.c) | `<EXTERNAL>::secure_getenv` | 通过过程链接表转发对 secure\_getenv 的调用。 | 已注释 | — |
| [0x178c0](0x178c0.c) | `<EXTERNAL>::pthread_attr_destroy` | 通过过程链接表转发对 pthread\_attr\_destroy 的调用。 | 已注释 | — |
| [0x178cc](0x178cc.c) | `acc_on_device` | 通过过程链接表转发对 acc\_on\_device 的调用。 | 已注释 | — |
| [0x178dc](0x178dc.c) | `<EXTERNAL>::memmove` | 通过过程链接表转发对 memmove 的调用。 | 已注释 | — |
| [0x178e8](0x178e8.c) | `acc_get_device_type` | 通过过程链接表转发对 acc\_get\_device\_type 的调用。 | 已注释 | — |
| [0x178f8](0x178f8.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x17904](0x17904.c) | `acc_copyout_finalize` | 通过过程链接表转发对 acc\_copyout\_finalize 的调用。 | 已注释 | — |
| [0x17910](0x17910.c) | `<EXTERNAL>::pthread_detach` | 通过过程链接表转发对 pthread\_detach 的调用。 | 已注释 | — |
| [0x1791c](0x1791c.c) | `<EXTERNAL>::clock_gettime` | 通过过程链接表转发对 clock\_gettime 的调用。 | 已注释 | — |
| [0x17928](0x17928.c) | `<EXTERNAL>::pthread_self` | 通过过程链接表转发对 pthread\_self 的调用。 | 已注释 | — |
| [0x17934](0x17934.c) | `acc_copyin` | 通过过程链接表转发对 acc\_copyin 的调用。 | 已注释 | — |
| [0x17944](0x17944.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x17950](0x17950.c) | `acc_delete_finalize` | 通过过程链接表转发对 acc\_delete\_finalize 的调用。 | 已注释 | — |
| [0x17960](0x17960.c) | `<EXTERNAL>::__sched_cpucount` | 通过过程链接表转发对 \_\_sched\_cpucount 的调用。 | 已注释 | — |
| [0x1796c](0x1796c.c) | `<EXTERNAL>::memcmp` | 通过过程链接表转发对 memcmp 的调用。 | 已注释 | — |
| [0x17978](0x17978.c) | `<EXTERNAL>::pthread_attr_setstacksize` | 通过过程链接表转发对 pthread\_attr\_setstacksize 的调用。 | 已注释 | — |
| [0x17984](0x17984.c) | `acc_create` | 通过过程链接表转发对 acc\_create 的调用。 | 已注释 | — |
| [0x17990](0x17990.c) | `<EXTERNAL>::strdup` | 通过过程链接表转发对 strdup 的调用。 | 已注释 | — |
| [0x1799c](0x1799c.c) | `acc_unmap_data` | 通过过程链接表转发对 acc\_unmap\_data 的调用。 | 已注释 | — |
| [0x179a8](0x179a8.c) | `acc_wait_async` | 通过过程链接表转发对 acc\_wait\_async 的调用。 | 已注释 | — |
| [0x179b4](0x179b4.c) | `<EXTERNAL>::pthread_key_create` | 通过过程链接表转发对 pthread\_key\_create 的调用。 | 已注释 | — |
| [0x179c4](0x179c4.c) | `<EXTERNAL>::sysconf` | 通过过程链接表转发对 sysconf 的调用。 | 已注释 | — |
| [0x179d0](0x179d0.c) | `acc_async_test` | 通过过程链接表转发对 acc\_async\_test 的调用。 | 已注释 | — |
| [0x179dc](0x179dc.c) | `acc_get_device_num` | 通过过程链接表转发对 acc\_get\_device\_num 的调用。 | 已注释 | — |
| [0x179e8](0x179e8.c) | `<EXTERNAL>::realloc` | 通过过程链接表转发对 realloc 的调用。 | 已注释 | — |
| [0x179f4](0x179f4.c) | `acc_delete_async` | 通过过程链接表转发对 acc\_delete\_async 的调用。 | 已注释 | — |
| [0x17a00](0x17a00.c) | `acc_shutdown` | 通过过程链接表转发对 acc\_shutdown 的调用。 | 已注释 | — |
| [0x17a0c](0x17a0c.c) | `<EXTERNAL>::strcasecmp` | 通过过程链接表转发对 strcasecmp 的调用。 | 已注释 | — |
| [0x17a18](0x17a18.c) | `<EXTERNAL>::pthread_setaffinity_np` | 通过过程链接表转发对 pthread\_setaffinity\_np 的调用。 | 已注释 | — |
| [0x17a28](0x17a28.c) | `<EXTERNAL>::fwrite` | 通过过程链接表转发对 fwrite 的调用。 | 已注释 | — |
| [0x17a34](0x17a34.c) | `acc_create` | 通过过程链接表转发对 acc\_create 的调用。 | 已注释 | — |
| [0x17a40](0x17a40.c) | `<EXTERNAL>::pthread_create` | 通过过程链接表转发对 pthread\_create 的调用。 | 已注释 | — |
| [0x17a4c](0x17a4c.c) | `<EXTERNAL>::gethostname` | 通过过程链接表转发对 gethostname 的调用。 | 已注释 | — |
| [0x17a58](0x17a58.c) | `acc_is_present` | 通过过程链接表转发对 acc\_is\_present 的调用。 | 已注释 | — |
| [0x17a64](0x17a64.c) | `<EXTERNAL>::getenv` | 通过过程链接表转发对 getenv 的调用。 | 已注释 | — |
| [0x17a74](0x17a74.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x17a80](0x17a80.c) | `<EXTERNAL>::strerror` | 通过过程链接表转发对 strerror 的调用。 | 已注释 | — |
| [0x17a90](0x17a90.c) | `<EXTERNAL>::pthread_once` | 通过过程链接表转发对 pthread\_once 的调用。 | 已注释 | — |
| [0x17a9c](0x17a9c.c) | `<EXTERNAL>::__ctype_tolower_loc` | 通过过程链接表转发对 \_\_ctype\_tolower\_loc 的调用。 | 已注释 | — |
| [0x17ab4](0x17ab4.c) | `<EXTERNAL>::__ctype_b_loc` | 通过过程链接表转发对 \_\_ctype\_b\_loc 的调用。 | 已注释 | — |
| [0x17ac0](0x17ac0.c) | `<EXTERNAL>::getpid` | 通过过程链接表转发对 getpid 的调用。 | 已注释 | — |
| [0x17acc](0x17acc.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x17adc](0x17adc.c) | `<EXTERNAL>::syscall` | 通过过程链接表转发对 syscall 的调用。 | 已注释 | — |
| [0x17ae8](0x17ae8.c) | `<EXTERNAL>::strtoul` | 通过过程链接表转发对 strtoul 的调用。 | 已注释 | — |
| [0x17af4](0x17af4.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x17b00](0x17b00.c) | `<EXTERNAL>::strchr` | 通过过程链接表转发对 strchr 的调用。 | 已注释 | — |
| [0x17b0c](0x17b0c.c) | `acc_update_self_async` | 通过过程链接表转发对 acc\_update\_self\_async 的调用。 | 已注释 | — |
| [0x17b1c](0x17b1c.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x17b38](0x17b38.c) | `<EXTERNAL>::pthread_attr_init` | 通过过程链接表转发对 pthread\_attr\_init 的调用。 | 已注释 | — |
| [0x17b44](0x17b44.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x17b50](0x17b50.c) | `<EXTERNAL>::strncasecmp` | 通过过程链接表转发对 strncasecmp 的调用。 | 已注释 | — |
| [0x17b70](0x17b70.c) | `acc_wait_all_async` | 通过过程链接表转发对 acc\_wait\_all\_async 的调用。 | 已注释 | — |
| [0x17b7c](0x17b7c.c) | `acc_deviceptr` | 通过过程链接表转发对 acc\_deviceptr 的调用。 | 已注释 | — |
| [0x17b98](0x17b98.c) | `<EXTERNAL>::clock_getres` | 通过过程链接表转发对 clock\_getres 的调用。 | 已注释 | — |
| [0x17ba8](0x17ba8.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x17bb4](0x17bb4.c) | `acc_delete` | 通过过程链接表转发对 acc\_delete 的调用。 | 已注释 | — |
| [0x17bc0](0x17bc0.c) | `<EXTERNAL>::strtoull` | 通过过程链接表转发对 strtoull 的调用。 | 已注释 | — |
| [0x17bcc](0x17bcc.c) | `<EXTERNAL>::pthread_attr_getstacksize` | 通过过程链接表转发对 pthread\_attr\_getstacksize 的调用。 | 已注释 | — |
| [0x17be8](0x17be8.c) | `acc_set_device_type` | 通过过程链接表转发对 acc\_set\_device\_type 的调用。 | 已注释 | — |
| [0x17bf8](0x17bf8.c) | `acc_init` | 通过过程链接表转发对 acc\_init 的调用。 | 已注释 | — |
| [0x17c04](0x17c04.c) | `acc_copyout` | 通过过程链接表转发对 acc\_copyout 的调用。 | 已注释 | — |
| [0x17c10](0x17c10.c) | `<EXTERNAL>::fclose` | 通过过程链接表转发对 fclose 的调用。 | 已注释 | — |
| [0x17c1c](0x17c1c.c) | `acc_async_wait` | 通过过程链接表转发对 acc\_async\_wait 的调用。 | 已注释 | — |
| [0x17c28](0x17c28.c) | `<EXTERNAL>::pthread_exit` | 通过过程链接表转发对 pthread\_exit 的调用。 | 已注释 | — |
| [0x17c34](0x17c34.c) | `<EXTERNAL>::getloadavg` | 通过过程链接表转发对 getloadavg 的调用。 | 已注释 | — |
| [0x17c40](0x17c40.c) | `acc_update_self` | 通过过程链接表转发对 acc\_update\_self 的调用。 | 已注释 | — |
| [0x17c50](0x17c50.c) | `<EXTERNAL>::pthread_setspecific` | 通过过程链接表转发对 pthread\_setspecific 的调用。 | 已注释 | — |
| [0x17c60](0x17c60.c) | `<EXTERNAL>::vfprintf` | 通过过程链接表转发对 vfprintf 的调用。 | 已注释 | — |
| [0x17c6c](0x17c6c.c) | `acc_copyout_async` | 通过过程链接表转发对 acc\_copyout\_async 的调用。 | 已注释 | — |
| [0x17c78](0x17c78.c) | `acc_set_device_num` | 通过过程链接表转发对 acc\_set\_device\_num 的调用。 | 已注释 | — |
| [0x17c84](0x17c84.c) | `<EXTERNAL>::pthread_join` | 通过过程链接表转发对 pthread\_join 的调用。 | 已注释 | — |
| [0x17ca0](0x17ca0.c) | `GOACC_enter_exit_data` | 通过过程链接表转发对 GOACC\_enter\_exit\_data 的调用。 | 已注释 | — |
| [0x17cb0](0x17cb0.c) | `<EXTERNAL>::fputc` | 通过过程链接表转发对 fputc 的调用。 | 已注释 | — |
| [0x17cbc](0x17cbc.c) | `acc_update_device_async` | 通过过程链接表转发对 acc\_update\_device\_async 的调用。 | 已注释 | — |
| [0x17cc8](0x17cc8.c) | `acc_copyin_async` | 通过过程链接表转发对 acc\_copyin\_async 的调用。 | 已注释 | — |
| [0x17cd4](0x17cd4.c) | `omp_get_team_num` | 通过过程链接表转发对 omp\_get\_team\_num 的调用。 | 已注释 | — |
| [0x17ce0](0x17ce0.c) | `<EXTERNAL>::sprintf` | 通过过程链接表转发对 sprintf 的调用。 | 已注释 | — |
| [0x17cec](0x17cec.c) | `<EXTERNAL>::pthread_getaffinity_np` | 通过过程链接表转发对 pthread\_getaffinity\_np 的调用。 | 已注释 | — |
| [0x17cf8](0x17cf8.c) | `omp_get_num_teams` | 通过过程链接表转发对 omp\_get\_num\_teams 的调用。 | 已注释 | — |
| [0x17d04](0x17d04.c) | `acc_get_num_devices` | 通过过程链接表转发对 acc\_get\_num\_devices 的调用。 | 已注释 | — |
| [0x17d10](0x17d10.c) | `<EXTERNAL>::aligned_alloc` | 通过过程链接表转发对 aligned\_alloc 的调用。 | 已注释 | — |
| [0x17d1c](0x17d1c.c) | `acc_copyin` | 通过过程链接表转发对 acc\_copyin 的调用。 | 已注释 | — |
| [0x17d28](0x17d28.c) | `<EXTERNAL>::fputs` | 通过过程链接表转发对 fputs 的调用。 | 已注释 | — |
| [0x17d34](0x17d34.c) | `<EXTERNAL>::strncmp` | 通过过程链接表转发对 strncmp 的调用。 | 已注释 | — |
| [0x17d40](0x17d40.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x17d4c](0x17d4c.c) | `acc_update_device` | 通过过程链接表转发对 acc\_update\_device 的调用。 | 已注释 | — |
| [0x17d58](0x17d58.c) | `<EXTERNAL>::__assert_fail` | 通过过程链接表转发对 \_\_assert\_fail 的调用。 | 已注释 | — |
| [0x17d64](0x17d64.c) | `acc_async_test_all` | 通过过程链接表转发对 acc\_async\_test\_all 的调用。 | 已注释 | — |
| [0x17d70](0x17d70.c) | `entry` | 格式化并向标准错误流输出线程亲和性信息，超过栈缓冲容量时另行分配并重新格式化。 | 已确认（静态）、重点复核 | — |
| [0x17e14](0x17e14.c) | `_FINI_1` | 实现 \_FINI\_1：处理相关业务逻辑；操作全局量 LAB\_00017b2c、DAT\_00042490。 | 已确认（静态）、重点复核 | — |
| [0x17e28](0x17e28.c) | `FUN_00017e28` | 内部函数：作为内部辅助例程执行数据处理；调用 getenv、\_\_ctype\_b\_loc、strncasecmp、FUN\_00019fb0，使用字符串 "true"，并访问全局量 DAT\_00030048，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x17eb4](0x17eb4.c) | `FUN_00017eb4` | 内部函数：作为内部辅助例程执行数据处理；调用 getenv、secure\_getenv、\_\_ctype\_b\_loc、\_\_errno\_location、strtoul，使用字符串 "Invalid value for environment variable %s"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x17f50](0x17f50.c) | `FUN_00017f50` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_ctype\_b\_loc、\_\_errno\_location、strtoul、strtol、FUN\_00027210，操作全局量 DAT\_0004243c、DAT\_00042460，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x182e0](0x182e0.c) | `FUN_000182e0` | 内部函数：作为内部辅助例程执行数据处理；调用 getenv、\_\_ctype\_b\_loc、\_\_errno\_location、strtoul、\_\_ctype\_tolower\_loc，使用字符串 "Invalid value for environment variable %s"，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x183f4](0x183f4.c) | `FUN_000183f4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00017eb4、FUN\_00019fb0，使用字符串 "Invalid value for environment variable %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18428](0x18428.c) | `_INIT_1` | 实现 \_INIT\_1：初始化、分配或创建对象并建立所需关联；调用 block、getenv、\_\_ctype\_b\_loc、strncasecmp、FUN\_00019fb0，使用字符串 "OMP\_SCHEDULE"，并访问全局量 LAB\_00018490，按多分支选择处理路径。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x00018e36） 按原厂 ELF（Thumb）在 0x18e36 后读取由 CMP #0x4 与 BHI 限定的 5 项 THB 半字偏移表 \[0x428、0x412、0x3fc、0x3e6、0xc8\]，恢复静态目标：0x1968a、0x1965e、0x19632、0x19606、0x18fca；各目标首指令均可独立解码。 |
| [0x19c90](0x19c90.c) | `_INIT_2` | 实现 \_INIT\_2：初始化、分配或创建对象并建立所需关联；调用 pthread\_key\_create、FUN\_00019fd8，使用字符串 "could not create thread pool destructor."，并访问全局量 DAT\_00042490，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19cb8](0x19cb8.c) | `FUN_00019cb8` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x19cdc](0x19cdc.c) | `FUN_00019cdc` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x19d08](0x19d08.c) | `FUN_00019d08` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x19d3c](0x19d3c.c) | `_FINI_0` | ELF 退出清理，0x423b0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x17874 调用 \_\_cxa\_finalize，再调用 0x19cdc 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x19d7c](0x19d7c.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x19d80](0x19d80.c) | `FUN_00019d80` | 按请求长度分配内存，失败时报告所需字节数并终止，成功返回分配地址。 | 已确认（静态）、重点复核 | — |
| [0x19d9c](0x19d9c.c) | `FUN_00019d9c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc、FUN\_00019fd8，使用字符串 "Out of memory allocating %lu bytes"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19dbc](0x19dbc.c) | `FUN_00019dbc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc、FUN\_00019fd8，使用字符串 "Out of memory allocating %lu bytes"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19dd8](0x19dd8.c) | `FUN_00019dd8` | 内部函数：作为内部辅助例程执行数据处理；调用 aligned\_alloc、FUN\_00019fd8，使用字符串 "Out of memory allocating %lu bytes"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19df8](0x19df8.c) | `FUN_00019df8` | 释放堆内存（free）。 | 已注释 | — |
| [0x19dfc](0x19dfc.c) | `GOMP_atomic_start` | 实现 GOMP\_atomic\_start：初始化、分配或创建对象并建立所需关联；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000258e4，操作全局量 DAT\_000423b4、LAB\_00019e16，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x19e24](0x19e24.c) | `GOMP_atomic_end` | 实现 GOMP\_atomic\_end：处理相关业务逻辑；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_00025a80，操作全局量 DAT\_000423b4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x19e48](0x19e48.c) | `GOMP_barrier` | 实现 GOMP\_barrier：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_000262d0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19e64](0x19e64.c) | `GOMP_barrier_cancel` | 实现 GOMP\_barrier\_cancel：处理相关业务逻辑；调用 coprocessor\_movefromRt、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、syscall，操作全局量 DAT\_0004223c、DAT\_00042238，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x19e7c](0x19e7c.c) | `GOMP_critical_start` | 实现 GOMP\_critical\_start：初始化、分配或创建对象并建立所需关联；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_000258e4，操作全局量 DAT\_000423b8、LAB\_00019e9a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x19ea8](0x19ea8.c) | `GOMP_critical_end` | 实现 GOMP\_critical\_end：处理相关业务逻辑；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_00025a80，操作全局量 DAT\_000423b8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x19ecc](0x19ecc.c) | `GOMP_critical_name_start` | 实现 GOMP\_critical\_name\_start：初始化、分配或创建对象并建立所需关联；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000258e4，操作全局量 LAB\_00019ee2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x19eec](0x19eec.c) | `GOMP_critical_name_end` | 实现 GOMP\_critical\_name\_end：处理相关业务逻辑；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_00025a80，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19f08](0x19f08.c) | `FUN_00019f08` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vfprintf，操作全局量 DAT\_00042428，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19f2c](0x19f2c.c) | `FUN_00019f2c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vfprintf，操作全局量 DAT\_00042428，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19f70](0x19f70.c) | `FUN_00019f70` | 调用 fwrite 向文件流写入数据。 | 已注释 | — |
| [0x19fb0](0x19fb0.c) | `FUN_00019fb0` | 将调用转交给 FUN\_00019f70。 | 已注释 | — |
| [0x19fcc](0x19fcc.c) | `FUN_00019fcc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00019f70、exit。 | 已确认（静态）、重点复核 | — |
| [0x19fd8](0x19fd8.c) | `FUN_00019fd8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00019fcc。 | 已确认（静态）、重点复核 | — |
| [0x19fec](0x19fec.c) | `omp_set_num_threads` | 实现 omp\_set\_num\_threads：设置、写入或发送数据；调用 coprocessor\_movefromRt、FUN\_00025344，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a020](0x1a020.c) | `omp_set_dynamic` | 实现 omp\_set\_dynamic：设置、写入或发送数据；调用 coprocessor\_movefromRt、FUN\_00025344，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a054](0x1a054.c) | `omp_get_dynamic` | 实现 omp\_get\_dynamic：查询、读取或获取所需数据；调用 coprocessor\_movefromRt，操作全局量 DAT\_000421e4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a07c](0x1a07c.c) | `omp_set_nested` | 实现 omp\_set\_nested：设置、写入或发送数据；调用 coprocessor\_movefromRt、FUN\_00025344，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a0ac](0x1a0ac.c) | `omp_get_nested` | 实现 omp\_get\_nested：查询、读取或获取所需数据；调用 coprocessor\_movefromRt，操作全局量 DAT\_000421e5，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a0d4](0x1a0d4.c) | `omp_set_schedule` | 实现 omp\_set\_schedule：设置、写入或发送数据；调用 coprocessor\_movefromRt、FUN\_00025344，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a12c](0x1a12c.c) | `omp_get_schedule` | 实现 omp\_get\_schedule：查询、读取或获取所需数据；调用 coprocessor\_movefromRt，操作全局量 DAT\_000421d0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a158](0x1a158.c) | `omp_get_max_threads` | 实现 omp\_get\_max\_threads：查询、读取或获取所需数据；调用 coprocessor\_movefromRt，操作全局量 DAT\_000421d0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a180](0x1a180.c) | `omp_get_thread_limit` | 实现 omp\_get\_thread\_limit：查询、读取或获取所需数据；调用 coprocessor\_movefromRt，操作全局量 DAT\_000421e0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a1b8](0x1a1b8.c) | `omp_set_max_active_levels` | 实现 omp\_set\_max\_active\_levels：设置、写入或发送数据；操作全局量 DAT\_000421ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1a1c8](0x1a1c8.c) | `omp_get_max_active_levels` | 返回全局数据 DAT\_000421ec。 | 已注释 | — |
| [0x1a1d4](0x1a1d4.c) | `omp_get_cancellation` | 返回全局数据 DAT\_000423bc。 | 已注释 | — |
| [0x1a1e0](0x1a1e0.c) | `omp_get_max_task_priority` | 返回全局数据 DAT\_000423c0。 | 已注释 | — |
| [0x1a1ec](0x1a1ec.c) | `omp_get_proc_bind` | 实现 omp\_get\_proc\_bind：初始化、分配或创建对象并建立所需关联；调用 coprocessor\_movefromRt，操作全局量 DAT\_000421e6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a214](0x1a214.c) | `omp_get_initial_device` | 直接返回常量 0xfffffffe。 | 已注释 | — |
| [0x1a21c](0x1a21c.c) | `omp_get_num_places` | 返回全局数据 DAT\_00042460。 | 已注释 | — |
| [0x1a228](0x1a228.c) | `omp_get_place_num` | 实现 omp\_get\_place\_num：查询、读取或获取所需数据；调用 coprocessor\_movefromRt、FUN\_000274f8，操作全局量 DAT\_0004243c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a26c](0x1a26c.c) | `omp_get_partition_num_places` | 实现 omp\_get\_partition\_num\_places：查询、读取或获取所需数据；调用 coprocessor\_movefromRt、FUN\_000274f8，操作全局量 DAT\_0004243c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a2a8](0x1a2a8.c) | `omp_get_partition_place_nums` | 实现 omp\_get\_partition\_place\_nums：查询、读取或获取所需数据；调用 coprocessor\_movefromRt、FUN\_000274f8，操作全局量 DAT\_0004243c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1a314](0x1a314.c) | `omp_set_default_device` | 实现 omp\_set\_default\_device：设置、写入或发送数据；调用 coprocessor\_movefromRt、FUN\_00025344，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a344](0x1a344.c) | `omp_get_default_device` | 实现 omp\_get\_default\_device：查询、读取或获取所需数据；调用 coprocessor\_movefromRt，操作全局量 DAT\_000421dc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a36c](0x1a36c.c) | `omp_get_num_devices` | 实现 omp\_get\_num\_devices：查询、读取或获取所需数据；调用 pthread\_once，操作全局量 DAT\_000423d8、LAB\_00027a2c\_1，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a370](0x1a370.c) | `omp_is_initial_device` | 直接返回常量 1。 | 已注释 | — |
| [0x1a374](0x1a374.c) | `FUN_0001a374` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、FUN\_0002fc08、FUN\_0002fbec，操作全局量 LAB\_0001a4a6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a538](0x1a538.c) | `FUN_0001a538` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a580](0x1a580.c) | `FUN_0001a580` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB\_0001a616，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1a638](0x1a638.c) | `FUN_0001a638` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、FUN\_0002fc08、FUN\_0002f990，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a758](0x1a758.c) | `FUN_0001a758` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、FUN\_0002feb8、CARRY4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1aab0](0x1aab0.c) | `FUN_0001aab0` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、CARRY4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ab28](0x1ab28.c) | `FUN_0001ab28` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、FUN\_0002feb8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ac1c](0x1ac1c.c) | `FUN_0001ac1c` | 内部函数：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、abort，操作全局量 LAB\_0001ac5a、DAT\_000421d0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ac88](0x1ac88.c) | `FUN_0001ac88` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001e4f4、FUN\_000242b4、SBORROW4、coprocessor\_movefromRt、FUN\_000243c0，操作全局量 LAB\_0001ace0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ad6c](0x1ad6c.c) | `GOMP_loop_static_start` | 实现 GOMP\_loop\_static\_start：初始化、分配或创建对象并建立所需关联；调用 coprocessor\_movefromRt、FUN\_000253f4、SBORROW4、DataMemoryBarrier、ExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ae14](0x1ae14.c) | `GOMP_loop_dynamic_start` | 实现 GOMP\_loop\_dynamic\_start：初始化、分配或创建对象并建立所需关联；调用 FUN\_000253f4、coprocessor\_movefromRt、SBORROW4、DataMemoryBarrier、ExclusiveAccess，操作全局量 LAB\_0001ae2c、LAB\_0001ae80，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1af30](0x1af30.c) | `GOMP_loop_guided_start` | 实现 GOMP\_loop\_guided\_start：初始化、分配或创建对象并建立所需关联；调用 FUN\_000253f4、coprocessor\_movefromRt、SBORROW4、DataMemoryBarrier、ExclusiveAccess，操作全局量 LAB\_0001a72e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1afbc](0x1afbc.c) | `GOMP_loop_nonmonotonic_runtime_start` | 实现 GOMP\_loop\_nonmonotonic\_runtime\_start：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、GOMP\_loop\_static\_start、GOMP\_loop\_dynamic\_start、GOMP\_loop\_guided\_start、abort，操作全局量 DAT\_000421d0，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b034](0x1b034.c) | `GOMP_loop_ordered_static_start` | 实现 GOMP\_loop\_ordered\_static\_start：初始化、分配或创建对象并建立所需关联；调用 coprocessor\_movefromRt、FUN\_000253f4、SBORROW4、FUN\_0001daa8、DataMemoryBarrier，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b0e8](0x1b0e8.c) | `GOMP_loop_ordered_dynamic_start` | 实现 GOMP\_loop\_ordered\_dynamic\_start：初始化、分配或创建对象并建立所需关联；调用 FUN\_000253f4、coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB\_0001b122、LAB\_0001b1a6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1b2a8](0x1b2a8.c) | `GOMP_loop_ordered_guided_start` | 实现 GOMP\_loop\_ordered\_guided\_start：初始化、分配或创建对象并建立所需关联；调用 FUN\_000253f4、coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB\_0001b38e、LAB\_0001b302，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1b3d4](0x1b3d4.c) | `GOMP_loop_ordered_runtime_start` | 实现 GOMP\_loop\_ordered\_runtime\_start：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、GOMP\_loop\_ordered\_static\_start、GOMP\_loop\_ordered\_dynamic\_start、GOMP\_loop\_ordered\_guided\_start、abort，操作全局量 DAT\_000421d0，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b44c](0x1b44c.c) | `GOMP_loop_ordered_start` | 实现 GOMP\_loop\_ordered\_start：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、FUN\_0002407c、FUN\_000253f4、FUN\_00023f58、ExclusiveAccess，操作全局量 LAB\_0001b4c8、LAB\_0001b4cc，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1b708](0x1b708.c) | `GOMP_loop_doacross_static_start` | 实现 GOMP\_loop\_doacross\_static\_start：初始化、分配或创建对象并建立所需关联；调用 coprocessor\_movefromRt、FUN\_000253f4、FUN\_0001dc00、DataMemoryBarrier、ExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b7b4](0x1b7b4.c) | `GOMP_loop_doacross_dynamic_start` | 实现 GOMP\_loop\_doacross\_dynamic\_start：初始化、分配或创建对象并建立所需关联；调用 FUN\_000253f4、coprocessor\_movefromRt、FUN\_0001dc00、DataMemoryBarrier、ExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b890](0x1b890.c) | `GOMP_loop_doacross_guided_start` | 实现 GOMP\_loop\_doacross\_guided\_start：初始化、分配或创建对象并建立所需关联；调用 FUN\_000253f4、coprocessor\_movefromRt、FUN\_0001dc00、DataMemoryBarrier、ExclusiveAccess，操作全局量 LAB\_0001a72e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1b934](0x1b934.c) | `GOMP_loop_doacross_runtime_start` | 实现 GOMP\_loop\_doacross\_runtime\_start：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、GOMP\_loop\_doacross\_static\_start、GOMP\_loop\_doacross\_dynamic\_start、GOMP\_loop\_doacross\_guided\_start、abort，操作全局量 DAT\_000421d0，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b9ac](0x1b9ac.c) | `GOMP_loop_static_next` | 实现 GOMP\_loop\_static\_next：处理相关业务逻辑；调用 FUN\_0001a374，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1b9bc](0x1b9bc.c) | `GOMP_loop_dynamic_next` | 实现 GOMP\_loop\_dynamic\_next：处理相关业务逻辑；调用 coprocessor\_movefromRt、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB\_0001a616，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1b9c0](0x1b9c0.c) | `GOMP_loop_guided_next` | 实现 GOMP\_loop\_guided\_next：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_0002fc08、FUN\_0002f990、DataMemoryBarrier、ExclusiveAccess，操作全局量 LAB\_0001a72e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1b9c4](0x1b9c4.c) | `GOMP_loop_maybe_nonmonotonic_runtime_next` | 实现 GOMP\_loop\_maybe\_nonmonotonic\_runtime\_next：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、FUN\_0001a374、FUN\_0001a580、abort、FUN\_0002fc08，操作全局量 LAB\_0001a72e，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1ba08](0x1ba08.c) | `GOMP_loop_start` | 实现 GOMP\_loop\_start：初始化、分配或创建对象并建立所需关联；调用 coprocessor\_movefromRt、FUN\_000253f4、FUN\_0002407c、FUN\_0001ac1c、SBORROW4，操作全局量 LAB\_0001ba80、LAB\_0001bbc8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1bc04](0x1bc04.c) | `GOMP_loop_doacross_start` | 实现 GOMP\_loop\_doacross\_start：初始化、分配或创建对象并建立所需关联；调用 coprocessor\_movefromRt、FUN\_000253f4、FUN\_0002407c、FUN\_00023f58、FUN\_0001ac1c，操作全局量 LAB\_0001bcd6、LAB\_0001bc78，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1bd88](0x1bd88.c) | `GOMP_loop_ordered_static_next` | 实现 GOMP\_loop\_ordered\_static\_next：处理相关业务逻辑；调用 GOMP\_ordered\_start、coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB\_0001bdb8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1be10](0x1be10.c) | `GOMP_loop_ordered_dynamic_next` | 实现 GOMP\_loop\_ordered\_dynamic\_next：处理相关业务逻辑；调用 GOMP\_ordered\_start、coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB\_0001be40，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1be98](0x1be98.c) | `GOMP_loop_ordered_guided_next` | 实现 GOMP\_loop\_ordered\_guided\_next：处理相关业务逻辑；调用 GOMP\_ordered\_start、coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB\_0001bec8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1bf20](0x1bf20.c) | `GOMP_loop_ordered_runtime_next` | 实现 GOMP\_loop\_ordered\_runtime\_next：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、GOMP\_loop\_ordered\_static\_next、GOMP\_loop\_ordered\_dynamic\_next、GOMP\_loop\_ordered\_guided\_next、abort，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x1bf5c](0x1bf5c.c) | `GOMP_parallel_loop_static_start` | 将调用转交给 FUN\_0001ac88，不传入参数。 | 已注释 | — |
| [0x1bf7c](0x1bf7c.c) | `GOMP_parallel_loop_dynamic_start` | 将调用转交给 FUN\_0001ac88，不传入参数。 | 已注释 | — |
| [0x1bf9c](0x1bf9c.c) | `GOMP_parallel_loop_guided_start` | 将调用转交给 FUN\_0001ac88，不传入参数。 | 已注释 | — |
| [0x1bfbc](0x1bfbc.c) | `GOMP_parallel_loop_runtime_start` | 实现 GOMP\_parallel\_loop\_runtime\_start：初始化、分配或创建对象并建立所需关联；调用 coprocessor\_movefromRt、FUN\_0001ac88。 | 已确认（静态）、重点复核 | — |
| [0x1c000](0x1c000.c) | `GOMP_parallel_loop_static` | 实现 GOMP\_parallel\_loop\_static：处理相关业务逻辑；调用 FUN\_0001ac88、GOMP\_parallel\_end。 | 已确认（静态）、重点复核 | — |
| [0x1c030](0x1c030.c) | `GOMP_parallel_loop_nonmonotonic_dynamic` | 实现 GOMP\_parallel\_loop\_nonmonotonic\_dynamic：处理相关业务逻辑；调用 FUN\_0001ac88、GOMP\_parallel\_end。 | 已确认（静态）、重点复核 | — |
| [0x1c060](0x1c060.c) | `GOMP_parallel_loop_nonmonotonic_guided` | 实现 GOMP\_parallel\_loop\_nonmonotonic\_guided：处理相关业务逻辑；调用 FUN\_0001ac88、GOMP\_parallel\_end。 | 已确认（静态）、重点复核 | — |
| [0x1c090](0x1c090.c) | `GOMP_parallel_loop_maybe_nonmonotonic_runtime` | 实现 GOMP\_parallel\_loop\_maybe\_nonmonotonic\_runtime：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_0001ac88、GOMP\_parallel\_end，操作全局量 DAT\_000421d0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c0ec](0x1c0ec.c) | `GOMP_loop_end` | 实现 GOMP\_loop\_end：处理相关业务逻辑；调用 coprocessor\_movefromRt、free、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB\_00025590，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1c0f0](0x1c0f0.c) | `GOMP_loop_end_cancel` | 实现 GOMP\_loop\_end\_cancel：处理相关业务逻辑；调用 coprocessor\_movefromRt、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、free，操作全局量 LAB\_0002567c、DAT\_0004223c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1c0f4](0x1c0f4.c) | `GOMP_loop_end_nowait` | 实现 GOMP\_loop\_end\_nowait：处理相关业务逻辑；调用 coprocessor\_movefromRt、free、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB\_00025744，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1c0f8](0x1c0f8.c) | `FUN_0001c0f8` | 内部函数：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、abort，操作全局量 LAB\_0001c13a、DAT\_000421d0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c16c](0x1c16c.c) | `GOMP_loop_ull_static_start` | 实现 GOMP\_loop\_ull\_static\_start：初始化、分配或创建对象并建立所需关联；调用 coprocessor\_movefromRt、FUN\_000253f4、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB\_0001c1f4、LAB\_0001c1cc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1c25c](0x1c25c.c) | `GOMP_loop_ull_dynamic_start` | 实现 GOMP\_loop\_ull\_dynamic\_start：初始化、分配或创建对象并建立所需关联；调用 FUN\_000253f4、coprocessor\_movefromRt、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB\_0001c284、LAB\_0001c320，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1c3f8](0x1c3f8.c) | `GOMP_loop_ull_nonmonotonic_guided_start` | 实现 GOMP\_loop\_ull\_nonmonotonic\_guided\_start：初始化、分配或创建对象并建立所需关联；调用 FUN\_000253f4、coprocessor\_movefromRt、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB\_0001c418、LAB\_0001c4aa，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1c560](0x1c560.c) | `GOMP_loop_ull_runtime_start` | 实现 GOMP\_loop\_ull\_runtime\_start：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、GOMP\_loop\_ull\_static\_start、GOMP\_loop\_ull\_dynamic\_start、GOMP\_loop\_ull\_nonmonotonic\_guided\_start、abort，操作全局量 DAT\_000421d0，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c624](0x1c624.c) | `GOMP_loop_ull_ordered_static_start` | 实现 GOMP\_loop\_ull\_ordered\_static\_start：初始化、分配或创建对象并建立所需关联；调用 coprocessor\_movefromRt、FUN\_000253f4、FUN\_0001daa8、DataMemoryBarrier、ExclusiveAccess，操作全局量 LAB\_0001c6c0、LAB\_0001c68c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1c72c](0x1c72c.c) | `GOMP_loop_ull_ordered_dynamic_start` | 实现 GOMP\_loop\_ull\_ordered\_dynamic\_start：初始化、分配或创建对象并建立所需关联；调用 FUN\_000253f4、coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB\_0001c81c、LAB\_0001c798，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1c8f0](0x1c8f0.c) | `GOMP_loop_ull_ordered_guided_start` | 实现 GOMP\_loop\_ull\_ordered\_guided\_start：初始化、分配或创建对象并建立所需关联；调用 FUN\_000253f4、coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB\_0001c9ca、LAB\_0001c948，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1ca74](0x1ca74.c) | `GOMP_loop_ull_ordered_runtime_start` | 实现 GOMP\_loop\_ull\_ordered\_runtime\_start：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、GOMP\_loop\_ull\_ordered\_static\_start、GOMP\_loop\_ull\_ordered\_dynamic\_start、GOMP\_loop\_ull\_ordered\_guided\_start、abort，操作全局量 DAT\_000421d0，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1cb38](0x1cb38.c) | `GOMP_loop_ull_ordered_start` | 实现 GOMP\_loop\_ull\_ordered\_start：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、FUN\_0002407c、FUN\_000253f4、FUN\_00023f58、ExclusiveAccess，操作全局量 LAB\_0001cbb8、LAB\_0001cbbc，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1ce00](0x1ce00.c) | `GOMP_loop_ull_doacross_static_start` | 实现 GOMP\_loop\_ull\_doacross\_static\_start：初始化、分配或创建对象并建立所需关联；调用 coprocessor\_movefromRt、FUN\_000253f4、FUN\_0001dfb8、DataMemoryBarrier、ExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1cebc](0x1cebc.c) | `GOMP_loop_ull_doacross_dynamic_start` | 实现 GOMP\_loop\_ull\_doacross\_dynamic\_start：初始化、分配或创建对象并建立所需关联；调用 FUN\_000253f4、coprocessor\_movefromRt、FUN\_0001dfb8、DataMemoryBarrier、ExclusiveAccess，操作全局量 LAB\_0001cef8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1cfcc](0x1cfcc.c) | `GOMP_loop_ull_doacross_guided_start` | 实现 GOMP\_loop\_ull\_doacross\_guided\_start：初始化、分配或创建对象并建立所需关联；调用 FUN\_000253f4、coprocessor\_movefromRt、FUN\_0001dfb8、DataMemoryBarrier、ExclusiveAccess，操作全局量 LAB\_0001d008，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1d0dc](0x1d0dc.c) | `GOMP_loop_ull_doacross_runtime_start` | 实现 GOMP\_loop\_ull\_doacross\_runtime\_start：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、GOMP\_loop\_ull\_doacross\_static\_start、GOMP\_loop\_ull\_doacross\_dynamic\_start、GOMP\_loop\_ull\_doacross\_guided\_start、abort，操作全局量 DAT\_000421d0，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d160](0x1d160.c) | `GOMP_loop_ull_static_next` | 实现 GOMP\_loop\_ull\_static\_next：处理相关业务逻辑；调用 FUN\_0001a758，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1d170](0x1d170.c) | `GOMP_loop_ull_nonmonotonic_dynamic_next` | 实现 GOMP\_loop\_ull\_nonmonotonic\_dynamic\_next：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000258e4，操作全局量 LAB\_0001d19c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1d1e8](0x1d1e8.c) | `GOMP_loop_ull_nonmonotonic_guided_next` | 实现 GOMP\_loop\_ull\_nonmonotonic\_guided\_next：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000258e4，操作全局量 LAB\_0001d214，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1d260](0x1d260.c) | `GOMP_loop_ull_maybe_nonmonotonic_runtime_next` | 实现 GOMP\_loop\_ull\_maybe\_nonmonotonic\_runtime\_next：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、FUN\_0001a758、GOMP\_loop\_ull\_nonmonotonic\_dynamic\_next、GOMP\_loop\_ull\_nonmonotonic\_guided\_next、abort，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1d2a0](0x1d2a0.c) | `GOMP_loop_ull_start` | 实现 GOMP\_loop\_ull\_start：初始化、分配或创建对象并建立所需关联；调用 coprocessor\_movefromRt、FUN\_000253f4、FUN\_0002407c、FUN\_0001c0f8、GOMP\_taskgroup\_reduction\_register，操作全局量 LAB\_0001d31a、LAB\_0001d436，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1d4a8](0x1d4a8.c) | `GOMP_loop_ull_doacross_start` | 实现 GOMP\_loop\_ull\_doacross\_start：初始化、分配或创建对象并建立所需关联；调用 coprocessor\_movefromRt、FUN\_000253f4、FUN\_0001c0f8、FUN\_0001dfb8、FUN\_0002407c，操作全局量 LAB\_0001d58a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1d6e8](0x1d6e8.c) | `GOMP_loop_ull_ordered_static_next` | 实现 GOMP\_loop\_ull\_ordered\_static\_next：处理相关业务逻辑；调用 GOMP\_ordered\_start、coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB\_0001d718，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1d770](0x1d770.c) | `GOMP_loop_ull_ordered_dynamic_next` | 实现 GOMP\_loop\_ull\_ordered\_dynamic\_next：处理相关业务逻辑；调用 GOMP\_ordered\_start、coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB\_0001d7a0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1d7f8](0x1d7f8.c) | `GOMP_loop_ull_ordered_guided_next` | 实现 GOMP\_loop\_ull\_ordered\_guided\_next：处理相关业务逻辑；调用 GOMP\_ordered\_start、coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB\_0001d828，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1d880](0x1d880.c) | `GOMP_loop_ull_ordered_runtime_next` | 实现 GOMP\_loop\_ull\_ordered\_runtime\_next：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、GOMP\_loop\_ull\_ordered\_static\_next、GOMP\_loop\_ull\_ordered\_dynamic\_next、GOMP\_loop\_ull\_ordered\_guided\_next、abort，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x1d8bc](0x1d8bc.c) | `FUN_0001d8bc` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_00025f08，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d944](0x1d944.c) | `FUN_0001d944` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_00025f08，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d9cc](0x1d9cc.c) | `FUN_0001d9cc` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_00025f08，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1daa8](0x1daa8.c) | `FUN_0001daa8` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_00025f08，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1daf0](0x1daf0.c) | `FUN_0001daf0` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_00025f08，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1db74](0x1db74.c) | `GOMP_ordered_start` | 实现 GOMP\_ordered\_start：初始化、分配或创建对象并建立所需关联；调用 coprocessor\_movefromRt、DataMemoryBarrier、FUN\_00025cb4、ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1dbfc](0x1dbfc.c) | `GOMP_ordered_end` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1dc00](0x1dc00.c) | `FUN_0001dc00` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor\_movefromRt、FUN\_00019d9c、FUN\_0002fc08、LZCOUNT、FUN\_00019d80，操作全局量 LAB\_0001dc6a、LAB\_0001dc96，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1ddc0](0x1ddc0.c) | `GOMP_doacross_post` | 实现 GOMP\_doacross\_post：设置、写入或发送数据；调用 coprocessor\_movefromRt、DataMemoryBarrier、FUN\_0002fc08，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1de88](0x1de88.c) | `GOMP_doacross_wait` | 实现 GOMP\_doacross\_wait：执行同步、等待或加解锁操作；调用 coprocessor\_movefromRt、FUN\_0002fc08、FUN\_0002fbec、DataMemoryBarrier，操作全局量 LAB\_0001df96，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1dfb8](0x1dfb8.c) | `FUN_0001dfb8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor\_movefromRt、FUN\_00019d9c、FUN\_0002feb8、LZCOUNT、FUN\_00019d80，操作全局量 LAB\_0001e03c、LAB\_0001e06c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1e1ac](0x1e1ac.c) | `GOMP_doacross_ull_post` | 实现 GOMP\_doacross\_ull\_post：设置、写入或发送数据；调用 coprocessor\_movefromRt、DataMemoryBarrier、FUN\_0002feb8、VectorShiftLeft，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e2f0](0x1e2f0.c) | `GOMP_doacross_ull_wait` | 实现 GOMP\_doacross\_ull\_wait：执行同步、等待或加解锁操作；调用 coprocessor\_movefromRt、FUN\_0002feb8、VectorShiftLeft、DataMemoryBarrier，操作全局量 LAB\_0001e466，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1e4f4](0x1e4f4.c) | `FUN_0001e4f4` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、FUN\_00025c40、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 DAT\_000421d0、DAT\_000421ec，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1e5e4](0x1e5e4.c) | `GOMP_parallel_start` | 实现 GOMP\_parallel\_start：初始化、分配或创建对象并建立所需关联；调用 FUN\_0001e4f4、FUN\_000242b4、FUN\_000243c0。 | 已确认（静态）、重点复核 | — |
| [0x1e610](0x1e610.c) | `GOMP_parallel_end` | 实现 GOMP\_parallel\_end：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_00025010、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 DAT\_000421e0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1e6b0](0x1e6b0.c) | `GOMP_parallel` | 实现 GOMP\_parallel：处理相关业务逻辑；调用 FUN\_0001e4f4、FUN\_000242b4、FUN\_000243c0、GOMP\_parallel\_end。 | 已确认（静态）、重点复核 | — |
| [0x1e6e8](0x1e6e8.c) | `GOMP_parallel_reductions` | 实现 GOMP\_parallel\_reductions：处理相关业务逻辑；调用 FUN\_0001e4f4、FUN\_00023eb0、FUN\_000242b4、FUN\_000243c0、GOMP\_parallel\_end。 | 已确认（静态）、重点复核 | — |
| [0x1e734](0x1e734.c) | `GOMP_cancellation_point` | 实现 GOMP\_cancellation\_point：处理相关业务逻辑；调用 coprocessor\_movefromRt，操作全局量 DAT\_000423bc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e748](0x1e748.c) | `GOMP_cancel` | 实现 GOMP\_cancel：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000258e4，操作全局量 DAT\_000423bc、LAB\_0001e7ae，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1e81c](0x1e81c.c) | `omp_get_num_threads` | 实现 omp\_get\_num\_threads：查询、读取或获取所需数据；调用 coprocessor\_movefromRt，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e838](0x1e838.c) | `omp_get_thread_num` | 实现 omp\_get\_thread\_num：查询、读取或获取所需数据；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e84c](0x1e84c.c) | `omp_in_parallel` | 实现 omp\_in\_parallel：处理相关业务逻辑；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e868](0x1e868.c) | `omp_get_level` | 实现 omp\_get\_level：查询、读取或获取所需数据；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e87c](0x1e87c.c) | `omp_get_ancestor_thread_num` | 实现 omp\_get\_ancestor\_thread\_num：查询、读取或获取所需数据；调用 coprocessor\_movefromRt，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e8d8](0x1e8d8.c) | `omp_get_team_size` | 实现 omp\_get\_team\_size：检查条件或比较数据并返回判断结果；调用 coprocessor\_movefromRt，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e934](0x1e934.c) | `omp_get_active_level` | 实现 omp\_get\_active\_level：查询、读取或获取所需数据；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e948](0x1e948.c) | `GOMP_sections_start` | 实现 GOMP\_sections\_start：初始化、分配或创建对象并建立所需关联；调用 FUN\_000253f4、coprocessor\_movefromRt、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e9d4](0x1e9d4.c) | `GOMP_sections2_start` | 实现 GOMP\_sections2\_start：初始化、分配或创建对象并建立所需关联；调用 FUN\_000253f4、FUN\_0002407c、coprocessor\_movefromRt、FUN\_00023f58、GOMP\_taskgroup\_reduction\_register，操作全局量 LAB\_0001eac4、LAB\_0001ea9e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1eb28](0x1eb28.c) | `GOMP_sections_next` | 实现 GOMP\_sections\_next：处理相关业务逻辑；调用 FUN\_0001a580，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1eb40](0x1eb40.c) | `GOMP_parallel_sections_start` | 实现 GOMP\_parallel\_sections\_start：初始化、分配或创建对象并建立所需关联；调用 FUN\_0001e4f4、FUN\_000242b4、coprocessor\_movefromRt、FUN\_000243c0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ebb0](0x1ebb0.c) | `GOMP_parallel_sections` | 实现 GOMP\_parallel\_sections：处理相关业务逻辑；调用 FUN\_0001e4f4、FUN\_000242b4、coprocessor\_movefromRt、FUN\_000243c0、GOMP\_parallel\_end，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ec34](0x1ec34.c) | `GOMP_sections_end` | 实现 GOMP\_sections\_end：处理相关业务逻辑；调用 coprocessor\_movefromRt、free、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB\_00025590，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1ec38](0x1ec38.c) | `GOMP_sections_end_cancel` | 实现 GOMP\_sections\_end\_cancel：处理相关业务逻辑；调用 coprocessor\_movefromRt、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、free，操作全局量 LAB\_0002567c、DAT\_0004223c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1ec3c](0x1ec3c.c) | `GOMP_sections_end_nowait` | 实现 GOMP\_sections\_end\_nowait：处理相关业务逻辑；调用 coprocessor\_movefromRt、free、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB\_00025744，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1ec40](0x1ec40.c) | `GOMP_single_start` | 实现 GOMP\_single\_start：初始化、分配或创建对象并建立所需关联；调用 coprocessor\_movefromRt、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB\_0001ec7e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1ec9c](0x1ec9c.c) | `GOMP_single_copy_start` | 实现 GOMP\_single\_copy\_start：初始化、分配或创建对象并建立所需关联；调用 FUN\_000253f4、coprocessor\_movefromRt、FUN\_000262d0、FUN\_000256ac、DataMemoryBarrier，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ed20](0x1ed20.c) | `GOMP_single_copy_end` | 实现 GOMP\_single\_copy\_end：复制、移动或整理数据；调用 coprocessor\_movefromRt、FUN\_000262d0、FUN\_000256ac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1ed58](0x1ed58.c) | `FUN_0001ed58` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00030854、DAT\_00030850，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1eddc](0x1eddc.c) | `FUN_0001eddc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ee10](0x1ee10.c) | `FUN_0001ee10` | 内部函数：中止执行流程或报告断言失败；调用 abort、FUN\_00019d80、memset，操作全局量 DAT\_00030850，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1ee70](0x1ee70.c) | `FUN_0001ee70` | 内部函数：中止执行流程或报告断言失败；调用 abort，操作全局量 DAT\_00030854、DAT\_00030850，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1eef0](0x1eef0.c) | `FUN_0001eef0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001ee10、FUN\_0001ee70、free，操作全局量 LAB\_0001f022、DAT\_00030854，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1f058](0x1f058.c) | `FUN_0001f058` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00019fd8、FUN\_0001ee10、FUN\_0001eef0、FUN\_00019dbc、FUN\_00019d80，使用字符串 "unknown omp\_depend\_t dependence type %d"，并访问全局量 LAB\_0001f240，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1f304](0x1f304.c) | `FUN_0001f304` | 内部函数：中止执行流程或报告断言失败；调用 FUN\_0001eef0、abort，操作全局量 LAB\_0001f380，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1f384](0x1f384.c) | `FUN_0001f384` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_00025a80，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f3a0](0x1f3a0.c) | `FUN_0001f3a0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor\_movefromRt、FUN\_000242b4、pthread\_setspecific、free，操作全局量 DAT\_000421d0、DAT\_00042490，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f510](0x1f510.c) | `FUN_0001f510` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e4a4、FUN\_0002e4c0，操作全局量 DAT\_000423bc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f764](0x1f764.c) | `FUN_0001f764` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN\_00019d80、FUN\_0002e41c、FUN\_0002e4a4、DataMemoryBarrier，操作全局量 LAB\_0001fa80、LAB\_0001fb38，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1fb8c](0x1fb8c.c) | `FUN_0001fb8c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e4a4、FUN\_00019d80、FUN\_0002e41c、DataMemoryBarrier、ExclusiveAccess，操作全局量 LAB\_0001fdd6、LAB\_0001fbc8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1fe44](0x1fe44.c) | `FUN_0001fe44` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1fe78](0x1fe78.c) | `FUN_0001fe78` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor\_movefromRt、free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1fea8](0x1fea8.c) | `GOMP_PLUGIN_target_task_completion` | 实现 GOMP\_PLUGIN\_target\_task\_completion：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000258e4、FUN\_0001fb8c，操作全局量 LAB\_0001feca，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1ff24](0x1ff24.c) | `FUN_0001ff24` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor\_movefromRt、FUN\_00019d80、memcpy、ExclusiveAccess、hasExclusiveAccess，操作全局量 DAT\_000423bc、DAT\_000421d0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x20694](0x20694.c) | `FUN_00020694` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000258e4，操作全局量 LAB\_000206d0、LAB\_000208ac，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x20b9c](0x20b9c.c) | `GOMP_taskwait` | 实现 GOMP\_taskwait：处理相关业务逻辑；调用 coprocessor\_movefromRt、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_000258e4，操作全局量 LAB\_00020c0c、LAB\_00020c1c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x20ff4](0x20ff4.c) | `FUN_00020ff4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000258e4，使用字符串 "unknown omp\_depend\_t dependence type %d"，并访问全局量 LAB\_0002154a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2160c](0x2160c.c) | `GOMP_task` | 实现 GOMP\_task：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000258e4，操作全局量 DAT\_000423bc、DAT\_000423c0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x21d94](0x21d94.c) | `GOMP_taskwait_depend` | 实现 GOMP\_taskwait\_depend：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_00020ff4，操作全局量 DAT\_000423bc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21e14](0x21e14.c) | `GOMP_taskyield` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x21e18](0x21e18.c) | `GOMP_taskgroup_start` | 实现 GOMP\_taskgroup\_start：初始化、分配或创建对象并建立所需关联；调用 coprocessor\_movefromRt、FUN\_00019d80，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21e64](0x21e64.c) | `GOMP_taskgroup_end` | 实现 GOMP\_taskgroup\_end：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_000262d0、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB\_00021ec0、LAB\_00021ed0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x223b0](0x223b0.c) | `GOMP_taskgroup_reduction_register` | 实现 GOMP\_taskgroup\_reduction\_register：初始化、分配或创建对象并建立所需关联；调用 coprocessor\_movefromRt、FUN\_0001f3a0、GOMP\_taskgroup\_start、FUN\_00019dd8、memset，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x224d4](0x224d4.c) | `GOMP_taskloop` | 实现 GOMP\_taskloop：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_0002fc08、FUN\_0002fbec、GOMP\_taskgroup\_start、GOMP\_taskgroup\_reduction\_register，操作全局量 LAB\_0002281a、LAB\_00022570，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x23098](0x23098.c) | `GOMP_taskloop_ull` | 实现 GOMP\_taskloop\_ull：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_0002feb8、CARRY4、GOMP\_taskgroup\_start、GOMP\_taskgroup\_reduction\_register，操作全局量 LAB\_00023124、LAB\_0002340a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x23d9c](0x23d9c.c) | `GOMP_taskgroup_reduction_unregister` | 实现 GOMP\_taskgroup\_reduction\_unregister：清理、释放相关资源或注销对象；调用 free、FUN\_00019df8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23dbc](0x23dbc.c) | `GOMP_task_reduction_remap` | 实现 GOMP\_task\_reduction\_remap：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_0001ed58、FUN\_00019fd8、FUN\_0002fbec，使用字符串 "couldn\\'t find matching task\_reduction or red…"，并访问全局量 LAB\_00023e16，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x23eb0](0x23eb0.c) | `FUN_00023eb0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00019d80、FUN\_00019dd8、memset、FUN\_0001ee10、FUN\_0001eef0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23f58](0x23f58.c) | `FUN_00023f58` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor\_movefromRt、FUN\_00019dd8、memset、FUN\_0001ee10、FUN\_0001ee70，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2407c](0x2407c.c) | `FUN_0002407c` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、FUN\_0001f3a0、FUN\_00019d80，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x240d0](0x240d0.c) | `GOMP_workshare_task_reduction_unregister` | 实现 GOMP\_workshare\_task\_reduction\_unregister：清理、释放相关资源或注销对象；调用 coprocessor\_movefromRt、GOMP\_taskgroup\_end、GOMP\_taskgroup\_reduction\_unregister、free、FUN\_000262d0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2412c](0x2412c.c) | `omp_in_final` | 实现 omp\_in\_final：处理相关业务逻辑；调用 coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x242b4](0x242b4.c) | `FUN_000242b4` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 coprocessor\_movefromRt、FUN\_00019d80、pthread\_setspecific、FUN\_00025384，操作全局量 DAT\_00042490、LAB\_000242ee，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x243c0](0x243c0.c) | `FUN_000243c0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor\_movefromRt、FUN\_000274f8、pthread\_self、entry、FUN\_0001fe44，使用字符串 "Thread creation failed: %s"，并访问全局量 DAT\_000421d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x25010](0x25010.c) | `FUN_00025010` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor\_movefromRt、FUN\_00026300、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB\_000250d6、LAB\_000250dc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2514c](0x2514c.c) | `FUN_0002514c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor\_movefromRt、FUN\_0002608c、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB\_00024148\_1、DAT\_00042230，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2521c](0x2521c.c) | `FUN_0002521c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor\_movefromRt、pthread\_self、FUN\_0002608c、DataMemoryBarrier、ExclusiveAccess，操作全局量 DAT\_00024175、LAB\_000252aa，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x25344](0x25344.c) | `FUN_00025344` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_00019d80、FUN\_0001fe44、coprocessor\_movefromRt、pthread\_setspecific，操作全局量 DAT\_000421d0、DAT\_00042490，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25384](0x25384.c) | `FUN_00025384` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00019d80、memset，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x253e4](0x253e4.c) | `FUN_000253e4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x253f4](0x253f4.c) | `FUN_000253f4` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、FUN\_00019d80、FUN\_00025384、DataMemoryBarrier、ExclusiveAccess，操作全局量 LAB\_0002546e、LAB\_0002543e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x25504](0x25504.c) | `FUN_00025504` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor\_movefromRt、free、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB\_00025590，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x255f4](0x255f4.c) | `FUN_000255f4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor\_movefromRt、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、free，操作全局量 LAB\_0002567c、DAT\_0004223c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x256ac](0x256ac.c) | `FUN_000256ac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor\_movefromRt、free、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB\_00025744，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2578c](0x2578c.c) | `omp_init_lock` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x25794](0x25794.c) | `omp_destroy_lock` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x25798](0x25798.c) | `omp_set_lock` | 实现 omp\_set\_lock：执行同步、等待或加解锁操作；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000258e4，操作全局量 LAB\_000257ae，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x257b8](0x257b8.c) | `omp_unset_lock` | 实现 omp\_unset\_lock：执行同步、等待或加解锁操作；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_00025a80，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x257d4](0x257d4.c) | `omp_test_lock` | 实现 omp\_test\_lock：检查条件或比较数据并返回判断结果；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x257f4](0x257f4.c) | `omp_init_nest_lock` | 实现 omp\_init\_nest\_lock：初始化、分配或创建对象并建立所需关联；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25804](0x25804.c) | `omp_destroy_nest_lock` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x25808](0x25808.c) | `omp_set_nest_lock` | 实现 omp\_set\_nest\_lock：执行同步、等待或加解锁操作；调用 coprocessor\_movefromRt、FUN\_00025344、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB\_0002583a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2585c](0x2585c.c) | `omp_unset_nest_lock` | 实现 omp\_unset\_nest\_lock：执行同步、等待或加解锁操作；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_00025a80，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25884](0x25884.c) | `omp_test_nest_lock` | 实现 omp\_test\_nest\_lock：检查条件或比较数据并返回判断结果；调用 coprocessor\_movefromRt、FUN\_00025344、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB\_000258a4、LAB\_000258b8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x258e4](0x258e4.c) | `FUN_000258e4` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、syscall、\_\_errno\_location，操作全局量 DAT\_00042448、DAT\_0004244c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x25a80](0x25a80.c) | `FUN_00025a80` | 内部函数：作为内部辅助例程执行数据处理；调用 syscall、\_\_errno\_location，操作全局量 DAT\_0004223c、DAT\_00042238，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x25ac8](0x25ac8.c) | `FUN_00025ac8` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread\_self、pthread\_getaffinity\_np、\_\_sched\_cpucount、sysconf，操作全局量 DAT\_00042498、DAT\_0004243c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25b20](0x25b20.c) | `FUN_00025b20` | 将调用转交给 \_\_sched\_cpucount。 | 已注释 | — |
| [0x25b24](0x25b24.c) | `FUN_00025b24` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sysconf、FUN\_00019d80、pthread\_self、pthread\_getaffinity\_np、\_\_sched\_cpucount，操作全局量 DAT\_00042494、DAT\_00042498，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x25c40](0x25c40.c) | `FUN_00025c40` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、FUN\_00025ac8、getloadavg，操作全局量 DAT\_000421d0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25cb0](0x25cb0.c) | `omp_get_num_procs` | 实现 omp\_get\_num\_procs：查询、读取或获取所需数据；调用 pthread\_self、pthread\_getaffinity\_np、\_\_sched\_cpucount、sysconf，操作全局量 DAT\_00042498、DAT\_0004243c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25cb4](0x25cb4.c) | `FUN_00025cb4` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、syscall、\_\_errno\_location，操作全局量 DAT\_00042448、DAT\_0004244c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x25f08](0x25f08.c) | `FUN_00025f08` | 内部函数：作为内部辅助例程执行数据处理；调用 syscall、\_\_errno\_location，操作全局量 DAT\_0004223c、DAT\_00042238，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2608c](0x2608c.c) | `FUN_0002608c` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、syscall、\_\_errno\_location，操作全局量 DAT\_0004223c、DAT\_00042238，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x260bc](0x260bc.c) | `FUN_000260bc` | 内部函数：作为内部辅助例程执行数据处理；调用 block、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、syscall，操作全局量 DAT\_0004223c、DAT\_00042238，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x260ec](0x260ec.c) | `FUN_000260ec` | 内部函数：作为内部辅助例程执行数据处理；调用 syscall、\_\_errno\_location，操作全局量 DAT\_0004223c、DAT\_00042238，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26148](0x26148.c) | `FUN_00026148` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、DataMemoryBarrier、syscall、\_\_errno\_location、FUN\_00020694，操作全局量 DAT\_0004223c、DAT\_00042238，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x262d0](0x262d0.c) | `FUN_000262d0` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_00026148，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26300](0x26300.c) | `FUN_00026300` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_00026148，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x264fc](0x264fc.c) | `FUN_000264fc` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000258e4、FUN\_00025a80，操作全局量 LAB\_0002651c、DAT\_0004223c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x265c8](0x265c8.c) | `FUN_000265c8` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、syscall、\_\_errno\_location、DataMemoryBarrier，操作全局量 LAB\_000265f2、DAT\_00042448，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x266a4](0x266a4.c) | `FUN_000266a4` | 内部函数：作为内部辅助例程执行数据处理；调用 syscall、\_\_errno\_location，操作全局量 DAT\_0004223c、DAT\_00042238，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x266f8](0x266f8.c) | `omp_get_wtime` | 实现 omp\_get\_wtime：查询、读取或获取所需数据；调用 clock\_gettime、VectorSignedToFloat，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26740](0x26740.c) | `omp_get_wtick` | 实现 omp\_get\_wtick：查询、读取或获取所需数据；调用 clock\_getres、VectorSignedToFloat，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26788](0x26788.c) | `omp_init_lock_` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x2678c](0x2678c.c) | `omp_init_nest_lock_` | 调用 malloc 分配堆内存。 | 已注释 | — |
| [0x267a0](0x267a0.c) | `omp_destroy_lock_` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x267a4](0x267a4.c) | `omp_destroy_nest_lock_` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x267bc](0x267bc.c) | `omp_set_lock_` | 实现 omp\_set\_lock\_：执行同步、等待或加解锁操作；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000258e4，操作全局量 LAB\_000257ae，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x267c0](0x267c0.c) | `omp_set_nest_lock_` | 将调用转交给 omp\_set\_nest\_lock。 | 已注释 | — |
| [0x267c8](0x267c8.c) | `omp_unset_lock_` | 实现 omp\_unset\_lock\_：执行同步、等待或加解锁操作；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_00025a80，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x267cc](0x267cc.c) | `omp_unset_nest_lock_` | 将调用转交给 omp\_unset\_nest\_lock。 | 已注释 | — |
| [0x267d4](0x267d4.c) | `omp_test_lock_` | 实现 omp\_test\_lock\_：检查条件或比较数据并返回判断结果；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x267d8](0x267d8.c) | `omp_test_nest_lock_` | 将调用转交给 omp\_test\_nest\_lock。 | 已注释 | — |
| [0x267e0](0x267e0.c) | `omp_set_dynamic_` | 将调用转交给 omp\_set\_dynamic。 | 已注释 | — |
| [0x267e8](0x267e8.c) | `omp_set_dynamic_8_` | 将调用转交给 omp\_set\_dynamic。 | 已注释 | — |
| [0x267f8](0x267f8.c) | `omp_set_nested_` | 将调用转交给 omp\_set\_nested。 | 已注释 | — |
| [0x26800](0x26800.c) | `omp_set_nested_8_` | 将调用转交给 omp\_set\_nested。 | 已注释 | — |
| [0x26810](0x26810.c) | `omp_set_num_threads_` | 将调用转交给 omp\_set\_num\_threads。 | 已注释 | — |
| [0x26818](0x26818.c) | `omp_set_num_threads_8_` | 实现 omp\_set\_num\_threads\_8\_：设置、写入或发送数据；调用 SBORROW4、omp\_set\_num\_threads，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x26848](0x26848.c) | `omp_get_dynamic_` | 实现 omp\_get\_dynamic\_：查询、读取或获取所需数据；调用 coprocessor\_movefromRt，操作全局量 DAT\_000421e4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2684c](0x2684c.c) | `omp_get_nested_` | 实现 omp\_get\_nested\_：查询、读取或获取所需数据；调用 coprocessor\_movefromRt，操作全局量 DAT\_000421e5，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26850](0x26850.c) | `omp_in_parallel_` | 实现 omp\_in\_parallel\_：处理相关业务逻辑；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26854](0x26854.c) | `omp_get_max_threads_` | 实现 omp\_get\_max\_threads\_：查询、读取或获取所需数据；调用 coprocessor\_movefromRt，操作全局量 DAT\_000421d0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26858](0x26858.c) | `omp_get_num_procs_` | 实现 omp\_get\_num\_procs\_：查询、读取或获取所需数据；调用 pthread\_self、pthread\_getaffinity\_np、\_\_sched\_cpucount、sysconf，操作全局量 DAT\_00042498、DAT\_0004243c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2685c](0x2685c.c) | `omp_get_num_threads_` | 实现 omp\_get\_num\_threads\_：查询、读取或获取所需数据；调用 coprocessor\_movefromRt，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26860](0x26860.c) | `omp_get_thread_num_` | 实现 omp\_get\_thread\_num\_：查询、读取或获取所需数据；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26864](0x26864.c) | `omp_get_wtick_` | 实现 omp\_get\_wtick\_：查询、读取或获取所需数据；调用 clock\_getres、VectorSignedToFloat，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26868](0x26868.c) | `omp_get_wtime_` | 实现 omp\_get\_wtime\_：查询、读取或获取所需数据；调用 clock\_gettime、VectorSignedToFloat，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2686c](0x2686c.c) | `omp_set_schedule_` | 将调用转交给 omp\_set\_schedule。 | 已注释 | — |
| [0x26874](0x26874.c) | `omp_set_schedule_8_` | 实现 omp\_set\_schedule\_8\_：设置、写入或发送数据；调用 SBORROW4、omp\_set\_schedule，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x268ac](0x268ac.c) | `omp_get_schedule_` | 实现 omp\_get\_schedule\_：查询、读取或获取所需数据；调用 omp\_get\_schedule，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x268cc](0x268cc.c) | `omp_get_schedule_8_` | 实现 omp\_get\_schedule\_8\_：查询、读取或获取所需数据；调用 omp\_get\_schedule，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x268f0](0x268f0.c) | `omp_get_thread_limit_` | 实现 omp\_get\_thread\_limit\_：查询、读取或获取所需数据；调用 coprocessor\_movefromRt，操作全局量 DAT\_000421e0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x268f4](0x268f4.c) | `omp_set_max_active_levels_` | 将调用转交给 omp\_set\_max\_active\_levels。 | 已注释 | — |
| [0x268fc](0x268fc.c) | `omp_set_max_active_levels_8_` | 实现 omp\_set\_max\_active\_levels\_8\_：设置、写入或发送数据；调用 SBORROW4、omp\_set\_max\_active\_levels，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2692c](0x2692c.c) | `omp_get_max_active_levels_` | 返回全局数据 DAT\_000421ec。 | 已注释 | — |
| [0x26930](0x26930.c) | `omp_get_level_` | 实现 omp\_get\_level\_：查询、读取或获取所需数据；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26934](0x26934.c) | `omp_get_ancestor_thread_num_` | 将调用转交给 omp\_get\_ancestor\_thread\_num。 | 已注释 | — |
| [0x2693c](0x2693c.c) | `omp_get_ancestor_thread_num_8_` | 实现 omp\_get\_ancestor\_thread\_num\_8\_：查询、读取或获取所需数据；调用 SBORROW4、omp\_get\_ancestor\_thread\_num，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2696c](0x2696c.c) | `omp_get_team_size_` | 将调用转交给 omp\_get\_team\_size。 | 已注释 | — |
| [0x26974](0x26974.c) | `omp_get_team_size_8_` | 实现 omp\_get\_team\_size\_8\_：检查条件或比较数据并返回判断结果；调用 SBORROW4、omp\_get\_team\_size，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x269a4](0x269a4.c) | `omp_get_active_level_` | 实现 omp\_get\_active\_level\_：查询、读取或获取所需数据；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x269a8](0x269a8.c) | `omp_in_final_` | 实现 omp\_in\_final\_：处理相关业务逻辑；调用 coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x269ac](0x269ac.c) | `omp_get_cancellation_` | 返回全局数据 DAT\_000423bc。 | 已注释 | — |
| [0x269b0](0x269b0.c) | `omp_get_proc_bind_` | 实现 omp\_get\_proc\_bind\_：初始化、分配或创建对象并建立所需关联；调用 coprocessor\_movefromRt，操作全局量 DAT\_000421e6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x269b4](0x269b4.c) | `omp_get_num_places_` | 返回全局数据 DAT\_00042460。 | 已注释 | — |
| [0x269b8](0x269b8.c) | `omp_get_place_num_procs_` | 将调用转交给 omp\_get\_place\_num\_procs。 | 已注释 | — |
| [0x269c0](0x269c0.c) | `omp_get_place_num_procs_8_` | 实现 omp\_get\_place\_num\_procs\_8\_：查询、读取或获取所需数据；调用 SBORROW4、omp\_get\_place\_num\_procs，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x269f0](0x269f0.c) | `omp_get_place_proc_ids_` | 将调用转交给 omp\_get\_place\_proc\_ids。 | 已注释 | — |
| [0x269f8](0x269f8.c) | `omp_get_place_proc_ids_8_` | 实现 omp\_get\_place\_proc\_ids\_8\_：查询、读取或获取所需数据；调用 SBORROW4，操作全局量 DAT\_00042494、DAT\_00042460，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x26a30](0x26a30.c) | `omp_get_place_num_` | 实现 omp\_get\_place\_num\_：查询、读取或获取所需数据；调用 coprocessor\_movefromRt、FUN\_000274f8，操作全局量 DAT\_0004243c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26a34](0x26a34.c) | `omp_get_partition_num_places_` | 实现 omp\_get\_partition\_num\_places\_：查询、读取或获取所需数据；调用 coprocessor\_movefromRt、FUN\_000274f8，操作全局量 DAT\_0004243c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26a38](0x26a38.c) | `omp_get_partition_place_nums_` | 实现 omp\_get\_partition\_place\_nums\_：查询、读取或获取所需数据；调用 coprocessor\_movefromRt、FUN\_000274f8，操作全局量 DAT\_0004243c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x26a3c](0x26a3c.c) | `omp_get_partition_place_nums_8_` | 实现 omp\_get\_partition\_place\_nums\_8\_：查询、读取或获取所需数据；调用 coprocessor\_movefromRt、FUN\_000274f8、CARRY4，操作全局量 DAT\_0004243c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x26aac](0x26aac.c) | `omp_set_default_device_` | 将调用转交给 omp\_set\_default\_device。 | 已注释 | — |
| [0x26ab4](0x26ab4.c) | `omp_set_default_device_8_` | 实现 omp\_set\_default\_device\_8\_：设置、写入或发送数据；调用 SBORROW4、omp\_set\_default\_device，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x26ae4](0x26ae4.c) | `omp_get_default_device_` | 实现 omp\_get\_default\_device\_：查询、读取或获取所需数据；调用 coprocessor\_movefromRt，操作全局量 DAT\_000421dc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26ae8](0x26ae8.c) | `omp_get_num_devices_` | 实现 omp\_get\_num\_devices\_：查询、读取或获取所需数据；调用 pthread\_once，操作全局量 DAT\_000423d8、LAB\_00027a2c\_1，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26aec](0x26aec.c) | `omp_get_num_teams_` | 返回全局数据 DAT\_000423a8。 | 已注释 | — |
| [0x26af0](0x26af0.c) | `omp_get_team_num_` | 返回全局数据 DAT\_00042410。 | 已注释 | — |
| [0x26af4](0x26af4.c) | `omp_is_initial_device_` | 直接返回常量 1。 | 已注释 | — |
| [0x26af8](0x26af8.c) | `omp_get_initial_device_` | 直接返回常量 0xfffffffe。 | 已注释 | — |
| [0x26afc](0x26afc.c) | `omp_get_max_task_priority_` | 返回全局数据 DAT\_000423c0。 | 已注释 | — |
| [0x26b00](0x26b00.c) | `omp_set_affinity_format_` | 实现 omp\_set\_affinity\_format\_：转换、编码或序列化数据；调用 memcpy、FUN\_00019d80、FUN\_00019dbc，操作全局量 DAT\_00042450、DAT\_00042234，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26b04](0x26b04.c) | `omp_get_affinity_format_` | 实现 omp\_get\_affinity\_format\_：转换、编码或序列化数据；调用 strlen、memcpy、memset，操作全局量 DAT\_00042234，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26b48](0x26b48.c) | `omp_display_affinity_` | 实现 omp\_display\_affinity\_：处理相关业务逻辑；调用 pthread\_self、coprocessor\_movefromRt、FUN\_0002e7c8、FUN\_0002e564、FUN\_00019d80，操作全局量 DAT\_00042234、LAB\_00026c56，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26cbc](0x26cbc.c) | `omp_capture_affinity_` | 实现 omp\_capture\_affinity\_：处理相关业务逻辑；调用 pthread\_self、coprocessor\_movefromRt、FUN\_0002e7c8、memcpy、FUN\_00019d80，操作全局量 DAT\_00042234，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26dcc](0x26dcc.c) | `omp_pause_resource_` | 将调用转交给 omp\_pause\_resource。 | 已注释 | — |
| [0x26dd4](0x26dd4.c) | `omp_pause_resource_all_` | 将调用转交给 omp\_pause\_resource\_all。 | 已注释 | — |
| [0x26ddc](0x26ddc.c) | `FUN_00026ddc` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00017b8c、DAT\_00042494。 | 已确认（静态）、重点复核 | — |
| [0x26e00](0x26e00.c) | `FUN_00026e00` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00019fb0、malloc，使用字符串 "Could not get CPU affinity set"，并访问全局量 DAT\_00042494，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x26e6c](0x26e6c.c) | `FUN_00026e6c` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x26e7c](0x26e7c.c) | `FUN_00026e7c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00019fb0、CARRY4，使用字符串 "Logical CPU number %lu+%ld out of range"，并访问全局量 DAT\_00042494，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x26f24](0x26f24.c) | `FUN_00026f24` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 free、sprintf、fopen、\_\_getdelim、memset，使用字符串 "core"，并访问全局量 DAT\_00042494，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27210](0x27210.c) | `FUN_00027210` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00019fb0，使用字符串 "Logical CPU number %lu out of range"，并访问全局量 DAT\_00042494，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27270](0x27270.c) | `FUN_00027270` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_00019fb0、CARRY4，使用字符串 "Logical CPU number %lu+%ld out of range"，并访问全局量 DAT\_00042494，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27310](0x27310.c) | `FUN_00027310` | 调用 memcmp 逐字节比较两段内存。 | 已注释 | — |
| [0x27328](0x27328.c) | `FUN_00027328` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00025b20、FUN\_00019fb0，使用字符串 "Number of places reduced from %ld to %ld beca…"，并访问全局量 DAT\_00042460，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27408](0x27408.c) | `FUN_00027408` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00025b20、FUN\_00026e00、builtin\_strncpy、memcpy、FUN\_00026f24，使用字符串 "/sys/devices/system/cpu/cpu"，并访问全局量 DAT\_00042498，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x274f8](0x274f8.c) | `FUN_000274f8` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_00027408、pthread\_self、pthread\_setaffinity\_np、coprocessor\_movefromRt，操作全局量 DAT\_0004243c、DAT\_00042494，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2756c](0x2756c.c) | `FUN_0002756c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fputc、fprintf，使用字符串 "%lu"，并访问全局量 DAT\_00042494，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2764c](0x2764c.c) | `omp_get_place_num_procs` | 实现 omp\_get\_place\_num\_procs：查询、读取或获取所需数据；调用 FUN\_00025b20，操作全局量 DAT\_00042460、DAT\_00042494，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27680](0x27680.c) | `omp_get_place_proc_ids` | 实现 omp\_get\_place\_proc\_ids：查询、读取或获取所需数据；操作全局量 DAT\_00042494、DAT\_00042460，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2774c](0x2774c.c) | `FUN_0002774c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sprintf、strlen、FUN\_0002e650，使用字符串 "0-%lu"，并访问全局量 DAT\_00042460，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27888](0x27888.c) | `FUN_00027888` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 LAB\_000278f2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x27a64](0x27a64.c) | `FUN_00027a64` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_00025a80，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27a80](0x27a80.c) | `FUN_00027a80` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、FUN\_0002514c，操作全局量 DAT\_0004243c、DAT\_00042460，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27b6c](0x27b6c.c) | `FUN_00027b6c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00027a64、FUN\_00019fd8，使用字符串 "error in freeing device memory block at %p"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27b94](0x27b94.c) | `FUN_00027b94` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00027b6c、free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27bb8](0x27bb8.c) | `FUN_00027bb8` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000258e4、FUN\_00025a80，使用字符串 "device finalization failed"，并访问全局量 DAT\_000423c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27c84](0x27c84.c) | `FUN_00027c84` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00019fd8、memcpy、FUN\_00027a64，使用字符串 "internal libgomp cbuf error"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x27d50](0x27d50.c) | `FUN_00027d50` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00027c84、FUN\_0002b7e8、FUN\_00027a64、FUN\_00019fd8，使用字符串 "Pointer target of array section wasn\\'t mappe…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27e10](0x27e10.c) | `FUN_00027e10` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_00025a80、FUN\_00019fd8，使用字符串 "Trying to map into device \[%p..%p) object whe…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x27e50](0x27e50.c) | `FUN_00027e50` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000258e4、FUN\_00025a80，操作全局量 LAB\_00027e72，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x27ee0](0x27ee0.c) | `FUN_00027ee0` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000258e4、FUN\_0002b7e8，使用字符串 "Trying to update \[%p..%p) object when only \[%…"，并访问全局量 LAB\_00027f26，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x280d8](0x280d8.c) | `FUN_000280d8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00027a64、FUN\_00019fd8、variables、FUN\_00019d80、FUN\_0002b734，使用字符串 "Cannot map target functions or variables (exp…"，并访问全局量 DAT\_000423d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x282d0](0x282d0.c) | `FUN_000282d0` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000258e4、FUN\_00025a80，使用字符串 "GOMP\_target\_enter\_exit\_data unhandled kind 0x…"，并访问全局量 LAB\_000282f8，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x28510](0x28510.c) | `FUN_00028510` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002b7e8、FUN\_00027e10、FUN\_00027c84、DataMemoryBarrier、ExclusiveAccess，使用字符串 "Trying to map into device \[%p..%p) object whe…"，并访问全局量 LAB\_0002855c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2881c](0x2881c.c) | `FUN_0002881c` | 将调用转交给 pthread\_once。 | 已注释 | — |
| [0x28834](0x28834.c) | `FUN_00028834` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread\_once，操作全局量 DAT\_000423d8、LAB\_00027a2c\_1，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x28854](0x28854.c) | `FUN_00028854` | 内部函数：中止执行流程或报告断言失败；调用 FUN\_00019d80、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_00025a80，使用字符串 "use\_device\_ptr pointer wasn\\'t mapped"，并访问全局量 LAB\_000288dc，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x29ab8](0x29ab8.c) | `FUN_00029ab8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002b798、FUN\_0002b734、FUN\_00027b94，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x29aec](0x29aec.c) | `FUN_00029aec` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002b7e8、FUN\_00027a64、FUN\_00019fd8、FUN\_0002b798、FUN\_00029ab8，使用字符串 "image unload fail"，并访问全局量 LAB\_00029c0a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x29c34](0x29c34.c) | `FUN_00029c34` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000258e4、FUN\_00025a80，使用字符串 "Copying of %s object \[%p..%p) to %s object \[%…"，并访问全局量 LAB\_00029c66，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x29df4](0x29df4.c) | `GOMP_offload_register_ver` | 实现 GOMP\_offload\_register\_ver：初始化、分配或创建对象并建立所需关联；调用 FUN\_00019fd8、offload、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，使用字符串 "Library too old for offload (version %u &lt; %u)"，并访问全局量 DAT\_000423d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x29f48](0x29f48.c) | `GOMP_offload_register` | 实现 GOMP\_offload\_register：初始化、分配或创建对象并建立所需关联；操作全局量 LAB\_00017c94。 | 已确认（静态）、重点复核 | — |
| [0x29f5c](0x29f5c.c) | `GOMP_offload_unregister_ver` | 实现 GOMP\_offload\_unregister\_ver：清理、释放相关资源或注销对象；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000258e4、FUN\_00029aec，操作全局量 DAT\_000423d4、LAB\_00029f86，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2a08c](0x2a08c.c) | `GOMP_offload_unregister` | 实现 GOMP\_offload\_unregister：清理、释放相关资源或注销对象；操作全局量 LAB\_00017bdc。 | 已确认（静态）、重点复核 | — |
| [0x2a0a0](0x2a0a0.c) | `FUN_0002a0a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00027a64、FUN\_00019fd8、FUN\_000280d8，使用字符串 "device initialization failed"，并访问全局量 DAT\_000423dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2a118](0x2a118.c) | `FUN_0002a118` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 coprocessor\_movefromRt、pthread\_once、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 DAT\_000421d0、DAT\_000423d8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2a204](0x2a204.c) | `FUN_0002a204` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029aec，操作全局量 DAT\_000423dc、DAT\_000423e0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2a254](0x2a254.c) | `FUN_0002a254` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002b798、free，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2a27c](0x2a27c.c) | `GOMP_target` | 实现 GOMP\_target：处理相关业务逻辑；调用 FUN\_0002a118、FUN\_00027e50、FUN\_00028854、FUN\_00029c34、FUN\_00027a80，根据条件分支处理，反编译提示：通过 iVar1 + 0x4c 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x2a2f8](0x2a2f8.c) | `GOMP_target_ext` | 实现 GOMP\_target\_ext：处理相关业务逻辑；调用 FUN\_0002a118、coprocessor\_movefromRt、FUN\_000242b4、FUN\_0001fe44、pthread\_setspecific，操作全局量 DAT\_000421d0、DAT\_00042490，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2a908](0x2a908.c) | `GOMP_target_data` | 实现 GOMP\_target\_data：处理相关业务逻辑；调用 FUN\_0002a118、FUN\_00028854、coprocessor\_movefromRt、FUN\_00025344，操作全局量 DAT\_000421d0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2a96c](0x2a96c.c) | `GOMP_target_data_ext` | 实现 GOMP\_target\_data\_ext：处理相关业务逻辑；调用 FUN\_0002a118、FUN\_00028854、coprocessor\_movefromRt、FUN\_00025344，操作全局量 DAT\_000421d0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2a9dc](0x2a9dc.c) | `GOMP_target_end_data` | 实现 GOMP\_target\_end\_data：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_00029c34，操作全局量 DAT\_000421d0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2aa0c](0x2aa0c.c) | `GOMP_target_update` | 实现 GOMP\_target\_update：设置、写入或发送数据；调用 FUN\_0002a118、FUN\_00027ee0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2aa40](0x2aa40.c) | `GOMP_target_update_ext` | 实现 GOMP\_target\_update\_ext：设置、写入或发送数据；调用 FUN\_0002a118、coprocessor\_movefromRt、FUN\_0001ff24、FUN\_00020ff4、FUN\_00027ee0，操作全局量 LAB\_0002aa9e、LAB\_0002aa84，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ab94](0x2ab94.c) | `GOMP_target_enter_exit_data` | 实现 GOMP\_target\_enter\_exit\_data：处理相关业务逻辑；调用 FUN\_0002a118、coprocessor\_movefromRt、FUN\_0001ff24、FUN\_00020ff4、FUN\_000282d0，操作全局量 LAB\_0002abee、LAB\_0002abd2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2ad64](0x2ad64.c) | `FUN_0002ad64` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00027ee0、FUN\_00028854、FUN\_000282d0、FUN\_00027e50、FUN\_00029c34，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2aed4](0x2aed4.c) | `GOMP_teams` | 实现 GOMP\_teams：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_00025344，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2af08](0x2af08.c) | `omp_target_alloc` | 实现 omp\_target\_alloc：初始化、分配或创建对象并建立所需关联；调用 FUN\_0002a118、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000258e4，操作全局量 LAB\_0002af44，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2af8c](0x2af8c.c) | `omp_target_free` | 实现 omp\_target\_free：清理、释放相关资源或注销对象；调用 free、FUN\_0002a118、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB\_0002afc8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2b008](0x2b008.c) | `omp_target_is_present` | 实现 omp\_target\_is\_present：检查条件或比较数据并返回判断结果；调用 FUN\_0002a118、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000258e4，操作全局量 LAB\_0002b04a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2b0a0](0x2b0a0.c) | `omp_target_memcpy` | 实现 omp\_target\_memcpy：处理相关业务逻辑；调用 FUN\_0002a118、memcpy、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB\_0002b0ce、LAB\_0002b19c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2b220](0x2b220.c) | `omp_target_memcpy_rect` | 实现 omp\_target\_memcpy\_rect：处理相关业务逻辑；调用 FUN\_0002a118、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000258e4，操作全局量 LAB\_0002b262、LAB\_0002b28a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2b3c8](0x2b3c8.c) | `omp_target_associate_ptr` | 实现 omp\_target\_associate\_ptr：处理相关业务逻辑；调用 FUN\_0002a118、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000258e4，操作全局量 LAB\_0002b40c、LAB\_0002b480，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2b518](0x2b518.c) | `omp_target_disassociate_ptr` | 实现 omp\_target\_disassociate\_ptr：处理相关业务逻辑；调用 FUN\_0002a118、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000258e4，操作全局量 LAB\_0002b54a、LAB\_0002b56a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2b5fc](0x2b5fc.c) | `omp_pause_resource` | 实现 omp\_pause\_resource：处理相关业务逻辑；调用 FUN\_0002521c、pthread\_once，操作全局量 DAT\_000423d8、LAB\_00027a2c\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b638](0x2b638.c) | `omp_pause_resource_all` | 实现 omp\_pause\_resource\_all：处理相关业务逻辑；调用 FUN\_0002521c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b66c](0x2b66c.c) | `FUN_0002b66c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0002b6a4、LAB\_0002b6cc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b734](0x2b734.c) | `FUN_0002b734` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002b66c、FUN\_00019fd8，使用字符串 "Duplicate node"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b798](0x2b798.c) | `FUN_0002b798` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002b66c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b7e8](0x2b7e8.c) | `FUN_0002b7e8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002b66c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b820](0x2b820.c) | `GOMP_PLUGIN_malloc` | 实现 GOMP\_PLUGIN\_malloc：初始化、分配或创建对象并建立所需关联；调用 malloc、FUN\_00019fd8，使用字符串 "Out of memory allocating %lu bytes"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2b824](0x2b824.c) | `GOMP_PLUGIN_malloc_cleared` | 实现 GOMP\_PLUGIN\_malloc\_cleared：初始化、分配或创建对象并建立所需关联；调用 calloc、FUN\_00019fd8，使用字符串 "Out of memory allocating %lu bytes"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2b828](0x2b828.c) | `GOMP_PLUGIN_realloc` | 实现 GOMP\_PLUGIN\_realloc：处理相关业务逻辑；调用 realloc、FUN\_00019fd8，使用字符串 "Out of memory allocating %lu bytes"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2b82c](0x2b82c.c) | `GOMP_PLUGIN_debug` | 实现 GOMP\_PLUGIN\_debug：输出日志或调试信息；调用 FUN\_00019f08，操作全局量 DAT\_00042428，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2b860](0x2b860.c) | `GOMP_PLUGIN_error` | 将调用转交给 FUN\_00019f70。 | 已注释 | — |
| [0x2b87c](0x2b87c.c) | `GOMP_PLUGIN_fatal` | 实现 GOMP\_PLUGIN\_fatal：处理异常、断言或终止执行流程；调用 FUN\_00019fcc。 | 已确认（静态）、重点复核 | — |
| [0x2b890](0x2b890.c) | `FUN_0002b890` | 内部函数：作为内部辅助例程执行数据处理；调用 acc\_wait\_all、acc\_wait\_all\_async、acc\_async\_test、acc\_async\_wait、acc\_wait\_async，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b8ec](0x2b8ec.c) | `GOACC_parallel_keyed` | 实现 GOACC\_parallel\_keyed：处理相关业务逻辑；调用 FUN\_00019f2c、FUN\_0002cf8c、coprocessor\_movefromRt、FUN\_0002cf24、FUN\_0002cf70，使用字符串 "%s: mapnum=%llu, hostaddrs=%p, size=%p, kinds…"，并访问全局量 DAT\_00042428，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2bc0c](0x2bc0c.c) | `GOACC_parallel` | 实现 GOACC\_parallel：处理相关业务逻辑；调用 FUN\_0002cf24、FUN\_0002cf70。 | 已确认（静态）、重点复核 | — |
| [0x2bc24](0x2bc24.c) | `GOACC_data_start` | 实现 GOACC\_data\_start：初始化、分配或创建对象并建立所需关联；调用 FUN\_00019f2c、FUN\_0002cf8c、coprocessor\_movefromRt、FUN\_00028854，使用字符串 "%s: mapnum=%llu, hostaddrs=%p, size=%p, kinds…"，并访问全局量 DAT\_00042428，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2bd24](0x2bd24.c) | `GOACC_data_end` | 实现 GOACC\_data\_end：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_00019f2c、FUN\_00029c34，使用字符串 "%s: restore mappings "，并访问全局量 DAT\_00042428，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2bd94](0x2bd94.c) | `GOACC_enter_exit_data` | 实现 GOACC\_enter\_exit\_data：处理相关业务逻辑；调用 FUN\_0002cf8c、coprocessor\_movefromRt、FUN\_0002b890、FUN\_00019fd8、FUN\_0002de70，使用字符串 "&gt;&gt;&gt;&gt; GOACC\_enter\_exit\_data UNHANDLED kind 0x%…"，并访问全局量 LAB\_0002beb4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2bfa0](0x2bfa0.c) | `GOACC_update` | 实现 GOACC\_update：设置、写入或发送数据；调用 FUN\_0002cf8c、coprocessor\_movefromRt、FUN\_0002b890、acc\_update\_self、acc\_update\_device，使用字符串 "&gt;&gt;&gt;&gt; GOACC\_update UNHANDLED kind 0x%.2x"，并访问全局量 LAB\_0002c04c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x2c0d8](0x2c0d8.c) | `GOACC_wait` | 实现 GOACC\_wait：执行同步、等待或加解锁操作；调用 FUN\_0002b890、acc\_wait\_all、acc\_wait\_all\_async，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2c118](0x2c118.c) | `GOACC_get_num_threads` | 直接返回常量 1。 | 已注释 | — |
| [0x2c11c](0x2c11c.c) | `GOACC_get_thread_num` | 直接返回常量 0。 | 已注释 | — |
| [0x2c120](0x2c120.c) | `GOACC_declare` | 实现 GOACC\_declare：中止执行流程或报告断言失败；调用 GOACC\_enter\_exit\_data、acc\_is\_present、\_\_assert\_fail、FUN\_00019fd8，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2c2bc](0x2c2bc.c) | `FUN_0002c2bc` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_00025a80，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c2d8](0x2c2d8.c) | `FUN_0002c2d8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00019fd8，使用字符串 "none"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c328](0x2c328.c) | `FUN_0002c328` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002c2d8、FUN\_00019fd8，使用字符串 "no devices of type %s available"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2c34c](0x2c34c.c) | `FUN_0002c34c` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、strcmp、strcasecmp、FUN\_0002c2bc、FUN\_00019fd8，使用字符串 "d != acc\_device\_none &amp;&amp; d != acc\_device\_defau…"，并访问全局量 LAB\_0002c366，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2c63c](0x2c63c.c) | `FUN_0002c63c` | 内部函数：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、FUN\_00019d80、pthread\_setspecific、ExclusiveAccess、hasExclusiveAccess，使用字符串 "cached\_base\_dev"，并访问全局量 DAT\_00042408，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002c69e） 按原厂 ELF（Thumb）反汇编至警告点：0x2c69e: 0x1c68e ldr.w r3, \[r6, #0x84\]；0x1c69e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2c78c](0x2c78c.c) | `acc_init` | 实现 acc\_init：初始化、分配或创建对象并建立所需关联；调用 FUN\_0002881c、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000258e4，使用字符串 "device already active"，并访问全局量 DAT\_000423fc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2c88c](0x2c88c.c) | `acc_shutdown` | 实现 acc\_shutdown：清理、释放相关资源或注销对象；调用 FUN\_0002881c、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000258e4，使用字符串 "shutdown in \\'acc data\\' region"，并访问全局量 DAT\_000423fc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2cb28](0x2cb28.c) | `acc_get_num_devices` | 实现 acc\_get\_num\_devices：查询、读取或获取所需数据；调用 FUN\_0002881c、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000258e4，操作全局量 DAT\_000423fc、LAB\_0002cb52，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2cba0](0x2cba0.c) | `acc_set_device_type` | 实现 acc\_set\_device\_type：设置、写入或发送数据；调用 coprocessor\_movefromRt、FUN\_0002881c、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，使用字符串 "acc\_set\_device\_type in \\'acc data\\' region"，并访问全局量 DAT\_000423fc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2cca4](0x2cca4.c) | `acc_get_device_type` | 实现 acc\_get\_device\_type：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、FUN\_0002881c、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，使用字符串 "res != acc\_device\_default &amp;&amp; res != acc\_devic…"，并访问全局量 DAT\_000423fc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2cd4c](0x2cd4c.c) | `acc_get_device_num` | 实现 acc\_get\_device\_num：查询、读取或获取所需数据；调用 coprocessor\_movefromRt、FUN\_00019fd8、FUN\_0002881c、ExclusiveAccess、hasExclusiveAccess，使用字符串 "unknown device type %u"，并访问全局量 DAT\_000423fc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2cdf0](0x2cdf0.c) | `acc_set_device_num` | 实现 acc\_set\_device\_num：设置、写入或发送数据；调用 FUN\_0002881c、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_0002c34c，操作全局量 DAT\_00042464、DAT\_000423fc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2ceec](0x2ceec.c) | `acc_on_device` | 返回表达式 (param\_1 &amp; 0xfffffffd) == 0 的值。 | 已注释 | — |
| [0x2cef8](0x2cef8.c) | `FUN_0002cef8` | 内部函数：中止执行流程或报告断言失败；调用 pthread\_key\_create、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000258e4，使用字符串 "acc\_device\_type (disp-&gt;type) != acc\_device\_no…"，并访问全局量 DAT\_000423fc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2cf24](0x2cf24.c) | `FUN_0002cf24` | 内部函数：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、\_\_assert\_fail，使用字符串 "!thr-&gt;saved\_bound\_dev"，并访问全局量 DAT\_000423e4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2cf70](0x2cf70.c) | `FUN_0002cf70` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2cf8c](0x2cf8c.c) | `FUN_0002cf8c` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、acc\_init、FUN\_0002c63c，操作全局量 DAT\_00042408，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2cfc0](0x2cfc0.c) | `FUN_0002cfc0` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_00025a80，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2cfdc](0x2cfdc.c) | `FUN_0002cfdc` | 内部函数：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、\_\_assert\_fail、memmove、FUN\_00019fd8，使用字符串 "thr &amp;&amp; thr-&gt;dev"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2d098](0x2d098.c) | `FUN_0002d098` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d560](0x2d560.c) | `acc_malloc` | 实现 acc\_malloc：中止执行流程或报告断言失败；调用 FUN\_0002cf8c、coprocessor\_movefromRt、\_\_assert\_fail、malloc，使用字符串 "thr-&gt;dev"，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002d58a） 按原厂 ELF（Thumb）反汇编至警告点：0x2d58a: 0x1d582 ldr r2, \[r3, #0x34\]；0x1d58a bx r2；目标寄存器 r2 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2d5bc](0x2d5bc.c) | `acc_memcpy_to_device` | 将调用转交给 FUN\_0002cfdc。 | 已注释 | — |
| [0x2d5e4](0x2d5e4.c) | `acc_memcpy_to_device_async` | 将调用转交给 FUN\_0002cfdc。 | 已注释 | — |
| [0x2d60c](0x2d60c.c) | `acc_memcpy_from_device` | 将调用转交给 FUN\_0002cfdc。 | 已注释 | — |
| [0x2d630](0x2d630.c) | `acc_memcpy_from_device_async` | 将调用转交给 FUN\_0002cfdc。 | 已注释 | — |
| [0x2d654](0x2d654.c) | `acc_deviceptr` | 实现 acc\_deviceptr：处理相关业务逻辑；调用 FUN\_0002cf8c、coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB\_0002d690，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2d6f8](0x2d6f8.c) | `acc_hostptr` | 实现 acc\_hostptr：处理相关业务逻辑；调用 FUN\_0002cf8c、coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB\_0002d72e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2d790](0x2d790.c) | `acc_is_present` | 实现 acc\_is\_present：检查条件或比较数据并返回判断结果；调用 FUN\_0002cf8c、coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB\_0002d7e0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2d838](0x2d838.c) | `acc_map_data` | 实现 acc\_map\_data：处理相关业务逻辑；调用 FUN\_0002cf8c、coprocessor\_movefromRt、FUN\_00019fd8、ExclusiveAccess、hasExclusiveAccess，使用字符串 "cannot map data on shared-memory system"，并访问全局量 LAB\_0002d8e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2d9bc](0x2d9bc.c) | `acc_unmap_data` | 实现 acc\_unmap\_data：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000258e4，使用字符串 "%p is not a mapped block"，并访问全局量 LAB\_0002d9f0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2dab0](0x2dab0.c) | `acc_free` | 实现 acc\_free：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、\_\_assert\_fail、free、ExclusiveAccess、hasExclusiveAccess，使用字符串 "thr &amp;&amp; thr-&gt;dev"，并访问全局量 LAB\_0002daf2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2dbb8](0x2dbb8.c) | `acc_create` | 实现 acc\_create：初始化、分配或创建对象并建立所需关联；调用 block、FUN\_00019fd8、FUN\_0002cf8c、coprocessor\_movefromRt、ExclusiveAccess，使用字符串 "\[%p,+%d\] is a bad range"，并访问全局量 LAB\_0002d3be，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2dbc8](0x2dbc8.c) | `acc_create_async` | 实现 acc\_create\_async：初始化、分配或创建对象并建立所需关联；调用 block、FUN\_00019fd8、FUN\_0002cf8c、coprocessor\_movefromRt、ExclusiveAccess，使用字符串 "\[%p,+%d\] is a bad range"，并访问全局量 LAB\_0002d3be，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2dbdc](0x2dbdc.c) | `acc_copyin` | 实现 acc\_copyin：处理相关业务逻辑；调用 block、FUN\_00019fd8、FUN\_0002cf8c、coprocessor\_movefromRt、ExclusiveAccess，使用字符串 "\[%p,+%d\] is a bad range"，并访问全局量 LAB\_0002d3be，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2dbec](0x2dbec.c) | `acc_copyin_async` | 实现 acc\_copyin\_async：处理相关业务逻辑；调用 block、FUN\_00019fd8、FUN\_0002cf8c、coprocessor\_movefromRt、ExclusiveAccess，使用字符串 "\[%p,+%d\] is a bad range"，并访问全局量 LAB\_0002d3be，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2dc00](0x2dc00.c) | `acc_delete` | 实现 acc\_delete：清理、释放相关资源或注销对象；调用 block、coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，使用字符串 "\[%p,%d\] is not mapped"，并访问全局量 LAB\_0002d206，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2dc10](0x2dc10.c) | `acc_delete_async` | 实现 acc\_delete\_async：清理、释放相关资源或注销对象；调用 block、coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，使用字符串 "\[%p,%d\] is not mapped"，并访问全局量 LAB\_0002d206，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2dc24](0x2dc24.c) | `acc_delete_finalize` | 实现 acc\_delete\_finalize：清理、释放相关资源或注销对象；调用 block、coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，使用字符串 "\[%p,%d\] is not mapped"，并访问全局量 LAB\_0002d206，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2dc34](0x2dc34.c) | `acc_delete_finalize_async` | 实现 acc\_delete\_finalize\_async：清理、释放相关资源或注销对象；调用 block、coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，使用字符串 "\[%p,%d\] is not mapped"，并访问全局量 LAB\_0002d206，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2dc48](0x2dc48.c) | `acc_copyout` | 实现 acc\_copyout：处理相关业务逻辑；调用 block、coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，使用字符串 "\[%p,%d\] is not mapped"，并访问全局量 LAB\_0002d206，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2dc58](0x2dc58.c) | `acc_copyout_async` | 实现 acc\_copyout\_async：处理相关业务逻辑；调用 block、coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，使用字符串 "\[%p,%d\] is not mapped"，并访问全局量 LAB\_0002d206，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2dc6c](0x2dc6c.c) | `acc_copyout_finalize` | 实现 acc\_copyout\_finalize：清理、释放相关资源或注销对象；调用 block、coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，使用字符串 "\[%p,%d\] is not mapped"，并访问全局量 LAB\_0002d206，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2dc7c](0x2dc7c.c) | `acc_copyout_finalize_async` | 实现 acc\_copyout\_finalize\_async：清理、释放相关资源或注销对象；调用 block、coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，使用字符串 "\[%p,%d\] is not mapped"，并访问全局量 LAB\_0002d206，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2dc90](0x2dc90.c) | `acc_update_device` | 实现 acc\_update\_device：设置、写入或发送数据；调用 block、FUN\_0002cf8c、coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess，使用字符串 "\[%p,%d\] is not mapped"，并访问全局量 LAB\_0002d120，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2dca0](0x2dca0.c) | `acc_update_device_async` | 实现 acc\_update\_device\_async：设置、写入或发送数据；调用 block、FUN\_0002cf8c、coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess，使用字符串 "\[%p,%d\] is not mapped"，并访问全局量 LAB\_0002d120，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2dcb4](0x2dcb4.c) | `acc_update_self` | 实现 acc\_update\_self：设置、写入或发送数据；调用 block、FUN\_0002cf8c、coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess，使用字符串 "\[%p,%d\] is not mapped"，并访问全局量 LAB\_0002d120，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2dcc4](0x2dcc4.c) | `acc_update_self_async` | 实现 acc\_update\_self\_async：设置、写入或发送数据；调用 block、FUN\_0002cf8c、coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess，使用字符串 "\[%p,%d\] is not mapped"，并访问全局量 LAB\_0002d120，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2dcd8](0x2dcd8.c) | `FUN_0002dcd8` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、acc\_is\_present、FUN\_00019f2c、FUN\_00028854、ExclusiveAccess，使用字符串 "%s: prepare mappings "，并访问全局量 DAT\_00042428，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2de70](0x2de70.c) | `FUN_0002de70` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、acc\_is\_present、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，使用字符串 "%p is not a mapped block"，并访问全局量 LAB\_0002deba，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2e030](0x2e030.c) | `acc_async_test` | 实现 acc\_async\_test：检查条件或比较数据并返回判断结果；调用 FUN\_00019fd8、coprocessor\_movefromRt，使用字符串 "invalid async argument: %d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002e05c） 按原厂 ELF（Thumb）反汇编至警告点：0x2e05c: 0x1e05a ldr r3, \[r3, #0x6c\]；0x1e05c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2e07c](0x2e07c.c) | `acc_async_test_all` | 实现 acc\_async\_test\_all：检查条件或比较数据并返回判断结果；调用 coprocessor\_movefromRt、FUN\_00019fd8，使用字符串 "no device active"，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002e090） 按原厂 ELF（Thumb）反汇编至警告点：0x2e090: 0x1e08e ldr r3, \[r3, #0x70\]；0x1e090 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2e0a4](0x2e0a4.c) | `acc_async_wait` | 实现 acc\_async\_wait：执行同步、等待或加解锁操作；调用 FUN\_00019fd8、coprocessor\_movefromRt，使用字符串 "invalid async argument: %d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002e0d0） 按原厂 ELF（Thumb）反汇编至警告点：0x2e0d0: 0x1e0ce ldr r3, \[r3, #0x74\]；0x1e0d0 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2e0f0](0x2e0f0.c) | `acc_wait_async` | 实现 acc\_wait\_async：执行同步、等待或加解锁操作；调用 coprocessor\_movefromRt、FUN\_00019fd8，使用字符串 "no device active"，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002e104） 按原厂 ELF（Thumb）反汇编至警告点：0x2e104: 0x1e102 ldr r3, \[r3, #0x78\]；0x1e104 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2e118](0x2e118.c) | `acc_wait_all` | 实现 acc\_wait\_all：执行同步、等待或加解锁操作；调用 coprocessor\_movefromRt、FUN\_00019fd8，使用字符串 "no device active"，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002e12c） 按原厂 ELF（Thumb）反汇编至警告点：0x2e12c: 0x1e12a ldr r3, \[r3, #0x7c\]；0x1e12c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2e140](0x2e140.c) | `acc_wait_all_async` | 实现 acc\_wait\_all\_async：执行同步、等待或加解锁操作；调用 FUN\_00019fd8、coprocessor\_movefromRt，使用字符串 "invalid async argument: %d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002e16e） 按原厂 ELF（Thumb）反汇编至警告点：0x2e16e: 0x1e16a ldr.w r3, \[r3, #0x80\]；0x1e16e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2e190](0x2e190.c) | `GOMP_PLUGIN_async_unmap_vars` | 实现 GOMP\_PLUGIN\_async\_unmap\_vars：处理相关业务逻辑；调用 FUN\_00029c34，读写参数对象字段，反编译提示：通过 iVar1 + 0x84 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002e1b2） 按原厂 ELF（Thumb）反汇编至警告点：0x2e1b2: 0x1e1a6 ldr.w r3, \[r5, #0x84\]；0x1e1b2 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2e1b4](0x2e1b4.c) | `GOMP_PLUGIN_acc_thread` | 实现 GOMP\_PLUGIN\_acc\_thread：处理相关业务逻辑；调用 coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e1cc](0x2e1cc.c) | `GOMP_PLUGIN_acc_default_dim` | 实现 GOMP\_PLUGIN\_acc\_default\_dim：处理相关业务逻辑；调用 FUN\_00019fd8，使用字符串 "invalid dimension argument: %d"，并访问全局量 DAT\_00042430，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2e1f0](0x2e1f0.c) | `acc_get_current_cuda_device` | 实现 acc\_get\_current\_cuda\_device：查询、读取或获取所需数据；调用 coprocessor\_movefromRt，根据条件分支处理，返回处理结果，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002e208） 按原厂 ELF（Thumb）反汇编至警告点：0x2e208: 0x1e202 ldr.w r3, \[r3, #0x90\]；0x1e208 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2e214](0x2e214.c) | `acc_get_current_cuda_context` | 实现 acc\_get\_current\_cuda\_context：查询、读取或获取所需数据；调用 coprocessor\_movefromRt，根据条件分支处理，返回处理结果，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002e22c） 按原厂 ELF（Thumb）反汇编至警告点：0x2e22c: 0x1e226 ldr.w r3, \[r3, #0x94\]；0x1e22c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2e238](0x2e238.c) | `acc_get_cuda_stream` | 实现 acc\_get\_cuda\_stream：查询、读取或获取所需数据；调用 coprocessor\_movefromRt，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002e26c） 按原厂 ELF（Thumb）反汇编至警告点：0x2e26c: 0x1e262 ldr.w r3, \[r2, #0x98\]；0x1e26c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2e27c](0x2e27c.c) | `acc_set_cuda_stream` | 实现 acc\_set\_cuda\_stream：设置、写入或发送数据；调用 FUN\_0002cf8c、coprocessor\_movefromRt，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002e2ba） 按原厂 ELF（Thumb）反汇编至警告点：0x2e2ba: 0x1e2ac ldr.w r3, \[r3, #0x9c\]；0x1e2ba bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2e2cc](0x2e2cc.c) | `FUN_0002e2cc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e31c](0x2e31c.c) | `FUN_0002e31c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0002e38c、LAB\_0002e350，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e3c0](0x2e3c0.c) | `FUN_0002e3c0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e2cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e41c](0x2e41c.c) | `FUN_0002e41c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e31c、FUN\_00019fd8，使用字符串 "Duplicate node"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e46c](0x2e46c.c) | `FUN_0002e46c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e31c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e4a4](0x2e4a4.c) | `FUN_0002e4a4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e31c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e4c0](0x2e4c0.c) | `FUN_0002e4c0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 software\_udf、FUN\_0002e4a4、FUN\_0002e46c、free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e520](0x2e520.c) | `FUN_0002e520` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_00019fd8，使用字符串 "overflow in omp\_capture\_affinity"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e564](0x2e564.c) | `FUN_0002e564` | 向文件流写入数据（fwrite）。 | 已注释 | — |
| [0x2e584](0x2e584.c) | `FUN_0002e584` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN\_00019d80、FUN\_00019dbc，操作全局量 DAT\_00042450、DAT\_00042234，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e5fc](0x2e5fc.c) | `omp_set_affinity_format` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x2e610](0x2e610.c) | `omp_get_affinity_format` | 实现 omp\_get\_affinity\_format：转换、编码或序列化数据；调用 strlen、memcpy，操作全局量 DAT\_00042234，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e650](0x2e650.c) | `FUN_0002e650` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN\_00019fd8，使用字符串 "overflow in omp\_capture\_affinity"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e694](0x2e694.c) | `FUN_0002e694` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e650、FUN\_0002e520，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2e6f0](0x2e6f0.c) | `FUN_0002e6f0` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_0002e650、FUN\_0002e520，操作全局量 LAB\_0002e760、LAB\_0002e7b8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e7c8](0x2e7c8.c) | `FUN_0002e7c8` | 解析线程亲和性格式串，依次拼接文字、转义百分号及线程字段，返回所需总长度。 | 已确认（静态）、重点复核 | — |
| [0x2eb88](0x2eb88.c) | `omp_capture_affinity` | 实现 omp\_capture\_affinity：处理相关业务逻辑；调用 pthread\_self、coprocessor\_movefromRt、FUN\_0002e7c8，操作全局量 DAT\_00042234，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ebf0](0x2ebf0.c) | `omp_display_affinity` | 实现 omp\_display\_affinity：处理相关业务逻辑；调用 omp\_capture\_affinity、fwrite、FUN\_00019d80、free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2ec68](0x2ec68.c) | `GOMP_teams_reg` | 实现 GOMP\_teams\_reg：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_00025344，操作全局量 DAT\_00042410、DAT\_000423a8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2ed04](0x2ed04.c) | `omp_get_num_teams` | 返回全局数据 DAT\_000423a8。 | 已注释 | — |
| [0x2ed10](0x2ed10.c) | `omp_get_team_num` | 返回全局数据 DAT\_00042410。 | 已注释 | — |
| [0x2ed1c](0x2ed1c.c) | `acc_get_num_devices_h_` | 调用 acc\_get\_num\_devices 并返回其结果。 | 已注释 | — |
| [0x2ed3c](0x2ed3c.c) | `acc_set_device_type_h_` | 将调用转交给 acc\_set\_device\_type。 | 已注释 | — |
| [0x2ed56](0x2ed56.c) | `acc_get_device_type_h_` | 调用 acc\_get\_device\_type 并返回其结果。 | 已注释 | — |
| [0x2ed6e](0x2ed6e.c) | `acc_set_device_num_h_` | 将调用转交给 acc\_set\_device\_num。 | 已注释 | — |
| [0x2ed90](0x2ed90.c) | `acc_get_device_num_h_` | 调用 acc\_get\_device\_num 并返回其结果。 | 已注释 | — |
| [0x2edb0](0x2edb0.c) | `acc_async_test_h_` | 实现 acc\_async\_test\_h\_：检查条件或比较数据并返回判断结果；调用 acc\_async\_test，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2eddc](0x2eddc.c) | `acc_async_test_all_h_` | 实现 acc\_async\_test\_all\_h\_：检查条件或比较数据并返回判断结果；调用 acc\_async\_test\_all，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ee00](0x2ee00.c) | `acc_wait_h_` | 将调用转交给 acc\_async\_wait。 | 已注释 | — |
| [0x2ee1a](0x2ee1a.c) | `acc_wait_async_h_` | 将调用转交给 acc\_wait\_async。 | 已注释 | — |
| [0x2ee3c](0x2ee3c.c) | `acc_wait_all_h_` | 将调用转交给 acc\_wait\_all，不传入参数。 | 已注释 | — |
| [0x2ee48](0x2ee48.c) | `acc_wait_all_async_h_` | 将调用转交给 acc\_wait\_all\_async。 | 已注释 | — |
| [0x2ee62](0x2ee62.c) | `acc_init_h_` | 将调用转交给 acc\_init。 | 已注释 | — |
| [0x2ee7c](0x2ee7c.c) | `acc_shutdown_h_` | 将调用转交给 acc\_shutdown。 | 已注释 | — |
| [0x2ee96](0x2ee96.c) | `acc_on_device_h_` | 实现 acc\_on\_device\_h\_：处理相关业务逻辑；调用 acc\_on\_device，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2eec2](0x2eec2.c) | `acc_copyin_32_h_` | 将调用转交给 acc\_copyin。 | 已注释 | — |
| [0x2eee0](0x2eee0.c) | `acc_copyin_64_h_` | 将调用转交给 acc\_copyin。 | 已注释 | — |
| [0x2ef02](0x2ef02.c) | `acc_copyin_array_h_` | 实现 acc\_copyin\_array\_h\_：处理相关业务逻辑；调用 acc\_copyin，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ef5c](0x2ef5c.c) | `acc_present_or_copyin_32_h_` | 将调用转交给 acc\_copyin。 | 已注释 | — |
| [0x2ef7a](0x2ef7a.c) | `acc_present_or_copyin_64_h_` | 将调用转交给 acc\_copyin。 | 已注释 | — |
| [0x2ef9c](0x2ef9c.c) | `acc_present_or_copyin_array_h_` | 实现 acc\_present\_or\_copyin\_array\_h\_：处理相关业务逻辑；调用 acc\_copyin，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2eff6](0x2eff6.c) | `acc_create_32_h_` | 将调用转交给 acc\_create。 | 已注释 | — |
| [0x2f014](0x2f014.c) | `acc_create_64_h_` | 将调用转交给 acc\_create。 | 已注释 | — |
| [0x2f036](0x2f036.c) | `acc_create_array_h_` | 实现 acc\_create\_array\_h\_：初始化、分配或创建对象并建立所需关联；调用 acc\_create，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f090](0x2f090.c) | `acc_present_or_create_32_h_` | 将调用转交给 acc\_create。 | 已注释 | — |
| [0x2f0ae](0x2f0ae.c) | `acc_present_or_create_64_h_` | 将调用转交给 acc\_create。 | 已注释 | — |
| [0x2f0d0](0x2f0d0.c) | `acc_present_or_create_array_h_` | 实现 acc\_present\_or\_create\_array\_h\_：初始化、分配或创建对象并建立所需关联；调用 acc\_create，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f12a](0x2f12a.c) | `acc_copyout_32_h_` | 将调用转交给 acc\_copyout。 | 已注释 | — |
| [0x2f148](0x2f148.c) | `acc_copyout_64_h_` | 将调用转交给 acc\_copyout。 | 已注释 | — |
| [0x2f16a](0x2f16a.c) | `acc_copyout_array_h_` | 实现 acc\_copyout\_array\_h\_：处理相关业务逻辑；调用 acc\_copyout，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f1c4](0x2f1c4.c) | `acc_copyout_finalize_32_h_` | 将调用转交给 acc\_copyout\_finalize。 | 已注释 | — |
| [0x2f1e2](0x2f1e2.c) | `acc_copyout_finalize_64_h_` | 将调用转交给 acc\_copyout\_finalize。 | 已注释 | — |
| [0x2f204](0x2f204.c) | `acc_copyout_finalize_array_h_` | 实现 acc\_copyout\_finalize\_array\_h\_：清理、释放相关资源或注销对象；调用 acc\_copyout\_finalize，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f25e](0x2f25e.c) | `acc_delete_32_h_` | 将调用转交给 acc\_delete。 | 已注释 | — |
| [0x2f27c](0x2f27c.c) | `acc_delete_64_h_` | 将调用转交给 acc\_delete。 | 已注释 | — |
| [0x2f29e](0x2f29e.c) | `acc_delete_array_h_` | 实现 acc\_delete\_array\_h\_：清理、释放相关资源或注销对象；调用 acc\_delete，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f2f8](0x2f2f8.c) | `acc_delete_finalize_32_h_` | 将调用转交给 acc\_delete\_finalize。 | 已注释 | — |
| [0x2f316](0x2f316.c) | `acc_delete_finalize_64_h_` | 将调用转交给 acc\_delete\_finalize。 | 已注释 | — |
| [0x2f338](0x2f338.c) | `acc_delete_finalize_array_h_` | 实现 acc\_delete\_finalize\_array\_h\_：清理、释放相关资源或注销对象；调用 acc\_delete\_finalize，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f392](0x2f392.c) | `acc_update_device_32_h_` | 将调用转交给 acc\_update\_device。 | 已注释 | — |
| [0x2f3b0](0x2f3b0.c) | `acc_update_device_64_h_` | 将调用转交给 acc\_update\_device。 | 已注释 | — |
| [0x2f3d2](0x2f3d2.c) | `acc_update_device_array_h_` | 实现 acc\_update\_device\_array\_h\_：设置、写入或发送数据；调用 acc\_update\_device，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f42c](0x2f42c.c) | `acc_update_self_32_h_` | 将调用转交给 acc\_update\_self。 | 已注释 | — |
| [0x2f44a](0x2f44a.c) | `acc_update_self_64_h_` | 将调用转交给 acc\_update\_self。 | 已注释 | — |
| [0x2f46c](0x2f46c.c) | `acc_update_self_array_h_` | 实现 acc\_update\_self\_array\_h\_：设置、写入或发送数据；调用 acc\_update\_self，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f4c6](0x2f4c6.c) | `acc_is_present_32_h_` | 实现 acc\_is\_present\_32\_h\_：检查条件或比较数据并返回判断结果；调用 acc\_is\_present，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f4f6](0x2f4f6.c) | `acc_is_present_64_h_` | 实现 acc\_is\_present\_64\_h\_：检查条件或比较数据并返回判断结果；调用 acc\_is\_present，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f52a](0x2f52a.c) | `acc_is_present_array_h_` | 实现 acc\_is\_present\_array\_h\_：检查条件或比较数据并返回判断结果；调用 acc\_is\_present，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f592](0x2f592.c) | `acc_copyin_async_32_h_` | 将调用转交给 acc\_copyin\_async。 | 已注释 | — |
| [0x2f5b6](0x2f5b6.c) | `acc_copyin_async_64_h_` | 将调用转交给 acc\_copyin\_async。 | 已注释 | — |
| [0x2f5de](0x2f5de.c) | `acc_copyin_async_array_h_` | 实现 acc\_copyin\_async\_array\_h\_：处理相关业务逻辑；调用 acc\_copyin\_async，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f63c](0x2f63c.c) | `acc_create_async_32_h_` | 将调用转交给 acc\_create\_async。 | 已注释 | — |
| [0x2f660](0x2f660.c) | `acc_create_async_64_h_` | 将调用转交给 acc\_create\_async。 | 已注释 | — |
| [0x2f688](0x2f688.c) | `acc_create_async_array_h_` | 实现 acc\_create\_async\_array\_h\_：初始化、分配或创建对象并建立所需关联；调用 acc\_create\_async，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f6e6](0x2f6e6.c) | `acc_copyout_async_32_h_` | 将调用转交给 acc\_copyout\_async。 | 已注释 | — |
| [0x2f70a](0x2f70a.c) | `acc_copyout_async_64_h_` | 将调用转交给 acc\_copyout\_async。 | 已注释 | — |
| [0x2f732](0x2f732.c) | `acc_copyout_async_array_h_` | 实现 acc\_copyout\_async\_array\_h\_：处理相关业务逻辑；调用 acc\_copyout\_async，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f790](0x2f790.c) | `acc_delete_async_32_h_` | 将调用转交给 acc\_delete\_async。 | 已注释 | — |
| [0x2f7b4](0x2f7b4.c) | `acc_delete_async_64_h_` | 将调用转交给 acc\_delete\_async。 | 已注释 | — |
| [0x2f7dc](0x2f7dc.c) | `acc_delete_async_array_h_` | 实现 acc\_delete\_async\_array\_h\_：清理、释放相关资源或注销对象；调用 acc\_delete\_async，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f83a](0x2f83a.c) | `acc_update_device_async_32_h_` | 将调用转交给 acc\_update\_device\_async。 | 已注释 | — |
| [0x2f85e](0x2f85e.c) | `acc_update_device_async_64_h_` | 将调用转交给 acc\_update\_device\_async。 | 已注释 | — |
| [0x2f886](0x2f886.c) | `acc_update_device_async_array_h_` | 实现 acc\_update\_device\_async\_array\_h\_：设置、写入或发送数据；调用 acc\_update\_device\_async，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f8e4](0x2f8e4.c) | `acc_update_self_async_32_h_` | 将调用转交给 acc\_update\_self\_async。 | 已注释 | — |
| [0x2f908](0x2f908.c) | `acc_update_self_async_64_h_` | 将调用转交给 acc\_update\_self\_async。 | 已注释 | — |
| [0x2f930](0x2f930.c) | `acc_update_self_async_array_h_` | 实现 acc\_update\_self\_async\_array\_h\_：设置、写入或发送数据；调用 acc\_update\_self\_async，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f990](0x2f990.c) | `FUN_0002f990` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_0002f9c8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x0002f9c0） 按原厂 ELF（Thumb）由 0x2f9b6 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x2f9c8+k\*0x10（k=0..31，首 0x2f9c8、末 0x2fbb8）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x2fbec](0x2fbec.c) | `FUN_0002fbec` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_0002f990，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2fc08](0x2fc08.c) | `FUN_0002fc08` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_0002fc50，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x0002fc48） 按原厂 ELF（Thumb）由 0x2fc3e 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x2fc50+k\*0x10（k=0..31，首 0x2fc50、末 0x2fe40）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x2feb8](0x2feb8.c) | `FUN_0002feb8` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_0002fef4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2fef4](0x2fef4.c) | `FUN_0002fef4` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、CARRY4，操作全局量 LAB\_0002ffa0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x30008](0x30008.c) | `FUN_00030008` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00017b60、DAT\_000421cc。 | 已确认（静态）、重点复核 | — |
| [0x30018](0x30018.c) | `GOMP_loop_guided_start` | 实现 GOMP\_loop\_guided\_start：初始化、分配或创建对象并建立所需关联；调用 FUN\_000253f4、coprocessor\_movefromRt、SBORROW4、DataMemoryBarrier、ExclusiveAccess，操作全局量 LAB\_0001a72e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3001c](0x3001c.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
