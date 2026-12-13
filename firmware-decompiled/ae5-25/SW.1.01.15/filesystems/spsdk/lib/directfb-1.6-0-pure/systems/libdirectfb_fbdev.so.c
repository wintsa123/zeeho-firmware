/* Ghidra decompilation; not original vendor source. */
/* Program: libdirectfb_fbdev.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00011fa0 */

void _DT_INIT(void)

{
  FUN_000125c8();
  return;
}



/* FUNCTION open @ 00011fc0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = open(__file,__oflag);
  return iVar1;
}



/* FUNCTION mkdir @ 00011fcc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int mkdir(char *__path,__mode_t __mode)

{
  int iVar1;
  
  iVar1 = mkdir(__path,__mode);
  return iVar1;
}



/* FUNCTION dfb_layers_register @ 00011fd8 */

void dfb_layers_register(void)

{
  dfb_layers_register();
  return;
}



/* FUNCTION mmap @ 00011fe4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mmap(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off_t __offset)

{
  void *pvVar1;
  
  pvVar1 = mmap(__addr,__len,__prot,__flags,__fd,__offset);
  return pvVar1;
}



/* FUNCTION direct_messages_once @ 00011ff0 */

void direct_messages_once(void)

{
  direct_messages_once();
  return;
}



/* FUNCTION fbdev_bg_release_lock @ 00011ffc */

void fbdev_bg_release_lock(void)

{
  fbdev_bg_release_lock();
  return;
}



/* FUNCTION dfb_surface_pool_leave @ 00012008 */

void dfb_surface_pool_leave(void)

{
  dfb_surface_pool_leave();
  return;
}



/* FUNCTION direct_thread_destroy @ 00012014 */

void direct_thread_destroy(void)

{
  direct_thread_destroy();
  return;
}



/* FUNCTION dfb_surfacemanager_adjust_heap_offset @ 00012020 */

void dfb_surfacemanager_adjust_heap_offset(void)

{
  dfb_surfacemanager_adjust_heap_offset();
  return;
}



/* FUNCTION __xstat @ 0001202c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __xstat(int __ver,char *__filename,stat *__stat_buf)

{
  int iVar1;
  
  iVar1 = __xstat(__ver,__filename,__stat_buf);
  return iVar1;
}



/* FUNCTION core_arena_add_shared_field @ 00012038 */

void core_arena_add_shared_field(void)

{
  core_arena_add_shared_field();
  return;
}



/* FUNCTION dfb_agp_initialize @ 00012044 */

void dfb_agp_initialize(void)

{
  dfb_agp_initialize();
  return;
}



/* FUNCTION dfb_gfxcard_lock @ 00012050 */

void dfb_gfxcard_lock(void)

{
  dfb_gfxcard_lock();
  return;
}



/* FUNCTION fbdev_bg_lock @ 0001205c */

void fbdev_bg_lock(void)

{
  fbdev_bg_lock();
  return;
}



/* FUNCTION __isoc99_sscanf @ 00012074 */

void __isoc99_sscanf(void)

{
  __isoc99_sscanf();
  return;
}



/* FUNCTION dfb_surface_pool_destroy @ 00012080 */

void dfb_surface_pool_destroy(void)

{
  dfb_surface_pool_destroy();
  return;
}



/* FUNCTION fclose @ 0001208c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fclose(__stream);
  return iVar1;
}



/* FUNCTION fgets @ 00012098 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
  char *pcVar1;
  
  pcVar1 = fgets(__s,__n,__stream);
  return pcVar1;
}



/* FUNCTION getenv @ 000120a4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
  char *pcVar1;
  
  pcVar1 = getenv(__name);
  return pcVar1;
}



/* FUNCTION strcasecmp @ 000120b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcasecmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION fusion_ref_stat @ 000120bc */

void fusion_ref_stat(void)

{
  fusion_ref_stat();
  return;
}



/* FUNCTION direct_thread_cancel @ 000120c8 */

void direct_thread_cancel(void)

{
  direct_thread_cancel();
  return;
}



/* FUNCTION dfb_agp_join @ 000120d4 */

void dfb_agp_join(void)

{
  dfb_agp_join();
  return;
}



/* FUNCTION pthread_cond_wait @ 000120e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_wait(pthread_cond_t *__cond,pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_cond_wait(__cond,__mutex);
  return iVar1;
}



/* FUNCTION fopen @ 000120ec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = fopen(__filename,__modes);
  return pFVar1;
}



/* FUNCTION memset @ 000120f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION dfb_surface_notify_display2 @ 00012104 */

void dfb_surface_notify_display2(void)

{
  dfb_surface_notify_display2();
  return;
}



/* FUNCTION dfb_screens_at @ 00012110 */

void dfb_screens_at(void)

{
  dfb_screens_at();
  return;
}



/* FUNCTION direct_thread_join @ 0001211c */

void direct_thread_join(void)

{
  direct_thread_join();
  return;
}



/* FUNCTION fsync @ 00012128 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fsync(int __fd)

{
  int iVar1;
  
  iVar1 = fsync(__fd);
  return iVar1;
}



/* FUNCTION setsid @ 00012134 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t setsid(void)

{
  __pid_t _Var1;
  
  _Var1 = setsid();
  return _Var1;
}



/* FUNCTION dfb_core_shmpool @ 00012140 */

void dfb_core_shmpool(void)

{
  dfb_core_shmpool();
  return;
}



/* FUNCTION fusion_is_shared @ 0001214c */

void fusion_is_shared(void)

{
  fusion_is_shared();
  return;
}



/* FUNCTION usleep @ 00012158 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
  int iVar1;
  
  iVar1 = usleep(__useconds);
  return iVar1;
}



/* FUNCTION dfb_screen_wait_vsync @ 00012164 */

void dfb_screen_wait_vsync(void)

{
  dfb_screen_wait_vsync();
  return;
}



/* FUNCTION fusion_shcalloc @ 00012170 */

void fusion_shcalloc(void)

{
  fusion_shcalloc();
  return;
}



/* FUNCTION direct_messages_error @ 0001217c */

void direct_messages_error(void)

{
  direct_messages_error();
  return;
}



/* FUNCTION dfb_vt_detach @ 00012188 */

void dfb_vt_detach(void)

{
  dfb_vt_detach();
  return;
}



/* FUNCTION dfb_core_resume @ 00012194 */

void dfb_core_resume(void)

{
  dfb_core_resume();
  return;
}



/* FUNCTION dfb_pixelformat_for_depth @ 000121a0 */

void dfb_pixelformat_for_depth(void)

{
  dfb_pixelformat_for_depth();
  return;
}



/* FUNCTION direct_try_open @ 000121ac */

void direct_try_open(void)

{
  direct_try_open();
  return;
}



/* FUNCTION direct_util_recursive_pthread_mutex_init @ 000121b8 */

void direct_util_recursive_pthread_mutex_init(void)

{
  direct_util_recursive_pthread_mutex_init();
  return;
}



/* FUNCTION write @ 000121c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  
  sVar1 = write(__fd,__buf,__n);
  return sVar1;
}



/* FUNCTION direct_thread_create @ 000121e0 */

void direct_thread_create(void)

{
  direct_thread_create();
  return;
}



/* FUNCTION tcgetattr @ 000121ec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int tcgetattr(int __fd,termios *__termios_p)

{
  int iVar1;
  
  iVar1 = tcgetattr(__fd,__termios_p);
  return iVar1;
}



/* FUNCTION tcflush @ 00012208 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int tcflush(int __fd,int __queue_selector)

{
  int iVar1;
  
  iVar1 = tcflush(__fd,__queue_selector);
  return iVar1;
}



/* FUNCTION dfb_gfxcard_memory_length @ 00012224 */

void dfb_gfxcard_memory_length(void)

{
  dfb_gfxcard_memory_length();
  return;
}



/* FUNCTION dfb_screens_register @ 00012230 */

void dfb_screens_register(void)

{
  dfb_screens_register();
  return;
}



/* FUNCTION dfb_pixelformat_name @ 0001223c */

void dfb_pixelformat_name(void)

{
  dfb_pixelformat_name();
  return;
}



/* FUNCTION ioctl @ 00012248 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;
  
  iVar1 = ioctl(__fd,__request);
  return iVar1;
}



/* FUNCTION dfb_vt_shutdown @ 00012254 */

void dfb_vt_shutdown(void)

{
  dfb_vt_shutdown();
  return;
}



/* FUNCTION pthread_mutex_lock @ 00012260 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock(__mutex);
  return iVar1;
}



/* FUNCTION dfb_gfxcard_unlock @ 0001226c */

void dfb_gfxcard_unlock(void)

{
  dfb_gfxcard_unlock();
  return;
}



/* FUNCTION strlen @ 00012278 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION direct_signals_block_all @ 00012284 */

void direct_signals_block_all(void)

{
  direct_signals_block_all();
  return;
}



/* FUNCTION dfb_core_get_part @ 00012290 */

void dfb_core_get_part(void)

{
  dfb_core_get_part();
  return;
}



/* FUNCTION memcpy @ 0001229c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION dfb_core_is_master @ 000122a8 */

void dfb_core_is_master(void)

{
  dfb_core_is_master();
  return;
}



/* FUNCTION pthread_cond_signal @ 000122b4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_signal(pthread_cond_t *__cond)

{
  int iVar1;
  
  iVar1 = pthread_cond_signal(__cond);
  return iVar1;
}



/* FUNCTION dfb_surface_pool_join @ 000122c0 */

void dfb_surface_pool_join(void)

{
  dfb_surface_pool_join();
  return;
}



/* FUNCTION direct_messages_perror @ 000122d0 */

void direct_messages_perror(void)

{
  direct_messages_perror();
  return;
}



/* FUNCTION direct_pagesize @ 000122dc */

void direct_pagesize(void)

{
  direct_pagesize();
  return;
}



/* FUNCTION dfb_agp_leave @ 000122f8 */

void dfb_agp_leave(void)

{
  dfb_agp_leave();
  return;
}



/* FUNCTION pthread_cond_destroy @ 00012304 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_destroy(pthread_cond_t *__cond)

{
  int iVar1;
  
  iVar1 = pthread_cond_destroy(__cond);
  return iVar1;
}



/* FUNCTION pthread_mutex_destroy @ 00012310 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_destroy(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_destroy(__mutex);
  return iVar1;
}



/* FUNCTION printf @ 0001231c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION dfb_vt_initialize @ 00012328 */

void dfb_vt_initialize(void)

{
  dfb_vt_initialize();
  return;
}



/* FUNCTION raise @ 00012334 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
  int iVar1;
  
  iVar1 = raise(__sig);
  return iVar1;
}



/* FUNCTION direct_calloc @ 00012340 */

void direct_calloc(void)

{
  direct_calloc();
  return;
}



/* FUNCTION direct_messages_warn @ 0001234c */

void direct_messages_warn(void)

{
  direct_messages_warn();
  return;
}



/* FUNCTION dfb_vt_leave @ 00012358 */

void dfb_vt_leave(void)

{
  dfb_vt_leave();
  return;
}



/* FUNCTION strstr @ 00012364 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
  char *pcVar1;
  
  pcVar1 = strstr(__haystack,__needle);
  return pcVar1;
}



/* FUNCTION select @ 00012370 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int select(int __nfds,fd_set *__readfds,fd_set *__writefds,fd_set *__exceptfds,timeval *__timeout)

{
  int iVar1;
  
  iVar1 = select(__nfds,__readfds,__writefds,__exceptfds,__timeout);
  return iVar1;
}



/* FUNCTION close @ 0001237c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



/* FUNCTION dfb_surfacemanager_destroy @ 00012388 */

void dfb_surfacemanager_destroy(void)

{
  dfb_surfacemanager_destroy();
  return;
}



/* FUNCTION dfb_core_suspend @ 00012394 */

void dfb_core_suspend(void)

{
  dfb_core_suspend();
  return;
}



/* FUNCTION errno2result @ 000123a4 */

void errno2result(void)

{
  errno2result();
  return;
}



/* FUNCTION dfb_core_world @ 000123b0 */

void dfb_core_world(void)

{
  dfb_core_world();
  return;
}



/* FUNCTION direct_messages_bug @ 000123bc */

void direct_messages_bug(void)

{
  direct_messages_bug();
  return;
}



/* FUNCTION sigaction @ 000123c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
  int iVar1;
  
  iVar1 = sigaction(__sig,__act,__oact);
  return iVar1;
}



/* FUNCTION dfb_gfxcard_after_set_var @ 000123d4 */

void dfb_gfxcard_after_set_var(void)

{
  dfb_gfxcard_after_set_var();
  return;
}



/* FUNCTION dfb_agp_shutdown @ 000123e0 */

void dfb_agp_shutdown(void)

{
  dfb_agp_shutdown();
  return;
}



/* FUNCTION sigfillset @ 000123ec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigfillset(sigset_t *__set)

{
  int iVar1;
  
  iVar1 = sigfillset(__set);
  return iVar1;
}



/* FUNCTION dfb_core_shmpool_data @ 000123f8 */

void dfb_core_shmpool_data(void)

{
  dfb_core_shmpool_data();
  return;
}



/* FUNCTION core_arena_get_shared_field @ 00012404 */

void core_arena_get_shared_field(void)

{
  core_arena_get_shared_field();
  return;
}



/* FUNCTION tcsetattr @ 00012410 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int tcsetattr(int __fd,int __optional_actions,termios *__termios_p)

{
  int iVar1;
  
  iVar1 = tcsetattr(__fd,__optional_actions,__termios_p);
  return iVar1;
}



/* FUNCTION getpid @ 0001241c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
  __pid_t _Var1;
  
  _Var1 = getpid();
  return _Var1;
}



/* FUNCTION fusion_call_execute @ 00012428 */

void fusion_call_execute(void)

{
  fusion_call_execute();
  return;
}



/* FUNCTION dfb_surfacemanager_allocate @ 00012438 */

void dfb_surfacemanager_allocate(void)

{
  dfb_surfacemanager_allocate();
  return;
}



/* FUNCTION dfb_vt_join @ 00012444 */

void dfb_vt_join(void)

{
  dfb_vt_join();
  return;
}



/* FUNCTION readlink @ 00012450 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t readlink(char *__path,char *__buf,size_t __len)

{
  ssize_t sVar1;
  
  sVar1 = readlink(__path,__buf,__len);
  return sVar1;
}



/* FUNCTION dfb_surfacemanager_create @ 0001245c */

void dfb_surfacemanager_create(void)

{
  dfb_surfacemanager_create();
  return;
}



/* FUNCTION dfb_surface_pool_initialize @ 00012468 */

void dfb_surface_pool_initialize(void)

{
  dfb_surface_pool_initialize();
  return;
}



/* FUNCTION fbdev_bg_get_lock @ 00012474 */

void fbdev_bg_get_lock(void)

{
  fbdev_bg_get_lock();
  return;
}



/* FUNCTION munmap @ 00012480 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int munmap(void *__addr,size_t __len)

{
  int iVar1;
  
  iVar1 = munmap(__addr,__len);
  return iVar1;
}



/* FUNCTION __fxstat @ 0001248c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __fxstat(int __ver,int __fildes,stat *__stat_buf)

{
  int iVar1;
  
  iVar1 = __fxstat(__ver,__fildes,__stat_buf);
  return iVar1;
}



/* FUNCTION fusion_call_init @ 00012498 */

void fusion_call_init(void)

{
  fusion_call_init();
  return;
}



/* FUNCTION pread @ 000124a4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t pread(int __fd,void *__buf,size_t __nbytes,__off_t __offset)

{
  ssize_t sVar1;
  
  sVar1 = pread(__fd,__buf,__nbytes,__offset);
  return sVar1;
}



/* FUNCTION snprintf @ 000124b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;
  
  iVar1 = snprintf(__s,__maxlen,__format);
  return iVar1;
}



/* FUNCTION dfb_gfxcard_calc_buffer_size @ 000124bc */

void dfb_gfxcard_calc_buffer_size(void)

{
  dfb_gfxcard_calc_buffer_size();
  return;
}



/* FUNCTION direct_thread_testcancel @ 000124c8 */

void direct_thread_testcancel(void)

{
  direct_thread_testcancel();
  return;
}



/* FUNCTION fcntl @ 000124d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fcntl(int __fd,int __cmd,...)

{
  int iVar1;
  
  iVar1 = fcntl(__fd,__cmd);
  return iVar1;
}



/* FUNCTION pthread_cond_init @ 000124e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_init(pthread_cond_t *__cond,pthread_condattr_t *__cond_attr)

{
  int iVar1;
  
  iVar1 = pthread_cond_init(__cond,__cond_attr);
  return iVar1;
}



/* FUNCTION strncmp @ 000124ec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = strncmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION fusion_shfree @ 000124fc */

void fusion_shfree(void)

{
  fusion_shfree();
  return;
}



/* FUNCTION dfb_surface_flip @ 00012508 */

void dfb_surface_flip(void)

{
  dfb_surface_flip();
  return;
}



/* FUNCTION fusion_shmalloc @ 00012514 */

void fusion_shmalloc(void)

{
  fusion_shmalloc();
  return;
}



/* FUNCTION strcmp @ 00012520 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION __errno_location @ 0001252c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION fusion_call_destroy @ 00012538 */

void fusion_call_destroy(void)

{
  fusion_call_destroy();
  return;
}



/* FUNCTION basename @ 00012544 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * basename(char *__filename)

{
  char *pcVar1;
  
  pcVar1 = basename(__filename);
  return pcVar1;
}



/* FUNCTION direct_messages_info @ 00012550 */

void direct_messages_info(void)

{
  direct_messages_info();
  return;
}



/* FUNCTION __cxa_finalize @ 0001255c */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION sprintf @ 00012568 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
  int iVar1;
  
  iVar1 = sprintf(__s,__format);
  return iVar1;
}



/* FUNCTION direct_page_align @ 00012574 */

void direct_page_align(void)

{
  direct_page_align();
  return;
}



/* FUNCTION direct_free @ 00012580 */

void direct_free(void)

{
  direct_free();
  return;
}



/* FUNCTION dfb_surfacemanager_deallocate @ 0001258c */

void dfb_surfacemanager_deallocate(void)

{
  dfb_surfacemanager_deallocate();
  return;
}



/* FUNCTION directfb_fbdev @ 00012598 */

void processEntry directfb_fbdev(void)

{
  (*(code *)&LAB_000121d4)(&dfb_core_systems,10,"fbdev",&PTR_LAB_0001400c_1_0002a2c4);
  return;
}



/* FUNCTION FUN_000125c8 @ 000125c8 */

/* WARNING: Removing unreachable block (ram,0x000125dc) */

void FUN_000125c8(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_000125ec @ 000125ec */

/* WARNING: Removing unreachable block (ram,0x000125fc) */
/* WARNING: Removing unreachable block (ram,0x00012602) */

void FUN_000125ec(void)

{
  return;
}



/* FUNCTION FUN_00012618 @ 00012618 */

/* WARNING: Removing unreachable block (ram,0x00012630) */
/* WARNING: Removing unreachable block (ram,0x00012636) */

void FUN_00012618(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 0001264c */

void _FINI_0(void)

{
  if (DAT_0002a328 == '\0') {
    __cxa_finalize(DAT_0002a220);
    FUN_000125ec();
    DAT_0002a328 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 0001268c */

/* WARNING: Removing unreachable block (ram,0x00012630) */
/* WARNING: Removing unreachable block (ram,0x00012636) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_000126a0 @ 000126a0 */

void FUN_000126a0(void)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = ioctl(*DAT_0002a32c,0x4101,0);
  if (iVar2 == 0) {
    return;
  }
  if (-1 < *direct_config << 0x1c) {
    piVar1 = __errno_location();
    direct_messages_perror(*piVar1,"DirectFB/FBDev/agp: Acquire failed!\n");
  }
  piVar1 = __errno_location();
  errno2result(*piVar1);
  return;
}



/* FUNCTION FUN_000126f4 @ 000126f4 */

void FUN_000126f4(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = ioctl(*DAT_0002a32c,0x80044100,param_1);
  if (iVar2 == 0) {
    return;
  }
  if (-1 < *direct_config << 0x1c) {
    piVar1 = __errno_location();
    direct_messages_perror(*piVar1,"DirectFB/FBDev/agp: Could not get AGP info!\n");
  }
  piVar1 = __errno_location();
  errno2result(*piVar1);
  return;
}



/* FUNCTION FUN_0001274c @ 0001274c */

void FUN_0001274c(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 local_18;
  undefined4 uStack_14;
  
  uStack_14 = 0;
  local_18 = param_1;
  iVar1 = ioctl(*DAT_0002a32c,0x40044109,&local_18);
  if (iVar1 == 0) {
    return;
  }
  if (*direct_config << 0x1c < 0) {
    piVar2 = __errno_location();
  }
  else {
    piVar2 = __errno_location();
    direct_messages_perror(*piVar2,"DirectFB/FBDev/agp: Unbind failed (key = %d)!\n",param_1);
  }
  errno2result(*piVar2);
  return;
}



/* FUNCTION FUN_000127bc @ 000127bc */

void FUN_000127bc(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = ioctl(*DAT_0002a32c,0x40044107,param_1);
  if (iVar2 == 0) {
    return;
  }
  if (-1 < *direct_config << 0x1c) {
    piVar1 = __errno_location();
    direct_messages_perror(*piVar1,"DirectFB/FBDev/agp: Deallocate failed (key = %d)!\n",param_1);
  }
  piVar1 = __errno_location();
  errno2result(*piVar1);
  return;
}



/* FUNCTION FUN_00012818 @ 00012818 */

void FUN_00012818(void)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = ioctl(*DAT_0002a32c,0x4102,0);
  if (iVar2 == 0) {
    return;
  }
  if (-1 < *direct_config << 0x1c) {
    piVar1 = __errno_location();
    direct_messages_perror(*piVar1,"DirectFB/FBDev/agp: Release failed!\n");
  }
  piVar1 = __errno_location();
  errno2result(*piVar1);
  return;
}



/* FUNCTION dfb_agp_initialize @ 0001286c */

int dfb_agp_initialize(void)

{
  int iVar1;
  int *piVar2;
  ssize_t sVar3;
  uint *puVar4;
  undefined4 uVar5;
  void *pvVar6;
  int *piVar7;
  int extraout_r1;
  uint extraout_r1_00;
  int extraout_r3;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  bool bVar14;
  byte local_3c [4];
  uint local_38;
  int local_34;
  undefined4 local_30;
  
  if (DAT_0002a32c == (int *)0x0) {
    iVar9 = *dfb_fbdev;
    snprintf((char *)&local_38,0x16,"/proc/bus/pci/%02x/%02x.%01x",*(uint *)(iVar9 + 0x24c),
             *(uint *)(iVar9 + 0x250),*(uint *)(iVar9 + 0x254));
    iVar9 = open((char *)&local_38,0x101000);
    if (-1 < iVar9) {
      sVar3 = pread(iVar9,local_3c,2,6);
      if ((((1 < sVar3) && ((int)((uint)local_3c[0] << 0x1b) < 0)) &&
          (sVar3 = pread(iVar9,local_3c,1,0x34), 0 < sVar3)) &&
         (uVar10 = (uint)local_3c[0], 0x3f < uVar10)) {
        iVar12 = 0x2f;
        do {
          sVar3 = pread(iVar9,local_3c,1,uVar10 & 0xfffffffc);
          if (0 < sVar3) {
            if (local_3c[0] == 0xff) break;
            if (local_3c[0] == 2) {
              close(iVar9);
              DAT_0002a32c = (int *)direct_calloc(1,8);
              if (DAT_0002a32c == (int *)0x0) {
                direct_messages_warn("dfb_agp_initialize","agp.c",0x12d,"out of memory");
                return 0x192fa3b2;
              }
              puVar4 = (uint *)fusion_shcalloc(*(undefined4 *)(*dfb_fbdev + 0x260),1,0x28);
              piVar7 = DAT_0002a32c;
              if (puVar4 == (uint *)0x0) {
                if (*direct_config << 0x1c < 0) {
                  iVar9 = 0x192fa3b3;
                }
                else {
                  iVar9 = 0x192fa3b3;
                  direct_messages_error("DirectFB/FBDev/agp: Could not allocate shared memory!\n");
                }
                goto LAB_00012a48;
              }
              iVar9 = direct_try_open("/dev/agpgart","/dev/misc/agpgart",2,1);
              piVar2 = DAT_0002a32c;
              *piVar7 = iVar9;
              if (*piVar2 < 0) {
                piVar7 = __errno_location();
                iVar9 = errno2result(*piVar7);
                if (-1 < *direct_config << 0x1c) {
                  direct_messages_error("DirectFB/FBDev/agp: Error opening AGP device!\n");
                }
              }
              else {
                iVar9 = FUN_000126a0();
                if (iVar9 == 0) {
                  iVar9 = FUN_000126f4(puVar4 + 2);
                  if (iVar9 == 0) {
                    iVar9 = *DAT_0002a32c;
                    local_38 = puVar4[4] & 0xfffffff0 |
                               *(uint *)(dfb_config + 0xe8) - 1 | *(uint *)(dfb_config + 0xe8);
                    puVar4[4] = local_38;
                    iVar9 = ioctl(iVar9,0x40044103,&local_38);
                    if (iVar9 != 0) {
                      if (*direct_config << 0x1c < 0) {
                        piVar7 = __errno_location();
                      }
                      else {
                        piVar7 = __errno_location();
                        direct_messages_perror(*piVar7,"DirectFB/FBDev/agp: AGP setup failed!\n");
                      }
                      iVar9 = errno2result(*piVar7);
                      if (iVar9 != 0) goto LAB_00012a2c;
                    }
                    FUN_000126f4(puVar4 + 2);
                    uVar10 = puVar4[7];
                    uVar11 = puVar4[9];
                    iVar9 = direct_pagesize();
                    uVar10 = (uVar10 - uVar11) * iVar9;
                    if (uVar10 == 0) {
                      if (*direct_config << 0x1c < 0) {
                        iVar9 = 0x192fa3aa;
                      }
                      else {
                        iVar9 = 0x192fa3aa;
                        direct_messages_error("DirectFB/FBDev/agp: No AGP memory available!\n");
                      }
                    }
                    else {
                      uVar11 = puVar4[6] << 0x14;
                      if (uVar10 < puVar4[6] << 0x14) {
                        *puVar4 = uVar10;
                        uVar11 = uVar10;
                      }
                      else {
                        *puVar4 = uVar11;
                      }
                      uVar5 = direct_pagesize();
                      iVar9 = FUN_00017728(uVar11,uVar5);
                      uVar5 = direct_pagesize();
                      FUN_00017c34(iVar9,uVar5);
                      if (extraout_r1 != 0) {
                        iVar9 = iVar9 + 1;
                      }
                      if (iVar9 == 0) {
                        if (*direct_config << 0x1c < 0) {
                          iVar9 = 0x192fa3ab;
                        }
                        else {
                          iVar9 = 0x192fa3ab;
                          direct_messages_bug("dfb_agp_allocate","agp.c",0x86,
                                              "attempted to allocate 0 pages!");
                        }
                      }
                      else {
                        local_30 = 0;
                        local_34 = iVar9;
                        iVar12 = ioctl(*DAT_0002a32c,0xc0044106,&local_38);
                        if (iVar12 == 0) {
                          puVar4[1] = local_38;
                          uVar10 = local_38;
                        }
                        else {
                          if (-1 < *direct_config << 0x1c) {
                            piVar7 = __errno_location();
                            direct_messages_perror
                                      (*piVar7,"DirectFB/FBDev/agp: Could not allocate %d pages!\n",
                                       iVar9);
                          }
                          piVar7 = __errno_location();
                          iVar9 = errno2result(*piVar7);
                          if (iVar9 != 0) goto LAB_00012c66;
                          uVar10 = puVar4[1];
                        }
                        uVar5 = direct_pagesize();
                        FUN_00017984(uVar10,uVar5);
                        if (extraout_r1_00 == 0) {
                          uVar5 = direct_pagesize();
                          local_34 = FUN_00017728(uVar10,uVar5);
                          piVar7 = DAT_0002a32c;
                          local_38 = extraout_r1_00;
                          iVar9 = ioctl(*DAT_0002a32c,0x40044108,&local_38);
                          if (iVar9 != 0) {
                            if (-1 < *direct_config << 0x1c) {
                              piVar7 = __errno_location();
                              direct_messages_perror
                                        (*piVar7,
                                         "DirectFB/FBDev/agp: Bind failed (key = %d, offset = 0x%x)!\n"
                                         ,0,uVar10);
                            }
                            piVar7 = __errno_location();
                            iVar9 = errno2result(*piVar7);
                            if (iVar9 != 0) goto LAB_00012cb2;
                            piVar7 = DAT_0002a32c;
                          }
                          pvVar6 = mmap((void *)0x0,puVar4[6] << 0x14,3,1,*piVar7,0);
                          piVar7[1] = (int)pvVar6;
                          if (pvVar6 != (void *)0xffffffff) {
                            FUN_00012818();
                            iVar9 = *dfb_fbdev;
                            dfb_fbdev[5] = (int)DAT_0002a32c;
                            *(uint **)(iVar9 + 0x25c) = puVar4;
                            return 0;
                          }
                          if (-1 < *direct_config << 0x1c) {
                            piVar7 = __errno_location();
                            direct_messages_perror
                                      (*piVar7,
                                       "DirectFB/FBDev/agp: Could not mmap the AGP aperture!\n");
                          }
                          FUN_0001274c(puVar4[1]);
                          iVar9 = 0x192fa3aa;
                        }
                        else if (*direct_config << 0x1c < 0) {
                          iVar9 = 0x192fa3ab;
                        }
                        else {
                          iVar9 = 0x192fa3ab;
                          direct_messages_bug("dfb_agp_bind","agp.c",0xaa,
                                              "offset is not page-aligned!");
                        }
LAB_00012cb2:
                        FUN_000127bc(puVar4[1]);
                      }
LAB_00012c66:
                      FUN_00012818();
                    }
                  }
                }
LAB_00012a2c:
                close(*DAT_0002a32c);
              }
              fusion_shfree(*(undefined4 *)(*dfb_fbdev + 0x260),puVar4);
LAB_00012a48:
              direct_free(DAT_0002a32c);
              DAT_0002a32c = (int *)0x0;
              return iVar9;
            }
          }
          sVar3 = pread(iVar9,local_3c,1,(uVar10 & 0xfffffffc) + 1);
          if (sVar3 < 1) break;
          uVar10 = (uint)local_3c[0];
          bVar14 = iVar12 != 0;
          iVar1 = 0;
          if (bVar14) {
            iVar1 = uVar10 - 0x3f;
          }
          bVar13 = bVar14 && SBORROW4(uVar10,0x3f);
          iVar12 = iVar12 + -1;
          iVar8 = extraout_r3;
          if ((bVar14 && uVar10 != 0x3f) && iVar1 < 0 == bVar13) {
            iVar8 = 1;
          }
          if ((!bVar14 || uVar10 == 0x3f) || iVar1 < 0 != bVar13) {
            iVar8 = 0;
          }
        } while (iVar8 != 0);
      }
      close(iVar9);
      return 0x192fa3ad;
    }
    if (*direct_config << 0x1c < 0) {
      return 0x192fa3ad;
    }
    piVar7 = __errno_location();
    iVar9 = 0x192fa3ad;
    direct_messages_perror(*piVar7,"DirectFB/FBDev/agp: Couldn\'t open \'%s\'!\n",&local_38);
  }
  else {
    if (-1 < *direct_config << 0x1c) {
      direct_messages_bug("dfb_agp_initialize","agp.c",0x121,"dfb_agp_initialize() already called!")
      ;
      return 0x192fa3ab;
    }
    iVar9 = 0x192fa3ab;
  }
  return iVar9;
}



/* FUNCTION dfb_agp_join @ 00012dfc */

int dfb_agp_join(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  
  if (DAT_0002a32c == (int *)0x0) {
    iVar5 = *(int *)(*dfb_fbdev + 0x25c);
    iVar3 = 0;
    if (iVar5 != 0) {
      piVar2 = (int *)direct_calloc(1,8);
      DAT_0002a32c = piVar2;
      if (piVar2 == (int *)0x0) {
        iVar3 = 0x192fa3b2;
        direct_messages_warn("dfb_agp_join","agp.c",0x1a1,"out of memory");
      }
      else {
        iVar3 = direct_try_open("/dev/agpgart","/dev/misc/agpgart",2,1);
        piVar1 = DAT_0002a32c;
        *piVar2 = iVar3;
        if (*piVar1 < 0) {
          piVar2 = __errno_location();
          iVar3 = errno2result(*piVar2);
          if (-1 < *direct_config << 0x1c) {
            direct_messages_error("DirectFB/FBDev/agp: Error opening AGP device!\n");
          }
        }
        else {
          iVar3 = FUN_000126a0();
          piVar2 = DAT_0002a32c;
          if (iVar3 == 0) {
            pvVar4 = mmap((void *)0x0,*(int *)(iVar5 + 0x18) << 0x14,3,1,*DAT_0002a32c,0);
            piVar2[1] = (int)pvVar4;
            if (pvVar4 != (void *)0xffffffff) {
              FUN_00012818();
              dfb_fbdev[5] = (int)DAT_0002a32c;
              return 0;
            }
            if (-1 < *direct_config << 0x1c) {
              piVar2 = __errno_location();
              direct_messages_perror
                        (*piVar2,"DirectFB/FBDev/agp: Could not mmap the AGP aperture!\n");
            }
            FUN_00012818();
            iVar3 = 0x192fa3aa;
          }
          close(*DAT_0002a32c);
        }
        direct_free(DAT_0002a32c);
        DAT_0002a32c = (int *)0x0;
      }
    }
  }
  else {
    if (-1 < *direct_config << 0x1c) {
      direct_messages_bug("dfb_agp_join","agp.c",0x197,"dfb_agp_join() already called!");
      return 0x192fa3ab;
    }
    iVar3 = 0x192fa3ab;
  }
  return iVar3;
}



/* FUNCTION dfb_agp_shutdown @ 00012f90 */

undefined4 dfb_agp_shutdown(void)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_0002a32c == (int *)0x0) {
    return 0x192fa3b1;
  }
  iVar2 = *(int *)(*dfb_fbdev + 0x25c);
  FUN_000126a0();
  munmap((void *)DAT_0002a32c[1],*(int *)(iVar2 + 0x18) << 0x14);
  FUN_0001274c(*(undefined4 *)(iVar2 + 4));
  FUN_000127bc(*(undefined4 *)(iVar2 + 4));
  FUN_00012818();
  close(*DAT_0002a32c);
  fusion_shfree(*(undefined4 *)(*dfb_fbdev + 0x260),iVar2);
  direct_free(DAT_0002a32c);
  piVar1 = dfb_fbdev;
  DAT_0002a32c = (int *)0x0;
  *(undefined4 *)(*dfb_fbdev + 0x25c) = 0;
  piVar1[5] = 0;
  return 0;
}



/* FUNCTION dfb_agp_leave @ 00013010 */

undefined4 dfb_agp_leave(void)

{
  int iVar1;
  
  if (DAT_0002a32c == (int *)0x0) {
    return 0x192fa3b1;
  }
  iVar1 = *(int *)(*dfb_fbdev + 0x25c);
  FUN_000126a0();
  munmap((void *)DAT_0002a32c[1],*(int *)(iVar1 + 0x18) << 0x14);
  FUN_00012818();
  close(*DAT_0002a32c);
  direct_free(DAT_0002a32c);
  DAT_0002a32c = (int *)0x0;
  dfb_fbdev[5] = 0;
  return 0;
}



/* FUNCTION FUN_000131e0 @ 000131e0 */

void FUN_000131e0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  uVar3 = param_1[1];
  uVar5 = param_1[0x1e];
  uVar6 = param_1[0x1f];
  uVar7 = param_1[6];
  *param_2 = *param_1;
  uVar1 = param_1[0x1a];
  param_2[1] = uVar3;
  uVar3 = param_1[0x1b];
  param_2[2] = uVar7;
  uVar7 = param_1[0x1c];
  param_2[9] = uVar5;
  uVar5 = param_1[0x1d];
  param_2[10] = uVar6;
  uVar6 = param_1[0x19];
  param_2[5] = uVar1;
  param_2[6] = uVar3;
  uVar4 = param_1[0x20];
  uVar2 = param_1[0x21];
  param_2[8] = uVar5;
  param_2[4] = uVar6;
  param_2[0xb] = uVar4 & 1;
  param_2[0xc] = (uVar4 & 3) >> 1;
  param_2[0x10] = (uVar4 & 0x3f) >> 5;
  param_2[7] = uVar7;
  param_2[0xd] = (uVar4 & 0xf) >> 3;
  param_2[0x11] = (uVar4 & 7) >> 2;
  param_2[0x12] = (uVar4 & 0x1f) >> 4;
  param_2[0xe] = uVar2 & 1;
  param_2[0xf] = (uVar2 & 3) >> 1;
  return;
}



/* FUNCTION FUN_00013244 @ 00013244 */

undefined4
FUN_00013244(undefined4 *param_1,uint param_2,undefined4 param_3,int param_4,int param_5,int param_6
            ,int param_7,void *param_8)

{
  int extraout_r1;
  int extraout_r1_00;
  int iVar1;
  uint local_ec;
  int local_e8;
  int local_e0;
  uint local_dc;
  int local_d8;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  uint local_b0;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 local_74;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  uint local_48;
  uint local_44;
  
  iVar1 = *dfb_fbdev;
  memcpy(&local_c8,(void *)(iVar1 + 0x98),0xa0);
  if (*(short *)(iVar1 + 0x24) == 0) {
    local_e0 = 0;
  }
  else {
    FUN_00017984(param_5);
    local_e0 = param_5 - extraout_r1;
  }
  local_e8 = param_4;
  if ((*(short *)(iVar1 + 0x28) == 0) && (*(short *)(iVar1 + 0x26) == 0)) {
    if (param_7 != 4) {
      if (param_7 == 8) {
        return 0x192fa3ad;
      }
      if (param_7 != 1) {
        return 0x192fa3ad;
      }
    }
    local_d8 = 0;
  }
  else {
    FUN_00017984(param_6);
    local_d8 = param_6 - extraout_r1_00;
    switch(param_7) {
    case 1:
    case 4:
      break;
    case 2:
      local_e8 = param_4 << 1;
      break;
    default:
      goto switchD_000132ce_caseD_3;
    case 8:
      local_e8 = param_4 * 3;
    }
  }
  local_a8 = *(undefined4 *)(iVar1 + 0xb8);
  local_a4 = *(undefined4 *)(iVar1 + 0xbc);
  local_b0 = (param_2 & 0x7fffff) >> 0x11;
  local_9c = *(undefined4 *)(iVar1 + 0xc4);
  local_98 = *(undefined4 *)(iVar1 + 200);
  local_90 = *(undefined4 *)(iVar1 + 0xd0);
  uStack_8c = *(undefined4 *)(iVar1 + 0xd4);
  if (param_2 == 0x214613) {
    uStack_80 = 4;
    local_84 = 0;
    uStack_8c = 4;
    local_90 = 4;
    local_98 = 4;
    local_a4 = 4;
    local_9c = 8;
    local_a8 = 0xc;
    goto LAB_000133a6;
  }
  if ((int)param_2 < 0x214614) {
    if (param_2 == 0x200801) {
      uStack_80 = 0;
      uStack_8c = 5;
      local_84 = 0;
      local_90 = 0;
      local_9c = 5;
      local_a4 = 5;
      local_98 = 6;
      local_a8 = 0xb;
      goto LAB_000133a6;
    }
    if (0x200801 < (int)param_2) {
      if (param_2 == 0x21179e) {
        uStack_8c = 5;
        uStack_80 = 1;
        local_90 = 1;
        local_98 = 5;
        local_a4 = 5;
        local_84 = 0;
        local_9c = 6;
        local_a8 = 0xb;
      }
      else if (param_2 == 0x214612) {
        uStack_80 = 4;
        local_84 = 0xc;
        uStack_8c = 4;
        local_98 = 4;
        local_9c = 4;
        local_a4 = 4;
        local_90 = 0;
        local_a8 = 8;
      }
      else {
        if (param_2 != 0x211780) {
          return 0x192fa3ad;
        }
        uStack_8c = 5;
        uStack_80 = 1;
        local_98 = 5;
        local_9c = 5;
        local_a4 = 5;
        local_84 = 0xf;
        local_90 = 0;
        local_a8 = 10;
      }
      goto LAB_000133a6;
    }
    if (param_2 == 0x20079c) {
      uStack_8c = 5;
      uStack_80 = 0;
      local_84 = 0;
      local_90 = 0;
      local_98 = 5;
      local_9c = 5;
      local_a4 = 5;
      local_a8 = 10;
      goto LAB_000133a6;
    }
    if (0x20079c < (int)param_2) {
      if (param_2 != 0x20079d) {
        return 0x192fa3ad;
      }
      uStack_8c = 5;
      uStack_80 = 0;
      local_84 = 0;
      local_a8 = 0;
      local_98 = 5;
      local_9c = 5;
      local_a4 = 5;
      local_90 = 10;
      goto LAB_000133a6;
    }
    if (param_2 == 0x20061b) {
      uStack_8c = 4;
      uStack_80 = 0;
      local_84 = 0;
      local_90 = 0;
      local_98 = 4;
      local_9c = 4;
      local_a4 = 4;
      local_a8 = 8;
      goto LAB_000133a6;
    }
    if (0x20061b < (int)param_2) {
switchD_000132ce_caseD_3:
      return 0x192fa3ad;
    }
    if (param_2 == 0x80418c0d) goto LAB_0001357a;
    if (param_2 != 0x100407) {
      return 0x192fa3ad;
    }
  }
  else {
    if (param_2 == 0x318820) {
      uStack_8c = 5;
      uStack_80 = 8;
      local_9c = 5;
      local_a4 = 5;
      local_84 = 0x10;
      local_90 = 0;
      local_98 = 6;
      local_a8 = 0xb;
      goto LAB_000133a6;
    }
    if ((int)param_2 < 0x318821) {
      if (param_2 == 0x311917) {
        uStack_8c = 6;
        uStack_80 = 1;
        local_98 = 6;
        local_9c = 6;
        local_a4 = 6;
        local_84 = 0x12;
        local_90 = 0;
        local_a8 = 0xc;
        goto LAB_000133a6;
      }
      if (0x311917 < (int)param_2) {
        if (param_2 != 0x316918) {
          return 0x192fa3ad;
        }
        uStack_80 = 6;
        local_84 = 0x12;
        uStack_8c = 6;
        local_98 = 6;
        local_9c = 6;
        local_a4 = 6;
        local_90 = 0;
        local_a8 = 0xc;
        goto LAB_000133a6;
      }
      if (param_2 == 0x300919) {
        uStack_8c = 6;
        uStack_80 = 0;
        local_84 = 0;
        local_90 = 0;
        local_98 = 6;
        local_9c = 6;
        local_a4 = 6;
        local_a8 = 0xc;
        goto LAB_000133a6;
      }
      if (param_2 != 0x300c02) {
        return 0x192fa3ad;
      }
    }
    else {
      if (param_2 == 0x417c26) {
        uStack_8c = 8;
        uStack_80 = 7;
        local_90 = 8;
        local_98 = 8;
        local_a4 = 8;
        local_84 = 1;
        local_9c = 0x10;
        local_a8 = 0x18;
        goto LAB_000133a6;
      }
      if ((int)param_2 < 0x417c27) {
        if (param_2 != 0x400c03) {
          return 0x192fa3ad;
        }
        uStack_8c = 8;
        uStack_80 = 0;
        local_84 = 0;
        local_90 = 0;
        local_98 = 8;
        local_9c = 8;
        local_a4 = 8;
        local_a8 = 0x10;
        goto LAB_000133a6;
      }
      if (param_2 == 0x418c25) {
        uStack_80 = 8;
        local_84 = 0x18;
        uStack_8c = 8;
        local_98 = 8;
        local_9c = 8;
        local_a4 = 8;
        local_90 = 0x10;
        local_a8 = 0;
        goto LAB_000133a6;
      }
      if (param_2 != 0x4011040b) {
        if (param_2 != 0x418c04) {
          return 0x192fa3ad;
        }
LAB_0001357a:
        uStack_80 = 8;
        local_84 = 0x18;
        uStack_8c = 8;
        local_98 = 8;
        local_9c = 8;
        local_a4 = 8;
        local_90 = 0;
        local_a8 = 0x10;
        goto LAB_000133a6;
      }
    }
  }
  uStack_80 = 0;
  local_84 = 0;
LAB_000133a6:
  local_ec = (uint)(param_1[0xb] != 0);
  if (param_1[0xc] != 0) {
    local_ec = local_ec | 2;
  }
  if (param_1[0xd] != 0) {
    local_ec = local_ec | 8;
  }
  if (param_1[0x10] != 0) {
    local_ec = local_ec | 0x20;
  }
  if (param_1[0x11] != 0) {
    local_ec = local_ec | 4;
  }
  if (param_1[0x12] != 0) {
    local_ec = local_ec | 0x10;
  }
  local_dc = (uint)(param_1[0xe] != 0);
  if (param_1[0xf] != 0) {
    local_dc = local_dc | 2;
  }
  local_64 = param_1[4];
  local_60 = param_1[5];
  local_b4 = local_d8;
  local_5c = param_1[6];
  local_bc = local_e8;
  local_58 = param_1[7];
  local_b8 = local_e0;
  local_54 = param_1[8];
  uStack_50 = param_1[9];
  local_4c = param_1[10];
  local_c8 = *param_1;
  uStack_c4 = param_1[1];
  local_48 = local_ec;
  local_74 = 0;
  local_44 = local_dc;
  local_c0 = param_3;
  memcpy(param_8,&local_c8,0xa0);
  return 0;
}



/* FUNCTION FUN_000136e8 @ 000136e8 */

void FUN_000136e8(int param_1,size_t param_2)

{
  int *piVar1;
  int iVar2;
  
  if ((int)param_2 < 1) {
    iVar2 = *dfb_fbdev;
    param_2 = *(size_t *)(iVar2 + 0x34);
  }
  else {
    iVar2 = *dfb_fbdev;
  }
  iVar2 = munmap((void *)(param_1 - (*(uint *)(iVar2 + 0x244) & *(uint *)(iVar2 + 0x30))),param_2);
  if ((iVar2 < 0) && (-1 < *direct_config << 0x1c)) {
    piVar1 = __errno_location();
    direct_messages_perror
              (*piVar1,"DirectFB/FBDev: Could not unmap MMIO region at %p (length %d)!\n",param_1,
               param_2);
    return;
  }
  return;
}



/* FUNCTION FUN_0001375c @ 0001375c */

int FUN_0001375c(int param_1,size_t param_2)

{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  
  if ((int)param_2 < 1) {
    iVar3 = *dfb_fbdev;
    param_2 = *(size_t *)(iVar3 + 0x34);
  }
  else {
    iVar3 = *dfb_fbdev;
  }
  pvVar1 = mmap((void *)0x0,param_2,3,1,dfb_fbdev[3],*(int *)(iVar3 + 0x14) + param_1);
  if (pvVar1 == (void *)0xffffffff) {
    if ((*direct_config & 8) == 0) {
      piVar2 = __errno_location();
      direct_messages_perror
                (*piVar2,"DirectFB/FBDev: Could not mmap MMIO region (offset %d, length %d)!\n",
                 param_1,param_2);
      iVar3 = 0;
    }
    else {
      iVar3 = 0;
    }
  }
  else {
    iVar3 = (int)pvVar1 + (*(uint *)(*dfb_fbdev + 0x30) & *(uint *)(*dfb_fbdev + 0x244));
  }
  return iVar3;
}



/* FUNCTION FUN_00013818 @ 00013818 */

int FUN_00013818(undefined4 param_1)

{
  int iVar1;
  
  dfb_agp_leave();
  dfb_surface_pool_leave(*(undefined4 *)(*dfb_fbdev + 0x248));
  munmap((void *)dfb_fbdev[2],*(size_t *)(*dfb_fbdev + 0x14));
  if ((*(char *)(dfb_config + 0xc4) == '\0') || (iVar1 = dfb_vt_leave(param_1), iVar1 == 0)) {
    close(dfb_fbdev[3]);
    direct_free(dfb_fbdev);
    iVar1 = 0;
    dfb_fbdev = (int *)0x0;
  }
  return iVar1;
}



/* FUNCTION FUN_00013878 @ 00013878 */

undefined4 FUN_00013878(int param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  undefined4 uVar4;
  int iVar5;
  
  piVar3 = dfb_fbdev;
  iVar5 = *dfb_fbdev;
  if ((*(int *)(iVar5 + 0x24) == 0) && (*(short *)(iVar5 + 0x28) == 0)) {
    return 0;
  }
  if (*(uint *)(iVar5 + 0xa0) < (uint)(param_1 + *(int *)(iVar5 + 0x98))) {
    if ((-1 < *direct_config << 0x1c) &&
       (direct_messages_error
                  ("DirectFB/FBDev: xres %d, vxres %d, xoffset %d\n",*(int *)(iVar5 + 0x98),
                   *(uint *)(iVar5 + 0xa0),param_1), -1 < *direct_config << 0x1c)) {
      direct_messages_bug("dfb_fbdev_pan","fbdev.c",0x656,"panning buffer out of range");
    }
    return 0x192fa3ab;
  }
  if (*(uint *)(iVar5 + 0xa4) < (uint)(param_2 + *(int *)(iVar5 + 0x9c))) {
    if (*direct_config << 0x1c < 0) {
      return 0x192fa3ab;
    }
    direct_messages_error
              ("DirectFB/FBDev: yres %d, vyres %d, offset %d\n",*(int *)(iVar5 + 0x9c),
               *(uint *)(iVar5 + 0xa4),param_2);
    if (*direct_config << 0x1c < 0) {
      return 0x192fa3ab;
    }
    direct_messages_bug("dfb_fbdev_pan","fbdev.c",0x65d,"panning buffer out of range");
    return 0x192fa3ab;
  }
  if (*(short *)(iVar5 + 0x24) == 0) {
    sVar1 = *(short *)(iVar5 + 0x28);
    *(undefined4 *)(iVar5 + 0xa8) = 0;
  }
  else {
    FUN_00017c34(param_1);
    sVar1 = *(short *)(iVar5 + 0x28);
    *(int *)(iVar5 + 0xa8) = param_1 - extraout_r1_00;
  }
  if (sVar1 == 0) {
    if (*(short *)(iVar5 + 0x26) == 0) {
      *(undefined4 *)(iVar5 + 0xac) = 0;
    }
    else {
      FUN_00017c34(param_2);
      *(uint *)(iVar5 + 0x11c) = *(uint *)(iVar5 + 0x11c) & 0xfffffeff;
      *(int *)(iVar5 + 0xac) = param_2 - extraout_r1_01;
    }
  }
  else {
    FUN_00017c34(param_2);
    *(uint *)(iVar5 + 0x11c) = *(uint *)(iVar5 + 0x11c) | 0x100;
    *(int *)(iVar5 + 0xac) = param_2 - extraout_r1;
  }
  iVar2 = piVar3[3];
  if (param_3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0x10;
  }
  *(undefined4 *)(iVar5 + 0xec) = uVar4;
  iVar2 = ioctl(iVar2,0x4606,iVar5 + 0x98);
  if (-1 < iVar2) {
    return 0;
  }
  piVar3 = __errno_location();
  iVar2 = *piVar3;
  if (-1 < *direct_config << 0x1c) {
    direct_messages_perror
              (iVar2,"DirectFB/FBDev: Panning display failed (x=%u y=%u ywrap=%d vbl=%d)!\n",
               *(undefined4 *)(iVar5 + 0xa8),*(undefined4 *)(iVar5 + 0xac),
               (*(uint *)(iVar5 + 0x11c) & 0x1ff) >> 8,(*(uint *)(iVar5 + 0xec) & 0x1f) >> 4);
  }
  uVar4 = errno2result(iVar2);
  return uVar4;
}



/* FUNCTION FUN_00013a38 @ 00013a38 */

int FUN_00013a38(void)

{
  int iVar1;
  undefined4 in_r3;
  int iVar2;
  int iVar3;
  undefined4 in_stack_00000000;
  uint in_stack_00000004;
  int in_stack_00000008;
  
  iVar3 = *dfb_fbdev;
  dfb_bg_sync._0_4_ = in_stack_00000004;
  if (*(int *)(dfb_config + 0x6dc) == 3) {
    printf("primaryFlipRegion pollvsync_after = %d flags = 0x%x\n",
           (uint)*(byte *)(dfb_config + 0x18),in_stack_00000004);
  }
  if ((((in_stack_00000004 & 5) == 5) && (*(char *)(dfb_config + 0x18) == '\0')) &&
     ((in_stack_00000004 & 0x40000) == 0)) {
    dfb_screens_at();
    dfb_screen_wait_vsync();
  }
  iVar1 = FUN_00017728(*(undefined4 *)(in_stack_00000008 + 0x1c),
                       *(undefined4 *)(in_stack_00000008 + 0x20));
  iVar2 = *(int *)(iVar3 + 0x28c);
  iVar3 = FUN_00013878(*(undefined4 *)(iVar3 + 0x288),iVar1 + iVar2,(in_stack_00000004 & 5) == 4,
                       iVar2,in_r3);
  if (iVar3 == 0) {
    if ((((int)(in_stack_00000004 << 0x1f) < 0) &&
        ((*(char *)(dfb_config + 0x18) != '\0' || (-1 < (int)(in_stack_00000004 << 0x1d))))) &&
       ((in_stack_00000004 & 0x40000) == 0)) {
      dfb_screens_at();
      dfb_screen_wait_vsync();
    }
    dfb_surface_flip(in_stack_00000000,0);
    dfb_surface_notify_display2
              (in_stack_00000000,*(undefined4 *)(*(int *)(in_stack_00000008 + 0x10) + 0x1ec));
  }
  return iVar3;
}



/* FUNCTION FUN_00013b8c @ 00013b8c */

undefined4
FUN_00013b8c(undefined4 param_1,ulong param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int *param_6)

{
  int iVar1;
  int *piVar2;
  size_t sVar3;
  byte bVar4;
  int iVar5;
  char local_34 [8];
  char local_2c [16];
  
  builtin_strncpy(local_2c,"\x1b[?1;0;0c",10);
  builtin_strncpy(local_34,"\x1b[9;0]",7);
  if (*(char *)(dfb_config + 0xc4) != '\0') {
    if (param_2 == 0x4601) {
      bVar4 = (*(byte *)(dfb_config + 0x28) ^ 1) & 1;
    }
    else {
      bVar4 = 0;
    }
    if (bVar4 != 0) {
      ioctl(*(int *)(*(int *)(dfb_fbdev + 0x10) + 4),0x4b3a,1);
    }
  }
  iVar1 = ioctl(*(int *)(dfb_fbdev + 0xc),param_2,param_3);
  iVar5 = 0;
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    iVar5 = *piVar2;
  }
  if (*(char *)(dfb_config + 0xc4) != '\0') {
    if (param_2 == 0x4601) {
      bVar4 = (*(byte *)(dfb_config + 0x28) ^ 1) & 1;
    }
    else {
      bVar4 = 0;
    }
    if (bVar4 != 0) {
      ioctl(*(int *)(*(int *)(dfb_fbdev + 0x10) + 4),0x4b3a,0);
      sVar3 = strlen(local_2c);
      write(*(int *)(*(int *)(dfb_fbdev + 0x10) + 4),local_2c,sVar3);
      sVar3 = strlen(local_34);
      write(*(int *)(*(int *)(dfb_fbdev + 0x10) + 4),local_34,sVar3);
    }
  }
  *param_6 = iVar5;
  return 0;
}



/* FUNCTION FUN_00013ca0 @ 00013ca0 */

int FUN_00013ca0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int local_28;
  int local_24;
  
  iVar4 = *dfb_fbdev;
  iVar1 = dfb_core_is_master(dfb_fbdev[1]);
  if (iVar1 != 0) {
    FUN_00013b8c(1,param_1,param_2,0,0,&local_28);
    piVar3 = __errno_location();
    *piVar3 = local_28;
    return -(uint)(local_28 != 0);
  }
  if (param_2 != 0) {
    uVar2 = dfb_core_world(dfb_fbdev[1]);
    iVar1 = fusion_is_shared(uVar2,param_2);
    if (iVar1 == 0) {
      iVar1 = fusion_shmalloc(*(undefined4 *)(iVar4 + 0x260),param_3);
      if (iVar1 == 0) {
        piVar3 = __errno_location();
        *piVar3 = 0xc;
        return -1;
      }
      (*direct_memcpy)(iVar1,param_2,param_3);
      local_28 = fusion_call_execute(iVar4 + 0x22c,0,param_1,iVar1,&local_24);
      (*direct_memcpy)(param_2,iVar1,param_3);
      fusion_shfree(*(undefined4 *)(iVar4 + 0x260),iVar1);
      goto LAB_00013cee;
    }
  }
  fusion_call_execute(iVar4 + 0x22c,0,param_1,param_2,&local_24);
LAB_00013cee:
  piVar3 = __errno_location();
  *piVar3 = local_24;
  return -(uint)(local_24 != 0);
}



/* FUNCTION FUN_00014028 @ 00014028 */

undefined4 FUN_00014028(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int *piVar6;
  
  iVar3 = dfb_fbdev;
  if (*(char **)(dfb_config + 0x38) == (char *)0x0) {
    pcVar5 = getenv("FRAMEBUFFER");
    if ((pcVar5 == (char *)0x0) || (pcVar5 = getenv("FRAMEBUFFER"), *pcVar5 == '\0')) {
      iVar3 = dfb_fbdev;
      uVar4 = direct_try_open("/dev/fb0","/dev/fb/0",2,1);
      iVar1 = dfb_fbdev;
      *(undefined4 *)(iVar3 + 0xc) = uVar4;
      iVar3 = *(int *)(iVar1 + 0xc);
      if (iVar3 < 0) {
        if ((-1 < *direct_config << 0x1c) &&
           (direct_messages_error("DirectFB/FBDev: Error opening framebuffer device!\n"),
           -1 < *direct_config << 0x1c)) {
          direct_messages_error
                    (
                    "DirectFB/FBDev: Use \'fbdev\' option or set FRAMEBUFFER environment variable.\n"
                    );
        }
        return 0x192fa3aa;
      }
LAB_00014050:
      iVar3 = fcntl(iVar3,2,1);
      if (iVar3 < 0) {
        if (*direct_config << 0x1c < 0) {
          uVar4 = 0x192fa3a9;
        }
        else {
          piVar6 = __errno_location();
          direct_messages_perror(*piVar6,"Fusion/Init: Setting FD_CLOEXEC flag failed!\n");
          uVar4 = 0x192fa3a9;
        }
      }
      else {
        uVar4 = 0;
        *(undefined4 *)(dfb_config + 0x3c) = *(undefined4 *)(dfb_fbdev + 0xc);
      }
      return uVar4;
    }
    pcVar5 = getenv("FRAMEBUFFER");
    iVar3 = dfb_fbdev;
    iVar2 = open(pcVar5,2);
    iVar1 = dfb_fbdev;
    *(int *)(iVar3 + 0xc) = iVar2;
    iVar3 = *(int *)(iVar1 + 0xc);
    if (-1 < iVar3) goto LAB_00014050;
    if (-1 < *direct_config << 0x1c) {
      piVar6 = __errno_location();
      iVar3 = *piVar6;
      pcVar5 = getenv("FRAMEBUFFER");
      direct_messages_perror(iVar3,"DirectFB/FBDev: Error opening \'%s\'!\n",pcVar5);
      goto LAB_000123a0;
    }
  }
  else {
    iVar2 = open(*(char **)(dfb_config + 0x38),2);
    iVar1 = dfb_fbdev;
    *(int *)(iVar3 + 0xc) = iVar2;
    iVar3 = *(int *)(iVar1 + 0xc);
    if (-1 < iVar3) goto LAB_00014050;
    if (-1 < *direct_config << 0x1c) {
      piVar6 = __errno_location();
      direct_messages_perror
                (*piVar6,"DirectFB/FBDev: Error opening \'%s\'!\n",
                 *(undefined4 *)(dfb_config + 0x38));
      goto LAB_000123a0;
    }
  }
  piVar6 = __errno_location();
LAB_000123a0:
  uVar4 = errno2result(*piVar6);
  return uVar4;
}



/* FUNCTION FUN_000141a8 @ 000141a8 */

int FUN_000141a8(int param_1,int *param_2)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int local_24 [2];
  
  if ((*(char *)(dfb_config + 0xc4) == '\0') || (iVar1 = dfb_vt_join(), iVar1 == 0)) {
    dfb_fbdev = (int *)direct_calloc(1,0x18);
    if (dfb_fbdev == (int *)0x0) {
      iVar1 = 0x192fa3b2;
      direct_messages_warn("system_join","fbdev.c",0x2a4,"out of memory");
    }
    else {
      core_arena_get_shared_field(param_1,"fbdev",local_24);
      piVar4 = dfb_fbdev;
      *dfb_fbdev = local_24[0];
      piVar4[1] = param_1;
      iVar1 = FUN_00014028();
      piVar4 = dfb_fbdev;
      if (iVar1 == 0) {
        pvVar2 = mmap((void *)0x0,*(size_t *)(*dfb_fbdev + 0x14),3,1,dfb_fbdev[3],0);
        piVar5 = dfb_fbdev;
        piVar4[2] = (int)pvVar2;
        if (piVar5[2] == -1) {
          if (-1 < *direct_config << 0x1c) {
            piVar4 = __errno_location();
            direct_messages_perror(*piVar4,"DirectFB/FBDev: Could not mmap the framebuffer!\n");
            piVar5 = dfb_fbdev;
          }
          close(piVar5[3]);
          direct_free(dfb_fbdev);
          dfb_fbdev = (int *)0x0;
          return 0x192fa3aa;
        }
        iVar1 = dfb_agp_join();
        if (iVar1 == 0) {
          dfb_surface_pool_join(param_1,*(undefined4 *)(*dfb_fbdev + 0x248),&fbdevSurfacePoolFuncs);
          uVar3 = dfb_screens_register(0,0,&DAT_0002a230);
          dfb_layers_register(uVar3,0,&PTR_LAB_000156bc_1_0002a274);
          *param_2 = (int)dfb_fbdev;
          return 0;
        }
        if (-1 < *direct_config << 0x1c) {
          direct_messages_error("DirectFB/FBDev: Could not join AGP!\n");
        }
        munmap((void *)dfb_fbdev[2],*(size_t *)(*dfb_fbdev + 0x14));
        close(dfb_fbdev[3]);
      }
      direct_free(dfb_fbdev);
      dfb_fbdev = (int *)0x0;
    }
  }
  return iVar1;
}



/* FUNCTION FUN_000143e4 @ 000143e4 */

int * FUN_000143e4(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)(*dfb_fbdev + 0x44);
  if (piVar2 != (int *)0x0) {
    piVar1 = (int *)0x0;
    do {
      while ((*piVar2 != param_1 || (piVar2[1] != param_2))) {
LAB_000143fe:
        piVar2 = (int *)piVar2[0x13];
        if (piVar2 == (int *)0x0) goto LAB_00014420;
      }
      if (piVar1 == (int *)0x0) {
        piVar1 = piVar2;
        goto LAB_000143fe;
      }
      if (piVar1[3] < piVar2[3]) {
        piVar1 = piVar2;
      }
      piVar2 = (int *)piVar2[0x13];
    } while (piVar2 != (int *)0x0);
LAB_00014420:
    if (piVar1 != (int *)0x0) {
      return piVar1;
    }
  }
  if (((*direct_config & 0x20) == 0) && (DAT_0002a224 != '\0')) {
    direct_messages_once
              ("dfb_fbdev_find_mode","fbdev.c",0x570,"no mode found for %dx%d",param_1,param_2);
    DAT_0002a224 = '\0';
  }
  return (int *)0x0;
}



/* FUNCTION FUN_00014484 @ 00014484 */

undefined4 FUN_00014484(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_r3;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint *in_stack_00000000;
  undefined4 local_110;
  undefined4 local_10c;
  uint uStack_108;
  undefined1 auStack_c0 [8];
  int local_b8;
  int local_b4;
  undefined4 local_6c;
  
  iVar4 = *dfb_fbdev;
  piVar1 = (int *)FUN_000143e4(in_r3[10],in_r3[0xb]);
  if (piVar1 == (int *)0x0) {
    piVar1 = memcpy(&local_110,(void *)(iVar4 + 0x48),0x50);
    local_110 = in_r3[10];
    local_10c = in_r3[0xb];
    iVar5 = *dfb_fbdev;
    uStack_108 = (in_r3[2] & 0x7fffff) >> 0x11;
LAB_000144be:
    if ((in_r3[0xb] != piVar1[1]) &&
       ((*(short *)(iVar5 + 0x26) == 0 && (*(short *)(iVar5 + 0x28) == 0)))) goto LAB_00014562;
    iVar2 = FUN_00013244(piVar1,in_r3[2],*in_r3,in_r3[1],0,0,in_r3[5],auStack_c0);
    if ((iVar2 != 0) ||
       (*(uint *)(iVar5 + 0x14) <
        (local_b4 * (((in_r3[2] & 0x3fffffff) >> 0x1a) + 4) >> 2) *
        (local_b8 * ((in_r3[2] & 0x7fffff) >> 0x11) + 7 >> 3))) goto LAB_00014562;
    local_6c = 2;
    dfb_gfxcard_lock(0xf);
    iVar5 = FUN_00013ca0(0x4601,auStack_c0,0xa0);
    if (iVar5 < 0) {
      piVar1 = __errno_location();
      iVar5 = *piVar1;
      dfb_gfxcard_unlock();
      iVar5 = errno2result(iVar5);
      uVar3 = 0;
      if (iVar5 != 0) {
        uVar3 = 0x17;
      }
    }
    else {
      dfb_gfxcard_unlock();
      uVar3 = 0;
    }
  }
  else {
    iVar5 = *dfb_fbdev;
    if ((*piVar1 == in_r3[10]) || (*(short *)(iVar5 + 0x24) != 0)) goto LAB_000144be;
LAB_00014562:
    uVar3 = 0x17;
  }
  if (in_r3[6] != 0) {
    uVar3 = uVar3 | 0x20;
  }
  if (((in_r3[8] == 0) || (*(short *)(iVar4 + 0x24) != 0)) &&
     ((in_r3[9] == 0 || ((*(short *)(iVar4 + 0x26) != 0 || (*(short *)(iVar4 + 0x28) != 0)))))) {
    if (in_stack_00000000 == (uint *)0x0) goto joined_r0x0001457a;
  }
  else {
    uVar3 = uVar3 | 0x100;
    if (in_stack_00000000 == (uint *)0x0) {
      return 0x192fa3ad;
    }
  }
  *in_stack_00000000 = uVar3;
joined_r0x0001457a:
  if (uVar3 == 0) {
    return 0;
  }
  return 0x192fa3ad;
}



/* FUNCTION FUN_000145d4 @ 000145d4 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_000145d4(void)

{
  undefined4 *__dest;
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  ushort *puVar12;
  ushort *puVar13;
  undefined4 uVar14;
  undefined2 uVar15;
  undefined4 uVar16;
  int iVar17;
  ushort *puVar18;
  ushort *puVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  ushort *puVar23;
  ushort *puVar24;
  void *in_stack_00000000;
  uint in_stack_00000004;
  int in_stack_00000008;
  int in_stack_0000000c;
  int in_stack_00000010;
  int local_200;
  int local_1fc;
  int local_1f8;
  uint local_1e4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  int local_1c8;
  int local_1c4;
  int local_1c0;
  int local_1bc;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  uint local_1b0;
  int local_168;
  int local_164;
  int local_160;
  int local_15c;
  undefined4 local_150;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  
  iVar20 = *dfb_fbdev;
  if ((in_stack_00000004 & 0x117) == 0) goto LAB_00014840;
  iVar22 = *(int *)((int)in_stack_00000000 + 0x28);
  if ((in_stack_00000004 & 0x17) == 0) {
    iVar4 = *(int *)((int)in_stack_00000000 + 0x2c);
    if ((iVar22 != *(int *)(iVar20 + 0x98)) || (iVar4 != *(int *)(iVar20 + 0x9c)))
    goto LAB_00014612;
    iVar22 = FUN_00017728(*(undefined4 *)(in_stack_00000010 + 0x1c),
                          *(undefined4 *)(in_stack_00000010 + 0x20));
    iVar22 = FUN_00013878(*(undefined4 *)((int)in_stack_00000000 + 0x20),
                          iVar22 + *(int *)((int)in_stack_00000000 + 0x24),1);
  }
  else {
    iVar4 = *(int *)((int)in_stack_00000000 + 0x2c);
LAB_00014612:
    if (*direct_config << 0x1e < 0) {
      __dest = (undefined4 *)FUN_000143e4(iVar22);
    }
    else {
      uVar3 = dfb_pixelformat_name(*(undefined4 *)(in_stack_00000008 + 0xd8));
      direct_messages_info("FBDev/Mode: Setting %dx%d %s\n",iVar22,iVar4,uVar3);
      __dest = (undefined4 *)
               FUN_000143e4(*(undefined4 *)((int)in_stack_00000000 + 0x28),
                            *(undefined4 *)((int)in_stack_00000000 + 0x2c));
    }
    if (__dest == (undefined4 *)0x0) {
      __dest = &local_1b8;
      memcpy(__dest,(void *)(iVar20 + 0x48),0x50);
      local_1b8 = *(undefined4 *)((int)in_stack_00000000 + 0x28);
      uStack_1b4 = *(undefined4 *)((int)in_stack_00000000 + 0x2c);
      local_1b0 = (*(uint *)((int)in_stack_00000000 + 8) & 0x7fffff) >> 0x11;
    }
    if (*(int *)(in_stack_00000008 + 0x1c8) < 1) {
      iVar22 = 0;
LAB_00014660:
      if (*direct_config << 0x1c < 0) {
        return 0x192fa3ab;
      }
      direct_messages_bug("dfb_fbdev_set_mode","fbdev.c",0x832,
                          "dfb_fbdev_set_mode() called with %d video buffers!",iVar22);
      return 0x192fa3ab;
    }
    piVar5 = (int *)(*(int *)(in_stack_00000008 + 0x194) + -4);
    iVar22 = 0;
    do {
      piVar5 = piVar5 + 1;
      if (*(int *)(*piVar5 + 0xcc) == 0) break;
      iVar22 = iVar22 + 1;
    } while (*(int *)(in_stack_00000008 + 0x1c8) != iVar22);
    if (2 < iVar22 - 1U) goto LAB_00014660;
    iVar4 = *dfb_fbdev;
    uVar9 = *(undefined4 *)(&UNK_00018a00 + (iVar22 - 1U) * 4);
    uVar14 = *(undefined4 *)(in_stack_00000008 + 0xd4);
    uVar3 = uVar9;
    piVar5 = &local_168;
    iVar22 = FUN_00017728(*(undefined4 *)(in_stack_00000010 + 0x1c),
                          *(undefined4 *)(in_stack_00000010 + 0x20));
    iVar22 = FUN_00013244(__dest,*(undefined4 *)(in_stack_00000008 + 0xd8),
                          *(undefined4 *)(in_stack_00000008 + 0xd0),uVar14,
                          *(undefined4 *)((int)in_stack_00000000 + 0x20),
                          iVar22 + *(int *)((int)in_stack_00000000 + 0x24),uVar3,piVar5);
    if (iVar22 != 0) {
      if (*direct_config << 0x1c < 0) {
        return iVar22;
      }
      uVar14 = *(undefined4 *)(in_stack_00000008 + 0xd0);
      uVar16 = *(undefined4 *)(in_stack_00000008 + 0xd4);
      uVar3 = dfb_pixelformat_name(*(undefined4 *)(in_stack_00000008 + 0xd8));
      direct_messages_error
                ("FBDev/Mode: Failed to switch to %dx%d %s (buffermode %d)\n",uVar14,uVar16,uVar3,
                 uVar9);
      return iVar22;
    }
    dfb_gfxcard_lock(0xf);
    iVar22 = FUN_00013ca0(0x4601,&local_168,0xa0);
    if ((iVar22 == 0) && (iVar22 = FUN_00013ca0(0x4600,&local_c8,0xa0), iVar22 == 0)) {
      if ((((local_168 == local_c8) && (local_160 == local_c0)) && (local_164 == local_c4)) &&
         (local_15c == local_bc)) {
        memcpy((void *)(iVar4 + 0x98),&local_168,0xa0);
        FUN_000131e0(&local_168,iVar4 + 0x48);
        FUN_00013ca0(0x4602,iVar4,0x44);
        iVar22 = local_15c;
        if (-1 < *direct_config << 0x1e) {
          uVar3 = dfb_pixelformat_name(*(undefined4 *)(in_stack_00000008 + 0xd8));
          direct_messages_info
                    ("FBDev/Mode: Switched to %dx%d (virtual %dx%d) at %d bit (%s), pitch %d\n",
                     local_168,local_164,local_160,iVar22,local_150,uVar3,
                     *(undefined4 *)(iVar4 + 0x2c));
        }
        iVar22 = *(int *)(in_stack_00000008 + 0xd8);
        if (iVar22 == 0x100407) {
          local_1d0 = 0;
          local_1cc = 0x100;
          uVar3 = *(undefined4 *)(*dfb_fbdev + 0x264);
          local_1c8 = fusion_shmalloc(uVar3,0x200);
          if (local_1c8 == 0) {
            direct_messages_warn("dfb_fbdev_set_rgb332_palette","fbdev.c",0x98b,"out of memory");
          }
          else {
            local_1c4 = fusion_shmalloc(uVar3,0x200);
            if (local_1c4 == 0) {
              direct_messages_warn("dfb_fbdev_set_rgb332_palette","fbdev.c",0x98f,"out of memory");
            }
            else {
              local_1c0 = fusion_shmalloc(uVar3,0x200);
              if (local_1c0 == 0) {
                direct_messages_warn("dfb_fbdev_set_rgb332_palette","fbdev.c",0x994,"out of memory")
                ;
              }
              else {
                local_1bc = fusion_shmalloc(uVar3,0x200);
                if (local_1bc == 0) {
                  direct_messages_warn
                            ("dfb_fbdev_set_rgb332_palette","fbdev.c",0x999,"out of memory");
                }
                else {
                  local_1e4 = 0;
                  local_1fc = 0;
                  do {
                    uVar2 = 0;
                    local_200 = local_1fc;
                    do {
                      uVar11 = 0;
                      iVar22 = local_200;
                      do {
                        uVar10 = uVar11 + 0xffff;
                        *(short *)(local_1c8 + iVar22 * 2) =
                             (short)(((uint)((ulonglong)local_1e4 * 0x124924925 >> 0x21) & 0x3ffff)
                                    >> 2);
                        if (iVar22 == 0) {
                          uVar15 = 0xffff;
                        }
                        else {
                          uVar15 = 0x2000;
                        }
                        *(short *)(local_1c4 + iVar22 * 2) =
                             (short)(((uint)((ulonglong)uVar2 * 0x124924925 >> 0x21) & 0x3ffff) >> 2
                                    );
                        *(short *)(local_1c0 + iVar22 * 2) = (short)(uVar11 / 3);
                        *(undefined2 *)(local_1bc + iVar22 * 2) = uVar15;
                        iVar22 = iVar22 + 1;
                        uVar11 = uVar10;
                      } while (uVar10 != 0x3fffc);
                      uVar2 = uVar2 + 0xffff;
                      local_200 = local_200 + 4;
                    } while (uVar2 != 0x7fff8);
                    local_1e4 = local_1e4 + 0xffff;
                    local_1fc = local_1fc + 0x20;
                  } while (local_1e4 != 0x7fff8);
                  iVar22 = FUN_00013ca0(0x4605,&local_1d0,0x18);
                  if (iVar22 < 0) {
                    if (-1 < *direct_config << 0x1c) {
                      piVar5 = __errno_location();
                      direct_messages_perror(*piVar5,"DirectFB/FBDev: Could not set rgb332 palette")
                      ;
                    }
                    piVar5 = __errno_location();
                    errno2result(*piVar5);
                  }
                  fusion_shfree(uVar3,local_1bc);
                }
                fusion_shfree(uVar3,local_1c0);
              }
              fusion_shfree(uVar3,local_1c4);
            }
            fusion_shfree(uVar3,local_1c8);
          }
        }
        else if (dfb_fbdev == (int *)0x0) {
          if (-1 < *direct_config << 0x1c) {
            direct_messages_bug("dfb_fbdev_set_gamma_ramp","fbdev.c",0x8fb,
                                "dfb_fbdev_set_gamma_ramp() called while dfb_fbdev == NULL!");
          }
        }
        else {
          if (iVar22 == 0x21179e) goto LAB_00014b68;
          if (iVar22 < 0x21179f) {
            if (iVar22 == 0x200801) goto LAB_00014da0;
            if (iVar22 < 0x200802) {
              if (iVar22 == 0x20061b) {
LAB_00014b88:
                iVar22 = 0x10;
                iVar17 = 0x10;
                goto LAB_00014712;
              }
              if (iVar22 - 0x20079cU < 2) goto LAB_00014b68;
              goto LAB_0001480e;
            }
            if (iVar22 != 0x211780) goto LAB_0001480e;
LAB_00014b68:
            iVar22 = 0x20;
            iVar17 = 0x20;
          }
          else {
            if (iVar22 != 0x318820) {
              if (iVar22 < 0x318821) {
                if (iVar22 < 0x214614) {
                  if (0x214611 < iVar22) goto LAB_00014b88;
                }
                else if (iVar22 == 0x300c02) goto LAB_0001470c;
                goto LAB_0001480e;
              }
              if (iVar22 == 0x418c04) {
LAB_0001470c:
                iVar22 = 0x100;
                iVar17 = 0x100;
                goto LAB_00014712;
              }
              if (iVar22 < 0x418c05) {
                if ((iVar22 == 0x400c03) || (iVar22 == 0x417c26)) goto LAB_0001470c;
              }
              else if (iVar22 == 0x418c25) goto LAB_0001470c;
              goto LAB_0001480e;
            }
LAB_00014da0:
            iVar22 = 0x40;
            iVar17 = 0x20;
          }
LAB_00014712:
          iVar6 = *dfb_fbdev;
          iVar7 = *(int *)(iVar6 + 0x20);
          if (iVar7 == 4) {
            uVar3 = FUN_000179a0(0x100,iVar17);
            local_1fc = FUN_000179a0(0x10000,uVar3);
            uVar3 = FUN_000179a0(0x100,iVar22);
            local_1f8 = FUN_000179a0(0x10000,uVar3);
          }
          else {
            local_1fc = iVar17;
            local_1f8 = iVar22;
          }
          puVar23 = *(ushort **)(iVar6 + 0x204);
          iVar21 = 0;
          *(int *)(iVar6 + 0x200) = iVar22;
          puVar24 = puVar23;
          do {
            iVar1 = FUN_000179a0(iVar21,local_1fc);
            iVar21 = iVar21 + 0xffff;
            if (0xfffe < iVar1) {
              iVar1 = 0xffff;
            }
            puVar19 = puVar24 + 1;
            *puVar24 = (ushort)iVar1;
            puVar24 = puVar19;
          } while (puVar23 + iVar17 != puVar19);
          puVar19 = *(ushort **)(iVar6 + 0x208);
          iVar21 = 0;
          puVar24 = puVar19;
          do {
            iVar1 = FUN_000179a0(iVar21,local_1f8);
            iVar21 = iVar21 + 0xffff;
            if (0xfffe < iVar1) {
              iVar1 = 0xffff;
            }
            puVar18 = puVar24 + 1;
            *puVar24 = (ushort)iVar1;
            puVar24 = puVar18;
          } while (puVar19 + iVar22 != puVar18);
          puVar18 = *(ushort **)(iVar6 + 0x20c);
          iVar21 = 0;
          puVar24 = puVar18;
          do {
            iVar1 = FUN_000179a0(iVar21,local_1fc);
            iVar21 = iVar21 + 0xffff;
            if (0xfffe < iVar1) {
              iVar1 = 0xffff;
            }
            puVar12 = puVar24 + 1;
            *puVar24 = (ushort)iVar1;
            puVar24 = puVar12;
          } while (puVar18 + iVar17 != puVar12);
          if (iVar7 == 4) {
            puVar24 = puVar23;
            do {
              puVar12 = puVar24 + 1;
              *puVar24 = *puVar24 | *puVar24 << 8;
              puVar24 = puVar12;
            } while (puVar23 + iVar17 != puVar12);
            puVar24 = puVar19;
            do {
              puVar23 = puVar24 + 1;
              *puVar24 = *puVar24 | *puVar24 << 8;
              puVar24 = puVar23;
            } while (puVar19 + iVar22 != puVar23);
            puVar24 = puVar18;
            do {
              puVar23 = puVar24 + 1;
              *puVar24 = *puVar24 | *puVar24 << 8;
              puVar24 = puVar23;
            } while (puVar18 + iVar17 != puVar23);
          }
          iVar22 = FUN_00013ca0(0x4605,iVar6 + 0x1fc,0x18);
          if (iVar22 < 0) {
            if (-1 < *direct_config << 0x1c) {
              piVar5 = __errno_location();
              direct_messages_perror(*piVar5,"DirectFB/FBDev: Could not set gamma ramp");
            }
            piVar5 = __errno_location();
            errno2result(*piVar5);
          }
        }
LAB_0001480e:
        iVar22 = *dfb_fbdev;
        *(undefined4 *)(iVar4 + 0x148) = 0;
        uVar3 = *(undefined4 *)(iVar22 + 0x2cc);
        *(undefined4 *)(iVar4 + 0x14c) = 0;
        dfb_surfacemanager_adjust_heap_offset(uVar3,*(int *)(iVar4 + 0x2c) * local_15c);
        dfb_gfxcard_after_set_var();
        dfb_gfxcard_unlock();
        goto LAB_00014840;
      }
      dfb_gfxcard_unlock();
      iVar22 = 0x192fa3b7;
      if (*direct_config << 0x1c < 0) {
        return 0x192fa3b7;
      }
    }
    else {
      piVar5 = __errno_location();
      iVar22 = errno2result(*piVar5);
      dfb_gfxcard_unlock();
      if (*direct_config << 0x1c < 0) goto joined_r0x00014b40;
    }
    uVar3 = dfb_pixelformat_name(*(undefined4 *)(in_stack_00000008 + 0xd8));
    direct_messages_error
              ("FBDev/Mode: Failed to switched to %dx%d (virtual %dx%d) at %d bit (%s)!\n",local_168
               ,local_164,local_160,local_15c,local_150,uVar3);
  }
joined_r0x00014b40:
  if (iVar22 != 0) {
    return iVar22;
  }
LAB_00014840:
  if (((uint)(in_stack_0000000c != 0) & in_stack_00000004 >> 0x1d) != 0) {
    uVar11 = *(uint *)(in_stack_0000000c + 0xac);
    iVar22 = *dfb_fbdev;
    uVar2 = uVar11;
    if (0xff < uVar11) {
      uVar2 = 0x100;
    }
    *(uint *)(iVar22 + 0x200) = uVar2;
    if (uVar11 != 0) {
      puVar12 = *(ushort **)(iVar22 + 0x204);
      puVar24 = (ushort *)(*(int *)(iVar22 + 0x208) + -2);
      puVar23 = (ushort *)(*(int *)(iVar22 + 0x20c) + -2);
      puVar19 = (ushort *)(*(int *)(iVar22 + 0x210) + -2);
      pbVar8 = *(byte **)(in_stack_0000000c + 0xb0);
      puVar18 = puVar12;
      do {
        *puVar18 = (ushort)pbVar8[1];
        puVar24 = puVar24 + 1;
        *puVar24 = (ushort)pbVar8[2];
        puVar23 = puVar23 + 1;
        *puVar23 = (ushort)pbVar8[3];
        puVar19 = puVar19 + 1;
        *puVar19 = 0xff - *pbVar8;
        puVar13 = puVar18 + 1;
        *puVar18 = *puVar18 | *puVar18 << 8;
        *puVar24 = *puVar24 | *puVar24 << 8;
        *puVar23 = *puVar23 | *puVar23 << 8;
        *puVar19 = *puVar19 | *puVar19 << 8;
        pbVar8 = pbVar8 + 4;
        puVar18 = puVar13;
      } while (puVar12 + uVar2 != puVar13);
    }
    iVar22 = FUN_00013ca0(0x4605,iVar22 + 0x1fc,0x18);
    if (iVar22 < 0) {
      if (*direct_config << 0x1c < 0) {
        piVar5 = __errno_location();
      }
      else {
        piVar5 = __errno_location();
        direct_messages_perror(*piVar5,"DirectFB/FBDev: Could not set the palette!\n");
      }
      errno2result(*piVar5);
    }
  }
  memcpy((void *)(iVar20 + 0x268),in_stack_00000000,100);
  return 0;
}



/* FUNCTION FUN_00014f5c @ 00014f5c */

int FUN_00014f5c(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_b0 [84];
  undefined4 local_5c;
  
  uVar1 = dfb_pixelformat_for_depth(param_1[2]);
  iVar2 = FUN_00013244(param_1,uVar1,*param_1,param_1[1],0,0,1,auStack_b0);
  if (iVar2 == 0) {
    local_5c = 2;
    iVar3 = FUN_00013ca0(0x4601,auStack_b0,0xa0);
    if (iVar3 < 0) {
      piVar4 = __errno_location();
      iVar2 = errno2result(*piVar4);
    }
  }
  return iVar2;
}



/* FUNCTION FUN_00014fb0 @ 00014fb0 */

undefined4 FUN_00014fb0(void)

{
  byte bVar1;
  byte bVar2;
  FILE *__stream;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *in_r3;
  int iVar7;
  void *__dest;
  int *piVar8;
  undefined4 *in_stack_00000000;
  undefined4 *in_stack_00000004;
  int local_110;
  undefined1 auStack_fc [4];
  char acStack_f8 [16];
  undefined1 auStack_e8 [32];
  char acStack_c8 [80];
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [4];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  
  iVar7 = *dfb_fbdev;
  local_110 = *(int *)(iVar7 + 0x44);
  __stream = fopen("/etc/fb.modes","r");
  if (__stream == (FILE *)0x0) {
    piVar8 = __errno_location();
    errno2result(*piVar8);
LAB_0001501c:
    iVar7 = *dfb_fbdev;
    piVar8 = *(int **)(iVar7 + 0x44);
    if (piVar8 == (int *)0x0) {
      uVar4 = fusion_shcalloc(*(undefined4 *)(iVar7 + 0x260),1,0x50);
      iVar5 = *dfb_fbdev;
      *(undefined4 *)(iVar7 + 0x44) = uVar4;
      __dest = *(void **)(iVar5 + 0x44);
      if (__dest == (void *)0x0) {
        direct_messages_warn("init_modes","fbdev.c",0x409,"out of memory");
        return 0x192fa3b2;
      }
      memcpy(__dest,(void *)(iVar5 + 0x48),0x50);
      iVar7 = FUN_00014f5c();
      if (iVar7 != 0) {
        if ((-1 < *direct_config << 0x1c) &&
           (direct_messages_error
                      (
                      "DirectFB/FBDev: No supported modes found in /etc/fb.modes and current mode not supported!\n"
                      ), -1 < *direct_config << 0x1c)) {
          iVar7 = *dfb_fbdev;
          direct_messages_error
                    ("DirectFB/FBDev: Current mode\'s pixelformat: rgba %d/%d, %d/%d, %d/%d, %d/%d (%dbit)\n"
                     ,*(undefined4 *)(iVar7 + 0x15c),*(undefined4 *)(iVar7 + 0x158),
                     *(undefined4 *)(iVar7 + 0x168),*(undefined4 *)(iVar7 + 0x164),
                     *(undefined4 *)(iVar7 + 0x174),*(undefined4 *)(iVar7 + 0x170),
                     *(undefined4 *)(iVar7 + 0x180),*(undefined4 *)(iVar7 + 0x17c),
                     *(undefined4 *)(iVar7 + 0x150));
        }
        return 0x192fa3aa;
      }
      piVar8 = *(int **)(*dfb_fbdev + 0x44);
    }
    in_r3[1] = 0xb01;
    *in_r3 = 1;
    builtin_strncpy((char *)(in_r3 + 2),"FBDe",4);
    builtin_strncpy((char *)(in_r3 + 5),"y La",4);
    builtin_strncpy((char *)(in_r3 + 3),"v Pr",4);
    builtin_strncpy((char *)(in_r3 + 6),"yer",4);
    builtin_strncpy((char *)(in_r3 + 4),"imar",4);
    *in_stack_00000004 = 0xb;
    in_stack_00000004[1] = 0x80008000;
    *(undefined2 *)((int)in_stack_00000004 + 10) = 0x8000;
    *in_stack_00000000 = 0xf;
    in_stack_00000000[5] = 1;
    iVar7 = dfb_config;
    iVar5 = *(int *)(dfb_config + 0x84);
    if (iVar5 == 0) {
      iVar5 = *piVar8;
    }
    iVar6 = *(int *)(dfb_config + 0x88);
    in_stack_00000000[1] = iVar5;
    if (iVar6 == 0) {
      iVar6 = piVar8[1];
    }
    iVar7 = *(int *)(iVar7 + 0x90);
    in_stack_00000000[2] = iVar6;
    if (iVar7 == 0) {
      uVar4 = dfb_pixelformat_for_depth(piVar8[2]);
      in_stack_00000000[3] = uVar4;
      return 0;
    }
    in_stack_00000000[3] = iVar7;
    return 0;
  }
  do {
    do {
      pcVar3 = fgets(acStack_c8,0x4f,__stream);
      if (pcVar3 == (char *)0x0) {
        fclose(__stream);
        goto LAB_0001501c;
      }
      iVar5 = __isoc99_sscanf(acStack_c8,"mode \"%31[^\"]\"",auStack_e8);
    } while (iVar5 != 1);
    bVar1 = 0;
    bVar2 = 0;
    memset(auStack_78,0,0x50);
    while ((pcVar3 = fgets(acStack_c8,0x4f,__stream), pcVar3 != (char *)0x0 &&
           (pcVar3 = strstr(acStack_c8,"endmode"), pcVar3 == (char *)0x0))) {
      iVar5 = __isoc99_sscanf(acStack_c8," geometry %d %d %d %d %d",auStack_78,auStack_74,auStack_fc
                              ,auStack_fc,auStack_70);
      if (iVar5 == 5) {
        bVar2 = 1;
      }
      else {
        iVar5 = __isoc99_sscanf(acStack_c8," timings %d %d %d %d %d %d %d",auStack_68,auStack_64,
                                auStack_60,auStack_5c,auStack_58,auStack_54,auStack_50);
        if (iVar5 == 7) {
          bVar1 = 1;
        }
        else {
          iVar5 = __isoc99_sscanf(acStack_c8," hsync %15s");
          if ((iVar5 == 1) && (iVar5 = strcasecmp(acStack_f8,"high"), iVar5 == 0)) {
            local_4c = 1;
          }
          else {
            iVar5 = __isoc99_sscanf(acStack_c8," vsync %15s");
            if ((iVar5 == 1) && (iVar5 = strcasecmp(acStack_f8,"high"), iVar5 == 0)) {
              local_48 = 1;
            }
            else {
              iVar5 = __isoc99_sscanf(acStack_c8," csync %15s");
              if ((iVar5 == 1) && (iVar5 = strcasecmp(acStack_f8,"high"), iVar5 == 0)) {
                local_44 = 1;
              }
              else {
                iVar5 = __isoc99_sscanf(acStack_c8," laced %15s");
                if ((iVar5 == 1) && (iVar5 = strcasecmp(acStack_f8,"true"), iVar5 == 0)) {
                  local_40 = 1;
                }
                else {
                  iVar5 = __isoc99_sscanf(acStack_c8," double %15s");
                  if ((iVar5 == 1) && (iVar5 = strcasecmp(acStack_f8,"true"), iVar5 == 0)) {
                    local_3c = 1;
                  }
                  else {
                    iVar5 = __isoc99_sscanf(acStack_c8," gsync %15s");
                    if ((iVar5 == 1) && (iVar5 = strcasecmp(acStack_f8,"true"), iVar5 == 0)) {
                      local_38 = 1;
                    }
                    else {
                      iVar5 = __isoc99_sscanf(acStack_c8," extsync %15s");
                      if ((iVar5 == 1) && (iVar5 = strcasecmp(acStack_f8,"true"), iVar5 == 0)) {
                        local_34 = 1;
                      }
                      else {
                        iVar5 = __isoc99_sscanf(acStack_c8," bcast %15s");
                        if ((iVar5 == 1) && (iVar5 = strcasecmp(acStack_f8,"true"), iVar5 == 0)) {
                          local_30 = 1;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    if (((bool)(bVar2 & bVar1)) && (iVar5 = FUN_00014f5c(auStack_78), iVar5 == 0)) {
      iVar5 = fusion_shcalloc(*(undefined4 *)(iVar7 + 0x260),1,0x50);
      if (iVar5 == 0) {
        direct_messages_warn("dfb_fbdev_read_modes","fbdev.c",0x8c6,"out of memory");
      }
      else {
        if (local_110 == 0) {
          *(int *)(iVar7 + 0x44) = iVar5;
        }
        else {
          *(int *)(local_110 + 0x4c) = iVar5;
        }
        (*direct_memcpy)(iVar5,auStack_78,0x50);
        local_110 = iVar5;
      }
    }
  } while( true );
}



/* FUNCTION FUN_00015438 @ 00015438 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00015438(int param_1)

{
  int iVar1;
  ssize_t sVar2;
  FILE *pFVar3;
  char *pcVar4;
  int local_2c8;
  int local_2c4;
  uint local_2c0;
  uint local_2bc;
  uint local_2b8;
  uint local_2b4;
  char local_2b0 [8];
  char acStack_2a8 [128];
  char acStack_228 [516];
  
  local_2b0[4] = 0;
  local_2c8 = -1;
  local_2c4 = -1;
  builtin_strncpy(local_2b0,"fb0",4);
  pcVar4 = *(char **)(dfb_config + 0x38);
  if ((pcVar4 != (char *)0x0) || (pcVar4 = getenv("FRAMEBUFFER"), pcVar4 != (char *)0x0)) {
    iVar1 = strncmp(pcVar4,"/dev/fb/",8);
    if (iVar1 == 0) {
      snprintf(local_2b0,5,"fb%s",pcVar4 + 8);
    }
    else {
      iVar1 = strncmp(pcVar4,"/dev/fb",7);
      if (iVar1 == 0) {
        snprintf(local_2b0,5,"fb%s",pcVar4 + 7);
      }
    }
  }
  snprintf(acStack_2a8,0x80,"/sys/class/graphics/%s/device",local_2b0);
  sVar2 = readlink(acStack_2a8,acStack_228,0x200);
  if (sVar2 != -1) {
    acStack_228[sVar2] = '\0';
    pcVar4 = basename(acStack_228);
    iVar1 = __isoc99_sscanf(pcVar4,"0000:%02x:%02x.%1x",&local_2c0,&local_2bc,&local_2b8);
    if (iVar1 == 3) {
      *(uint *)(param_1 + 0x24c) = local_2c0;
      *(uint *)(param_1 + 0x250) = local_2bc;
      *(uint *)(param_1 + 0x254) = local_2b8;
    }
    snprintf(acStack_2a8,0x80,"/sys/class/graphics/%s/device/vendor",local_2b0);
    pFVar3 = fopen(acStack_2a8,"r");
    if (pFVar3 != (FILE *)0x0) {
      pcVar4 = fgets(acStack_228,0x200,pFVar3);
      if (pcVar4 != (char *)0x0) {
        iVar1 = __isoc99_sscanf(acStack_228,"0x%04x",&local_2c8);
        if (iVar1 == 1) {
          *(short *)(param_1 + 600) = (short)local_2c8;
        }
      }
      fclose(pFVar3);
    }
    snprintf(acStack_2a8,0x80,"/sys/class/graphics/%s/device/device",local_2b0);
    pFVar3 = fopen(acStack_2a8,"r");
    if (pFVar3 != (FILE *)0x0) {
      pcVar4 = fgets(acStack_228,0x200,pFVar3);
      if (pcVar4 != (char *)0x0) {
        iVar1 = __isoc99_sscanf(acStack_228,"0x%04x",&local_2c4);
        if (iVar1 == 1) {
          *(short *)(param_1 + 0x25a) = (short)local_2c4;
        }
      }
      fclose(pFVar3);
    }
  }
  if (((local_2c8 != -1) && (local_2c4 != -1)) ||
     (pFVar3 = fopen("/proc/bus/pci/devices","r"), pFVar3 == (FILE *)0x0)) {
    return;
  }
  do {
    do {
      pcVar4 = fgets(acStack_228,0x200,pFVar3);
      if (pcVar4 == (char *)0x0) goto LAB_000155f6;
      iVar1 = __isoc99_sscanf(acStack_228,"%04x\t%04x%04x",&local_2b4,&local_2c8,&local_2c4);
    } while (iVar1 != 3);
    local_2c0 = (local_2b4 & 0xffff) >> 8;
    local_2bc = (local_2b4 & 0xff) >> 3;
    local_2b8 = local_2b4 & 7;
  } while (((local_2c0 != *(uint *)(dfb_config + 0x74)) ||
           (local_2bc != *(uint *)(dfb_config + 0x78))) ||
          (local_2b8 != *(uint *)(dfb_config + 0x7c)));
  *(uint *)(param_1 + 0x24c) = local_2c0;
  *(short *)(param_1 + 600) = (short)local_2c8;
  *(short *)(param_1 + 0x25a) = (short)local_2c4;
  *(uint *)(param_1 + 0x250) = local_2bc;
  *(uint *)(param_1 + 0x254) = local_2b8;
LAB_000155f6:
  fclose(pFVar3);
  return;
}



/* FUNCTION fbdev_bg_lock @ 000156c8 */

undefined4 fbdev_bg_lock(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 local_28;
  undefined2 local_26;
  undefined4 local_24;
  undefined4 uStack_20;
  __pid_t local_1c;
  
  local_28 = (undefined2)param_2;
  local_26 = 0;
  local_24 = 0;
  uStack_20 = 0;
  local_1c = getpid();
  if (param_1 < 0) {
    return 0x192fa3a9;
  }
  if (param_2 == 1) {
    iVar2 = 7;
  }
  else {
    iVar2 = 6;
  }
  printf("%s %d (%d) locktype = %d","fbdev_bg_lock",0xa3a,local_1c,param_2);
  iVar2 = fcntl(param_1,iVar2,&local_28);
  if (iVar2 < 0) {
    printf("Error: %s %d failed","fbdev_bg_lock",0xa3d);
    uVar1 = 0x192fa3a9;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* FUNCTION fbdev_bg_get_lock @ 000157d4 */

undefined4 fbdev_bg_get_lock(int *param_1)

{
  int iVar1;
  
  printf("%s %d get lock","fbdev_bg_get_lock",0xa0c);
  iVar1 = open("/tmp/sp_bg_sync_lock",0x42,0x1a4);
  *param_1 = iVar1;
  if (iVar1 < 0) {
    return 0x192fa3a9;
  }
  iVar1 = fbdev_bg_lock(iVar1,1);
  if (iVar1 < 0) {
    close(*param_1);
    return 0x192fa3a9;
  }
  return 0;
}



/* FUNCTION FUN_00015834 @ 00015834 */

int FUN_00015834(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  
  uVar1 = dfb_core_shmpool();
  uVar2 = dfb_core_shmpool_data(param_1);
  dfb_fbdev = (int *)direct_calloc(1,0x18);
  if (dfb_fbdev == (int *)0x0) {
    direct_messages_warn("system_initialize","fbdev.c",0x1df,"out of memory");
    return 0x192fa3b2;
  }
  dfb_fbdev[3] = -1;
  iVar3 = fusion_shcalloc(uVar1,1,0x2d0);
  if (iVar3 == 0) {
    iVar4 = 0x192fa3b2;
    direct_messages_warn("system_initialize","fbdev.c",0x1e5,"out of memory");
    goto LAB_00015ae8;
  }
  *(undefined4 *)(iVar3 + 0x260) = uVar1;
  *(undefined4 *)(iVar3 + 0x264) = uVar2;
  core_arena_add_shared_field(param_1,"fbdev",iVar3);
  piVar7 = dfb_fbdev;
  *dfb_fbdev = iVar3;
  piVar7[1] = param_1;
  iVar4 = direct_pagesize();
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = iVar4 + -1;
  }
  *(int *)(iVar3 + 0x244) = iVar4;
  iVar4 = FUN_00014028();
  if ((iVar4 == 0) &&
     ((*(char *)(dfb_config + 0xc4) == '\0' || (iVar4 = dfb_vt_initialize(), iVar4 == 0)))) {
    iVar4 = ioctl(dfb_fbdev[3],0x4602,iVar3);
    if (iVar4 < 0) {
      if (*direct_config << 0x1c < 0) goto LAB_00015b40;
      piVar7 = __errno_location();
      iVar4 = 0x192fa3aa;
      direct_messages_perror(*piVar7,"DirectFB/FBDev: Could not get fixed screen information!\n");
      goto LAB_00015abc;
    }
    if (-1 < *direct_config << 0x1e) {
      direct_messages_info
                ("DirectFB/FBDev: Found \'%s\' (ID %d) with frame buffer at 0x%08lx, %dk (MMIO 0x%08lx, %dk)\n"
                 ,iVar3,*(undefined4 *)(iVar3 + 0x38),*(undefined4 *)(iVar3 + 0x10),
                 *(uint *)(iVar3 + 0x14) >> 10,*(undefined4 *)(iVar3 + 0x30),
                 *(uint *)(iVar3 + 0x34) >> 10);
    }
    piVar7 = dfb_fbdev;
    pvVar5 = mmap((void *)0x0,*(size_t *)(iVar3 + 0x14),3,1,dfb_fbdev[3],0);
    piVar8 = dfb_fbdev;
    piVar7[2] = (int)pvVar5;
    if (piVar8[2] != -1) {
      iVar4 = ioctl(piVar8[3],0x4600);
      if (iVar4 < 0) {
        if (*direct_config << 0x1c < 0) goto LAB_00015b40;
        piVar7 = __errno_location();
        iVar4 = 0x192fa3aa;
        direct_messages_perror
                  (*piVar7,"DirectFB/FBDev: Could not get variable screen information!\n");
      }
      else {
        pvVar5 = (void *)(iVar3 + 0x98);
        memcpy(pvVar5,(void *)(iVar3 + 0x138),0xa0);
        piVar7 = dfb_fbdev;
        *(undefined4 *)(iVar3 + 0xf8) = 0;
        iVar4 = ioctl(piVar7[3],0x4601,pvVar5);
        if (iVar4 < 0) {
          if (*direct_config << 0x1c < 0) goto LAB_00015b40;
          piVar7 = __errno_location();
          iVar4 = 0x192fa3aa;
          direct_messages_perror
                    (*piVar7,"DirectFB/FBDev: Could not disable console acceleration!\n");
        }
        else {
          FUN_000131e0(pvVar5,iVar3 + 0x48);
          iVar4 = fusion_shmalloc(uVar2,0x800);
          *(int *)(iVar3 + 0x1d8) = iVar4;
          piVar7 = dfb_fbdev;
          if (iVar4 == 0) {
            iVar4 = 0x192fa3b2;
            direct_messages_warn("system_initialize","fbdev.c",0x22c,"out of memory");
          }
          else {
            *(undefined4 *)(iVar3 + 0x1e4) = 0;
            iVar6 = piVar7[3];
            *(int *)(iVar3 + 0x1ec) = iVar4;
            *(undefined4 *)(iVar3 + 0x1e8) = 0x100;
            *(int *)(iVar3 + 0x1f0) = iVar4 + 0x200;
            *(int *)(iVar3 + 500) = iVar4 + 0x400;
            *(int *)(iVar3 + 0x1f8) = iVar4 + 0x600;
            iVar4 = ioctl(iVar6,0x4604,(undefined4 *)(iVar3 + 0x1e4));
            if (iVar4 < 0) {
              *(undefined4 *)(iVar3 + 0x1e4) = 0;
              *(undefined4 *)(iVar3 + 0x1e8) =
                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              *(undefined4 *)(iVar3 + 0x1ec) =
                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              *(undefined4 *)(iVar3 + 0x1f0) =
                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              *(undefined4 *)(iVar3 + 500) = 0;
              *(undefined4 *)(iVar3 + 0x1f8) =
                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              fusion_shfree(uVar2,*(undefined4 *)(iVar3 + 0x1d8));
              *(undefined4 *)(iVar3 + 0x1d8) = 0;
            }
            iVar4 = fusion_shmalloc(uVar2,0x800);
            *(int *)(iVar3 + 0x1dc) = iVar4;
            if (iVar4 == 0) {
              iVar4 = 0x192fa3b2;
              direct_messages_warn("system_initialize","fbdev.c",0x243,"out of memory");
            }
            else {
              *(int *)(iVar3 + 0x21c) = iVar4;
              *(int *)(iVar3 + 0x220) = iVar4 + 0x200;
              *(undefined4 *)(iVar3 + 0x214) = 0;
              *(undefined4 *)(iVar3 + 0x218) = 0x100;
              *(int *)(iVar3 + 0x224) = iVar4 + 0x400;
              *(int *)(iVar3 + 0x228) = iVar4 + 0x600;
              iVar4 = fusion_shmalloc(uVar2,0x800);
              *(int *)(iVar3 + 0x1e0) = iVar4;
              if (iVar4 != 0) {
                *(undefined4 *)(iVar3 + 0x1fc) = 0;
                *(int *)(iVar3 + 0x204) = iVar4;
                *(int *)(iVar3 + 0x20c) = iVar4 + 0x400;
                *(int *)(iVar3 + 0x210) = iVar4 + 0x600;
                *(undefined4 *)(iVar3 + 0x200) = 0x100;
                *(int *)(iVar3 + 0x208) = iVar4 + 0x200;
                FUN_00015438(iVar3);
                if (*(int *)(dfb_config + 0xe8) != 0) {
                  dfb_agp_initialize();
                }
                uVar1 = dfb_core_world(param_1);
                fusion_call_init(iVar3 + 0x22c,0x13b8d,0,uVar1);
                dfb_surface_pool_initialize(param_1,&fbdevSurfacePoolFuncs,*dfb_fbdev + 0x248);
                uVar1 = dfb_screens_register(0,0,&DAT_0002a230);
                dfb_layers_register(uVar1,0,&PTR_LAB_000156bc_1_0002a274);
                *param_2 = (int)dfb_fbdev;
                fbdev_bg_get_lock(0x2a22c);
                return 0;
              }
              iVar4 = 0x192fa3b2;
              direct_messages_warn("system_initialize","fbdev.c",0x250,"out of memory");
            }
          }
        }
      }
      goto LAB_00015abc;
    }
    if (-1 < *direct_config << 0x1c) {
      piVar7 = __errno_location();
      direct_messages_perror(*piVar7,"DirectFB/FBDev: Could not mmap the framebuffer!\n");
      piVar8 = dfb_fbdev;
    }
    piVar8[2] = 0;
LAB_00015b40:
    iVar6 = *(int *)(iVar3 + 0x1d8);
    iVar4 = 0x192fa3aa;
  }
  else {
LAB_00015abc:
    iVar6 = *(int *)(iVar3 + 0x1d8);
  }
  if (iVar6 != 0) {
    fusion_shfree(uVar2);
  }
  if (*(int *)(iVar3 + 0x1dc) != 0) {
    fusion_shfree(uVar2);
  }
  if (*(int *)(iVar3 + 0x1e0) != 0) {
    fusion_shfree(uVar2);
  }
  fusion_shfree(uVar1,iVar3);
LAB_00015ae8:
  if ((void *)dfb_fbdev[2] != (void *)0x0) {
    munmap((void *)dfb_fbdev[2],*(size_t *)(iVar3 + 0x14));
  }
  if (dfb_fbdev[3] != -1) {
    close(dfb_fbdev[3]);
  }
  direct_free(dfb_fbdev);
  dfb_fbdev = (int *)0x0;
  return iVar4;
}



/* FUNCTION fbdev_bg_release_lock @ 00015cf8 */

undefined4 fbdev_bg_release_lock(int *param_1)

{
  printf("%s %d release lock","fbdev_bg_release_lock",0xa1d);
  if (*param_1 < 0) {
    return 0x192fa3a9;
  }
  fbdev_bg_lock(*param_1,2);
  close(*param_1);
  *param_1 = -1;
  return 0;
}



/* FUNCTION FUN_00015d40 @ 00015d40 */

int FUN_00015d40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar4 = *dfb_fbdev;
  uVar5 = *(undefined4 *)(iVar4 + 0x260);
  iVar1 = *(int *)(iVar4 + 0x44);
  while (iVar1 != 0) {
    iVar3 = *(int *)(iVar1 + 0x4c);
    fusion_shfree(uVar5,iVar1);
    iVar1 = iVar3;
  }
  fbdev_bg_release_lock(0x2a22c);
  iVar1 = ioctl(dfb_fbdev[3],0x4601,iVar4 + 0x138,dfb_fbdev,param_4);
  if ((iVar1 < 0) && (-1 < *direct_config << 0x1c)) {
    piVar2 = __errno_location();
    direct_messages_perror
              (*piVar2,"DirectFB/FBDev: Could not restore variable screen information!\n");
    iVar1 = *(int *)(iVar4 + 0x1e8);
  }
  else {
    iVar1 = *(int *)(iVar4 + 0x1e8);
  }
  if (iVar1 != 0) {
    ioctl(dfb_fbdev[3],0x4605,iVar4 + 0x1e4,dfb_fbdev,param_4);
  }
  if (*(int *)(iVar4 + 0x1d8) != 0) {
    fusion_shfree(*(undefined4 *)(iVar4 + 0x264));
  }
  if (*(int *)(iVar4 + 0x1dc) != 0) {
    fusion_shfree(*(undefined4 *)(iVar4 + 0x264));
  }
  if (*(int *)(iVar4 + 0x1e0) != 0) {
    fusion_shfree(*(undefined4 *)(iVar4 + 0x264));
  }
  fusion_call_destroy(iVar4 + 0x22c);
  dfb_agp_shutdown();
  dfb_surface_pool_destroy(*(undefined4 *)(*dfb_fbdev + 0x248));
  munmap((void *)dfb_fbdev[2],*(size_t *)(iVar4 + 0x14));
  if ((*(char *)(dfb_config + 0xc4) == '\0') || (iVar1 = dfb_vt_shutdown(param_1), iVar1 == 0)) {
    close(dfb_fbdev[3]);
    fusion_shfree(uVar5,iVar4);
    direct_free(dfb_fbdev);
    iVar1 = 0;
    dfb_fbdev = (int *)0x0;
  }
  return iVar1;
}



/* FUNCTION FUN_00015f34 @ 00015f34 */

int FUN_00015f34(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                undefined4 *param_6)

{
  int iVar1;
  
  iVar1 = dfb_surfacemanager_create(param_1,*(undefined4 *)(*dfb_fbdev + 0x14),param_3 + 4);
  if (iVar1 == 0) {
    param_6[0x1a] = 0;
    *param_6 = 3;
    param_6[2] = 0x13;
    param_6[3] = 0x13;
    param_6[0x19] = 0x21f;
    param_6[9] = 1;
    param_6[10] = 1;
    param_6[0xb] = 1;
    param_6[0xc] = 1;
    builtin_strncpy((char *)(param_6 + 0x1b),"Fram",4);
    builtin_strncpy((char *)(param_6 + 0x1d),"ffer",4);
    builtin_strncpy((char *)(param_6 + 0x1c),"e Bu",4);
    builtin_strncpy((char *)(param_6 + 0x1f),"ory",4);
    builtin_strncpy((char *)(param_6 + 0x1e)," Mem",4);
    param_6[0xd] = 1;
    param_6[0xe] = 1;
    param_6[0xf] = 1;
    param_6[0x10] = 1;
    param_6[0x11] = 1;
    param_6[0x12] = 1;
    param_6[0x13] = 1;
    param_6[0x14] = 1;
    param_6[0x15] = 1;
    param_6[0x16] = 1;
    param_6[0x17] = 1;
    param_6[0x18] = 1;
    *(undefined4 *)(param_4 + 4) = param_1;
    *(undefined4 *)(*dfb_fbdev + 0x2cc) = *(undefined4 *)(param_3 + 4);
  }
  return iVar1;
}



/* FUNCTION dfb_surfacemanager_create @ 0001605c */

undefined4
dfb_surfacemanager_create(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = dfb_core_shmpool();
  iVar2 = fusion_shcalloc(uVar1,1,0x20);
  if (iVar2 == 0) {
    direct_messages_warn
              ("dfb_surfacemanager_create","surfacemanager.c",0x55,"out of memory",param_4);
    return 0x192fa3b2;
  }
  iVar3 = fusion_shcalloc(uVar1,1,0x24);
  if (iVar3 == 0) {
    direct_messages_warn
              ("dfb_surfacemanager_create","surfacemanager.c",0x59,"out of memory",param_4);
    fusion_shfree(uVar1,iVar2);
    return 0x192fa3b3;
  }
  *(undefined4 *)(iVar2 + 4) = uVar1;
  *(int *)(iVar2 + 8) = iVar3;
  *(undefined4 *)(iVar2 + 0x10) = param_2;
  *(undefined4 *)(iVar2 + 0x14) = param_2;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  *(undefined4 *)(iVar3 + 4) = 0;
  *(undefined4 *)(iVar3 + 8) = param_2;
  *param_3 = iVar2;
  return 0;
}



/* FUNCTION dfb_surfacemanager_destroy @ 000160f0 */

void dfb_surfacemanager_destroy
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  while (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x20);
    fusion_shfree(*(undefined4 *)(param_1 + 4),iVar1);
    iVar1 = iVar2;
    param_3 = extraout_r2;
  }
  fusion_shfree(*(undefined4 *)(param_1 + 4),param_1,param_3,param_4);
  return;
}



/* FUNCTION dfb_surfacemanager_adjust_heap_offset @ 00016114 */

undefined4
dfb_surfacemanager_adjust_heap_offset(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 8);
  if (*(int *)(iVar2 + 0x10) == 0) {
    iVar1 = *(int *)(iVar2 + 4) + *(int *)(iVar2 + 8);
    if (iVar1 < param_2) {
      if (-1 < *direct_config << 0x1d) {
        direct_messages_warn
                  ("dfb_surfacemanager_adjust_heap_offset","surfacemanager.c",0xa7,
                   "unable to adjust heap offset",param_4);
      }
    }
    else {
      *(int *)(iVar2 + 4) = param_2;
      *(int *)(iVar2 + 8) = iVar1 - param_2;
    }
  }
  else if (-1 < *direct_config << 0x1d) {
    direct_messages_warn
              ("dfb_surfacemanager_adjust_heap_offset","surfacemanager.c",0xad,
               "unable to adjust heap offset",param_4);
  }
  iVar2 = *(int *)(param_1 + 0xc);
  *(int *)(param_1 + 0xc) = param_2;
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) - (param_2 - iVar2);
  return 0;
}



/* FUNCTION dfb_surfacemanager_allocate @ 000161ac */

undefined4
dfb_surfacemanager_allocate
          (undefined4 param_1,int param_2,undefined4 param_3,int param_4,int *param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 local_28;
  int local_24;
  
  if (*(char *)(param_2 + 0x1c) != '\0') {
    return 0x192fa3c9;
  }
  uVar1 = dfb_core_get_part(param_1,2);
  dfb_gfxcard_calc_buffer_size(uVar1,param_3,&local_28,&local_24);
  if (*(int *)(param_2 + 0x14) < local_24) {
    return 0x192fa3c2;
  }
  iVar6 = *(int *)(param_2 + 8);
  iVar5 = local_24;
  if (*(int *)(iVar6 + 0x20) == 0) {
    iVar5 = dfb_gfxcard_memory_length();
    iVar7 = iVar5 - *(int *)(param_2 + 0xc);
    if (*(int *)(iVar6 + 8) == iVar7) {
      iVar5 = local_24;
    }
    else {
      if (-1 < *direct_config << 0x1d) {
        direct_messages_warn("dfb_surfacemanager_allocate","surfacemanager.c",0xec,"workaround");
        iVar7 = iVar5 - *(int *)(param_2 + 0xc);
      }
      *(int *)(param_2 + 0x10) = iVar5;
      *(int *)(param_2 + 0x14) = iVar7;
      *(int *)(iVar6 + 8) = iVar7;
      iVar5 = local_24;
    }
  }
  iVar7 = 0;
  do {
    if ((*(int *)(iVar6 + 0x10) == 0) && (iVar2 = *(int *)(iVar6 + 8), iVar5 <= iVar2)) {
      if (param_5 == (int *)0x0) {
        return 0;
      }
      if (iVar7 == 0) {
        iVar7 = iVar6;
      }
      else if (iVar2 < *(int *)(iVar7 + 8)) {
        iVar7 = iVar6;
      }
      if (iVar2 == iVar5) goto LAB_00016212;
    }
    iVar6 = *(int *)(iVar6 + 0x20);
  } while (iVar6 != 0);
  if (iVar7 == 0) {
    return 0x15f9a229;
  }
  if (param_5 == (int *)0x0) {
    return 0;
  }
LAB_00016212:
  iVar6 = *(int *)(param_4 + 0xc0);
  if (*(int *)(iVar6 + 0xcc) == 3) {
    *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) - iVar5;
  }
  iVar2 = iVar7;
  if (iVar5 != *(int *)(iVar7 + 8)) {
    iVar2 = fusion_shcalloc(*(undefined4 *)(param_2 + 4),1,0x24);
    if (iVar2 == 0) {
      direct_messages_warn("split_chunk","surfacemanager.c",0x202,"out of memory");
      goto LAB_0001626c;
    }
    iVar4 = *(int *)(iVar7 + 4);
    iVar6 = *(int *)(iVar7 + 8);
    uVar1 = *(undefined4 *)(iVar7 + 0x20);
    *(int *)(iVar2 + 8) = iVar5;
    iVar3 = *(int *)(iVar7 + 8);
    *(int *)(iVar2 + 4) = (iVar4 + iVar6) - iVar5;
    *(int *)(iVar7 + 8) = iVar3 - iVar5;
    *(undefined4 *)(iVar2 + 0x20) = uVar1;
    iVar5 = *(int *)(iVar7 + 0x20);
    *(int *)(iVar2 + 0x1c) = iVar7;
    if (iVar5 != 0) {
      *(int *)(iVar5 + 0x1c) = iVar2;
    }
    iVar6 = *(int *)(param_4 + 0xc0);
    *(int *)(iVar7 + 0x20) = iVar2;
  }
  iVar5 = *(int *)(param_2 + 0x18);
  *(int *)(iVar2 + 0x10) = iVar6;
  *(int *)(iVar2 + 0x14) = param_4;
  *(undefined4 *)(iVar2 + 0xc) = local_28;
  *(int *)(param_2 + 0x18) = iVar5 + 1;
LAB_0001626c:
  *param_5 = iVar2;
  return 0;
}



/* FUNCTION dfb_surfacemanager_displace @ 00016334 */

undefined4 dfb_surfacemanager_displace(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  bool bVar17;
  int local_48;
  int local_40;
  int local_3c;
  int local_30;
  int local_2c [2];
  
  dfb_core_get_part(param_1,2);
  uVar2 = dfb_core_get_part(param_1,2);
  dfb_gfxcard_calc_buffer_size(uVar2,param_3,0,&local_30);
  uVar7 = *(uint *)(param_2 + 0x18);
  uVar8 = uVar7 & ~((int)uVar7 >> 0x20);
  if ((int)uVar7 < 0) {
    uVar8 = uVar7 + 7;
  }
  if (*(int *)(param_2 + 8) != 0) {
    iVar10 = 0;
    uVar7 = 0;
    uVar12 = 0;
    iVar13 = 0;
    iVar15 = 0;
    local_48 = 0;
    local_3c = 0;
    local_40 = 0;
    iVar9 = *(int *)(param_2 + 8);
    do {
      while (iVar11 = *(int *)(iVar9 + 0x14), iVar11 == 0) {
        iVar14 = *(int *)(iVar9 + 0x20);
LAB_00016448:
        iVar11 = local_30;
        if (local_48 == 0) {
          if (iVar10 == 0) {
            iVar13 = *(int *)(iVar9 + 8);
            bVar16 = *(int *)(iVar9 + 0x14) != 0;
            iVar15 = iVar13;
            if (!bVar16) {
              iVar15 = 0;
            }
            uVar12 = (uint)bVar16;
            local_48 = 0;
            iVar10 = iVar9;
          }
          else {
            iVar13 = iVar13 + *(int *)(iVar9 + 8);
            if (*(int *)(iVar9 + 0x14) != 0) {
              iVar15 = iVar15 + *(int *)(iVar9 + 8);
              uVar12 = uVar12 + 1;
            }
            bVar17 = SBORROW4(iVar13,local_30);
            iVar9 = iVar13 - local_30;
            bVar16 = iVar13 == local_30;
            if (local_30 <= iVar13) {
              bVar17 = SBORROW4(uVar12,1);
              iVar9 = uVar12 - 1;
              bVar16 = uVar12 == 1;
            }
            if (bVar16 || iVar9 < 0 != bVar17) goto LAB_0001643c;
            do {
              iVar9 = iVar10;
              uVar3 = uVar12;
              iVar4 = iVar15;
              if (local_40 != 0) {
                iVar5 = FUN_000179a0(uVar12 * iVar15,uVar7);
                iVar9 = local_40;
                uVar3 = uVar7;
                iVar4 = local_3c;
                if (iVar5 < local_3c) {
                  iVar9 = iVar10;
                  uVar3 = uVar12;
                  iVar4 = iVar15;
                }
              }
              local_3c = iVar4;
              uVar7 = uVar3;
              local_40 = iVar9;
              if (uVar12 == 2) break;
              iVar9 = *(int *)(iVar10 + 0x14);
              if (iVar9 == 0) {
                piVar1 = (int *)(iVar10 + 8);
                iVar10 = *(int *)(iVar10 + 0x20);
                iVar9 = *(int *)(iVar10 + 0x14);
                iVar13 = (iVar13 - *piVar1) - *(int *)(iVar10 + 8);
                if (iVar9 != 0) {
                  iVar15 = iVar15 - *(int *)(iVar10 + 8);
                }
              }
              else {
                iVar13 = iVar13 - *(int *)(iVar10 + 8);
                iVar15 = iVar15 - *(int *)(iVar10 + 8);
              }
              if (iVar9 != 0) {
                uVar12 = uVar12 - 1;
              }
              iVar10 = *(int *)(iVar10 + 0x20);
            } while (iVar11 <= iVar13);
          }
        }
        else {
LAB_0001643c:
        }
LAB_0001643e:
        iVar9 = iVar14;
        if (iVar14 == 0) goto LAB_000163de;
      }
      iVar14 = *(int *)(iVar11 + 0xc0);
      fusion_ref_stat(iVar11 + 0x20,local_2c);
      if (local_2c[0] == 1) {
        uVar6 = *(uint *)(iVar14 + 0xcc);
        uVar3 = *(uint *)(param_3 + 0xcc);
        if (uVar6 != 3 && uVar6 <= uVar3) {
          iVar14 = *(int *)(iVar9 + 0x18) + 1;
          if (0xff < iVar14) {
            iVar14 = 0xff;
          }
          *(int *)(iVar9 + 0x18) = iVar14;
          if ((uVar6 != uVar3) || (((int)uVar8 >> 3) + 2 <= iVar14)) {
            iVar14 = *(int *)(iVar9 + 0x1c);
            iVar4 = *(int *)(iVar11 + 0xd0);
            if ((iVar14 == 0) || (*(int *)(iVar14 + 0x14) != 0)) {
              iVar5 = iVar4;
            }
            else {
              iVar5 = *(int *)(iVar14 + 8) + iVar4;
            }
            iVar14 = *(int *)(iVar9 + 0x20);
            if ((iVar14 != 0) && (*(int *)(iVar14 + 0x14) == 0)) {
              iVar5 = iVar5 + *(int *)(iVar14 + 8);
            }
            if (iVar5 < local_30) goto LAB_00016448;
            if (local_48 == 0) {
              local_48 = iVar11;
              goto LAB_0001643e;
            }
            if (iVar4 < *(int *)(local_48 + 0xd0)) {
              local_48 = iVar11;
            }
            goto LAB_0001643c;
          }
        }
      }
      piVar1 = (int *)(iVar9 + 0x20);
      iVar10 = 0;
      iVar9 = *piVar1;
    } while (*piVar1 != 0);
LAB_000163de:
    if (local_48 != 0) {
      *(uint *)(local_48 + 0xd8) = *(uint *)(local_48 + 0xd8) | 0x1000;
      return 0;
    }
    if (local_40 != 0) {
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        for (; iVar15 = *(int *)(local_40 + 0x14), iVar15 == 0; local_40 = *(int *)(local_40 + 0x20)
            ) {
        }
        local_40 = *(int *)(local_40 + 0x20);
        *(uint *)(iVar15 + 0xd8) = *(uint *)(iVar15 + 0xd8) | 0x1000;
      }
      return 0;
    }
  }
  return 0x15f9a229;
}



/* FUNCTION dfb_surfacemanager_deallocate @ 0001654c */

undefined4
dfb_surfacemanager_deallocate(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_2 + 0x10) == 0) {
    if (-1 < *direct_config << 0x1c) {
      direct_messages_bug("free_chunk","surfacemanager.c",0x21e,"freeing free chunk",param_4);
    }
  }
  else {
    iVar2 = *(int *)(param_2 + 0x1c);
    if (*(int *)(*(int *)(param_2 + 0x10) + 0xcc) == 3) {
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + *(int *)(param_2 + 8);
    }
    iVar1 = *(int *)(param_1 + 0x18);
    *(undefined4 *)(param_2 + 0x14) = 0;
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(int *)(param_1 + 0x18) = iVar1 + -1;
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x10) == 0)) {
      iVar3 = *(int *)(param_2 + 0x20);
      iVar1 = *(int *)(param_2 + 8);
      *(int *)(iVar2 + 0x20) = iVar3;
      *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + iVar1;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 0x1c) = iVar2;
      }
      fusion_shfree(*(undefined4 *)(param_1 + 4));
      param_2 = iVar2;
    }
    iVar2 = *(int *)(param_2 + 0x20);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x10) == 0)) {
      iVar1 = *(int *)(iVar2 + 0x20);
      iVar3 = *(int *)(iVar2 + 8);
      *(int *)(param_2 + 0x20) = iVar1;
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + iVar3;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 0x1c) = param_2;
      }
      fusion_shfree(*(undefined4 *)(param_1 + 4),iVar2);
      return 0;
    }
  }
  return 0;
}



/* FUNCTION FUN_000165f8 @ 000165f8 */

void FUN_000165f8(undefined4 param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 local_78;
  uint uStack_74;
  stat sStack_70;
  
  iVar1 = __fxstat(3,*(int *)(dfb_fbdev + 0xc),&sStack_70);
  if (iVar1 == 0) {
    if ((int)param_2 < 0) {
      param_2 = (uint)sStack_70.st_rdev >> 5 & 7;
    }
    local_78 = param_1;
    uStack_74 = param_2;
    iVar1 = ioctl(*(int *)(dfb_fbdev + 0xc),0x4610,&local_78);
    if ((iVar1 < 0) && (-1 < *direct_config << 0x1c)) {
      piVar2 = __errno_location();
      direct_messages_perror(*piVar2,"DirectFB/FBDev/vt: FBIOPUT_CON2FBMAP failed!\n");
    }
  }
  else if (-1 < *direct_config << 0x1c) {
    piVar2 = __errno_location();
    direct_messages_perror(*piVar2,"DirectFB/FBDev/vt: Could not fstat fb device!\n");
    return;
  }
  return;
}



/* FUNCTION FUN_00016860 @ 00016860 */

undefined4 FUN_00016860(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  sigset_t *__set;
  int iVar5;
  __pid_t param3;
  size_t __n;
  sigaction *__oact;
  sigaction *__oact_00;
  undefined4 local_290;
  undefined2 local_28c;
  undefined1 local_28a;
  undefined4 local_288;
  undefined2 local_284;
  char local_280 [8];
  undefined4 local_278;
  undefined4 uStack_274;
  undefined2 local_270;
  char acStack_26c [32];
  termios local_24c;
  stat sStack_210;
  _union_1051 local_1b4;
  undefined1 auStack_1b0 [136];
  int local_128;
  undefined1 auStack_124 [256];
  
  local_278 = 0x313f5b1b;
  uStack_274 = 0x303b303b;
  local_270 = 99;
  local_28c = 0x5d30;
  local_28a = 0;
  local_290 = 0x3b395b1b;
  snprintf(acStack_26c,0x20,"/dev/tty%d",*(int *)(DAT_0002a334 + 8));
  iVar2 = DAT_0002a334;
  iVar1 = open(acStack_26c,0x102);
  iVar5 = DAT_0002a334;
  *(int *)(iVar2 + 4) = iVar1;
  iVar2 = *(int *)(iVar5 + 4);
  if (iVar2 < 0) {
    piVar3 = __errno_location();
    iVar2 = *piVar3;
    if (iVar2 != 2) {
      if (-1 < *direct_config << 0x1c) {
        direct_messages_perror(iVar2,"DirectFB/core/vt: Error opening `%s\'!\n",acStack_26c);
        iVar2 = *piVar3;
      }
LAB_000168ea:
      uVar4 = errno2result(iVar2);
      return uVar4;
    }
    snprintf(acStack_26c,0x20,"/dev/vc/%d",*(undefined4 *)(iVar5 + 8));
    iVar2 = DAT_0002a334;
    iVar1 = open(acStack_26c,0x102);
    iVar5 = DAT_0002a334;
    *(int *)(iVar2 + 4) = iVar1;
    iVar2 = *(int *)(iVar5 + 4);
    if (iVar2 < 0) {
      iVar2 = *piVar3;
      if (iVar2 == 2) {
        if (-1 < *direct_config << 0x1c) {
          direct_messages_perror
                    (2,"DirectFB/core/vt: Couldn\'t open neither `/dev/tty%d\' nor `/dev/vc/%d\'!\n"
                     ,*(undefined4 *)(iVar5 + 8));
          iVar2 = *piVar3;
        }
      }
      else if (-1 < *direct_config << 0x1c) {
        direct_messages_perror(iVar2,"DirectFB/core/vt: Error opening `%s\'!\n",acStack_26c);
        iVar2 = *piVar3;
      }
      goto LAB_000168ea;
    }
  }
  ioctl(iVar2,0x540e,0);
  iVar2 = ioctl(*(int *)(iVar5 + 4),0x4b45,2);
  if (iVar2 < 0) {
    if (-1 < *direct_config << 0x1c) {
      piVar3 = __errno_location();
      direct_messages_perror(*piVar3,"DirectFB/fbdev/vt: K_MEDIUMRAW failed!\n");
      iVar5 = DAT_0002a334;
    }
  }
  else {
    iVar2 = tcgetattr(*(int *)(iVar5 + 4),(termios *)(iVar5 + 0x184));
    if (iVar2 < 0) {
      if (-1 < *direct_config << 0x1c) {
        piVar3 = __errno_location();
        direct_messages_perror(*piVar3,"DirectFB/fbdev/vt: tcgetattr failed!\n");
        iVar5 = DAT_0002a334;
      }
    }
    else {
      local_24c.c_oflag = *(tcflag_t *)(iVar5 + 0x188);
      local_24c.c_cflag = *(tcflag_t *)(iVar5 + 0x18c);
      local_24c._16_4_ = *(undefined4 *)(iVar5 + 0x194);
      local_24c.c_cc._7_4_ = *(undefined4 *)(iVar5 + 0x19c);
      local_24c.c_cc._11_4_ = *(undefined4 *)(iVar5 + 0x1a0);
      local_24c.c_lflag = *(uint *)(iVar5 + 400) & 0xfffffff4;
      local_24c.c_cc._15_4_ = *(undefined4 *)(iVar5 + 0x1a4);
      local_24c.c_cc._19_4_ = *(undefined4 *)(iVar5 + 0x1a8);
      local_24c.c_cc._23_4_ = *(undefined4 *)(iVar5 + 0x1ac);
      local_24c.c_cc._27_4_ = *(undefined4 *)(iVar5 + 0x1b0);
      local_24c.c_cc._3_2_ = SUB42(*(undefined4 *)(iVar5 + 0x198),0);
      local_24c.c_cc[5] = '\0';
      local_24c.c_cc[6] = '\x01';
      local_24c._48_4_ = *(undefined4 *)(iVar5 + 0x1b4);
      local_24c.c_ispeed = *(speed_t *)(iVar5 + 0x1b8);
      local_24c.c_ospeed = *(speed_t *)(iVar5 + 0x1bc);
      local_24c.c_iflag = 0;
      iVar2 = tcsetattr(*(int *)(iVar5 + 4),2,&local_24c);
      if (-1 < iVar2) {
        write(*(int *)(iVar5 + 4),&local_278,10);
        iVar2 = DAT_0002a334;
        if (*(char *)(dfb_config + 0x28) == '\0') {
          write(*(int *)(DAT_0002a334 + 4),&local_290,7);
        }
        else {
          iVar5 = ioctl(*(int *)(DAT_0002a334 + 4),0x4b3a,1);
          if (iVar5 < 0) {
            if (-1 < *direct_config << 0x1c) {
              piVar3 = __errno_location();
              direct_messages_perror(*piVar3,"DirectFB/fbdev/vt: KD_GRAPHICS failed!\n");
              iVar2 = DAT_0002a334;
            }
            tcsetattr(*(int *)(iVar2 + 4),2,(termios *)(iVar2 + 0x184));
            ioctl(*(int *)(iVar2 + 4),0x4b45,1);
            close(*(int *)(iVar2 + 4));
            return 0x192fa3aa;
          }
        }
        if (*(char *)(dfb_config + 0x37) == '\0') {
          return 0;
        }
        __set = memset(auStack_1b0,0,0x88);
        local_1b4.sa_handler = (__sighandler_t)&LAB_00016808_1;
        sigfillset(__set);
        iVar2 = DAT_0002a334;
        __oact = (sigaction *)(DAT_0002a334 + 0x14);
        iVar5 = sigaction(0x29,(sigaction *)&local_1b4,__oact);
        if (iVar5 == 0) {
          __oact_00 = (sigaction *)(iVar2 + 0xa0);
          iVar5 = sigaction(0x2a,(sigaction *)&local_1b4,__oact_00);
          if (iVar5 == 0) {
            local_288 = 0x290001;
            local_284 = 0x2a;
            iVar1 = ioctl(*(int *)(iVar2 + 4),0x5602);
            if (-1 < iVar1) {
              direct_util_recursive_pthread_mutex_init(iVar2 + 0x138);
              iVar2 = DAT_0002a334;
              pthread_cond_init((pthread_cond_t *)(DAT_0002a334 + 0x150),(pthread_condattr_t *)0x0);
              *(undefined4 *)(iVar2 + 0x180) = 0xffffffff;
              uVar4 = direct_thread_create(0xffffffec,&LAB_00016694_1,0,"VT Switcher");
              *(undefined4 *)(iVar2 + 0x134) = uVar4;
              builtin_strncpy(local_280,"/tmp/vt",8);
              param3 = getpid();
              local_128 = iVar5;
              memset(auStack_124,0,0xfb);
              memset(&sStack_210,0,0x58);
              iVar2 = __xstat(3,local_280,&sStack_210);
              if (iVar2 != 0) {
                printf("%s create folder\n","vt_store_info");
                mkdir(local_280,0x1c0);
              }
              sprintf((char *)&local_128,"%s/%d",local_280,param3);
              printf("%s( %s )\n","vt_store_info",(char *)&local_128);
              iVar2 = open((char *)&local_128,0x42);
              if (iVar2 == -1) {
                if (-1 < *direct_config << 0x1c) {
                  piVar3 = __errno_location();
                  direct_messages_perror
                            (*piVar3,"DirectFB/FBDev/vt: Could not create vt num file!\n");
                }
              }
              else {
                sprintf((char *)&local_128,"%d",*(undefined4 *)(DAT_0002a334 + 8));
                printf("%s( %s )\n","vt_store_info",(char *)&local_128);
                __n = strlen((char *)&local_128);
                write(iVar2,&local_128,__n);
                fsync(iVar2);
                close(iVar2);
              }
              return 0;
            }
            if (-1 < *direct_config << 0x1c) {
              piVar3 = __errno_location();
              direct_messages_perror(*piVar3,"DirectFB/fbdev/vt: VT_SETMODE failed!\n");
              __oact = (sigaction *)(DAT_0002a334 + 0x14);
              __oact_00 = (sigaction *)(DAT_0002a334 + 0xa0);
              iVar2 = DAT_0002a334;
            }
            sigaction(0x29,__oact,(sigaction *)0x0);
            sigaction(0x2a,__oact_00,(sigaction *)0x0);
            goto LAB_00016c16;
          }
        }
        if (-1 < *direct_config << 0x1c) {
          piVar3 = __errno_location();
          direct_messages_perror(*piVar3,"DirectFB/fbdev/vt: sigaction failed!\n");
          iVar2 = DAT_0002a334;
        }
LAB_00016c16:
        tcsetattr(*(int *)(iVar2 + 4),2,(termios *)(iVar2 + 0x184));
        ioctl(*(int *)(iVar2 + 4),0x4b45,1);
        close(*(int *)(iVar2 + 4));
        return 0x192fa3aa;
      }
      if (-1 < *direct_config << 0x1c) {
        piVar3 = __errno_location();
        direct_messages_perror(*piVar3,"DirectFB/fbdev/vt: tcsetattr for new values failed!\n");
        iVar5 = DAT_0002a334;
      }
    }
    ioctl(*(int *)(iVar5 + 4),0x4b45,1);
  }
  close(*(int *)(iVar5 + 4));
  return 0x192fa3aa;
}



/* FUNCTION FUN_00016d9c @ 00016d9c */

undefined4 FUN_00016d9c(void)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uStack_ac;
  fd_set local_a8;
  
  if (*(char *)(DAT_0002a334 + 0x1c0) != '\0') {
    iVar5 = DAT_0002a334;
    do {
      puVar4 = &uStack_ac;
      do {
        puVar4 = puVar4 + 1;
        *puVar4 = 0;
      } while (puVar4 != local_a8.fds_bits + 0x1f);
      uVar1 = *(uint *)(iVar5 + 4);
      uVar7 = uVar1 & 0x1f;
      uVar6 = uVar1 + 0x1f;
      if (-1 < (int)uVar1) {
        uVar6 = uVar1;
      }
      if (-1 < (int)-uVar1) {
        uVar7 = -(-uVar1 & 0x1f);
      }
      local_a8.fds_bits[(int)uVar6 >> 5] = 1 << (uVar7 & 0xff) | local_a8.fds_bits[(int)uVar6 >> 5];
      iVar2 = select(uVar1 + 1,&local_a8,(fd_set *)0x0,(fd_set *)0x0,(timeval *)0x0);
      iVar5 = DAT_0002a334;
      if (iVar2 < 0) {
        piVar3 = __errno_location();
        if (*piVar3 != 4) {
          return 0;
        }
        iVar5 = DAT_0002a334;
      }
      else {
        if (*(char *)(DAT_0002a334 + 0x1c0) == '\0') {
          return 0;
        }
        tcflush(*(int *)(DAT_0002a334 + 4),0);
      }
    } while (*(char *)(iVar5 + 0x1c0) != '\0');
  }
  return 0;
}



/* FUNCTION FUN_00016e5c @ 00016e5c */

undefined4 FUN_00016e5c(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 local_10;
  undefined4 local_c;
  
  local_10 = param_1;
  iVar1 = ioctl(*(int *)(dfb_fbdev + 0xc),0x460f,&local_10);
  if (iVar1 != 0) {
    if ((*direct_config & 8) == 0) {
      piVar2 = __errno_location();
      direct_messages_perror(*piVar2,"DirectFB/FBDev/vt: FBIOGET_CON2FBMAP failed!\n");
      return 0;
    }
    local_c = 0;
  }
  return local_c;
}



/* FUNCTION dfb_vt_initialize @ 00016eb8 */

int dfb_vt_initialize(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  ushort local_20 [6];
  
  piVar1 = (int *)direct_calloc(1,0x1c8);
  DAT_0002a334 = piVar1;
  if (piVar1 == (int *)0x0) {
    direct_messages_warn("dfb_vt_initialize",&DAT_00018c30,0x73,"out of memory");
    return 0x192fa3b2;
  }
  setsid();
  iVar2 = open("/dev/tty0",0x100);
  piVar4 = DAT_0002a334;
  *piVar1 = iVar2;
  iVar2 = *piVar4;
  if (iVar2 < 0) {
    piVar1 = __errno_location();
    if (*piVar1 != 2) {
      if (-1 < *direct_config << 0x1c) {
        direct_messages_perror(*piVar1,"DirectFB/core/vt: Error opening `/dev/tty0\'!\n");
        piVar4 = DAT_0002a334;
      }
      direct_free(piVar4);
      DAT_0002a334 = (int *)0x0;
      return 0x192fa3aa;
    }
    iVar2 = open("/dev/vc/0",0x100);
    *piVar4 = iVar2;
    iVar2 = *DAT_0002a334;
    piVar4 = DAT_0002a334;
    if (iVar2 < 0) {
      if (*piVar1 == 2) {
        if (-1 < *direct_config << 0x1c) {
          direct_messages_perror
                    (2,"DirectFB/core/vt: Couldn\'t open neither `/dev/tty0\' nor `/dev/vc/0\'!\n");
        }
      }
      else if (-1 < *direct_config << 0x1c) {
        direct_messages_perror(*piVar1,"DirectFB/core/vt: Error opening `/dev/vc/0\'!\n");
      }
      direct_free(DAT_0002a334);
      DAT_0002a334 = (int *)0x0;
      return 0x192fa3aa;
    }
  }
  iVar2 = ioctl(iVar2,0x5603,local_20);
  if (iVar2 < 0) {
    if (-1 < *direct_config << 0x1c) {
      piVar1 = __errno_location();
      direct_messages_perror(*piVar1,"DirectFB/core/vt: VT_GETSTATE failed!\n");
      piVar4 = DAT_0002a334;
    }
  }
  else {
    piVar4[3] = (uint)local_20[0];
    if (*(char *)(dfb_config + 0x20) == '\0') {
      uVar3 = (uint)local_20[0];
      if (*(uint *)(dfb_config + 0x24) != 0xffffffff) {
        uVar3 = *(uint *)(dfb_config + 0x24);
      }
      piVar4[2] = uVar3;
      iVar2 = FUN_00016e5c();
      piVar1 = DAT_0002a334;
      piVar4[4] = iVar2;
      FUN_000165f8(piVar1[2],0xffffffff);
LAB_00016f84:
      iVar2 = FUN_00016860();
      piVar1 = DAT_0002a334;
      if (iVar2 == 0) {
        *(undefined1 *)(DAT_0002a334 + 0x70) = 1;
        iVar2 = direct_thread_create(0,0x16d9d,0,"VT Flusher");
        piVar4 = DAT_0002a334;
        piVar1[0x71] = iVar2;
        *(int **)(dfb_fbdev + 0x10) = piVar4;
        return 0;
      }
      if (*(char *)(dfb_config + 0x20) != '\0') {
        ioctl(*DAT_0002a334,0x5606,DAT_0002a334[3]);
        ioctl(*piVar1,0x5607,piVar1[3]);
        ioctl(*piVar1,0x5608,piVar1[2]);
      }
      close(*piVar1);
      direct_free(DAT_0002a334);
      DAT_0002a334 = (int *)0x0;
      return iVar2;
    }
    if (*(int *)(dfb_config + 0x24) == -1) {
      iVar2 = ioctl(*piVar4,0x5600,piVar4 + 2);
      if ((iVar2 < 0) || (piVar4[2] == -1)) {
        if (-1 < *direct_config << 0x1c) {
          piVar1 = __errno_location();
          direct_messages_perror(*piVar1,"DirectFB/core/vt: Cannot allocate VT!\n");
          piVar4 = DAT_0002a334;
        }
        goto LAB_00017008;
      }
    }
    else {
      piVar4[2] = *(int *)(dfb_config + 0x24);
    }
    iVar2 = FUN_00016e5c();
    piVar1 = DAT_0002a334;
    piVar4[4] = iVar2;
    FUN_000165f8(piVar1[2],0xffffffff);
    piVar4 = DAT_0002a334;
    do {
      iVar2 = ioctl(*piVar4,0x5606,piVar4[2]);
      if (-1 < iVar2) goto LAB_000170fa;
      piVar1 = __errno_location();
    } while (*piVar1 == 4);
    if (-1 < *direct_config << 0x1c) {
      direct_messages_perror(*piVar1,"DirectFB/core/vt: VT_ACTIVATE failed!\n");
      piVar4 = DAT_0002a334;
    }
  }
  goto LAB_00017008;
  while( true ) {
    piVar1 = __errno_location();
    if (*piVar1 != 4) break;
LAB_000170fa:
    iVar2 = ioctl(*piVar4,0x5607,piVar4[2]);
    if (-1 < iVar2) {
      usleep(40000);
      goto LAB_00016f84;
    }
  }
  if (-1 < *direct_config << 0x1c) {
    direct_messages_perror(*piVar1,"DirectFB/core/vt: VT_WAITACTIVE failed!\n");
    piVar4 = DAT_0002a334;
  }
LAB_00017008:
  close(*piVar4);
  direct_free(DAT_0002a334);
  DAT_0002a334 = (int *)0x0;
  return 0x192fa3aa;
}



/* FUNCTION dfb_vt_shutdown @ 00017240 */

undefined4 dfb_vt_shutdown(void)

{
  int iVar1;
  int *piVar2;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined2 local_24;
  
  local_2c = 0x303f5b1b;
  uStack_28 = 0x303b303b;
  local_24 = 99;
  local_34 = 0x3b395b1b;
  uStack_30 = 0x5d3031;
  if (DAT_0002a334 == (int *)0x0) {
    return 0;
  }
  piVar2 = DAT_0002a334 + 0x71;
  *(undefined1 *)(DAT_0002a334 + 0x70) = 0;
  direct_thread_cancel(*piVar2);
  direct_thread_join(DAT_0002a334[0x71]);
  direct_thread_destroy(DAT_0002a334[0x71]);
  piVar2 = DAT_0002a334;
  DAT_0002a334[0x71] = 0;
  if (*(char *)(dfb_config + 0x37) == '\0') {
    if (*(char *)(dfb_config + 0x28) != '\0') goto LAB_00017394;
LAB_000172ba:
    write(piVar2[1],&local_34,8);
    piVar2 = DAT_0002a334;
  }
  else {
    iVar1 = ioctl(piVar2[1],0x5602,piVar2 + 0x4b);
    if ((iVar1 < 0) && (-1 < *direct_config << 0x1c)) {
      piVar2 = __errno_location();
      direct_messages_perror(*piVar2,"DirectFB/fbdev/vt: Unable to restore VT mode!!!\n");
      piVar2 = DAT_0002a334;
    }
    sigaction(0x29,(sigaction *)(piVar2 + 5),(sigaction *)0x0);
    sigaction(0x2a,(sigaction *)(piVar2 + 0x28),(sigaction *)0x0);
    direct_thread_cancel(piVar2[0x4d]);
    direct_thread_join(DAT_0002a334[0x4d]);
    direct_thread_destroy(DAT_0002a334[0x4d]);
    piVar2 = DAT_0002a334;
    pthread_mutex_destroy((pthread_mutex_t *)(DAT_0002a334 + 0x4e));
    pthread_cond_destroy((pthread_cond_t *)(piVar2 + 0x54));
    if (*(char *)(dfb_config + 0x28) == '\0') goto LAB_000172ba;
LAB_00017394:
    iVar1 = ioctl(piVar2[1],0x4b3a,0);
    if ((iVar1 < 0) && (-1 < *direct_config << 0x1c)) {
      piVar2 = __errno_location();
      direct_messages_perror(*piVar2,"DirectFB/fbdev/vt: KD_TEXT failed!\n");
      piVar2 = DAT_0002a334;
    }
  }
  write(piVar2[1],&local_2c,10);
  piVar2 = DAT_0002a334;
  iVar1 = tcsetattr(DAT_0002a334[1],2,(termios *)(DAT_0002a334 + 0x61));
  if ((iVar1 < 0) && (-1 < *direct_config << 0x1c)) {
    piVar2 = __errno_location();
    direct_messages_perror(*piVar2,"DirectFB/fbdev/vt: tcsetattr for original values failed!\n");
    piVar2 = DAT_0002a334;
  }
  iVar1 = ioctl(piVar2[1],0x4b45,1);
  if ((iVar1 < 0) && (-1 < *direct_config << 0x1c)) {
    piVar2 = __errno_location();
    direct_messages_perror(*piVar2,"DirectFB/fbdev/vt: K_XLATE failed!\n");
    piVar2 = DAT_0002a334;
  }
  if (*(char *)(dfb_config + 0x20) == '\0') {
    FUN_000165f8(piVar2[2],piVar2[4]);
    iVar1 = close(DAT_0002a334[1]);
    if ((-1 < iVar1) || (*direct_config << 0x1c < 0)) {
      iVar1 = close(*DAT_0002a334);
      goto joined_r0x00017458;
    }
    piVar2 = __errno_location();
    direct_messages_perror
              (*piVar2,"DirectFB/core/vt: Unable to close file descriptor of current VT!\n");
    piVar2 = DAT_0002a334;
  }
  else {
    iVar1 = ioctl(*piVar2,0x5606,piVar2[3]);
    if ((iVar1 < 0) && (-1 < *direct_config << 0x1c)) {
      piVar2 = __errno_location();
      direct_messages_perror(*piVar2,"DirectFB/core/vt: VT_ACTIVATE");
      piVar2 = DAT_0002a334;
    }
    iVar1 = ioctl(*piVar2,0x5607,piVar2[3]);
    if ((iVar1 < 0) && (-1 < *direct_config << 0x1c)) {
      piVar2 = __errno_location();
      direct_messages_perror(*piVar2,"DirectFB/core/vt: VT_WAITACTIVE");
    }
    usleep(40000);
    FUN_000165f8(DAT_0002a334[2],DAT_0002a334[4]);
    iVar1 = close(DAT_0002a334[1]);
    if ((iVar1 < 0) && (-1 < *direct_config << 0x1c)) {
      piVar2 = __errno_location();
      direct_messages_perror
                (*piVar2,"DirectFB/core/vt: Unable to close file descriptor of allocated VT!\n");
    }
    piVar2 = DAT_0002a334;
    iVar1 = ioctl(*DAT_0002a334,0x5608,DAT_0002a334[2]);
    if ((iVar1 < 0) && (-1 < *direct_config << 0x1c)) {
      piVar2 = __errno_location();
      direct_messages_perror(*piVar2,"DirectFB/core/vt: Unable to disallocate VT!\n");
      piVar2 = DAT_0002a334;
    }
  }
  iVar1 = close(*piVar2);
joined_r0x00017458:
  if ((iVar1 < 0) && (-1 < *direct_config << 0x1c)) {
    piVar2 = __errno_location();
    direct_messages_perror(*piVar2,"DirectFB/core/vt: Unable to close file descriptor of tty0!\n");
  }
  direct_free(DAT_0002a334);
  DAT_0002a334 = (int *)0x0;
  *(undefined4 *)(dfb_fbdev + 0x10) = 0;
  return 0;
}



/* FUNCTION dfb_vt_leave @ 000175e8 */

undefined4 dfb_vt_leave(void)

{
  return 0;
}



/* FUNCTION dfb_vt_detach @ 000175ec */

undefined4 dfb_vt_detach(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_18 [8];
  
  uVar3 = 0;
  if (param_1 != 0 || *(char *)(dfb_config + 0x20) != '\0') {
    iVar1 = open("/dev/tty",0x100);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      iVar1 = *piVar2;
      if (iVar1 != 6) {
        if (-1 < *direct_config << 0x1c) {
          direct_messages_perror(iVar1,"DirectFB/VT: Opening /dev/tty failed!\n");
          iVar1 = *piVar2;
        }
        uVar3 = errno2result(iVar1);
        return uVar3;
      }
      uVar3 = 0;
    }
    else {
      iVar4 = ioctl(iVar1,0x5603,auStack_18);
      if (iVar4 == 0) {
        iVar4 = ioctl(iVar1,0x5422);
        if (iVar4 == 0) {
          close(iVar1);
          uVar3 = 0;
        }
        else {
          if (*direct_config << 0x1c < 0) {
            piVar2 = __errno_location();
          }
          else {
            piVar2 = __errno_location();
            direct_messages_perror(*piVar2,"DirectFB/VT: TIOCNOTTY on /dev/tty failed\n");
          }
          close(iVar1);
          uVar3 = errno2result(*piVar2);
        }
      }
      else {
        close(iVar1);
        uVar3 = 0;
      }
    }
  }
  return uVar3;
}



/* FUNCTION dfb_vt_join @ 000176c0 */

undefined4 dfb_vt_join(void)

{
  dfb_vt_detach(1);
  return 0;
}



/* FUNCTION dfb_vt_switch @ 000176cc */

char dfb_vt_switch(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  cVar1 = *(char *)(dfb_config + 0x37);
  if (((cVar1 != '\0') &&
      (iVar2 = ioctl(*DAT_0002a334,0x5606,param_1,DAT_0002a334,param_4), iVar2 < 0)) &&
     (-1 < *direct_config << 0x1c)) {
    piVar3 = __errno_location();
    direct_messages_perror(*piVar3,"DirectFB/fbdev/vt: VT_ACTIVATE failed\n");
  }
  return cVar1;
}



/* FUNCTION FUN_00017728 @ 00017728 */

ulonglong FUN_00017728(uint param_1,uint param_2)

{
  uint uVar1;
  ulonglong uVar2;
  
  if (param_2 - 1 == 0) {
    return CONCAT44(param_2,param_1);
  }
  if (param_2 == 0) {
    uVar1 = raise(8);
    return (ulonglong)uVar1;
  }
  if (param_1 <= param_2) {
    return CONCAT44(param_2,(uint)(param_1 == param_2));
  }
  if ((param_2 & param_2 - 1) == 0) {
    return CONCAT44(param_2,param_1 >> (0x1fU - LZCOUNT(param_2) & 0xff));
  }
                    /* WARNING: Could not recover jumptable at 0x00017758. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)(&UNK_00017760 + (0x1f - (LZCOUNT(param_2) - LZCOUNT(param_1))) * 0x10))
                    (param_1,param_2,0);
  return uVar2;
}



/* FUNCTION FUN_00017984 @ 00017984 */

void FUN_00017984(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_00017728();
  return;
}



/* FUNCTION FUN_000179a0 @ 000179a0 */

ulonglong FUN_000179a0(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  if (param_2 == 0) {
    uVar2 = raise(8);
    return (ulonglong)uVar2;
  }
  uVar3 = param_1 ^ param_2;
  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = -param_2;
  }
  if (uVar2 - 1 == 0) {
    if ((int)param_2 < 0) {
      param_1 = -param_1;
    }
    return CONCAT44(uVar2,param_1);
  }
  uVar1 = param_1;
  if ((int)param_1 < 0) {
    uVar1 = -param_1;
  }
  if (uVar2 < uVar1) {
    if ((uVar2 & uVar2 - 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x000179e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (*(code *)(&UNK_000179e8 + (0x1f - (LZCOUNT(uVar2) - LZCOUNT(uVar1))) * 0x10))(0);
      return uVar4;
    }
    uVar1 = uVar1 >> (0x1fU - LZCOUNT(uVar2) & 0xff);
    if ((int)uVar3 < 0) {
      uVar1 = -uVar1;
    }
    return CONCAT44(uVar2,uVar1);
  }
  if (uVar1 < uVar2) {
    param_1 = 0;
  }
  if (uVar1 == uVar2) {
    param_1 = (int)uVar3 >> 0x1f | 1;
  }
  return CONCAT44(uVar2,param_1);
}



/* FUNCTION FUN_000179a6 @ 000179a6 */

uint FUN_000179a6(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char in_NG;
  
  uVar3 = param_1 ^ param_2;
  uVar1 = param_2;
  if (in_NG != '\0') {
    uVar1 = -param_2;
  }
  if (uVar1 - 1 == 0) {
    if ((int)param_2 < 0) {
      param_1 = -param_1;
    }
    return param_1;
  }
  uVar2 = param_1;
  if ((int)param_1 < 0) {
    uVar2 = -param_1;
  }
  if (uVar2 <= uVar1) {
    if (uVar2 < uVar1) {
      param_1 = 0;
    }
    if (uVar2 == uVar1) {
      param_1 = (int)uVar3 >> 0x1f | 1;
    }
    return param_1;
  }
  if ((uVar1 & uVar1 - 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x000179e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)(&UNK_000179e8 + (0x1f - (LZCOUNT(uVar1) - LZCOUNT(uVar2))) * 0x10))(0);
    return uVar1;
  }
  uVar2 = uVar2 >> (0x1fU - LZCOUNT(uVar1) & 0xff);
  if ((int)uVar3 < 0) {
    uVar2 = -uVar2;
  }
  return uVar2;
}



/* FUNCTION FUN_00017c34 @ 00017c34 */

void FUN_00017c34(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_000179a6();
  return;
}



/* FUNCTION _DT_FINI @ 00017c5c */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION open @ 0002b000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mkdir @ 0002b004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int mkdir(char *__path,__mode_t __mode)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dfb_layers_register @ 0002b008 */

/* WARNING: Control flow encountered bad instruction data */

void dfb_layers_register(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mmap @ 0002b00c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mmap(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off_t __offset)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_messages_once @ 0002b010 */

/* WARNING: Control flow encountered bad instruction data */

void direct_messages_once(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dfb_surface_pool_leave @ 0002b014 */

/* WARNING: Control flow encountered bad instruction data */

void dfb_surface_pool_leave(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_thread_destroy @ 0002b018 */

/* WARNING: Control flow encountered bad instruction data */

void direct_thread_destroy(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __xstat @ 0002b01c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __xstat(int __ver,char *__filename,stat *__stat_buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr0 @ 0002b020 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION core_arena_add_shared_field @ 0002b024 */

/* WARNING: Control flow encountered bad instruction data */

void core_arena_add_shared_field(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dfb_gfxcard_lock @ 0002b028 */

/* WARNING: Control flow encountered bad instruction data */

void dfb_gfxcard_lock(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 0002b02c */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __isoc99_sscanf @ 0002b030 */

/* WARNING: Control flow encountered bad instruction data */

void __isoc99_sscanf(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dfb_surface_pool_destroy @ 0002b034 */

/* WARNING: Control flow encountered bad instruction data */

void dfb_surface_pool_destroy(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fclose @ 0002b038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fgets @ 0002b03c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getenv @ 0002b040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcasecmp @ 0002b044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fusion_ref_stat @ 0002b048 */

/* WARNING: Control flow encountered bad instruction data */

void fusion_ref_stat(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_thread_cancel @ 0002b04c */

/* WARNING: Control flow encountered bad instruction data */

void direct_thread_cancel(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_cond_wait @ 0002b050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_wait(pthread_cond_t *__cond,pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fopen @ 0002b054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 0002b058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dfb_surface_notify_display2 @ 0002b05c */

/* WARNING: Control flow encountered bad instruction data */

void dfb_surface_notify_display2(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dfb_screens_at @ 0002b060 */

/* WARNING: Control flow encountered bad instruction data */

void dfb_screens_at(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_thread_join @ 0002b064 */

/* WARNING: Control flow encountered bad instruction data */

void direct_thread_join(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fsync @ 0002b068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fsync(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION setsid @ 0002b06c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t setsid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dfb_core_shmpool @ 0002b070 */

/* WARNING: Control flow encountered bad instruction data */

void dfb_core_shmpool(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fusion_is_shared @ 0002b074 */

/* WARNING: Control flow encountered bad instruction data */

void fusion_is_shared(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 0002b078 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usleep @ 0002b07c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dfb_screen_wait_vsync @ 0002b080 */

/* WARNING: Control flow encountered bad instruction data */

void dfb_screen_wait_vsync(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fusion_shcalloc @ 0002b084 */

/* WARNING: Control flow encountered bad instruction data */

void fusion_shcalloc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_messages_error @ 0002b088 */

/* WARNING: Control flow encountered bad instruction data */

void direct_messages_error(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dfb_core_resume @ 0002b08c */

/* WARNING: Control flow encountered bad instruction data */

void dfb_core_resume(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dfb_pixelformat_for_depth @ 0002b090 */

/* WARNING: Control flow encountered bad instruction data */

void dfb_pixelformat_for_depth(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_try_open @ 0002b094 */

/* WARNING: Control flow encountered bad instruction data */

void direct_try_open(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_util_recursive_pthread_mutex_init @ 0002b098 */

/* WARNING: Control flow encountered bad instruction data */

void direct_util_recursive_pthread_mutex_init(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION write @ 0002b09c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_modules_register @ 0002b0a0 */

/* WARNING: Control flow encountered bad instruction data */

void direct_modules_register(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 0002b0a4 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_thread_create @ 0002b0a8 */

/* WARNING: Control flow encountered bad instruction data */

void direct_thread_create(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION tcgetattr @ 0002b0ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int tcgetattr(int __fd,termios *__termios_p)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_unlock @ 0002b0b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION tcflush @ 0002b0b4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int tcflush(int __fd,int __queue_selector)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dfb_gfxcard_memory_length @ 0002b0b8 */

/* WARNING: Control flow encountered bad instruction data */

void dfb_gfxcard_memory_length(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dfb_screens_register @ 0002b0bc */

/* WARNING: Control flow encountered bad instruction data */

void dfb_screens_register(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dfb_pixelformat_name @ 0002b0c0 */

/* WARNING: Control flow encountered bad instruction data */

void dfb_pixelformat_name(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ioctl @ 0002b0c4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_lock @ 0002b0c8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dfb_gfxcard_unlock @ 0002b0cc */

/* WARNING: Control flow encountered bad instruction data */

void dfb_gfxcard_unlock(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 0002b0d0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_signals_block_all @ 0002b0d4 */

/* WARNING: Control flow encountered bad instruction data */

void direct_signals_block_all(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dfb_core_get_part @ 0002b0d8 */

/* WARNING: Control flow encountered bad instruction data */

void dfb_core_get_part(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 0002b0dc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dfb_core_is_master @ 0002b0e0 */

/* WARNING: Control flow encountered bad instruction data */

void dfb_core_is_master(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_cond_signal @ 0002b0e4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_signal(pthread_cond_t *__cond)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dfb_surface_pool_join @ 0002b0e8 */

/* WARNING: Control flow encountered bad instruction data */

void dfb_surface_pool_join(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_messages_perror @ 0002b0ec */

/* WARNING: Control flow encountered bad instruction data */

void direct_messages_perror(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_pagesize @ 0002b0f0 */

/* WARNING: Control flow encountered bad instruction data */

void direct_pagesize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_cond_destroy @ 0002b0f4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_destroy(pthread_cond_t *__cond)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_destroy @ 0002b0f8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_destroy(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 0002b0fc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION raise @ 0002b100 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_calloc @ 0002b104 */

/* WARNING: Control flow encountered bad instruction data */

void direct_calloc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_messages_warn @ 0002b108 */

/* WARNING: Control flow encountered bad instruction data */

void direct_messages_warn(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strstr @ 0002b10c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION select @ 0002b110 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int select(int __nfds,fd_set *__readfds,fd_set *__writefds,fd_set *__exceptfds,timeval *__timeout)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 0002b114 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dfb_core_suspend @ 0002b118 */

/* WARNING: Control flow encountered bad instruction data */

void dfb_core_suspend(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION errno2result @ 0002b11c */

/* WARNING: Control flow encountered bad instruction data */

void errno2result(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dfb_core_world @ 0002b120 */

/* WARNING: Control flow encountered bad instruction data */

void dfb_core_world(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_messages_bug @ 0002b124 */

/* WARNING: Control flow encountered bad instruction data */

void direct_messages_bug(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sigaction @ 0002b128 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dfb_gfxcard_after_set_var @ 0002b12c */

/* WARNING: Control flow encountered bad instruction data */

void dfb_gfxcard_after_set_var(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sigfillset @ 0002b134 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigfillset(sigset_t *__set)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dfb_core_shmpool_data @ 0002b138 */

/* WARNING: Control flow encountered bad instruction data */

void dfb_core_shmpool_data(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION core_arena_get_shared_field @ 0002b13c */

/* WARNING: Control flow encountered bad instruction data */

void core_arena_get_shared_field(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION tcsetattr @ 0002b140 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int tcsetattr(int __fd,int __optional_actions,termios *__termios_p)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getpid @ 0002b144 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fusion_call_execute @ 0002b148 */

/* WARNING: Control flow encountered bad instruction data */

void fusion_call_execute(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION readlink @ 0002b14c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t readlink(char *__path,char *__buf,size_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dfb_surface_pool_initialize @ 0002b150 */

/* WARNING: Control flow encountered bad instruction data */

void dfb_surface_pool_initialize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION munmap @ 0002b154 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int munmap(void *__addr,size_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __fxstat @ 0002b158 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __fxstat(int __ver,int __fildes,stat *__stat_buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fusion_call_init @ 0002b160 */

/* WARNING: Control flow encountered bad instruction data */

void fusion_call_init(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pread @ 0002b164 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t pread(int __fd,void *__buf,size_t __nbytes,__off_t __offset)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION snprintf @ 0002b168 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dfb_gfxcard_calc_buffer_size @ 0002b16c */

/* WARNING: Control flow encountered bad instruction data */

void dfb_gfxcard_calc_buffer_size(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_thread_testcancel @ 0002b170 */

/* WARNING: Control flow encountered bad instruction data */

void direct_thread_testcancel(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fcntl @ 0002b174 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fcntl(int __fd,int __cmd,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_cond_init @ 0002b178 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_init(pthread_cond_t *__cond,pthread_condattr_t *__cond_attr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncmp @ 0002b180 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fusion_shfree @ 0002b184 */

/* WARNING: Control flow encountered bad instruction data */

void fusion_shfree(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dfb_surface_flip @ 0002b188 */

/* WARNING: Control flow encountered bad instruction data */

void dfb_surface_flip(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr1 @ 0002b18c */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr1(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fusion_shmalloc @ 0002b190 */

/* WARNING: Control flow encountered bad instruction data */

void fusion_shmalloc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 0002b194 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 0002b198 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fusion_call_destroy @ 0002b19c */

/* WARNING: Control flow encountered bad instruction data */

void fusion_call_destroy(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION basename @ 0002b1a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * basename(char *__filename)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_messages_info @ 0002b1a4 */

/* WARNING: Control flow encountered bad instruction data */

void direct_messages_info(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 0002b1ac */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sprintf @ 0002b1b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_page_align @ 0002b1b4 */

/* WARNING: Control flow encountered bad instruction data */

void direct_page_align(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_free @ 0002b1b8 */

/* WARNING: Control flow encountered bad instruction data */

void direct_free(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


