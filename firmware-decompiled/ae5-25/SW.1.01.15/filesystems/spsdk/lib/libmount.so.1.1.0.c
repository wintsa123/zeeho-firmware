/* Ghidra decompilation; not original vendor source. */
/* Program: libmount.so.1.1.0 | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00017e54 */

void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}



/* FUNCTION fdopen @ 00017e78 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fdopen(int __fd,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = fdopen(__fd,__modes);
  return pFVar1;
}



/* FUNCTION fstatfs64 @ 00017e84 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fstatfs64(int __fildes,statfs64 *__buf)

{
  int iVar1;
  
  iVar1 = fstatfs64(__fildes,__buf);
  return iVar1;
}



/* FUNCTION mnt_context_get_target_prefix @ 00017e90 */

void mnt_context_get_target_prefix(void)

{
  mnt_context_get_target_prefix();
  return;
}



/* FUNCTION calloc @ 00017ea0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = calloc(__nmemb,__size);
  return pvVar1;
}



/* FUNCTION strstr @ 00017eac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
  char *pcVar1;
  
  pcVar1 = strstr(__haystack,__needle);
  return pcVar1;
}



/* FUNCTION mnt_context_is_fs_mounted @ 00017eb8 */

void mnt_context_is_fs_mounted(void)

{
  mnt_context_is_fs_mounted();
  return;
}



/* FUNCTION getpwuid_r @ 00017ec4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getpwuid_r(__uid_t __uid,passwd *__resultbuf,char *__buffer,size_t __buflen,passwd **__result)

{
  int iVar1;
  
  iVar1 = getpwuid_r(__uid,__resultbuf,__buffer,__buflen,__result);
  return iVar1;
}



/* FUNCTION mnt_cache_read_tags @ 00017ed0 */

void mnt_cache_read_tags(void)

{
  mnt_cache_read_tags();
  return;
}



/* FUNCTION mnt_fs_is_kernel @ 00017edc */

void mnt_fs_is_kernel(void)

{
  mnt_fs_is_kernel();
  return;
}



/* FUNCTION raise @ 00017eec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
  int iVar1;
  
  iVar1 = raise(__sig);
  return iVar1;
}



/* FUNCTION mnt_fs_get_parent_id @ 00017ef8 */

void mnt_fs_get_parent_id(void)

{
  mnt_fs_get_parent_id();
  return;
}



/* FUNCTION mnt_fs_get_options @ 00017f08 */

void mnt_fs_get_options(void)

{
  mnt_fs_get_options();
  return;
}



/* FUNCTION vasprintf @ 00017f14 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vasprintf(char **__ptr,char *__f,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = vasprintf(__ptr,__f,__arg);
  return iVar1;
}



/* FUNCTION gmtime_r @ 00017f20 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * gmtime_r(time_t *__timer,tm *__tp)

{
  tm *ptVar1;
  
  ptVar1 = gmtime_r(__timer,__tp);
  return ptVar1;
}



/* FUNCTION mnt_reset_iter @ 00017f2c */

void mnt_reset_iter(void)

{
  mnt_reset_iter();
  return;
}



/* FUNCTION utimensat @ 00017f38 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int utimensat(int __fd,char *__path,timespec *__times,int __flags)

{
  int iVar1;
  
  iVar1 = utimensat(__fd,__path,__times,__flags);
  return iVar1;
}



/* FUNCTION __getdelim @ 00017f44 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__ssize_t __getdelim(char **__lineptr,size_t *__n,int __delimiter,FILE *__stream)

{
  __ssize_t _Var1;
  
  _Var1 = __getdelim(__lineptr,__n,__delimiter,__stream);
  return _Var1;
}



/* FUNCTION mnt_unref_table @ 00017f50 */

void mnt_unref_table(void)

{
  mnt_unref_table();
  return;
}



/* FUNCTION wctomb @ 00017f5c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int wctomb(char *__s,wchar_t __wchar)

{
  int iVar1;
  
  iVar1 = wctomb(__s,__wchar);
  return iVar1;
}



/* FUNCTION strcmp @ 00017f68 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION __cxa_finalize @ 00017f74 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION getlogin @ 00017f80 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getlogin(void)

{
  char *pcVar1;
  
  pcVar1 = getlogin();
  return pcVar1;
}



/* FUNCTION rewinddir @ 00017f8c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void rewinddir(DIR *__dirp)

{
  rewinddir(__dirp);
  return;
}



/* FUNCTION strtol @ 00017f98 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
  long lVar1;
  
  lVar1 = strtol(__nptr,__endptr,__base);
  return lVar1;
}



/* FUNCTION mnt_fs_prepend_options @ 00017fa4 */

void mnt_fs_prepend_options(void)

{
  mnt_fs_prepend_options();
  return;
}



/* FUNCTION srandom @ 00017fb0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void srandom(uint __seed)

{
  srandom(__seed);
  return;
}



/* FUNCTION getpwuid @ 00017fbc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

passwd * getpwuid(__uid_t __uid)

{
  passwd *ppVar1;
  
  ppVar1 = getpwuid(__uid);
  return ppVar1;
}



/* FUNCTION setsockopt @ 00017fc8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t __optlen)

{
  int iVar1;
  
  iVar1 = setsockopt(__fd,__level,__optname,__optval,__optlen);
  return iVar1;
}



/* FUNCTION strcspn @ 00017fd4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strcspn(char *__s,char *__reject)

{
  size_t sVar1;
  
  sVar1 = strcspn(__s,__reject);
  return sVar1;
}



/* FUNCTION mnt_update_table @ 00017fe0 */

void mnt_update_table(void)

{
  mnt_update_table();
  return;
}



/* FUNCTION mnt_context_is_fork @ 00017fec */

void mnt_context_is_fork(void)

{
  mnt_context_is_fork();
  return;
}



/* FUNCTION mnt_fs_get_comment @ 00017ff8 */

void mnt_fs_get_comment(void)

{
  mnt_fs_get_comment();
  return;
}



/* FUNCTION mnt_context_get_cache @ 00018004 */

void mnt_context_get_cache(void)

{
  mnt_context_get_cache();
  return;
}



/* FUNCTION mnt_context_get_source @ 00018010 */

void mnt_context_get_source(void)

{
  mnt_context_get_source();
  return;
}



/* FUNCTION fmemopen @ 0001801c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fmemopen(void *__s,size_t __len,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = fmemopen(__s,__len,__modes);
  return pFVar1;
}



/* FUNCTION printf @ 00018028 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION blkid_probe_lookup_value @ 00018034 */

void blkid_probe_lookup_value(void)

{
  blkid_probe_lookup_value();
  return;
}



/* FUNCTION mnt_context_get_fstab @ 00018040 */

void mnt_context_get_fstab(void)

{
  mnt_context_get_fstab();
  return;
}



/* FUNCTION __isoc99_fscanf @ 0001804c */

void __isoc99_fscanf(void)

{
  __isoc99_fscanf();
  return;
}



/* FUNCTION mnt_context_set_target @ 00018068 */

void mnt_context_set_target(void)

{
  mnt_context_set_target();
  return;
}



/* FUNCTION read @ 00018074 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
  sVar1 = read(__fd,__buf,__nbytes);
  return sVar1;
}



/* FUNCTION blkid_new_probe_from_filename @ 00018080 */

void blkid_new_probe_from_filename(void)

{
  blkid_new_probe_from_filename();
  return;
}



/* FUNCTION mnt_table_next_fs @ 0001808c */

void mnt_table_next_fs(void)

{
  mnt_table_next_fs();
  return;
}



/* FUNCTION mktime @ 00018098 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t mktime(tm *__tp)

{
  time_t tVar1;
  
  tVar1 = mktime(__tp);
  return tVar1;
}



/* FUNCTION mnt_context_enable_loopdel @ 000180a4 */

void mnt_context_enable_loopdel(void)

{
  mnt_context_enable_loopdel();
  return;
}



/* FUNCTION mnt_table_set_parser_errcb @ 000180b0 */

void mnt_table_set_parser_errcb(void)

{
  mnt_table_set_parser_errcb();
  return;
}



/* FUNCTION fflush @ 000180bc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fflush(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fflush(__stream);
  return iVar1;
}



/* FUNCTION wcwidth @ 000180c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int wcwidth(wchar_t __c)

{
  int iVar1;
  
  iVar1 = wcwidth(__c);
  return iVar1;
}



/* FUNCTION getuid @ 000180d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__uid_t getuid(void)

{
  __uid_t _Var1;
  
  _Var1 = getuid();
  return _Var1;
}



/* FUNCTION mnt_fs_get_source @ 000180e4 */

void mnt_fs_get_source(void)

{
  mnt_fs_get_source();
  return;
}



/* FUNCTION sigprocmask @ 000180f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigprocmask(int __how,sigset_t *__set,sigset_t *__oset)

{
  int iVar1;
  
  iVar1 = sigprocmask(__how,__set,__oset);
  return iVar1;
}



/* FUNCTION mnt_init_debug @ 000180fc */

void mnt_init_debug(void)

{
  mnt_init_debug();
  return;
}



/* FUNCTION memmove @ 00018108 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memmove(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION mnt_split_optstr @ 00018114 */

void mnt_split_optstr(void)

{
  mnt_split_optstr();
  return;
}



/* FUNCTION mnt_context_get_target @ 00018120 */

void mnt_context_get_target(void)

{
  mnt_context_get_target();
  return;
}



/* FUNCTION mnt_ref_table @ 0001812c */

void mnt_ref_table(void)

{
  mnt_ref_table();
  return;
}



/* FUNCTION free @ 0001813c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION mnt_new_table @ 00018148 */

void mnt_new_table(void)

{
  mnt_new_table();
  return;
}



/* FUNCTION blkid_probe_enable_superblocks @ 00018154 */

void blkid_probe_enable_superblocks(void)

{
  blkid_probe_enable_superblocks();
  return;
}



/* FUNCTION mnt_context_get_origin_ns @ 00018160 */

void mnt_context_get_origin_ns(void)

{
  mnt_context_get_origin_ns();
  return;
}



/* FUNCTION fgets @ 0001816c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
  char *pcVar1;
  
  pcVar1 = fgets(__s,__n,__stream);
  return pcVar1;
}



/* FUNCTION mnt_fs_get_swaptype @ 00018178 */

void mnt_fs_get_swaptype(void)

{
  mnt_fs_get_swaptype();
  return;
}



/* FUNCTION mnt_fs_get_option @ 00018184 */

void mnt_fs_get_option(void)

{
  mnt_fs_get_option();
  return;
}



/* FUNCTION nanosleep @ 00018190 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int nanosleep(timespec *__requested_time,timespec *__remaining)

{
  int iVar1;
  
  iVar1 = nanosleep(__requested_time,__remaining);
  return iVar1;
}



/* FUNCTION umount @ 0001819c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int umount(char *__special_file)

{
  int iVar1;
  
  iVar1 = umount(__special_file);
  return iVar1;
}



/* FUNCTION faccessat @ 000181a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int faccessat(int __fd,char *__file,int __type,int __flag)

{
  int iVar1;
  
  iVar1 = faccessat(__fd,__file,__type,__flag);
  return iVar1;
}



/* FUNCTION strndup @ 000181b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strndup(char *__string,size_t __n)

{
  char *pcVar1;
  
  pcVar1 = strndup(__string,__n);
  return pcVar1;
}



/* FUNCTION mnt_unlock_file @ 000181c4 */

void mnt_unlock_file(void)

{
  mnt_unlock_file();
  return;
}



/* FUNCTION mnt_copy_fs @ 000181d0 */

void mnt_copy_fs(void)

{
  mnt_copy_fs();
  return;
}



/* FUNCTION clock_gettime @ 000181dc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
  int iVar1;
  
  iVar1 = clock_gettime(__clock_id,__tp);
  return iVar1;
}



/* FUNCTION _exit @ 000181e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  _exit(__status);
}



/* FUNCTION mnt_get_builtin_optmap @ 000181f4 */

void mnt_get_builtin_optmap(void)

{
  mnt_get_builtin_optmap();
  return;
}



/* FUNCTION blkid_probe_enable_partitions @ 00018200 */

void blkid_probe_enable_partitions(void)

{
  blkid_probe_enable_partitions();
  return;
}



/* FUNCTION memcpy @ 00018210 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION mnt_cache_device_has_tag @ 0001821c */

void mnt_cache_device_has_tag(void)

{
  mnt_cache_device_has_tag();
  return;
}



/* FUNCTION mnt_table_parse_fstab @ 00018228 */

void mnt_table_parse_fstab(void)

{
  mnt_table_parse_fstab();
  return;
}



/* FUNCTION execvp @ 00018234 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int execvp(char *__file,char **__argv)

{
  int iVar1;
  
  iVar1 = execvp(__file,__argv);
  return iVar1;
}



/* FUNCTION mnt_get_library_features @ 00018240 */

void mnt_get_library_features(void)

{
  mnt_get_library_features();
  return;
}



/* FUNCTION mnt_match_fstype @ 00018250 */

void mnt_match_fstype(void)

{
  mnt_match_fstype();
  return;
}



/* FUNCTION mnt_context_get_fs @ 0001825c */

void mnt_context_get_fs(void)

{
  mnt_context_get_fs();
  return;
}



/* FUNCTION __strtoull_internal @ 00018268 */

void __strtoull_internal(void)

{
  __strtoull_internal();
  return;
}



/* FUNCTION mnt_context_set_source @ 00018274 */

void mnt_context_set_source(void)

{
  mnt_context_set_source();
  return;
}



/* FUNCTION mnt_context_set_mflags @ 00018280 */

void mnt_context_set_mflags(void)

{
  mnt_context_set_mflags();
  return;
}



/* FUNCTION mnt_context_is_verbose @ 0001828c */

void mnt_context_is_verbose(void)

{
  mnt_context_is_verbose();
  return;
}



/* FUNCTION blkid_do_safeprobe @ 00018298 */

void blkid_do_safeprobe(void)

{
  blkid_do_safeprobe();
  return;
}



/* FUNCTION mnt_context_is_loopdel @ 000182a4 */

void mnt_context_is_loopdel(void)

{
  mnt_context_is_loopdel();
  return;
}



/* FUNCTION time @ 000182b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
  time_t tVar1;
  
  tVar1 = time(__timer);
  return tVar1;
}



/* FUNCTION mnt_context_set_fs @ 000182bc */

void mnt_context_set_fs(void)

{
  mnt_context_set_fs();
  return;
}



/* FUNCTION mnt_table_add_fs @ 000182c8 */

void mnt_table_add_fs(void)

{
  mnt_table_add_fs();
  return;
}



/* FUNCTION mnt_optstr_get_flags @ 000182d4 */

void mnt_optstr_get_flags(void)

{
  mnt_optstr_get_flags();
  return;
}



/* FUNCTION mnt_fs_streq_srcpath @ 000182e0 */

void mnt_fs_streq_srcpath(void)

{
  mnt_fs_streq_srcpath();
  return;
}



/* FUNCTION memcmp @ 000182ec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = memcmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION select @ 000182f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int select(int __nfds,fd_set *__readfds,fd_set *__writefds,fd_set *__exceptfds,timeval *__timeout)

{
  int iVar1;
  
  iVar1 = select(__nfds,__readfds,__writefds,__exceptfds,__timeout);
  return iVar1;
}



/* FUNCTION jrand48 @ 00018304 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long jrand48(ushort *__xsubi)

{
  long lVar1;
  
  lVar1 = jrand48(__xsubi);
  return lVar1;
}



/* FUNCTION blkid_put_cache @ 00018310 */

void blkid_put_cache(void)

{
  blkid_put_cache();
  return;
}



/* FUNCTION stpcpy @ 0001831c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * stpcpy(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = stpcpy(__dest,__src);
  return pcVar1;
}



/* FUNCTION uname @ 00018328 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int uname(utsname *__name)

{
  int iVar1;
  
  iVar1 = uname(__name);
  return iVar1;
}



/* FUNCTION mnt_fs_get_id @ 00018334 */

void mnt_fs_get_id(void)

{
  mnt_fs_get_id();
  return;
}



/* FUNCTION mnt_fs_get_srcpath @ 00018340 */

void mnt_fs_get_srcpath(void)

{
  mnt_fs_get_srcpath();
  return;
}



/* FUNCTION mnt_table_find_srcpath @ 0001834c */

void mnt_table_find_srcpath(void)

{
  mnt_table_find_srcpath();
  return;
}



/* FUNCTION dcgettext @ 0001835c */

void dcgettext(void)

{
  dcgettext();
  return;
}



/* FUNCTION mnt_optstr_next_option @ 00018368 */

void mnt_optstr_next_option(void)

{
  mnt_optstr_next_option();
  return;
}



/* FUNCTION eaccess @ 00018374 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int eaccess(char *__name,int __type)

{
  int iVar1;
  
  iVar1 = eaccess(__name,__type);
  return iVar1;
}



/* FUNCTION __isoc99_vfscanf @ 00018380 */

void __isoc99_vfscanf(void)

{
  __isoc99_vfscanf();
  return;
}



/* FUNCTION mnt_table_set_trailing_comment @ 0001838c */

void mnt_table_set_trailing_comment(void)

{
  mnt_table_set_trailing_comment();
  return;
}



/* FUNCTION mnt_fs_get_root @ 00018398 */

void mnt_fs_get_root(void)

{
  mnt_fs_get_root();
  return;
}



/* FUNCTION mnt_table_is_empty @ 000183a4 */

void mnt_table_is_empty(void)

{
  mnt_table_is_empty();
  return;
}



/* FUNCTION strdup @ 000183b4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
  char *pcVar1;
  
  pcVar1 = strdup(__s);
  return pcVar1;
}



/* FUNCTION mnt_get_swaps_path @ 000183c0 */

void mnt_get_swaps_path(void)

{
  mnt_get_swaps_path();
  return;
}



/* FUNCTION mnt_context_enable_fork @ 000183cc */

void mnt_context_enable_fork(void)

{
  mnt_context_enable_fork();
  return;
}



/* FUNCTION alarm @ 000183d8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint alarm(uint __seconds)

{
  uint uVar1;
  
  uVar1 = alarm(__seconds);
  return uVar1;
}



/* FUNCTION mnt_optstr_get_option @ 000183e4 */

void mnt_optstr_get_option(void)

{
  mnt_optstr_get_option();
  return;
}



/* FUNCTION mnt_fs_get_passno @ 000183f0 */

void mnt_fs_get_passno(void)

{
  mnt_fs_get_passno();
  return;
}



/* FUNCTION mnt_context_get_user_mflags @ 000183fc */

void mnt_context_get_user_mflags(void)

{
  mnt_context_get_user_mflags();
  return;
}



/* FUNCTION unlink @ 00018408 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int unlink(char *__name)

{
  int iVar1;
  
  iVar1 = unlink(__name);
  return iVar1;
}



/* FUNCTION dup2 @ 00018414 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int dup2(int __fd,int __fd2)

{
  int iVar1;
  
  iVar1 = dup2(__fd,__fd2);
  return iVar1;
}



/* FUNCTION realloc @ 00018420 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = realloc(__ptr,__size);
  return pvVar1;
}



/* FUNCTION strptime @ 0001842c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strptime(char *__s,char *__fmt,tm *__tp)

{
  char *pcVar1;
  
  pcVar1 = strptime(__s,__fmt,__tp);
  return pcVar1;
}



/* FUNCTION dup @ 00018438 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int dup(int __fd)

{
  int iVar1;
  
  iVar1 = dup(__fd);
  return iVar1;
}



/* FUNCTION mnt_fs_set_bindsrc @ 00018444 */

void mnt_fs_set_bindsrc(void)

{
  mnt_fs_set_bindsrc();
  return;
}



/* FUNCTION setns @ 00018450 */

void setns(void)

{
  setns();
  return;
}



/* FUNCTION mnt_table_parse_mtab @ 0001845c */

void mnt_table_parse_mtab(void)

{
  mnt_table_parse_mtab();
  return;
}



/* FUNCTION localtime_r @ 00018468 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * localtime_r(time_t *__timer,tm *__tp)

{
  tm *ptVar1;
  
  ptVar1 = localtime_r(__timer,__tp);
  return ptVar1;
}



/* FUNCTION mnt_fs_get_priority @ 00018474 */

void mnt_fs_get_priority(void)

{
  mnt_fs_get_priority();
  return;
}



/* FUNCTION mnt_resolve_tag @ 00018480 */

void mnt_resolve_tag(void)

{
  mnt_resolve_tag();
  return;
}



/* FUNCTION mnt_new_context @ 0001848c */

void mnt_new_context(void)

{
  mnt_new_context();
  return;
}



/* FUNCTION mnt_context_get_helper_status @ 0001849c */

void mnt_context_get_helper_status(void)

{
  mnt_context_get_helper_status();
  return;
}



/* FUNCTION chdir @ 000184a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int chdir(char *__path)

{
  int iVar1;
  
  iVar1 = chdir(__path);
  return iVar1;
}



/* FUNCTION strcasecmp @ 000184b4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcasecmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION mnt_monitor_get_fd @ 000184c0 */

void mnt_monitor_get_fd(void)

{
  mnt_monitor_get_fd();
  return;
}



/* FUNCTION err @ 000184cc */

void err(void)

{
                    /* WARNING: Subroutine does not return */
  err();
}



/* FUNCTION mnt_context_set_target_ns @ 000184dc */

void mnt_context_set_target_ns(void)

{
  mnt_context_set_target_ns();
  return;
}



/* FUNCTION mnt_table_find_target @ 000184e8 */

void mnt_table_find_target(void)

{
  mnt_table_find_target();
  return;
}



/* FUNCTION mnt_new_update @ 000184f4 */

void mnt_new_update(void)

{
  mnt_new_update();
  return;
}



/* FUNCTION geteuid @ 00018500 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__uid_t geteuid(void)

{
  __uid_t _Var1;
  
  _Var1 = geteuid();
  return _Var1;
}



/* FUNCTION __fxstatat64 @ 0001850c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __fxstatat64(int __ver,int __fildes,char *__filename,stat64 *__stat_buf,int __flag)

{
  int iVar1;
  
  iVar1 = __fxstatat64(__ver,__fildes,__filename,__stat_buf,__flag);
  return iVar1;
}



/* FUNCTION blkid_known_fstype @ 00018518 */

void blkid_known_fstype(void)

{
  blkid_known_fstype();
  return;
}



/* FUNCTION mnt_free_fs @ 00018528 */

void mnt_free_fs(void)

{
  mnt_free_fs();
  return;
}



/* FUNCTION mnt_context_is_fake @ 00018534 */

void mnt_context_is_fake(void)

{
  mnt_context_is_fake();
  return;
}



/* FUNCTION iswprint @ 00018540 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int iswprint(wint_t __wc)

{
  int iVar1;
  
  iVar1 = iswprint(__wc);
  return iVar1;
}



/* FUNCTION mnt_optstr_prepend_option @ 00018550 */

void mnt_optstr_prepend_option(void)

{
  mnt_optstr_prepend_option();
  return;
}



/* FUNCTION poll @ 0001855c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int poll(pollfd *__fds,nfds_t __nfds,int __timeout)

{
  int iVar1;
  
  iVar1 = poll(__fds,__nfds,__timeout);
  return iVar1;
}



/* FUNCTION mnt_resolve_target @ 00018568 */

void mnt_resolve_target(void)

{
  mnt_resolve_target();
  return;
}



/* FUNCTION __fxstat64 @ 00018574 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __fxstat64(int __ver,int __fildes,stat64 *__stat_buf)

{
  int iVar1;
  
  iVar1 = __fxstat64(__ver,__fildes,__stat_buf);
  return iVar1;
}



/* FUNCTION getegid @ 00018590 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__gid_t getegid(void)

{
  __gid_t _Var1;
  
  _Var1 = getegid();
  return _Var1;
}



/* FUNCTION sigaction @ 0001859c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
  int iVar1;
  
  iVar1 = sigaction(__sig,__act,__oact);
  return iVar1;
}



/* FUNCTION mnt_fs_get_fstype @ 000185ac */

void mnt_fs_get_fstype(void)

{
  mnt_fs_get_fstype();
  return;
}



/* FUNCTION mnt_monitor_close_fd @ 000185b8 */

void mnt_monitor_close_fd(void)

{
  mnt_monitor_close_fd();
  return;
}



/* FUNCTION mkostemp64 @ 000185c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int mkostemp64(char *__template,int __flags)

{
  int iVar1;
  
  iVar1 = mkostemp64(__template,__flags);
  return iVar1;
}



/* FUNCTION fwrite @ 000185d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;
  
  sVar1 = fwrite(__ptr,__size,__n,__s);
  return sVar1;
}



/* FUNCTION mnt_optstr_set_option @ 000185e0 */

void mnt_optstr_set_option(void)

{
  mnt_optstr_set_option();
  return;
}



/* FUNCTION mnt_fs_is_pseudofs @ 000185ec */

void mnt_fs_is_pseudofs(void)

{
  mnt_fs_is_pseudofs();
  return;
}



/* FUNCTION ioctl @ 000185f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;
  
  iVar1 = ioctl(__fd,__request);
  return iVar1;
}



/* FUNCTION mnt_context_is_rdonly_umount @ 00018604 */

void mnt_context_is_rdonly_umount(void)

{
  mnt_context_is_rdonly_umount();
  return;
}



/* FUNCTION lseek64 @ 00018610 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__off64_t lseek64(int __fd,__off64_t __offset,int __whence)

{
  __off64_t _Var1;
  
  _Var1 = lseek64(__fd,__offset,__whence);
  return _Var1;
}



/* FUNCTION mnt_new_table_from_file @ 0001861c */

void mnt_new_table_from_file(void)

{
  mnt_new_table_from_file();
  return;
}



/* FUNCTION strtoll @ 00018628 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

longlong strtoll(char *__nptr,char **__endptr,int __base)

{
  longlong lVar1;
  
  lVar1 = strtoll(__nptr,__endptr,__base);
  return lVar1;
}



/* FUNCTION mnt_table_append_trailing_comment @ 00018634 */

void mnt_table_append_trailing_comment(void)

{
  mnt_table_append_trailing_comment();
  return;
}



/* FUNCTION waitpid @ 00018640 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t waitpid(__pid_t __pid,int *__stat_loc,int __options)

{
  __pid_t _Var1;
  
  _Var1 = waitpid(__pid,__stat_loc,__options);
  return _Var1;
}



/* FUNCTION mnt_context_do_mount @ 0001864c */

void mnt_context_do_mount(void)

{
  mnt_context_do_mount();
  return;
}



/* FUNCTION __ctype_get_mb_cur_max @ 00018658 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t __ctype_get_mb_cur_max(void)

{
  size_t sVar1;
  
  sVar1 = __ctype_get_mb_cur_max();
  return sVar1;
}



/* FUNCTION hasmntopt @ 00018664 */

void hasmntopt(void)

{
  hasmntopt();
  return;
}



/* FUNCTION blkid_evaluate_tag @ 00018674 */

void blkid_evaluate_tag(void)

{
  blkid_evaluate_tag();
  return;
}



/* FUNCTION strcpy @ 00018680 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = strcpy(__dest,__src);
  return pcVar1;
}



/* FUNCTION gettimeofday @ 0001868c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
  int iVar1;
  
  iVar1 = gettimeofday(__tv,__tz);
  return iVar1;
}



/* FUNCTION blkid_probe_set_superblocks_flags @ 00018698 */

void blkid_probe_set_superblocks_flags(void)

{
  blkid_probe_set_superblocks_flags();
  return;
}



/* FUNCTION mbrtowc @ 000186a4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t mbrtowc(wchar_t *__pwc,char *__s,size_t __n,mbstate_t *__p)

{
  size_t sVar1;
  
  sVar1 = mbrtowc(__pwc,__s,__n,__p);
  return sVar1;
}



/* FUNCTION wcstombs @ 000186b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t wcstombs(char *__s,wchar_t *__pwcs,size_t __n)

{
  size_t sVar1;
  
  sVar1 = wcstombs(__s,__pwcs,__n);
  return sVar1;
}



/* FUNCTION mnt_fs_set_attributes @ 000186bc */

void mnt_fs_set_attributes(void)

{
  mnt_fs_set_attributes();
  return;
}



/* FUNCTION strtok_r @ 000186c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strtok_r(char *__s,char *__delim,char **__save_ptr)

{
  char *pcVar1;
  
  pcVar1 = strtok_r(__s,__delim,__save_ptr);
  return pcVar1;
}



/* FUNCTION mnt_new_lock @ 000186d4 */

void mnt_new_lock(void)

{
  mnt_new_lock();
  return;
}



/* FUNCTION mnt_free_mntent @ 000186e0 */

void mnt_free_mntent(void)

{
  mnt_free_mntent();
  return;
}



/* FUNCTION getmntent @ 000186ec */

void getmntent(void)

{
  getmntent();
  return;
}



/* FUNCTION mnt_fs_append_attributes @ 000186f8 */

void mnt_fs_append_attributes(void)

{
  mnt_fs_append_attributes();
  return;
}



/* FUNCTION mnt_fs_is_swaparea @ 00018704 */

void mnt_fs_is_swaparea(void)

{
  mnt_fs_is_swaparea();
  return;
}



/* FUNCTION opendir @ 00018710 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DIR * opendir(char *__name)

{
  DIR *pDVar1;
  
  pDVar1 = opendir(__name);
  return pDVar1;
}



/* FUNCTION umount2 @ 0001871c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int umount2(char *__special_file,int __flags)

{
  int iVar1;
  
  iVar1 = umount2(__special_file,__flags);
  return iVar1;
}



/* FUNCTION mnt_reset_table @ 00018728 */

void mnt_reset_table(void)

{
  mnt_reset_table();
  return;
}



/* FUNCTION mnt_fs_get_vfs_options @ 00018734 */

void mnt_fs_get_vfs_options(void)

{
  mnt_fs_get_vfs_options();
  return;
}



/* FUNCTION open64 @ 00018740 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open64(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = open64(__file,__oflag);
  return iVar1;
}



/* FUNCTION getenv @ 0001874c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
  char *pcVar1;
  
  pcVar1 = getenv(__name);
  return pcVar1;
}



/* FUNCTION mnt_context_is_restricted @ 00018768 */

void mnt_context_is_restricted(void)

{
  mnt_context_is_restricted();
  return;
}



/* FUNCTION setgid @ 00018774 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setgid(__gid_t __gid)

{
  int iVar1;
  
  iVar1 = setgid(__gid);
  return iVar1;
}



/* FUNCTION mnt_context_set_fstype @ 00018784 */

void mnt_context_set_fstype(void)

{
  mnt_context_set_fstype();
  return;
}



/* FUNCTION sysinfo @ 00018790 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sysinfo(sysinfo *__info)

{
  int iVar1;
  
  iVar1 = sysinfo(__info);
  return iVar1;
}



/* FUNCTION malloc @ 0001879c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION mnt_fs_get_size @ 000187b8 */

void mnt_fs_get_size(void)

{
  mnt_fs_get_size();
  return;
}



/* FUNCTION mnt_unref_cache @ 000187c4 */

void mnt_unref_cache(void)

{
  mnt_unref_cache();
  return;
}



/* FUNCTION mnt_new_fs @ 000187d0 */

void mnt_new_fs(void)

{
  mnt_new_fs();
  return;
}



/* FUNCTION mnt_table_remove_fs @ 000187dc */

void mnt_table_remove_fs(void)

{
  mnt_table_remove_fs();
  return;
}



/* FUNCTION strerror @ 000187f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
  char *pcVar1;
  
  pcVar1 = strerror(__errnum);
  return pcVar1;
}



/* FUNCTION strftime @ 00018804 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strftime(char *__s,size_t __maxsize,char *__format,tm *__tp)

{
  size_t sVar1;
  
  sVar1 = strftime(__s,__maxsize,__format,__tp);
  return sVar1;
}



/* FUNCTION mnt_context_set_cache @ 00018810 */

void mnt_context_set_cache(void)

{
  mnt_context_set_cache();
  return;
}



/* FUNCTION mnt_fs_set_fstype @ 00018820 */

void mnt_fs_set_fstype(void)

{
  mnt_fs_set_fstype();
  return;
}



/* FUNCTION epoll_ctl @ 0001882c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int epoll_ctl(int __epfd,int __op,int __fd,epoll_event *__event)

{
  int iVar1;
  
  iVar1 = epoll_ctl(__epfd,__op,__fd,__event);
  return iVar1;
}



/* FUNCTION mnt_context_get_status @ 00018838 */

void mnt_context_get_status(void)

{
  mnt_context_get_status();
  return;
}



/* FUNCTION strsep @ 00018844 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strsep(char **__stringp,char *__delim)

{
  char *pcVar1;
  
  pcVar1 = strsep(__stringp,__delim);
  return pcVar1;
}



/* FUNCTION mnt_fs_get_propagation @ 00018870 */

void mnt_fs_get_propagation(void)

{
  mnt_fs_get_propagation();
  return;
}



/* FUNCTION __ctype_tolower_loc @ 0001887c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__int32_t ** __ctype_tolower_loc(void)

{
  __int32_t **pp_Var1;
  
  pp_Var1 = __ctype_tolower_loc();
  return pp_Var1;
}



/* FUNCTION mnt_optstr_apply_flags @ 0001888c */

void mnt_optstr_apply_flags(void)

{
  mnt_optstr_apply_flags();
  return;
}



/* FUNCTION mnt_context_is_child @ 000188a4 */

void mnt_context_is_child(void)

{
  mnt_context_is_child();
  return;
}



/* FUNCTION mempcpy @ 000188b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mempcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = mempcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION rename @ 000188bc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int rename(char *__old,char *__new)

{
  int iVar1;
  
  iVar1 = rename(__old,__new);
  return iVar1;
}



/* FUNCTION mnt_fs_is_netfs @ 000188c8 */

void mnt_fs_is_netfs(void)

{
  mnt_fs_is_netfs();
  return;
}



/* FUNCTION __ctype_b_loc @ 000188d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort ** __ctype_b_loc(void)

{
  ushort **ppuVar1;
  
  ppuVar1 = __ctype_b_loc();
  return ppuVar1;
}



/* FUNCTION getcwd @ 000188e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getcwd(char *__buf,size_t __size)

{
  char *pcVar1;
  
  pcVar1 = getcwd(__buf,__size);
  return pcVar1;
}



/* FUNCTION getpid @ 000188ec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
  __pid_t _Var1;
  
  _Var1 = getpid();
  return _Var1;
}



/* FUNCTION exit @ 000188f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  exit(__status);
}



/* FUNCTION syscall @ 00018904 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long syscall(long __sysno,...)

{
  long lVar1;
  
  lVar1 = syscall(__sysno);
  return lVar1;
}



/* FUNCTION feof @ 00018910 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int feof(FILE *__stream)

{
  int iVar1;
  
  iVar1 = feof(__stream);
  return iVar1;
}



/* FUNCTION flock @ 0001891c */

void flock(void)

{
  flock();
  return;
}



/* FUNCTION mnt_fs_match_source @ 00018928 */

void mnt_fs_match_source(void)

{
  mnt_fs_match_source();
  return;
}



/* FUNCTION mnt_context_is_rwonly_mount @ 00018934 */

void mnt_context_is_rwonly_mount(void)

{
  mnt_context_is_rwonly_mount();
  return;
}



/* FUNCTION strtoul @ 00018940 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
  ulong uVar1;
  
  uVar1 = strtoul(__nptr,__endptr,__base);
  return uVar1;
}



/* FUNCTION ttyname @ 0001894c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * ttyname(int __fd)

{
  char *pcVar1;
  
  pcVar1 = ttyname(__fd);
  return pcVar1;
}



/* FUNCTION strlen @ 00018958 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION mnt_table_get_intro_comment @ 00018964 */

void mnt_table_get_intro_comment(void)

{
  mnt_table_get_intro_comment();
  return;
}



/* FUNCTION mnt_fs_match_target @ 00018970 */

void mnt_fs_match_target(void)

{
  mnt_fs_match_target();
  return;
}



/* FUNCTION __libc_current_sigrtmax @ 0001897c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __libc_current_sigrtmax(void)

{
  int iVar1;
  
  iVar1 = __libc_current_sigrtmax();
  return iVar1;
}



/* FUNCTION mnt_free_context @ 00018988 */

void mnt_free_context(void)

{
  mnt_free_context();
  return;
}



/* FUNCTION mnt_fs_get_fs_options @ 00018994 */

void mnt_fs_get_fs_options(void)

{
  mnt_fs_get_fs_options();
  return;
}



/* FUNCTION strchr @ 000189a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = strchr(__s,__c);
  return pcVar1;
}



/* FUNCTION mnt_context_helper_executed @ 000189ac */

void mnt_context_helper_executed(void)

{
  mnt_context_helper_executed();
  return;
}



/* FUNCTION mnt_fstype_is_netfs @ 000189b8 */

void mnt_fstype_is_netfs(void)

{
  mnt_fstype_is_netfs();
  return;
}



/* FUNCTION setenv @ 000189c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setenv(char *__name,char *__value,int __replace)

{
  int iVar1;
  
  iVar1 = setenv(__name,__value,__replace);
  return iVar1;
}



/* FUNCTION mnt_fs_strdup_options @ 000189d0 */

void mnt_fs_strdup_options(void)

{
  mnt_fs_strdup_options();
  return;
}



/* FUNCTION mnt_get_mtab_path @ 000189dc */

void mnt_get_mtab_path(void)

{
  mnt_get_mtab_path();
  return;
}



/* FUNCTION openat64 @ 000189e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int openat64(int __fd,char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = openat64(__fd,__file,__oflag);
  return iVar1;
}



/* FUNCTION mnt_get_fstab_path @ 000189f4 */

void mnt_get_fstab_path(void)

{
  mnt_get_fstab_path();
  return;
}



/* FUNCTION mnt_context_is_swapmatch @ 00018a00 */

void mnt_context_is_swapmatch(void)

{
  mnt_context_is_swapmatch();
  return;
}



/* FUNCTION fchown @ 00018a0c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fchown(int __fd,__uid_t __owner,__gid_t __group)

{
  int iVar1;
  
  iVar1 = fchown(__fd,__owner,__group);
  return iVar1;
}



/* FUNCTION warnx @ 00018a18 */

void warnx(void)

{
  warnx();
  return;
}



/* FUNCTION getpwnam_r @ 00018a24 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getpwnam_r(char *__name,passwd *__resultbuf,char *__buffer,size_t __buflen,passwd **__result)

{
  int iVar1;
  
  iVar1 = getpwnam_r(__name,__resultbuf,__buffer,__buflen,__result);
  return iVar1;
}



/* FUNCTION mnt_table_find_tag @ 00018a30 */

void mnt_table_find_tag(void)

{
  mnt_table_find_tag();
  return;
}



/* FUNCTION mnt_fs_get_bindsrc @ 00018a3c */

void mnt_fs_get_bindsrc(void)

{
  mnt_fs_get_bindsrc();
  return;
}



/* FUNCTION fprintf @ 00018a48 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = fprintf(__stream,__format);
  return iVar1;
}



/* FUNCTION mnt_free_lock @ 00018a54 */

void mnt_free_lock(void)

{
  mnt_free_lock();
  return;
}



/* FUNCTION mnt_table_get_trailing_comment @ 00018a60 */

void mnt_table_get_trailing_comment(void)

{
  mnt_table_get_trailing_comment();
  return;
}



/* FUNCTION mnt_table_find_pair @ 00018a6c */

void mnt_table_find_pair(void)

{
  mnt_table_find_pair();
  return;
}



/* FUNCTION execv @ 00018a78 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int execv(char *__path,char **__argv)

{
  int iVar1;
  
  iVar1 = execv(__path,__argv);
  return iVar1;
}



/* FUNCTION sigfillset @ 00018a84 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigfillset(sigset_t *__set)

{
  int iVar1;
  
  iVar1 = sigfillset(__set);
  return iVar1;
}



/* FUNCTION mnt_monitor_next_change @ 00018a90 */

void mnt_monitor_next_change(void)

{
  mnt_monitor_next_change();
  return;
}



/* FUNCTION getgrnam_r @ 00018a9c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getgrnam_r(char *__name,group *__resultbuf,char *__buffer,size_t __buflen,group **__result)

{
  int iVar1;
  
  iVar1 = getgrnam_r(__name,__resultbuf,__buffer,__buflen,__result);
  return iVar1;
}



/* FUNCTION blkid_probe_set_partitions_flags @ 00018aa8 */

void blkid_probe_set_partitions_flags(void)

{
  blkid_probe_set_partitions_flags();
  return;
}



/* FUNCTION inotify_add_watch @ 00018ab4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int inotify_add_watch(int __fd,char *__name,uint32_t __mask)

{
  int iVar1;
  
  iVar1 = inotify_add_watch(__fd,__name,__mask);
  return iVar1;
}



/* FUNCTION mnt_context_disable_mtab @ 00018ac4 */

void mnt_context_disable_mtab(void)

{
  mnt_context_disable_mtab();
  return;
}



/* FUNCTION __errno_location @ 00018ad0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION mnt_context_apply_fstab @ 00018adc */

void mnt_context_apply_fstab(void)

{
  mnt_context_apply_fstab();
  return;
}



/* FUNCTION mnt_fs_get_freq @ 00018ae8 */

void mnt_fs_get_freq(void)

{
  mnt_fs_get_freq();
  return;
}



/* FUNCTION strncasecmp @ 00018af4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncasecmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = strncasecmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION snprintf @ 00018b00 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;
  
  iVar1 = snprintf(__s,__maxlen,__format);
  return iVar1;
}



/* FUNCTION __isoc99_sscanf @ 00018b1c */

void __isoc99_sscanf(void)

{
  __isoc99_sscanf();
  return;
}



/* FUNCTION mkdir @ 00018b28 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int mkdir(char *__path,__mode_t __mode)

{
  int iVar1;
  
  iVar1 = mkdir(__path,__mode);
  return iVar1;
}



/* FUNCTION getgid @ 00018b34 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__gid_t getgid(void)

{
  __gid_t _Var1;
  
  _Var1 = getgid();
  return _Var1;
}



/* FUNCTION blkid_parse_tag_string @ 00018b40 */

void blkid_parse_tag_string(void)

{
  blkid_parse_tag_string();
  return;
}



/* FUNCTION mnt_table_find_mountpoint @ 00018b4c */

void mnt_table_find_mountpoint(void)

{
  mnt_table_find_mountpoint();
  return;
}



/* FUNCTION __sched_cpufree @ 00018b68 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __sched_cpufree(cpu_set_t *__set)

{
  __sched_cpufree(__set);
  return;
}



/* FUNCTION __sched_cpufree @ 00018b6c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __sched_cpufree(cpu_set_t *__set)

{
  __sched_cpufree(__set);
  return;
}



/* FUNCTION memset @ 00018b7c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION mnt_context_tab_applied @ 00018b88 */

void mnt_context_tab_applied(void)

{
  mnt_context_tab_applied();
  return;
}



/* FUNCTION putchar @ 00018b94 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int putchar(int __c)

{
  int iVar1;
  
  iVar1 = putchar(__c);
  return iVar1;
}



/* FUNCTION strncpy @ 00018ba0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
  char *pcVar1;
  
  pcVar1 = strncpy(__dest,__src,__n);
  return pcVar1;
}



/* FUNCTION __xpg_basename @ 00018bac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * __xpg_basename(char *__path)

{
  char *pcVar1;
  
  pcVar1 = __xpg_basename(__path);
  return pcVar1;
}



/* FUNCTION mnt_get_library_version @ 00018bb8 */

void mnt_get_library_version(void)

{
  mnt_get_library_version();
  return;
}



/* FUNCTION mnt_guess_system_root @ 00018bc4 */

void mnt_guess_system_root(void)

{
  mnt_guess_system_root();
  return;
}



/* FUNCTION mnt_table_find_target_with_option @ 00018bd0 */

void mnt_table_find_target_with_option(void)

{
  mnt_table_find_target_with_option();
  return;
}



/* FUNCTION mnt_fs_set_source @ 00018be0 */

void mnt_fs_set_source(void)

{
  mnt_fs_set_source();
  return;
}



/* FUNCTION fgetc @ 00018bec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fgetc(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fgetc(__stream);
  return iVar1;
}



/* FUNCTION prctl @ 00018bf8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int prctl(int __option,...)

{
  int iVar1;
  
  iVar1 = prctl(__option);
  return iVar1;
}



/* FUNCTION strtod @ 00018c04 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double strtod(char *__nptr,char **__endptr)

{
  double dVar1;
  
  dVar1 = strtod(__nptr,__endptr);
  return dVar1;
}



/* FUNCTION mnt_fs_append_options @ 00018c14 */

void mnt_fs_append_options(void)

{
  mnt_fs_append_options();
  return;
}



/* FUNCTION link @ 00018c30 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int link(char *__from,char *__to)

{
  int iVar1;
  
  iVar1 = link(__from,__to);
  return iVar1;
}



/* FUNCTION write @ 00018c3c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  
  sVar1 = write(__fd,__buf,__n);
  return sVar1;
}



/* FUNCTION sigdelset @ 00018c48 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigdelset(sigset_t *__set,int __signo)

{
  int iVar1;
  
  iVar1 = sigdelset(__set,__signo);
  return iVar1;
}



/* FUNCTION fileno @ 00018c54 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fileno(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fileno(__stream);
  return iVar1;
}



/* FUNCTION __sched_cpualloc @ 00018c60 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

cpu_set_t * __sched_cpualloc(size_t __count)

{
  cpu_set_t *pcVar1;
  
  pcVar1 = __sched_cpualloc(__count);
  return pcVar1;
}



/* FUNCTION asprintf @ 00018c7c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int asprintf(char **__ptr,char *__fmt,...)

{
  int iVar1;
  
  iVar1 = asprintf(__ptr,__fmt);
  return iVar1;
}



/* FUNCTION mnt_table_parse_dir @ 00018c88 */

void mnt_table_parse_dir(void)

{
  mnt_table_parse_dir();
  return;
}



/* FUNCTION mnt_fs_set_target @ 00018c98 */

void mnt_fs_set_target(void)

{
  mnt_fs_set_target();
  return;
}



/* FUNCTION access @ 00018cc4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int access(char *__name,int __type)

{
  int iVar1;
  
  iVar1 = access(__name,__type);
  return iVar1;
}



/* FUNCTION mnt_update_is_ready @ 00018cd0 */

void mnt_update_is_ready(void)

{
  mnt_update_is_ready();
  return;
}



/* FUNCTION fclose @ 00018cdc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fclose(__stream);
  return iVar1;
}



/* FUNCTION mnt_ref_cache @ 00018ce8 */

void mnt_ref_cache(void)

{
  mnt_ref_cache();
  return;
}



/* FUNCTION mnt_ref_fs @ 00018cf4 */

void mnt_ref_fs(void)

{
  mnt_ref_fs();
  return;
}



/* FUNCTION mnt_fs_match_fstype @ 00018d00 */

void mnt_fs_match_fstype(void)

{
  mnt_fs_match_fstype();
  return;
}



/* FUNCTION mnt_context_do_umount @ 00018d0c */

void mnt_context_do_umount(void)

{
  mnt_context_do_umount();
  return;
}



/* FUNCTION mnt_optstr_get_options @ 00018d18 */

void mnt_optstr_get_options(void)

{
  mnt_optstr_get_options();
  return;
}



/* FUNCTION pipe @ 00018d24 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pipe(int *__pipedes)

{
  int iVar1;
  
  iVar1 = pipe(__pipedes);
  return iVar1;
}



/* FUNCTION mnt_context_reset_status @ 00018d30 */

void mnt_context_reset_status(void)

{
  mnt_context_reset_status();
  return;
}



/* FUNCTION mnt_context_mount @ 00018d3c */

void mnt_context_mount(void)

{
  mnt_context_mount();
  return;
}



/* FUNCTION mnt_context_is_lazy @ 00018d48 */

void mnt_context_is_lazy(void)

{
  mnt_context_is_lazy();
  return;
}



/* FUNCTION mnt_new_cache @ 00018d54 */

void mnt_new_cache(void)

{
  mnt_new_cache();
  return;
}



/* FUNCTION mnt_update_set_fs @ 00018d60 */

void mnt_update_set_fs(void)

{
  mnt_update_set_fs();
  return;
}



/* FUNCTION endmntent @ 00018d6c */

void endmntent(void)

{
  endmntent();
  return;
}



/* FUNCTION strtok @ 00018d78 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strtok(char *__s,char *__delim)

{
  char *pcVar1;
  
  pcVar1 = strtok(__s,__delim);
  return pcVar1;
}



/* FUNCTION mnt_lock_file @ 00018d84 */

void mnt_lock_file(void)

{
  mnt_lock_file();
  return;
}



/* FUNCTION fcntl64 @ 00018d90 */

void fcntl64(void)

{
  fcntl64();
  return;
}



/* FUNCTION mnt_context_syscall_called @ 00018d9c */

void mnt_context_syscall_called(void)

{
  mnt_context_syscall_called();
  return;
}



/* FUNCTION blkid_free_probe @ 00018da8 */

void blkid_free_probe(void)

{
  blkid_free_probe();
  return;
}



/* FUNCTION epoll_wait @ 00018db4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int epoll_wait(int __epfd,epoll_event *__events,int __maxevents,int __timeout)

{
  int iVar1;
  
  iVar1 = epoll_wait(__epfd,__events,__maxevents,__timeout);
  return iVar1;
}



/* FUNCTION mnt_fs_get_optional_fields @ 00018dc0 */

void mnt_fs_get_optional_fields(void)

{
  mnt_fs_get_optional_fields();
  return;
}



/* FUNCTION sigemptyset @ 00018dcc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigemptyset(sigset_t *__set)

{
  int iVar1;
  
  iVar1 = sigemptyset(__set);
  return iVar1;
}



/* FUNCTION mnt_reset_fs @ 00018dd8 */

void mnt_reset_fs(void)

{
  mnt_reset_fs();
  return;
}



/* FUNCTION fork @ 00018de4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t fork(void)

{
  __pid_t _Var1;
  
  _Var1 = fork();
  return _Var1;
}



/* FUNCTION errx @ 00018df0 */

void errx(void)

{
  errx();
  return;
}



/* FUNCTION wcswidth @ 00018dfc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int wcswidth(wchar_t *__s,size_t __n)

{
  int iVar1;
  
  iVar1 = wcswidth(__s,__n);
  return iVar1;
}



/* FUNCTION execl @ 00018e18 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int execl(char *__path,char *__arg,...)

{
  int iVar1;
  
  iVar1 = execl(__path,__arg);
  return iVar1;
}



/* FUNCTION mnt_resolve_spec @ 00018e24 */

void mnt_resolve_spec(void)

{
  mnt_resolve_spec();
  return;
}



/* FUNCTION mnt_context_switch_ns @ 00018e34 */

void mnt_context_switch_ns(void)

{
  mnt_context_switch_ns();
  return;
}



/* FUNCTION strrchr @ 00018e40 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strrchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = strrchr(__s,__c);
  return pcVar1;
}



/* FUNCTION mnt_fs_get_usedsize @ 00018e4c */

void mnt_fs_get_usedsize(void)

{
  mnt_fs_get_usedsize();
  return;
}



/* FUNCTION vfprintf @ 00018e58 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vfprintf(FILE *__s,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = vfprintf(__s,__format,__arg);
  return iVar1;
}



/* FUNCTION warn @ 00018e64 */

void warn(void)

{
  warn();
  return;
}



/* FUNCTION mnt_context_forced_rdonly @ 00018e80 */

void mnt_context_forced_rdonly(void)

{
  mnt_context_forced_rdonly();
  return;
}



/* FUNCTION mnt_fs_get_user_options @ 00018e8c */

void mnt_fs_get_user_options(void)

{
  mnt_fs_get_user_options();
  return;
}



/* FUNCTION fputc @ 00018e98 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputc(int __c,FILE *__stream)

{
  int iVar1;
  
  iVar1 = fputc(__c,__stream);
  return iVar1;
}



/* FUNCTION mnt_fs_get_target @ 00018eb8 */

void mnt_fs_get_target(void)

{
  mnt_fs_get_target();
  return;
}



/* FUNCTION setuid @ 00018ec4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setuid(__uid_t __uid)

{
  int iVar1;
  
  iVar1 = setuid(__uid);
  return iVar1;
}



/* FUNCTION mnt_table_set_cache @ 00018ed0 */

void mnt_table_set_cache(void)

{
  mnt_table_set_cache();
  return;
}



/* FUNCTION localeconv @ 00018edc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

lconv * localeconv(void)

{
  lconv *plVar1;
  
  plVar1 = localeconv();
  return plVar1;
}



/* FUNCTION mnt_fs_get_attributes @ 00018ee8 */

void mnt_fs_get_attributes(void)

{
  mnt_fs_get_attributes();
  return;
}



/* FUNCTION mbstowcs @ 00018ef4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t mbstowcs(wchar_t *__pwcs,char *__s,size_t __n)

{
  size_t sVar1;
  
  sVar1 = mbstowcs(__pwcs,__s,__n);
  return sVar1;
}



/* FUNCTION sprintf @ 00018f00 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
  int iVar1;
  
  iVar1 = sprintf(__s,__format);
  return iVar1;
}



/* FUNCTION readdir64 @ 00018f0c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

dirent64 * readdir64(DIR *__dirp)

{
  dirent64 *pdVar1;
  
  pdVar1 = readdir64(__dirp);
  return pdVar1;
}



/* FUNCTION fdopendir @ 00018f18 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DIR * fdopendir(int __fd)

{
  DIR *pDVar1;
  
  pDVar1 = fdopendir(__fd);
  return pDVar1;
}



/* FUNCTION mnt_context_is_nocanonicalize @ 00018f24 */

void mnt_context_is_nocanonicalize(void)

{
  mnt_context_is_nocanonicalize();
  return;
}



/* FUNCTION mnt_update_force_rdonly @ 00018f30 */

void mnt_update_force_rdonly(void)

{
  mnt_update_force_rdonly();
  return;
}



/* FUNCTION getgroups @ 00018f3c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getgroups(int __size,__gid_t *__list)

{
  int iVar1;
  
  iVar1 = getgroups(__size,__list);
  return iVar1;
}



/* FUNCTION mnt_free_update @ 00018f48 */

void mnt_free_update(void)

{
  mnt_free_update();
  return;
}



/* FUNCTION mnt_fs_set_options @ 00018f58 */

void mnt_fs_set_options(void)

{
  mnt_fs_set_options();
  return;
}



/* FUNCTION mnt_fs_match_options @ 00018f74 */

void mnt_fs_match_options(void)

{
  mnt_fs_match_options();
  return;
}



/* FUNCTION dirfd @ 00018f80 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int dirfd(DIR *__dirp)

{
  int iVar1;
  
  iVar1 = dirfd(__dirp);
  return iVar1;
}



/* FUNCTION mnt_context_umount @ 00018f8c */

void mnt_context_umount(void)

{
  mnt_context_umount();
  return;
}



/* FUNCTION vsnprintf @ 00018f98 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = vsnprintf(__s,__maxlen,__format,__arg);
  return iVar1;
}



/* FUNCTION getppid @ 00018fa4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getppid(void)

{
  __pid_t _Var1;
  
  _Var1 = getppid();
  return _Var1;
}



/* FUNCTION scandirat64 @ 00018fb0 */

void scandirat64(void)

{
  scandirat64();
  return;
}



/* FUNCTION __strtoll_internal @ 00018fbc */

void __strtoll_internal(void)

{
  __strtoll_internal();
  return;
}



/* FUNCTION fopen64 @ 00018fc8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen64(char *__filename,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = fopen64(__filename,__modes);
  return pFVar1;
}



/* FUNCTION qsort @ 00018fd4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void qsort(void *__base,size_t __nmemb,size_t __size,__compar_fn_t __compar)

{
  qsort(__base,__nmemb,__size,__compar);
  return;
}



/* FUNCTION mnt_context_get_fstype @ 00018fe0 */

void mnt_context_get_fstype(void)

{
  mnt_context_get_fstype();
  return;
}



/* FUNCTION mnt_table_find_source @ 00018fec */

void mnt_table_find_source(void)

{
  mnt_table_find_source();
  return;
}



/* FUNCTION mnt_fs_streq_target @ 00018ff8 */

void mnt_fs_streq_target(void)

{
  mnt_fs_streq_target();
  return;
}



/* FUNCTION mnt_context_get_target_ns @ 00019004 */

void mnt_context_get_target_ns(void)

{
  mnt_context_get_target_ns();
  return;
}



/* FUNCTION mnt_context_is_parent @ 00019010 */

void mnt_context_is_parent(void)

{
  mnt_context_is_parent();
  return;
}



/* FUNCTION mnt_update_get_fs @ 0001901c */

void mnt_update_get_fs(void)

{
  mnt_update_get_fs();
  return;
}



/* FUNCTION mnt_table_set_iter @ 00019028 */

void mnt_table_set_iter(void)

{
  mnt_table_set_iter();
  return;
}



/* FUNCTION socket @ 00019034 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
  int iVar1;
  
  iVar1 = socket(__domain,__type,__protocol);
  return iVar1;
}



/* FUNCTION mnt_context_prepare_umount @ 00019040 */

void mnt_context_prepare_umount(void)

{
  mnt_context_prepare_umount();
  return;
}



/* FUNCTION mnt_fs_get_tid @ 0001904c */

void mnt_fs_get_tid(void)

{
  mnt_fs_get_tid();
  return;
}



/* FUNCTION mnt_fs_set_root @ 00019058 */

void mnt_fs_set_root(void)

{
  mnt_fs_set_root();
  return;
}



/* FUNCTION setmntent @ 00019064 */

void setmntent(void)

{
  setmntent();
  return;
}



/* FUNCTION mnt_reset_context @ 00019070 */

void mnt_reset_context(void)

{
  mnt_reset_context();
  return;
}



/* FUNCTION bindtextdomain @ 0001907c */

void bindtextdomain(void)

{
  bindtextdomain();
  return;
}



/* FUNCTION mnt_context_switch_origin_ns @ 00019088 */

void mnt_context_switch_origin_ns(void)

{
  mnt_context_switch_origin_ns();
  return;
}



/* FUNCTION mnt_fs_get_tag @ 000190a4 */

void mnt_fs_get_tag(void)

{
  mnt_fs_get_tag();
  return;
}



/* FUNCTION mnt_context_disable_helpers @ 000190b0 */

void mnt_context_disable_helpers(void)

{
  mnt_context_disable_helpers();
  return;
}



/* FUNCTION mnt_unref_fs @ 000190bc */

void mnt_unref_fs(void)

{
  mnt_unref_fs();
  return;
}



/* FUNCTION __tls_get_addr @ 000190c8 */

void __tls_get_addr(void)

{
  __tls_get_addr();
  return;
}



/* FUNCTION getrandom @ 000190d4 */

void getrandom(void)

{
  getrandom();
  return;
}



/* FUNCTION mnt_context_is_sloppy @ 000190e0 */

void mnt_context_is_sloppy(void)

{
  mnt_context_is_sloppy();
  return;
}



/* FUNCTION mnt_fstype_is_pseudofs @ 000190ec */

void mnt_fstype_is_pseudofs(void)

{
  mnt_fstype_is_pseudofs();
  return;
}



/* FUNCTION mnt_context_switch_target_ns @ 000190f8 */

void mnt_context_switch_target_ns(void)

{
  mnt_context_switch_target_ns();
  return;
}



/* FUNCTION mnt_table_get_nents @ 00019104 */

void mnt_table_get_nents(void)

{
  mnt_table_get_nents();
  return;
}



/* FUNCTION random @ 00019110 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long random(void)

{
  long lVar1;
  
  lVar1 = random();
  return lVar1;
}



/* FUNCTION __libc_current_sigrtmin @ 0001911c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __libc_current_sigrtmin(void)

{
  int iVar1;
  
  iVar1 = __libc_current_sigrtmin();
  return iVar1;
}



/* FUNCTION mnt_update_get_mflags @ 00019128 */

void mnt_update_get_mflags(void)

{
  mnt_update_get_mflags();
  return;
}



/* FUNCTION mnt_fs_print_debug @ 00019134 */

void mnt_fs_print_debug(void)

{
  mnt_fs_print_debug();
  return;
}



/* FUNCTION mnt_context_is_force @ 00019140 */

void mnt_context_is_force(void)

{
  mnt_context_is_force();
  return;
}



/* FUNCTION umask @ 0001914c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__mode_t umask(__mode_t __mask)

{
  __mode_t _Var1;
  
  _Var1 = umask(__mask);
  return _Var1;
}



/* FUNCTION mnt_optstr_append_option @ 0001915c */

void mnt_optstr_append_option(void)

{
  mnt_optstr_append_option();
  return;
}



/* FUNCTION mnt_optstr_remove_option @ 00019168 */

void mnt_optstr_remove_option(void)

{
  mnt_optstr_remove_option();
  return;
}



/* FUNCTION __xstat64 @ 00019174 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __xstat64(int __ver,char *__filename,stat64 *__stat_buf)

{
  int iVar1;
  
  iVar1 = __xstat64(__ver,__filename,__stat_buf);
  return iVar1;
}



/* FUNCTION isatty @ 00019180 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int isatty(int __fd)

{
  int iVar1;
  
  iVar1 = isatty(__fd);
  return iVar1;
}



/* FUNCTION mnt_context_get_mflags @ 0001918c */

void mnt_context_get_mflags(void)

{
  mnt_context_get_mflags();
  return;
}



/* FUNCTION inotify_rm_watch @ 00019198 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int inotify_rm_watch(int __fd,int __wd)

{
  int iVar1;
  
  iVar1 = inotify_rm_watch(__fd,__wd);
  return iVar1;
}



/* FUNCTION mnt_fs_get_devno @ 000191a4 */

void mnt_fs_get_devno(void)

{
  mnt_fs_get_devno();
  return;
}



/* FUNCTION mnt_lock_block_signals @ 000191b0 */

void mnt_lock_block_signals(void)

{
  mnt_lock_block_signals();
  return;
}



/* FUNCTION fputs @ 000191bc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
  int iVar1;
  
  iVar1 = fputs(__s,__stream);
  return iVar1;
}



/* FUNCTION strncmp @ 000191c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = strncmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION abort @ 000191e4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION mnt_get_fstype @ 000191f0 */

void mnt_get_fstype(void)

{
  mnt_get_fstype();
  return;
}



/* FUNCTION mnt_resolve_path @ 0001920c */

void mnt_resolve_path(void)

{
  mnt_resolve_path();
  return;
}



/* FUNCTION realpath @ 00019218 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * realpath(char *__name,char *__resolved)

{
  char *pcVar1;
  
  pcVar1 = realpath(__name,__resolved);
  return pcVar1;
}



/* FUNCTION epoll_create1 @ 00019224 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int epoll_create1(int __flags)

{
  int iVar1;
  
  iVar1 = epoll_create1(__flags);
  return iVar1;
}



/* FUNCTION close @ 00019230 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



/* FUNCTION __lxstat64 @ 0001923c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __lxstat64(int __ver,char *__filename,stat64 *__stat_buf)

{
  int iVar1;
  
  iVar1 = __lxstat64(__ver,__filename,__stat_buf);
  return iVar1;
}



/* FUNCTION mnt_context_get_syscall_errno @ 00019248 */

void mnt_context_get_syscall_errno(void)

{
  mnt_context_get_syscall_errno();
  return;
}



/* FUNCTION mnt_context_is_nomtab @ 00019254 */

void mnt_context_is_nomtab(void)

{
  mnt_context_is_nomtab();
  return;
}



/* FUNCTION inotify_init1 @ 00019260 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int inotify_init1(int __flags)

{
  int iVar1;
  
  iVar1 = inotify_init1(__flags);
  return iVar1;
}



/* FUNCTION connect @ 0001927c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  
  iVar1 = connect(__fd,__addr,__len);
  return iVar1;
}



/* FUNCTION closedir @ 00019288 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int closedir(DIR *__dirp)

{
  int iVar1;
  
  iVar1 = closedir(__dirp);
  return iVar1;
}



/* FUNCTION getgrgid @ 00019294 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

group * getgrgid(__gid_t __gid)

{
  group *pgVar1;
  
  pgVar1 = getgrgid(__gid);
  return pgVar1;
}



/* FUNCTION mnt_context_prepare_mount @ 000192a0 */

void mnt_context_prepare_mount(void)

{
  mnt_context_prepare_mount();
  return;
}



/* FUNCTION strspn @ 000192ac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strspn(char *__s,char *__accept)

{
  size_t sVar1;
  
  sVar1 = strspn(__s,__accept);
  return sVar1;
}



/* FUNCTION mnt_table_parse_file @ 000192bc */

void mnt_table_parse_file(void)

{
  mnt_table_parse_file();
  return;
}



/* FUNCTION __assert_fail @ 000192c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,__file,__line,__function);
}



/* FUNCTION fchmod @ 000192d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fchmod(int __fd,__mode_t __mode)

{
  int iVar1;
  
  iVar1 = fchmod(__fd,__mode);
  return iVar1;
}



/* FUNCTION mnt_context_is_nohelpers @ 000192e0 */

void mnt_context_is_nohelpers(void)

{
  mnt_context_is_nohelpers();
  return;
}



/* FUNCTION mnt_context_get_mtab @ 000192ec */

void mnt_context_get_mtab(void)

{
  mnt_context_get_mtab();
  return;
}



/* FUNCTION mnt_table_write_file @ 000192f8 */

void mnt_table_write_file(void)

{
  mnt_table_write_file();
  return;
}



/* FUNCTION mount @ 00019304 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int mount(char *__special_file,char *__dir,char *__fstype,ulong __rwflag,void *__data)

{
  int iVar1;
  
  iVar1 = mount(__special_file,__dir,__fstype,__rwflag,__data);
  return iVar1;
}



/* FUNCTION entry @ 00019310 */

/* WARNING: Removing unreachable block (ram,0x00019324) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00019334 @ 00019334 */

/* WARNING: Removing unreachable block (ram,0x00019344) */
/* WARNING: Removing unreachable block (ram,0x0001934a) */

void FUN_00019334(void)

{
  return;
}



/* FUNCTION FUN_00019360 @ 00019360 */

/* WARNING: Removing unreachable block (ram,0x00019378) */
/* WARNING: Removing unreachable block (ram,0x0001937e) */

void FUN_00019360(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00019394 */

void _FINI_0(void)

{
  if (DAT_00058804 == '\0') {
    __cxa_finalize(DAT_000586d4);
    FUN_00019334();
    DAT_00058804 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 000193d4 */

/* WARNING: Removing unreachable block (ram,0x00019378) */
/* WARNING: Removing unreachable block (ram,0x0001937e) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_000193d8 @ 000193d8 */

int FUN_000193d8(int *param_1)

{
  int iVar1;
  int *piVar2;
  timespec local_60;
  timeval local_58;
  sysinfo local_50;
  
  iVar1 = gettimeofday(&local_58,(__timezone_ptr_t)0x0);
  if (iVar1 == 0) {
    iVar1 = clock_gettime(7,&local_60);
    if (iVar1 == 0) {
      *param_1 = local_58.tv_sec - local_60.tv_sec;
      iVar1 = local_58.tv_usec - local_60.tv_nsec / 1000;
      param_1[1] = iVar1;
      if (iVar1 < 0) {
        *param_1 = (local_58.tv_sec - local_60.tv_sec) + -1;
        param_1[1] = iVar1 + 1000000;
        return 0;
      }
      return 0;
    }
    iVar1 = sysinfo(&local_50);
    if (iVar1 == 0) {
      param_1[1] = 0;
      *param_1 = local_58.tv_sec - local_50.uptime;
      return 0;
    }
  }
  piVar2 = __errno_location();
  return -*piVar2;
}



/* FUNCTION FUN_00019450 @ 00019450 */

int FUN_00019450(void)

{
  int iVar1;
  timespec local_18;
  timespec local_10;
  
  iVar1 = clock_gettime(7,&local_18);
  if ((iVar1 == 0) && (iVar1 = clock_gettime(1,&local_10), iVar1 == 0)) {
    return local_18.tv_sec - local_10.tv_sec;
  }
  return 0;
}



/* FUNCTION FUN_00019480 @ 00019480 */

void FUN_00019480(__time_t *param_1)

{
  int iVar1;
  timespec local_10;
  
  iVar1 = clock_gettime(4,&local_10);
  if (iVar1 == 0) {
    *param_1 = local_10.tv_sec;
    param_1[1] = local_10.tv_nsec / 1000;
  }
  return;
}



/* FUNCTION FUN_000194b0 @ 000194b0 */

void FUN_000194b0(void *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  if ((param_1 != (void *)0x0) && (-1 < DAT_00058808 << 7)) {
    fprintf(stderr,"[%p]: ",param_1);
  }
  vfprintf(stderr,param_2,&uStack_8);
  fputc(10,stderr);
  return;
}



/* FUNCTION FUN_0001950c @ 0001950c */

undefined4 FUN_0001950c(int *param_1,char *param_2,char *param_3)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  char *__s2;
  int iVar5;
  
  if (param_1 != (int *)0x0 && (param_2 != (char *)0x0 && param_3 != (char *)0x0)) {
    sVar1 = strlen(param_2);
    iVar5 = param_1[1];
    if (iVar5 != 0) {
      puVar4 = (undefined4 *)*param_1;
      iVar3 = 0;
      do {
        iVar3 = iVar3 + 1;
        if ((int)(puVar4[2] << 0x1e) < 0) {
          __s2 = (char *)*puVar4;
          iVar2 = strcmp(param_2,__s2);
          if ((iVar2 == 0) && (iVar2 = strcmp(param_3,__s2 + sVar1 + 1), iVar2 == 0)) {
            return puVar4[1];
          }
        }
        puVar4 = puVar4 + 3;
      } while (iVar3 != iVar5);
    }
  }
  return 0;
}



/* FUNCTION FUN_0001957c @ 0001957c */

undefined4 FUN_0001957c(int *param_1,int param_2,int param_3,uint param_4)

{
  FILE *param0;
  void *pvVar1;
  __pid_t param2;
  int iVar2;
  char *pcVar3;
  int iVar4;
  
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cache","libmount/src/cache.c",0xb4,"cache_add_entry");
  }
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("value","libmount/src/cache.c",0xb5,"cache_add_entry");
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("key","libmount/src/cache.c",0xb6,"cache_add_entry");
  }
  iVar4 = param_1[1];
  if (iVar4 == param_1[2]) {
    iVar2 = iVar4 + 0x80;
    pvVar1 = realloc((void *)*param_1,iVar2 * 0xc);
    if (pvVar1 == (void *)0x0) {
      return 0xfffffff4;
    }
    iVar4 = param_1[1];
    *param_1 = (int)pvVar1;
    param_1[2] = iVar2;
  }
  else {
    pvVar1 = (void *)*param_1;
  }
  iVar2 = iVar4 * 0xc;
  *(int *)((int)pvVar1 + iVar2) = param_2;
  *(int *)((int)pvVar1 + iVar2 + 4) = param_3;
  *(uint *)((int)pvVar1 + iVar2 + 8) = param_4;
  param_1[1] = iVar4 + 1;
  param0 = stderr;
  if ((DAT_00058808 & 4) == 0) {
    return 0;
  }
  param2 = getpid();
  fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CACHE");
  if ((param_4 & 4) == 0) {
    pcVar3 = "tag";
  }
  else {
    pcVar3 = "path";
  }
  FUN_000194b0(param_1,"add entry [%2zd] (%s): %s: %s",param_1[1],pcVar3,param_3,param_2);
  return 0;
}



/* FUNCTION FUN_000196b8 @ 000196b8 */

int FUN_000196b8(int param_1,char *param_2,char *param_3,int param_4,uint param_5)

{
  size_t sVar1;
  size_t sVar2;
  void *__dest;
  int iVar3;
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cache","libmount/src/cache.c",0xd7,"cache_add_tag");
  }
  if (param_4 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("devname","libmount/src/cache.c",0xd8,"cache_add_tag");
  }
  if (param_2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tagname","libmount/src/cache.c",0xd9,"cache_add_tag");
  }
  if (param_3 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tagval","libmount/src/cache.c",0xda,"cache_add_tag");
  }
  sVar1 = strlen(param_2);
  sVar2 = strlen(param_3);
  __dest = malloc(sVar1 + sVar2 + 2);
  if (__dest == (void *)0x0) {
    iVar3 = -0xc;
  }
  else {
    memcpy(__dest,param_2,sVar1 + 1);
    memcpy((void *)((int)__dest + sVar1 + 1),param_3,sVar2 + 1);
    iVar3 = FUN_0001957c(param_1,__dest,param_4,param_5 | 2);
    if (iVar3 != 0) {
      free(__dest);
    }
  }
  return iVar3;
}



/* FUNCTION FUN_000197a8 @ 000197a8 */

char * FUN_000197a8(char *param_1,int param_2)

{
  FILE *param0;
  char *__s2;
  int iVar1;
  __pid_t param2;
  char *__ptr;
  
  param0 = stderr;
  if (DAT_00058808 << 0x1d < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CACHE");
    FUN_000194b0(param_2,"canonicalize path %s",param_1);
  }
  __s2 = (char *)FUN_00032674(param_1);
  if (__s2 == (char *)0x0 || param_2 == 0) {
    return __s2;
  }
  iVar1 = strcmp(param_1,__s2);
  if (iVar1 == 0) {
    iVar1 = FUN_0001957c(param_2,__s2,__s2,4);
    if (iVar1 == 0) {
      return __s2;
    }
LAB_00019800:
    free(__s2);
  }
  else {
    __ptr = strdup(param_1);
    if (__ptr != (char *)0x0) {
      iVar1 = FUN_0001957c(param_2,__ptr,__s2,4);
      if (iVar1 == 0) {
        return __s2;
      }
      if (__s2 == __ptr) goto LAB_00019800;
    }
    free(__s2);
    free(__ptr);
  }
  return (char *)0x0;
}



/* FUNCTION FUN_00019878 @ 00019878 */

char * FUN_00019878(int *param_1,char *param_2,char *param_3)

{
  int iVar1;
  size_t sVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  char *__s2;
  
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cache","libmount/src/cache.c",0x125,"cache_find_tag_value");
  }
  if (param_2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("devname","libmount/src/cache.c",0x126,"cache_find_tag_value");
  }
  if (param_3 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("token","libmount/src/cache.c",0x127,"cache_find_tag_value");
  }
  iVar5 = param_1[1];
  if (iVar5 != 0) {
    puVar3 = (undefined4 *)*param_1;
    iVar4 = 0;
    do {
      if (((int)(puVar3[2] << 0x1e) < 0) && (iVar1 = strcmp((char *)puVar3[1],param_2), iVar1 == 0))
      {
        __s2 = (char *)*puVar3;
        iVar1 = strcmp(param_3,__s2);
        if (iVar1 == 0) {
          sVar2 = strlen(param_3);
          return __s2 + sVar2 + 1;
        }
      }
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 3;
    } while (iVar4 != iVar5);
  }
  return (char *)0x0;
}



/* FUNCTION FUN_00019930 @ 00019930 */

undefined4 FUN_00019930(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  uVar2 = param_1[1];
  if (uVar2 != 0) {
    iVar3 = 0;
    uVar4 = 0;
    do {
      iVar5 = *param_1 + iVar3;
      if (*(int *)(iVar5 + 8) << 0x1d < 0) {
        iVar1 = FUN_00036914(param_2,*(undefined4 *)(*param_1 + iVar3));
        if (iVar1 != 0) {
          return *(undefined4 *)(iVar5 + 4);
        }
        uVar2 = param_1[1];
      }
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 0xc;
    } while (uVar4 < uVar2);
  }
  return 0;
}



/* FUNCTION mnt_new_cache @ 0001996c */

void * mnt_new_cache(void)

{
  FILE *param0;
  void *pvVar1;
  __pid_t param2;
  
  pvVar1 = calloc(1,0x18);
  param0 = stderr;
  if (pvVar1 != (void *)0x0) {
    if (DAT_00058808 << 0x1d < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CACHE");
      FUN_000194b0(pvVar1,"alloc");
    }
    *(undefined4 *)((int)pvVar1 + 0xc) = 1;
  }
  return pvVar1;
}



/* FUNCTION mnt_free_cache @ 000199dc */

void mnt_free_cache(int *param_1)

{
  FILE *param0;
  void *__ptr;
  __pid_t param2;
  void *__ptr_00;
  int iVar1;
  int iVar2;
  uint uVar3;
  
  param0 = stderr;
  if (param_1 == (int *)0x0) {
    return;
  }
  if (DAT_00058808 << 0x1d < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CACHE");
    FUN_000194b0(param_1,"free [refcount=%d]",param_1[3]);
  }
  iVar1 = 0;
  uVar3 = 0;
  if (param_1[1] != 0) {
    do {
      iVar2 = *param_1;
      uVar3 = uVar3 + 1;
      __ptr_00 = *(void **)(iVar2 + iVar1);
      __ptr = *(void **)(iVar2 + iVar1 + 4);
      if (__ptr != __ptr_00) {
        free(__ptr);
        __ptr_00 = *(void **)(iVar2 + iVar1);
      }
      iVar1 = iVar1 + 0xc;
      free(__ptr_00);
    } while (uVar3 < (uint)param_1[1]);
  }
  free((void *)*param_1);
  if (param_1[4] != 0) {
    blkid_put_cache();
  }
  free(param_1);
  return;
}



/* FUNCTION mnt_ref_cache @ 00019a84 */

void mnt_ref_cache(int param_1)

{
  if (param_1 != 0) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  }
  return;
}



/* FUNCTION mnt_unref_cache @ 00019a90 */

void mnt_unref_cache(int *param_1)

{
  FILE *__stream;
  void *__ptr;
  __pid_t _Var1;
  void *__ptr_00;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar2 = param_1[3];
  param_1[3] = iVar2 + -1;
  if (0 < iVar2 + -1) {
    return;
  }
  mnt_unref_table(param_1[5]);
  __stream = stderr;
  if (param_1 == (int *)0x0) {
    return;
  }
  if (DAT_00058808 << 0x1d < 0) {
    _Var1 = getpid();
    fprintf(__stream,"%d: %s: %8s: ",_Var1,"libmount","CACHE");
    FUN_000194b0(param_1,"free [refcount=%d]",param_1[3]);
  }
  iVar2 = 0;
  uVar4 = 0;
  if (param_1[1] != 0) {
    do {
      iVar3 = *param_1;
      uVar4 = uVar4 + 1;
      __ptr_00 = *(void **)(iVar3 + iVar2);
      __ptr = *(void **)(iVar3 + iVar2 + 4);
      if (__ptr != __ptr_00) {
        free(__ptr);
        __ptr_00 = *(void **)(iVar3 + iVar2);
      }
      iVar2 = iVar2 + 0xc;
      free(__ptr_00);
    } while (uVar4 < (uint)param_1[1]);
  }
  free((void *)*param_1);
  if (param_1[4] != 0) {
    blkid_put_cache();
  }
  free(param_1);
  return;
}



/* FUNCTION mnt_cache_set_targets @ 00019ab4 */

undefined4 mnt_cache_set_targets(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    return 0xffffffea;
  }
  mnt_ref_table(param_2);
  mnt_unref_table(*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return 0;
}



/* FUNCTION mnt_cache_read_tags @ 00019ad4 */

uint mnt_cache_read_tags(int *param_1,char *param_2)

{
  FILE *pFVar1;
  int iVar2;
  uint uVar3;
  char *__ptr;
  __pid_t _Var4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int local_70;
  undefined4 local_54;
  undefined4 local_50 [4];
  undefined4 local_40;
  undefined4 local_3c [4];
  undefined *local_2c;
  
  pFVar1 = stderr;
  local_50[0] = DAT_000586d8;
  local_50[1] = DAT_000586dc;
  local_50[2] = DAT_000586e0;
  local_50[3] = DAT_000586e4;
  local_3c[0] = DAT_000586ec;
  local_3c[1] = DAT_000586f0;
  local_3c[2] = DAT_000586f4;
  local_3c[3] = DAT_000586f8;
  local_40 = DAT_000586e8;
  local_2c = PTR_s_PART_ENTRY_NAME_000586fc;
  if (param_2 == (char *)0x0 || param_1 == (int *)0x0) {
    uVar3 = 0xffffffea;
  }
  else {
    if (DAT_00058808 << 0x1d < 0) {
      _Var4 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CACHE");
      FUN_000194b0(param_1,"tags for %s requested",param_2);
    }
    iVar8 = param_1[1];
    if (iVar8 != 0) {
      iVar6 = *param_1;
      iVar9 = 0;
      do {
        iVar9 = iVar9 + 1;
        if ((*(int *)(iVar6 + 8) << 0x1c < 0) &&
           (iVar2 = strcmp(*(char **)(iVar6 + 4),param_2), iVar2 == 0)) {
          return 0;
        }
        iVar6 = iVar6 + 0xc;
      } while (iVar9 != iVar8);
    }
    iVar8 = blkid_new_probe_from_filename(param_2);
    if (iVar8 == 0) {
      uVar3 = 0xffffffff;
    }
    else {
      blkid_probe_enable_superblocks(iVar8,1);
      blkid_probe_set_superblocks_flags(iVar8,0x2a);
      blkid_probe_enable_partitions(iVar8,1);
      blkid_probe_set_partitions_flags(iVar8,4);
      uVar3 = blkid_do_safeprobe(iVar8);
      pFVar1 = stderr;
      if (uVar3 != 0) {
LAB_00019c32:
        blkid_free_probe(iVar8);
        if (-2 < (int)uVar3) {
          uVar3 = 0xffffffff;
        }
        return uVar3;
      }
      if (DAT_00058808 << 0x1d < 0) {
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CACHE");
        FUN_000194b0(param_1,"reading tags for: %s",param_2);
      }
      iVar6 = 0;
      local_70 = 0;
      puVar7 = local_50;
      do {
        uVar5 = *puVar7;
        iVar9 = FUN_00019878(param_1,param_2,uVar5);
        pFVar1 = stderr;
        if (iVar9 == 0) {
          iVar9 = blkid_probe_lookup_value(iVar8,local_3c[iVar6],&local_54,0);
          if (iVar9 == 0) {
            local_70 = local_70 + 1;
            __ptr = strdup(param_2);
            if (__ptr == (char *)0x0) goto LAB_00019c32;
            iVar9 = FUN_000196b8(param_1,uVar5,local_54,__ptr,8);
            if (iVar9 != 0) {
              free(__ptr);
              goto LAB_00019c32;
            }
          }
        }
        else if (DAT_00058808 << 0x1d < 0) {
          _Var4 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CACHE");
          FUN_000194b0(param_1,"\ntag %s already cached",uVar5);
        }
        pFVar1 = stderr;
        iVar6 = iVar6 + 1;
        puVar7 = puVar7 + 1;
      } while (iVar6 != 5);
      if (DAT_00058808 << 0x1d < 0) {
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CACHE");
        FUN_000194b0(param_1,"\tread %zd tags",local_70);
      }
      blkid_free_probe(iVar8);
      uVar3 = (uint)(local_70 == 0);
    }
  }
  return uVar3;
}



/* FUNCTION FUN_00019d68 @ 00019d68 */

int FUN_00019d68(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  
  if (param_2 == 0 || param_1 == 0) {
    return -0x16;
  }
  if (param_3 == 0) {
    return -0x16;
  }
  iVar1 = mnt_cache_read_tags();
  if (iVar1 == 0) {
    iVar1 = FUN_00019878(param_1,param_2,param_3);
    *param_4 = iVar1;
    return -(uint)(iVar1 == 0);
  }
  return iVar1;
}



/* FUNCTION mnt_cache_device_has_tag @ 00019da8 */

bool mnt_cache_device_has_tag
               (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char *__s1;
  int iVar1;
  
  __s1 = (char *)FUN_0001950c(param_1,param_3,param_4,param_4,param_4);
  if (__s1 == (char *)0x0 || param_2 == (char *)0x0) {
    return false;
  }
  iVar1 = strcmp(__s1,param_2);
  return iVar1 == 0;
}



/* FUNCTION mnt_cache_find_tag_value @ 00019dd8 */

undefined4 mnt_cache_find_tag_value(void)

{
  int iVar1;
  
  iVar1 = FUN_00019d68();
  if (iVar1 == 0) {
    return 0;
  }
  return 0;
}



/* FUNCTION mnt_get_fstype @ 00019df4 */

char * mnt_get_fstype(undefined4 param_1,uint *param_2,int param_3)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  __pid_t _Var4;
  int iVar5;
  char *pcVar6;
  char *local_24 [2];
  
  pFVar1 = stderr;
  if (DAT_00058808 << 0x1d < 0) {
    _Var4 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CACHE");
    FUN_000194b0(param_3,"get %s FS type",param_1);
  }
  if (param_3 == 0) {
    iVar2 = blkid_new_probe_from_filename(param_1);
    pcVar6 = (char *)0x0;
    if (iVar2 != 0) {
      blkid_probe_enable_superblocks(iVar2,1);
      blkid_probe_set_superblocks_flags(iVar2,0x20);
      iVar3 = blkid_do_safeprobe(iVar2);
      pFVar1 = stderr;
      if (DAT_00058808 << 0x1d < 0) {
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CACHE");
        FUN_000194b0(0,"libblkid rc=%d",iVar3);
      }
      if ((iVar3 == 0) &&
         (iVar5 = blkid_probe_lookup_value(iVar2,&DAT_00040300,local_24,0), iVar5 == 0)) {
        pcVar6 = strdup(local_24[0]);
      }
      else {
        pcVar6 = (char *)0x0;
      }
      if (param_2 != (uint *)0x0) {
        *param_2 = (uint)(iVar3 == -2);
      }
      blkid_free_probe(iVar2);
      return pcVar6;
    }
  }
  else {
    local_24[0] = (char *)0x0;
    iVar2 = FUN_00019d68(param_3,param_1,&DAT_00040300,local_24);
    if (param_2 != (uint *)0x0) {
      *param_2 = (uint)(iVar2 == -2);
    }
    pcVar6 = local_24[0];
    if (iVar2 != 0) {
      pcVar6 = (char *)0x0;
    }
  }
  return pcVar6;
}



/* FUNCTION mnt_resolve_path @ 00019f4c */

void mnt_resolve_path(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  
  if ((param_1 == 0) ||
     ((param_2 != 0 && (iVar1 = FUN_00019930(param_2,param_1), param_3 = extraout_r2, iVar1 != 0))))
  {
    return;
  }
  FUN_000197a8(param_1,param_2,param_3,param_4);
  return;
}



/* FUNCTION mnt_resolve_target @ 00019f6c */

char * mnt_resolve_target(char *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 local_28;
  undefined1 auStack_24 [16];
  
  if ((param_2 == 0) || (*(int *)(param_2 + 0x14) == 0)) {
    pcVar1 = (char *)mnt_resolve_path(param_1,param_2);
    return pcVar1;
  }
  if ((param_1 == (char *)0x0) ||
     (pcVar1 = (char *)FUN_00019930(param_2,param_1), pcVar1 == (char *)0x0)) {
    local_28 = 0;
    mnt_reset_iter(auStack_24,1);
    do {
      iVar2 = mnt_table_next_fs(*(undefined4 *)(param_2 + 0x14),auStack_24,&local_28);
      if (iVar2 != 0) {
        pcVar1 = (char *)FUN_000197a8(param_1,param_2);
        return pcVar1;
      }
      iVar2 = mnt_fs_is_kernel(local_28);
    } while (((iVar2 == 0) || (iVar2 = mnt_fs_is_swaparea(local_28), iVar2 != 0)) ||
            (iVar2 = mnt_fs_streq_target(local_28,param_1), iVar2 == 0));
    pcVar1 = strdup(param_1);
    if (pcVar1 != (char *)0x0) {
      iVar2 = FUN_0001957c(param_2,pcVar1,pcVar1,4);
      if (iVar2 == 0) {
        return pcVar1;
      }
      free(pcVar1);
    }
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}



/* FUNCTION mnt_pretty_path @ 0001a010 */

char * mnt_pretty_path(undefined4 param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  undefined1 auStack_1d0 [444];
  
  pcVar1 = (char *)mnt_resolve_path();
  if (pcVar1 == (char *)0x0) {
    pcVar1 = strdup("none");
    return pcVar1;
  }
  iVar2 = strncmp(pcVar1,"/dev/loop",9);
  if (((iVar2 == 0) && (iVar2 = FUN_00039438(auStack_1d0,0), iVar2 == 0)) &&
     (iVar2 = FUN_000392c0(auStack_1d0,pcVar1), iVar2 == 0)) {
    iVar2 = FUN_0003a78c(auStack_1d0);
    if ((iVar2 != 0) && (pcVar3 = (char *)FUN_00039ba0(auStack_1d0), pcVar3 != (char *)0x0)) {
      FUN_00039994(auStack_1d0);
      if (param_2 == 0) {
        free(pcVar1);
        return pcVar3;
      }
      return pcVar3;
    }
    FUN_00039994(auStack_1d0);
  }
  if (param_2 != 0) {
    pcVar1 = strdup(pcVar1);
  }
  return pcVar1;
}



/* FUNCTION mnt_resolve_tag @ 0001a0a0 */

void * mnt_resolve_tag(int param_1,int param_2,int param_3)

{
  void *pvVar1;
  void *__ptr;
  int iVar2;
  
  if (param_2 == 0 || param_1 == 0) {
    return (void *)0x0;
  }
  if (param_3 == 0) {
    pvVar1 = (void *)blkid_evaluate_tag();
    return pvVar1;
  }
  pvVar1 = (void *)FUN_0001950c(param_3,param_1,param_2);
  if (pvVar1 == (void *)0x0) {
    __ptr = (void *)blkid_evaluate_tag(param_1,param_2,param_3 + 0x10);
    if (__ptr == (void *)0x0) {
      return (void *)0x0;
    }
    iVar2 = FUN_000196b8(param_3,param_1,param_2,__ptr,0);
    if (iVar2 == 0) {
      return __ptr;
    }
    free(__ptr);
  }
  return pvVar1;
}



/* FUNCTION mnt_resolve_spec @ 0001a114 */

undefined4 mnt_resolve_spec(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  void *local_18;
  void *local_14 [2];
  
  local_18 = (void *)0x0;
  local_14[0] = (void *)0x0;
  uVar2 = 0;
  if (param_1 != 0) {
    iVar1 = blkid_parse_tag_string(param_1,&local_18,local_14);
    if ((iVar1 == 0) && (iVar1 = FUN_000248ac(local_18), iVar1 != 0)) {
      uVar2 = mnt_resolve_tag(local_18,local_14[0],param_2);
    }
    else {
      uVar2 = mnt_resolve_path(param_1,param_2);
    }
    free(local_18);
    free(local_14[0]);
  }
  return uVar2;
}



/* FUNCTION FUN_0001a164 @ 0001a164 */

void FUN_0001a164(void *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  if ((param_1 != (void *)0x0) && (-1 < DAT_00058808 << 7)) {
    fprintf(stderr,"[%p]: ",param_1);
  }
  vfprintf(stderr,param_2,&uStack_8);
  fputc(10,stderr);
  return;
}



/* FUNCTION mnt_new_fs @ 0001a1e0 */

void * mnt_new_fs(void)

{
  FILE *param0;
  void *pvVar1;
  __pid_t param2;
  
  pvVar1 = calloc(1,0x88);
  if (pvVar1 != (void *)0x0) {
    *(void **)pvVar1 = pvVar1;
    *(void **)((int)pvVar1 + 4) = pvVar1;
    *(undefined4 *)((int)pvVar1 + 0xc) = 1;
    param0 = stderr;
    if (DAT_00058808 << 0x19 < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libmount","FS");
      FUN_0001a164(pvVar1,"alloc");
      return pvVar1;
    }
  }
  return pvVar1;
}



/* FUNCTION mnt_reset_fs @ 0001a258 */

void mnt_reset_fs(int *param_1)

{
  void *__ptr;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar1 = *param_1;
  piVar2 = (int *)param_1[1];
  iVar3 = param_1[3];
  __ptr = (void *)param_1[9];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  free(__ptr);
  free((void *)param_1[8]);
  free((void *)param_1[10]);
  free((void *)param_1[0xb]);
  free((void *)param_1[0xc]);
  free((void *)param_1[0x17]);
  free((void *)param_1[0xd]);
  free((void *)param_1[0xe]);
  free((void *)param_1[0xf]);
  free((void *)param_1[0x10]);
  free((void *)param_1[0x12]);
  free((void *)param_1[0x13]);
  free((void *)param_1[0x14]);
  free((void *)param_1[0x11]);
  free((void *)param_1[0x1f]);
  memset(param_1 + 2,0,0x80);
  param_1[3] = iVar3;
  *param_1 = (int)param_1;
  param_1[1] = (int)param_1;
  return;
}



/* FUNCTION mnt_free_fs @ 0001a2dc */

void mnt_free_fs(void *param_1)

{
  FILE *param0;
  __pid_t param2;
  
  param0 = stderr;
  if (param_1 == (void *)0x0) {
    return;
  }
  if (DAT_00058808 << 0x19 < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","FS");
    FUN_0001a164(param_1,"free [refcount=%d]",*(undefined4 *)((int)param_1 + 0xc));
  }
  mnt_reset_fs(param_1);
  free(param_1);
  return;
}



/* FUNCTION mnt_ref_fs @ 0001a350 */

void mnt_ref_fs(int param_1)

{
  if (param_1 != 0) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  }
  return;
}



/* FUNCTION mnt_unref_fs @ 0001a35c */

void mnt_unref_fs(int param_1)

{
  int iVar1;
  
  if ((param_1 == 0) ||
     (iVar1 = *(int *)(param_1 + 0xc) + -1, *(int *)(param_1 + 0xc) = iVar1, 0 < iVar1)) {
    return;
  }
  mnt_free_fs();
  return;
}



/* FUNCTION mnt_copy_fs @ 0001a370 */

int mnt_copy_fs(int param_1,int param_2)

{
  undefined4 uVar1;
  size_t sVar2;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  char *pcVar11;
  
  if (param_2 == 0) {
    return 0;
  }
  iVar4 = param_1;
  if (param_1 == 0) {
    iVar4 = mnt_new_fs();
    if (iVar4 == 0) {
      return 0;
    }
    *(undefined4 *)(iVar4 + 8) = 0;
  }
  uVar7 = *(undefined4 *)(param_2 + 0x14);
  uVar1 = *(undefined4 *)(param_2 + 0x18);
  uVar5 = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  uVar6 = *(undefined4 *)(param_2 + 0x78);
  *(undefined4 *)(iVar4 + 0x14) = uVar7;
  *(undefined4 *)(iVar4 + 0x18) = uVar1;
  *(undefined4 *)(iVar4 + 0x1c) = uVar5;
  *(undefined4 *)(iVar4 + 0x78) = uVar6;
  if ((*(int *)(iVar4 + 0x24) == 0) &&
     (pcVar11 = *(char **)(param_2 + 0x24), pcVar11 != (char *)0x0)) {
    sVar2 = strlen(pcVar11);
    pvVar3 = malloc(sVar2 + 1);
    if (pvVar3 == (void *)0x0) goto LAB_0001a420;
    *(void **)(iVar4 + 0x24) = pvVar3;
    memcpy(pvVar3,pcVar11,sVar2 + 1);
    iVar8 = *(int *)(iVar4 + 0x28);
  }
  else {
    iVar8 = *(int *)(iVar4 + 0x28);
  }
  if ((iVar8 == 0) && (pcVar11 = *(char **)(param_2 + 0x28), pcVar11 != (char *)0x0)) {
    sVar2 = strlen(pcVar11);
    pvVar3 = malloc(sVar2 + 1);
    if (pvVar3 == (void *)0x0) goto LAB_0001a420;
    *(void **)(iVar4 + 0x28) = pvVar3;
    memcpy(pvVar3,pcVar11,sVar2 + 1);
    if (*(int *)(iVar4 + 0x2c) == 0) goto LAB_0001a486;
LAB_0001a3aa:
    if (*(int *)(iVar4 + 0x30) != 0) goto LAB_0001a3b2;
LAB_0001a4b4:
    pcVar11 = *(char **)(param_2 + 0x30);
    if (pcVar11 == (char *)0x0) goto LAB_0001a3b2;
    sVar2 = strlen(pcVar11);
    pvVar3 = malloc(sVar2 + 1);
    if (pvVar3 == (void *)0x0) goto LAB_0001a420;
    *(void **)(iVar4 + 0x30) = pvVar3;
    memcpy(pvVar3,pcVar11,sVar2 + 1);
    if (*(int *)(iVar4 + 0x5c) == 0) goto LAB_0001a4e4;
LAB_0001a3ba:
    if (*(int *)(iVar4 + 0x34) != 0) goto LAB_0001a3c2;
LAB_0001a514:
    pcVar11 = *(char **)(param_2 + 0x34);
    if (pcVar11 == (char *)0x0) goto LAB_0001a3c2;
    sVar2 = strlen(pcVar11);
    pvVar3 = malloc(sVar2 + 1);
    if (pvVar3 == (void *)0x0) goto LAB_0001a420;
    *(void **)(iVar4 + 0x34) = pvVar3;
    memcpy(pvVar3,pcVar11,sVar2 + 1);
    if (*(int *)(iVar4 + 0x38) == 0) goto LAB_0001a546;
LAB_0001a3ca:
    if (*(int *)(iVar4 + 0x3c) != 0) goto LAB_0001a3d2;
LAB_0001a578:
    pcVar11 = *(char **)(param_2 + 0x3c);
    if (pcVar11 == (char *)0x0) goto LAB_0001a3d2;
    sVar2 = strlen(pcVar11);
    pvVar3 = malloc(sVar2 + 1);
    if (pvVar3 == (void *)0x0) goto LAB_0001a420;
    *(void **)(iVar4 + 0x3c) = pvVar3;
    memcpy(pvVar3,pcVar11,sVar2 + 1);
    iVar8 = *(int *)(iVar4 + 0x40);
  }
  else {
    if (*(int *)(iVar4 + 0x2c) != 0) goto LAB_0001a3aa;
LAB_0001a486:
    pcVar11 = *(char **)(param_2 + 0x2c);
    if (pcVar11 == (char *)0x0) goto LAB_0001a3aa;
    sVar2 = strlen(pcVar11);
    pvVar3 = malloc(sVar2 + 1);
    if (pvVar3 == (void *)0x0) goto LAB_0001a420;
    *(void **)(iVar4 + 0x2c) = pvVar3;
    memcpy(pvVar3,pcVar11,sVar2 + 1);
    if (*(int *)(iVar4 + 0x30) == 0) goto LAB_0001a4b4;
LAB_0001a3b2:
    if (*(int *)(iVar4 + 0x5c) != 0) goto LAB_0001a3ba;
LAB_0001a4e4:
    pcVar11 = *(char **)(param_2 + 0x5c);
    if (pcVar11 == (char *)0x0) goto LAB_0001a3ba;
    sVar2 = strlen(pcVar11);
    pvVar3 = malloc(sVar2 + 1);
    if (pvVar3 == (void *)0x0) goto LAB_0001a420;
    *(void **)(iVar4 + 0x5c) = pvVar3;
    memcpy(pvVar3,pcVar11,sVar2 + 1);
    if (*(int *)(iVar4 + 0x34) == 0) goto LAB_0001a514;
LAB_0001a3c2:
    if (*(int *)(iVar4 + 0x38) != 0) goto LAB_0001a3ca;
LAB_0001a546:
    pcVar11 = *(char **)(param_2 + 0x38);
    if (pcVar11 == (char *)0x0) goto LAB_0001a3ca;
    sVar2 = strlen(pcVar11);
    pvVar3 = malloc(sVar2 + 1);
    if (pvVar3 == (void *)0x0) goto LAB_0001a420;
    *(void **)(iVar4 + 0x38) = pvVar3;
    memcpy(pvVar3,pcVar11,sVar2 + 1);
    if (*(int *)(iVar4 + 0x3c) == 0) goto LAB_0001a578;
LAB_0001a3d2:
    iVar8 = *(int *)(iVar4 + 0x40);
  }
  if ((iVar8 == 0) && (pcVar11 = *(char **)(param_2 + 0x40), pcVar11 != (char *)0x0)) {
    sVar2 = strlen(pcVar11);
    pvVar3 = malloc(sVar2 + 1);
    if (pvVar3 == (void *)0x0) goto LAB_0001a420;
    *(void **)(iVar4 + 0x40) = pvVar3;
    memcpy(pvVar3,pcVar11,sVar2 + 1);
  }
  if ((*(int *)(iVar4 + 0x48) == 0) &&
     (pcVar11 = *(char **)(param_2 + 0x48), pcVar11 != (char *)0x0)) {
    sVar2 = strlen(pcVar11);
    pvVar3 = malloc(sVar2 + 1);
    if (pvVar3 == (void *)0x0) goto LAB_0001a420;
    *(void **)(iVar4 + 0x48) = pvVar3;
    memcpy(pvVar3,pcVar11,sVar2 + 1);
  }
  if ((*(int *)(iVar4 + 0x4c) == 0) &&
     (pcVar11 = *(char **)(param_2 + 0x4c), pcVar11 != (char *)0x0)) {
    sVar2 = strlen(pcVar11);
    pvVar3 = malloc(sVar2 + 1);
    if (pvVar3 == (void *)0x0) goto LAB_0001a420;
    *(void **)(iVar4 + 0x4c) = pvVar3;
    memcpy(pvVar3,pcVar11,sVar2 + 1);
  }
  if ((*(int *)(iVar4 + 0x50) == 0) &&
     (pcVar11 = *(char **)(param_2 + 0x50), pcVar11 != (char *)0x0)) {
    sVar2 = strlen(pcVar11);
    pvVar3 = malloc(sVar2 + 1);
    if (pvVar3 == (void *)0x0) goto LAB_0001a420;
    *(void **)(iVar4 + 0x50) = pvVar3;
    memcpy(pvVar3,pcVar11,sVar2 + 1);
  }
  if ((*(int *)(iVar4 + 0x20) == 0) &&
     (pcVar11 = *(char **)(param_2 + 0x20), pcVar11 != (char *)0x0)) {
    sVar2 = strlen(pcVar11);
    pvVar3 = malloc(sVar2 + 1);
    if (pvVar3 == (void *)0x0) {
LAB_0001a420:
      if (param_1 == 0) {
        mnt_free_fs(iVar4);
        return 0;
      }
      return 0;
    }
    *(void **)(iVar4 + 0x20) = pvVar3;
    memcpy(pvVar3,pcVar11,sVar2 + 1);
  }
  uVar1 = *(undefined4 *)(param_2 + 0x58);
  uVar6 = *(undefined4 *)(param_2 + 0x74);
  uVar9 = *(undefined4 *)(param_2 + 0x60);
  uVar10 = *(undefined4 *)(param_2 + 100);
  *(undefined4 *)(iVar4 + 0x54) = *(undefined4 *)(param_2 + 0x54);
  uVar7 = *(undefined4 *)(param_2 + 0x70);
  *(undefined4 *)(iVar4 + 0x58) = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 0x68);
  uVar5 = *(undefined4 *)(param_2 + 0x6c);
  *(undefined4 *)(iVar4 + 0x74) = uVar6;
  *(undefined4 *)(iVar4 + 0x60) = uVar9;
  *(undefined4 *)(iVar4 + 100) = uVar10;
  *(undefined4 *)(iVar4 + 0x68) = uVar1;
  *(undefined4 *)(iVar4 + 0x6c) = uVar5;
  *(undefined4 *)(iVar4 + 0x70) = uVar7;
  return iVar4;
}



/* FUNCTION mnt_fs_get_userdata @ 0001a6a4 */

undefined4 mnt_fs_get_userdata(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x80);
  }
  return uVar1;
}



/* FUNCTION mnt_fs_set_userdata @ 0001a6ac */

undefined4 mnt_fs_set_userdata(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    return 0xffffffea;
  }
  *(undefined4 *)(param_1 + 0x80) = param_2;
  return 0;
}



/* FUNCTION mnt_fs_get_srcpath @ 0001a6bc */

undefined4 mnt_fs_get_srcpath(int param_1)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0x28) != 0)) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x24);
}



/* FUNCTION mnt_fs_get_source @ 0001a6cc */

undefined4 mnt_fs_get_source(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x24);
  }
  return uVar1;
}



/* FUNCTION FUN_0001a6d4 @ 0001a6d4 */

undefined4 FUN_0001a6d4(int param_1,void *param_2)

{
  int iVar1;
  void *local_18;
  void *local_14;
  
  local_18 = (void *)0x0;
  local_14 = (void *)0x0;
  if (((param_2 != (void *)0x0) &&
      (iVar1 = blkid_parse_tag_string(param_2,&local_18,&local_14), iVar1 == 0)) &&
     (iVar1 = FUN_000248ac(local_18), iVar1 == 0)) {
    free(local_18);
    free(local_14);
    local_18 = (void *)0x0;
    local_14 = (void *)0x0;
  }
  if (*(void **)(param_1 + 0x24) != param_2) {
    free(*(void **)(param_1 + 0x24));
  }
  free(*(void **)(param_1 + 0x28));
  free(*(void **)(param_1 + 0x2c));
  *(void **)(param_1 + 0x24) = param_2;
  *(void **)(param_1 + 0x28) = local_18;
  *(void **)(param_1 + 0x2c) = local_14;
  return 0;
}



/* FUNCTION mnt_fs_set_source @ 0001a734 */

int mnt_fs_set_source(int param_1,char *param_2)

{
  char *__ptr;
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = -0x16;
  }
  else {
    __ptr = (char *)0x0;
    if ((param_2 == (char *)0x0) || (__ptr = strdup(param_2), __ptr != (char *)0x0)) {
      iVar1 = FUN_0001a6d4(param_1,__ptr);
      iVar2 = 0;
      if (iVar1 != 0) {
        free(__ptr);
        return iVar1;
      }
    }
    else {
      iVar2 = -0xc;
    }
  }
  return iVar2;
}



/* FUNCTION mnt_fs_get_table @ 0001a770 */

undefined4 mnt_fs_get_table(int param_1,undefined4 *param_2)

{
  if (param_1 == 0 || param_2 == (undefined4 *)0x0) {
    return 0xffffffea;
  }
  *param_2 = *(undefined4 *)(param_1 + 8);
  return 0;
}



/* FUNCTION mnt_fs_get_tag @ 0001a790 */

undefined4 mnt_fs_get_tag(int param_1,int *param_2,undefined4 *param_3)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0x28) == 0)) {
    return 0xffffffea;
  }
  if (param_2 != (int *)0x0) {
    *param_2 = *(int *)(param_1 + 0x28);
  }
  if (param_3 == (undefined4 *)0x0) {
    return 0;
  }
  *param_3 = *(undefined4 *)(param_1 + 0x2c);
  return 0;
}



/* FUNCTION mnt_fs_get_target @ 0001a7b0 */

undefined4 mnt_fs_get_target(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x34);
  }
  return uVar1;
}



/* FUNCTION mnt_fs_streq_target @ 0001a7b8 */

bool mnt_fs_streq_target(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return false;
  }
  uVar1 = mnt_fs_get_target();
  iVar2 = FUN_00036914(uVar1,param_2);
  return iVar2 != 0;
}



/* FUNCTION mnt_fs_set_target @ 0001a7d4 */

undefined4 mnt_fs_set_target(int param_1,char *param_2)

{
  char *pcVar1;
  
  if (param_1 == 0) {
    return 0xffffffea;
  }
  pcVar1 = (char *)0x0;
  if ((param_2 == (char *)0x0) || (pcVar1 = strdup(param_2), pcVar1 != (char *)0x0)) {
    free(*(void **)(param_1 + 0x34));
    *(char **)(param_1 + 0x34) = pcVar1;
    return 0;
  }
  return 0xfffffff4;
}



/* FUNCTION mnt_fs_get_propagation @ 0001a800 */

undefined4 mnt_fs_get_propagation(int param_1,uint *param_2)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  
  if (param_1 == 0 || param_2 == (uint *)0x0) {
    return 0xffffffea;
  }
  pcVar2 = *(char **)(param_1 + 0x44);
  *param_2 = 0;
  if (pcVar2 != (char *)0x0) {
    pcVar1 = strstr(pcVar2,"shared:");
    if (pcVar1 == (char *)0x0) {
      uVar3 = 0x40000;
    }
    else {
      uVar3 = 0x100000;
    }
    *param_2 = uVar3;
    pcVar1 = strstr(pcVar2,"master:");
    if (pcVar1 != (char *)0x0) {
      *param_2 = uVar3 | 0x80000;
    }
    pcVar2 = strstr(pcVar2,"unbindable");
    if (pcVar2 != (char *)0x0) {
      *param_2 = *param_2 | 0x20000;
      return 0;
    }
  }
  return 0;
}



/* FUNCTION mnt_fs_is_kernel @ 0001a870 */

uint mnt_fs_is_kernel(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(uint *)(param_1 + 0x74) & 0x10;
  }
  return uVar1;
}



/* FUNCTION mnt_fs_is_swaparea @ 0001a87c */

uint mnt_fs_is_swaparea(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(uint *)(param_1 + 0x74) & 8;
  }
  return uVar1;
}



/* FUNCTION mnt_fs_is_pseudofs @ 0001a888 */

uint mnt_fs_is_pseudofs(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(uint *)(param_1 + 0x74) & 2;
  }
  return uVar1;
}



/* FUNCTION mnt_fs_streq_srcpath @ 0001a894 */

undefined4 mnt_fs_streq_srcpath(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  
  if (param_1 == 0) {
    return 0;
  }
  __s1 = (char *)mnt_fs_get_srcpath();
  iVar1 = mnt_fs_is_pseudofs(param_1);
  if (iVar1 == 0) {
    uVar2 = FUN_00036914(__s1,param_2,extraout_r2,param_4);
    return uVar2;
  }
  if ((param_2 == (char *)0x0 && __s1 == (char *)0x0) ||
     ((__s1 != (char *)0x0 && param_2 != (char *)0x0 && (iVar1 = strcmp(__s1,param_2), iVar1 == 0)))
     ) {
    return 1;
  }
  return 0;
}



/* FUNCTION mnt_fs_is_netfs @ 0001a8dc */

uint mnt_fs_is_netfs(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(uint *)(param_1 + 0x74) & 4;
  }
  return uVar1;
}



/* FUNCTION mnt_fs_get_fstype @ 0001a8e8 */

undefined4 mnt_fs_get_fstype(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x38);
  }
  return uVar1;
}



/* FUNCTION FUN_0001a8f0 @ 0001a8f0 */

undefined4 FUN_0001a8f0(int param_1,void *param_2)

{
  int iVar1;
  
  if (*(void **)(param_1 + 0x38) != param_2) {
    free(*(void **)(param_1 + 0x38));
  }
  *(void **)(param_1 + 0x38) = param_2;
  *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) & 0xfffffff1;
  if (param_2 != (void *)0x0) {
    iVar1 = mnt_fstype_is_pseudofs(param_2);
    if (iVar1 == 0) {
      iVar1 = mnt_fstype_is_netfs(*(undefined4 *)(param_1 + 0x38));
      if (iVar1 == 0) {
        iVar1 = strcmp(*(char **)(param_1 + 0x38),"swap");
        if (iVar1 == 0) {
          *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | 8;
        }
      }
      else {
        *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | 4;
      }
    }
    else {
      *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | 2;
    }
  }
  return 0;
}



/* FUNCTION mnt_fs_set_fstype @ 0001a950 */

undefined4 mnt_fs_set_fstype(int param_1,char *param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    return 0xffffffea;
  }
  pcVar1 = (char *)0x0;
  if ((param_2 == (char *)0x0) || (pcVar1 = strdup(param_2), pcVar1 != (char *)0x0)) {
    uVar2 = FUN_0001a8f0(param_1,pcVar1);
    return uVar2;
  }
  return 0xfffffff4;
}



/* FUNCTION mnt_fs_strdup_options @ 0001a978 */

char * mnt_fs_strdup_options(int param_1)

{
  int *piVar1;
  int iVar2;
  size_t sVar3;
  size_t sVar4;
  char *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  char *pcVar9;
  char cVar10;
  char *__s2;
  char cVar11;
  char *local_24;
  
  if (param_1 == 0) {
    return (char *)0x0;
  }
  piVar1 = __errno_location();
  pcVar9 = *(char **)(param_1 + 0x3c);
  *piVar1 = 0;
  if (pcVar9 != (char *)0x0) {
    pcVar9 = strdup(pcVar9);
    return pcVar9;
  }
  pcVar9 = *(char **)(param_1 + 0x40);
  __s2 = *(char **)(param_1 + 0x48);
  local_24 = (char *)0x0;
  if (pcVar9 == (char *)0x0 && __s2 == (char *)0x0) goto LAB_0001aa4e;
  if ((uint)(LZCOUNT(__s2) | LZCOUNT(pcVar9)) >> 5 == 0) {
    iVar2 = strcmp(pcVar9,__s2);
    if (iVar2 == 0) {
      local_24 = strdup(pcVar9);
      goto LAB_0001aa6c;
    }
    sVar3 = strlen(pcVar9);
    sVar4 = strlen(__s2);
    pcVar5 = malloc(sVar3 + sVar4 + 5);
    if (pcVar5 != (char *)0x0) {
      local_24 = pcVar5 + 3;
      snprintf(local_24,sVar3 + sVar4 + 2,"%s,%s",pcVar9,__s2);
      iVar2 = mnt_optstr_remove_option(&local_24,&DAT_00040514);
      iVar6 = mnt_optstr_remove_option(&local_24,&DAT_00040514);
      cVar10 = iVar6 == 0;
      if (iVar2 == 0) {
        cVar10 = cVar10 + '\x01';
      }
      if (cVar10 == '\x02') {
        if (*local_24 == '\0') {
LAB_0001aaca:
          puVar7 = &DAT_00040514;
        }
        else {
LAB_0001aa3a:
          puVar7 = &DAT_0004051c;
        }
      }
      else {
        iVar2 = mnt_optstr_remove_option(&local_24,&DAT_00040518);
        cVar11 = iVar2 == 0;
        if (((char)(cVar10 + cVar11) != '\x02') &&
           (iVar2 = mnt_optstr_remove_option(&local_24,&DAT_00040518), iVar2 == 0)) {
          cVar11 = cVar11 + '\x01';
        }
        if (*local_24 == '\0') {
          if (cVar11 == '\0') goto LAB_0001aaca;
          puVar7 = &DAT_00040518;
        }
        else {
          if (cVar11 == '\0') goto LAB_0001aa3a;
          puVar7 = &DAT_00040520;
        }
      }
      uVar8 = *puVar7;
      *(short *)pcVar5 = (short)uVar8;
      pcVar5[2] = (char)((uint)uVar8 >> 0x10);
      local_24 = pcVar5;
      goto LAB_0001aa4e;
    }
  }
  else {
    if (__s2 != (char *)0x0) {
      pcVar9 = __s2;
    }
    local_24 = strdup(pcVar9);
LAB_0001aa6c:
    if (local_24 != (char *)0x0) goto LAB_0001aa4e;
  }
  if (*piVar1 != 0) {
    return (char *)0x0;
  }
LAB_0001aa4e:
  if ((*(int *)(param_1 + 0x4c) == 0) ||
     (iVar2 = mnt_optstr_append_option(&local_24,*(int *)(param_1 + 0x4c),0), iVar2 == 0)) {
    return local_24;
  }
  free(local_24);
  return (char *)0x0;
}



/* FUNCTION FUN_0001ab10 @ 0001ab10 */

int FUN_0001ab10(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 local_14;
  
  iVar1 = mnt_new_fs();
  if (iVar1 != 0) {
    pcVar2 = (char *)0x0;
    if ((*(char **)(param_1 + 0x24) == (char *)0x0) ||
       (pcVar2 = strdup(*(char **)(param_1 + 0x24)), pcVar2 != (char *)0x0)) {
      free(*(void **)(iVar1 + 0x24));
      *(char **)(iVar1 + 0x24) = pcVar2;
      pcVar2 = (char *)0x0;
      if ((*(char **)(param_1 + 0x34) == (char *)0x0) ||
         (pcVar2 = strdup(*(char **)(param_1 + 0x34)), pcVar2 != (char *)0x0)) {
        free(*(void **)(iVar1 + 0x34));
        *(char **)(iVar1 + 0x34) = pcVar2;
        pcVar2 = (char *)0x0;
        if ((*(char **)(param_1 + 0x38) == (char *)0x0) ||
           (pcVar2 = strdup(*(char **)(param_1 + 0x38)), pcVar2 != (char *)0x0)) {
          free(*(void **)(iVar1 + 0x38));
          *(char **)(iVar1 + 0x38) = pcVar2;
          iVar6 = *(int *)(param_1 + 0x40);
          if (iVar6 != 0) {
            local_14 = 0;
            uVar3 = mnt_get_builtin_optmap(1);
            mnt_optstr_get_options(iVar6,&local_14,uVar3);
            *(undefined4 *)(iVar1 + 0x40) = local_14;
          }
          iVar6 = *(int *)(param_1 + 0x4c);
          if (iVar6 != 0) {
            local_14 = 0;
            uVar3 = mnt_get_builtin_optmap(2);
            mnt_optstr_get_options(iVar6,&local_14,uVar3);
            *(undefined4 *)(iVar1 + 0x4c) = local_14;
          }
          pcVar2 = (char *)0x0;
          if ((*(char **)(param_1 + 0x48) == (char *)0x0) ||
             (pcVar2 = strdup(*(char **)(param_1 + 0x48)), pcVar2 != (char *)0x0)) {
            free(*(void **)(iVar1 + 0x48));
            *(char **)(iVar1 + 0x48) = pcVar2;
            uVar3 = mnt_fs_strdup_options(iVar1);
            uVar4 = *(undefined4 *)(param_1 + 0x58);
            uVar5 = *(undefined4 *)(param_1 + 0x74);
            *(undefined4 *)(iVar1 + 0x54) = *(undefined4 *)(param_1 + 0x54);
            *(undefined4 *)(iVar1 + 0x58) = uVar4;
            *(undefined4 *)(iVar1 + 0x74) = uVar5;
            *(undefined4 *)(iVar1 + 0x3c) = uVar3;
            return iVar1;
          }
        }
      }
    }
    mnt_free_fs(iVar1);
  }
  return 0;
}



/* FUNCTION mnt_fs_get_options @ 0001abe8 */

undefined4 mnt_fs_get_options(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x3c);
  }
  return uVar1;
}



/* FUNCTION mnt_fs_get_optional_fields @ 0001abf0 */

undefined4 mnt_fs_get_optional_fields(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x44);
  }
  return uVar1;
}



/* FUNCTION mnt_fs_set_options @ 0001abf8 */

int mnt_fs_set_options(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  void *local_1c;
  void *local_18;
  void *local_14 [2];
  
  local_1c = (void *)0x0;
  local_18 = (void *)0x0;
  local_14[0] = (void *)0x0;
  if (param_1 == 0) {
    iVar1 = -0x16;
  }
  else {
    pcVar2 = (char *)0x0;
    if (param_2 == (char *)0x0) {
LAB_0001ac2e:
      free(*(void **)(param_1 + 0x48));
      free(*(void **)(param_1 + 0x40));
      free(*(void **)(param_1 + 0x4c));
      free(*(void **)(param_1 + 0x3c));
      *(char **)(param_1 + 0x3c) = pcVar2;
      *(void **)(param_1 + 0x48) = local_18;
      *(void **)(param_1 + 0x40) = local_1c;
      *(void **)(param_1 + 0x4c) = local_14[0];
      return 0;
    }
    iVar1 = mnt_split_optstr(param_2,local_14,&local_1c,&local_18,0,0);
    if (iVar1 == 0) {
      pcVar2 = strdup(param_2);
      if (pcVar2 != (char *)0x0) goto LAB_0001ac2e;
      free(local_14[0]);
      free(local_1c);
      free(local_18);
      iVar1 = -0xc;
    }
  }
  return iVar1;
}



/* FUNCTION mnt_fs_append_options @ 0001ac78 */

int mnt_fs_append_options(int param_1,int param_2)

{
  int iVar1;
  void *local_1c;
  void *local_18;
  void *local_14;
  
  local_1c = (void *)0x0;
  local_18 = (void *)0x0;
  local_14 = (void *)0x0;
  if (param_1 == 0) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = 0;
    if (param_2 != 0) {
      iVar1 = mnt_split_optstr(param_2,&local_14,&local_1c,&local_18,0,0);
      if (iVar1 == 0) {
        if ((((local_1c == (void *)0x0) ||
             (iVar1 = mnt_optstr_append_option(param_1 + 0x40,local_1c,0), iVar1 == 0)) &&
            ((local_18 == (void *)0x0 ||
             (iVar1 = mnt_optstr_append_option(param_1 + 0x48,local_18,0), iVar1 == 0)))) &&
           ((local_14 == (void *)0x0 ||
            (iVar1 = mnt_optstr_append_option(param_1 + 0x4c,local_14,0), iVar1 == 0)))) {
          iVar1 = mnt_optstr_append_option(param_1 + 0x3c,param_2,0);
        }
        free(local_1c);
        free(local_18);
        free(local_14);
      }
    }
  }
  return iVar1;
}



/* FUNCTION mnt_fs_prepend_options @ 0001ad0c */

int mnt_fs_prepend_options(int param_1,int param_2)

{
  int iVar1;
  void *local_1c;
  void *local_18;
  void *local_14;
  
  local_1c = (void *)0x0;
  local_18 = (void *)0x0;
  local_14 = (void *)0x0;
  if (param_1 == 0) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = 0;
    if (param_2 != 0) {
      iVar1 = mnt_split_optstr(param_2,&local_14,&local_1c,&local_18,0,0);
      if (iVar1 == 0) {
        if ((((local_1c == (void *)0x0) ||
             (iVar1 = mnt_optstr_prepend_option(param_1 + 0x40,local_1c,0), iVar1 == 0)) &&
            ((local_18 == (void *)0x0 ||
             (iVar1 = mnt_optstr_prepend_option(param_1 + 0x48,local_18,0), iVar1 == 0)))) &&
           ((local_14 == (void *)0x0 ||
            (iVar1 = mnt_optstr_prepend_option(param_1 + 0x4c,local_14,0), iVar1 == 0)))) {
          iVar1 = mnt_optstr_prepend_option(param_1 + 0x3c,param_2,0);
        }
        free(local_1c);
        free(local_18);
        free(local_14);
      }
    }
  }
  return iVar1;
}



/* FUNCTION mnt_fs_get_fs_options @ 0001ada0 */

undefined4 mnt_fs_get_fs_options(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x48);
  }
  return uVar1;
}



/* FUNCTION mnt_fs_get_vfs_options @ 0001ada8 */

undefined4 mnt_fs_get_vfs_options(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x40);
  }
  return uVar1;
}



/* FUNCTION mnt_fs_get_user_options @ 0001adb0 */

undefined4 mnt_fs_get_user_options(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x4c);
  }
  return uVar1;
}



/* FUNCTION mnt_fs_get_attributes @ 0001adb8 */

undefined4 mnt_fs_get_attributes(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x50);
  }
  return uVar1;
}



/* FUNCTION mnt_fs_set_attributes @ 0001adc0 */

undefined4 mnt_fs_set_attributes(int param_1,char *param_2)

{
  char *pcVar1;
  
  if (param_1 == 0) {
    return 0xffffffea;
  }
  pcVar1 = (char *)0x0;
  if ((param_2 == (char *)0x0) || (pcVar1 = strdup(param_2), pcVar1 != (char *)0x0)) {
    free(*(void **)(param_1 + 0x50));
    *(char **)(param_1 + 0x50) = pcVar1;
    return 0;
  }
  return 0xfffffff4;
}



/* FUNCTION mnt_fs_append_attributes @ 0001adec */

undefined4 mnt_fs_append_attributes(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (param_2 == 0) {
    return 0;
  }
  uVar1 = mnt_optstr_append_option(param_1 + 0x50,param_2,0);
  return uVar1;
}



/* FUNCTION mnt_fs_prepend_attributes @ 0001ae04 */

undefined4 mnt_fs_prepend_attributes(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (param_2 == 0) {
    return 0;
  }
  uVar1 = mnt_optstr_prepend_option(param_1 + 0x50,param_2,0);
  return uVar1;
}



/* FUNCTION mnt_fs_get_freq @ 0001ae1c */

undefined4 mnt_fs_get_freq(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x54);
  }
  return uVar1;
}



/* FUNCTION mnt_fs_set_freq @ 0001ae24 */

undefined4 mnt_fs_set_freq(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    return 0xffffffea;
  }
  *(undefined4 *)(param_1 + 0x54) = param_2;
  return 0;
}



/* FUNCTION mnt_fs_get_passno @ 0001ae34 */

undefined4 mnt_fs_get_passno(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x58);
  }
  return uVar1;
}



/* FUNCTION mnt_fs_set_passno @ 0001ae3c */

undefined4 mnt_fs_set_passno(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    return 0xffffffea;
  }
  *(undefined4 *)(param_1 + 0x58) = param_2;
  return 0;
}



/* FUNCTION mnt_fs_get_root @ 0001ae4c */

undefined4 mnt_fs_get_root(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x30);
  }
  return uVar1;
}



/* FUNCTION mnt_fs_set_root @ 0001ae54 */

undefined4 mnt_fs_set_root(int param_1,char *param_2)

{
  char *pcVar1;
  
  if (param_1 == 0) {
    return 0xffffffea;
  }
  pcVar1 = (char *)0x0;
  if ((param_2 == (char *)0x0) || (pcVar1 = strdup(param_2), pcVar1 != (char *)0x0)) {
    free(*(void **)(param_1 + 0x30));
    *(char **)(param_1 + 0x30) = pcVar1;
    return 0;
  }
  return 0xfffffff4;
}



/* FUNCTION mnt_fs_get_swaptype @ 0001ae80 */

undefined4 mnt_fs_get_swaptype(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x5c);
  }
  return uVar1;
}



/* FUNCTION mnt_fs_get_size @ 0001ae88 */

undefined8 mnt_fs_get_size(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined8 *)(param_1 + 0x60);
}



/* FUNCTION mnt_fs_get_usedsize @ 0001ae98 */

undefined8 mnt_fs_get_usedsize(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined8 *)(param_1 + 0x68);
}



/* FUNCTION mnt_fs_get_priority @ 0001aea8 */

undefined4 mnt_fs_get_priority(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x70);
  }
  return uVar1;
}



/* FUNCTION mnt_fs_set_priority @ 0001aeb0 */

undefined4 mnt_fs_set_priority(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    return 0xffffffea;
  }
  *(undefined4 *)(param_1 + 0x70) = param_2;
  return 0;
}



/* FUNCTION mnt_fs_get_bindsrc @ 0001aec0 */

undefined4 mnt_fs_get_bindsrc(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x20);
  }
  return uVar1;
}



/* FUNCTION mnt_fs_set_bindsrc @ 0001aec8 */

undefined4 mnt_fs_set_bindsrc(int param_1,char *param_2)

{
  char *pcVar1;
  
  if (param_1 == 0) {
    return 0xffffffea;
  }
  pcVar1 = (char *)0x0;
  if ((param_2 == (char *)0x0) || (pcVar1 = strdup(param_2), pcVar1 != (char *)0x0)) {
    free(*(void **)(param_1 + 0x20));
    *(char **)(param_1 + 0x20) = pcVar1;
    return 0;
  }
  return 0xfffffff4;
}



/* FUNCTION mnt_fs_get_id @ 0001aef4 */

undefined4 mnt_fs_get_id(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffea;
  }
  return *(undefined4 *)(param_1 + 0x10);
}



/* FUNCTION mnt_fs_get_parent_id @ 0001af00 */

undefined4 mnt_fs_get_parent_id(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffea;
  }
  return *(undefined4 *)(param_1 + 0x14);
}



/* FUNCTION mnt_fs_get_devno @ 0001af0c */

undefined8 mnt_fs_get_devno(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined8 *)(param_1 + 0x18);
}



/* FUNCTION mnt_fs_get_tid @ 0001af1c */

undefined4 mnt_fs_get_tid(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x78);
  }
  return uVar1;
}



/* FUNCTION mnt_fs_get_option @ 0001af24 */

int mnt_fs_get_option(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    return -0x16;
  }
  uVar2 = param_4;
  if (*(int *)(param_1 + 0x48) != 0) {
    cVar1 = mnt_optstr_get_option();
    if (cVar1 != 1) {
      return (int)cVar1;
    }
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    cVar1 = mnt_optstr_get_option(*(int *)(param_1 + 0x40),param_2,param_3,param_4,uVar2);
    if (cVar1 != 1) {
      return (int)cVar1;
    }
  }
  if (*(int *)(param_1 + 0x4c) == 0) {
    return 1;
  }
  cVar1 = mnt_optstr_get_option(*(int *)(param_1 + 0x4c),param_2,param_3,param_4,uVar2);
  return (int)cVar1;
}



/* FUNCTION mnt_fs_get_attribute @ 0001af70 */

int mnt_fs_get_attribute(int param_1)

{
  char cVar1;
  
  if (param_1 == 0) {
    return -0x16;
  }
  if (*(int *)(param_1 + 0x50) == 0) {
    return 1;
  }
  cVar1 = mnt_optstr_get_option();
  return (int)cVar1;
}



/* FUNCTION mnt_fs_get_comment @ 0001af8c */

undefined4 mnt_fs_get_comment(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x7c);
  }
  return uVar1;
}



/* FUNCTION mnt_fs_set_comment @ 0001af94 */

undefined4 mnt_fs_set_comment(int param_1,char *param_2)

{
  char *pcVar1;
  
  if (param_1 == 0) {
    return 0xffffffea;
  }
  pcVar1 = (char *)0x0;
  if ((param_2 == (char *)0x0) || (pcVar1 = strdup(param_2), pcVar1 != (char *)0x0)) {
    free(*(void **)(param_1 + 0x7c));
    *(char **)(param_1 + 0x7c) = pcVar1;
    return 0;
  }
  return 0xfffffff4;
}



/* FUNCTION mnt_fs_append_comment @ 0001afc0 */

undefined4 mnt_fs_append_comment(int param_1,char *param_2)

{
  undefined4 *puVar1;
  size_t sVar2;
  size_t sVar3;
  void *pvVar4;
  char *pcVar5;
  
  if (param_1 == 0) {
    return 0xffffffea;
  }
  puVar1 = (undefined4 *)(param_1 + 0x7c);
  if (puVar1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("a","libmount/src/utils.c",0x29,"append_string");
  }
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    pcVar5 = (char *)*puVar1;
    if (pcVar5 == (char *)0x0) {
      pcVar5 = strdup(param_2);
      *puVar1 = pcVar5;
      if (pcVar5 == (char *)0x0) {
        return 0xfffffff4;
      }
    }
    else {
      sVar2 = strlen(pcVar5);
      sVar3 = strlen(param_2);
      pvVar4 = realloc(pcVar5,sVar2 + sVar3 + 1);
      if (pvVar4 == (void *)0x0) {
        return 0xfffffff4;
      }
      *puVar1 = pvVar4;
      memcpy((void *)((int)pvVar4 + sVar2),param_2,sVar3 + 1);
    }
  }
  return 0;
}



/* FUNCTION mnt_fs_match_target @ 0001afd0 */

int mnt_fs_match_target(int param_1,int param_2,int param_3)

{
  int iVar1;
  char *__s1;
  char *__s2;
  
  if (param_2 == 0 || param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    iVar1 = mnt_fs_streq_target();
    if (iVar1 != 0 || param_3 == 0) {
      return iVar1;
    }
    __s1 = (char *)mnt_resolve_target(param_2,param_3);
    if ((__s1 != (char *)0x0) &&
       ((iVar1 = mnt_fs_streq_target(param_1,__s1), iVar1 != 0 ||
        ((((iVar1 = mnt_fs_is_kernel(param_1), iVar1 == 0 &&
           (iVar1 = mnt_fs_is_swaparea(param_1), iVar1 == 0)) &&
          (__s2 = (char *)mnt_resolve_target(*(undefined4 *)(param_1 + 0x34),param_3),
          __s2 != (char *)0x0)) && (iVar1 = strcmp(__s1,__s2), iVar1 == 0)))))) {
      return 1;
    }
  }
  return 0;
}



/* FUNCTION mnt_fs_match_source @ 0001b048 */

bool mnt_fs_match_source(int param_1,char *param_2,int param_3)

{
  int iVar1;
  char *__s2;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  undefined4 local_20;
  undefined4 auStack_1c [2];
  
  if (param_1 == 0) {
    return false;
  }
  iVar1 = mnt_fs_streq_srcpath();
  if (iVar1 == 1) {
    return true;
  }
  if ((param_2 != (char *)0x0) && (*(char **)(param_1 + 0x24) != (char *)0x0)) {
    if ((*(int *)(param_1 + 0x28) != 0) &&
       (iVar1 = strcmp(param_2,*(char **)(param_1 + 0x24)), iVar1 == 0)) {
      return true;
    }
    if (((param_3 != 0) && ((*(uint *)(param_1 + 0x74) & 6) == 0)) &&
       (__s2 = (char *)mnt_resolve_spec(param_2,param_3), __s2 != (char *)0x0)) {
      iVar1 = mnt_fs_get_srcpath(param_1);
      if (iVar1 != 0) {
        iVar2 = mnt_fs_streq_srcpath(param_1,__s2);
        if (iVar2 != 0) {
          return true;
        }
        pcVar3 = (char *)mnt_resolve_path(iVar1,param_3);
        if (pcVar3 != (char *)0x0) {
          iVar1 = strcmp(__s2,pcVar3);
          return iVar1 == 0;
        }
      }
      iVar1 = mnt_fs_get_tag(param_1,&local_20,auStack_1c);
      if (iVar1 == 0) {
        iVar1 = mnt_cache_read_tags(param_3,__s2);
        if (-1 < iVar1) {
          iVar1 = mnt_cache_device_has_tag(param_3,__s2,local_20,auStack_1c[0]);
          return iVar1 != 0;
        }
        piVar4 = __errno_location();
        if ((*piVar4 == 0xd) &&
           (pcVar3 = (char *)mnt_resolve_tag(local_20,auStack_1c[0],param_3), pcVar3 != (char *)0x0)
           ) {
          iVar1 = strcmp(pcVar3,__s2);
          return iVar1 == 0;
        }
      }
    }
  }
  return false;
}



/* FUNCTION mnt_fs_match_fstype @ 0001b11c */

void mnt_fs_match_fstype(int param_1)

{
  mnt_match_fstype(*(undefined4 *)(param_1 + 0x38));
  return;
}



/* FUNCTION mnt_fs_match_options @ 0001b124 */

bool mnt_fs_match_options(undefined4 param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  size_t sVar3;
  char *__dest;
  int iVar4;
  bool bVar5;
  bool bVar6;
  char *pcStack_44;
  char *pcStack_40;
  char *pcStack_3c;
  size_t sStack_38;
  size_t sStack_34;
  char *pcStack_30;
  size_t asStack_2c [3];
  
  iVar2 = mnt_fs_get_options();
  sStack_38 = 0;
  sStack_34 = 0;
  bVar1 = param_2 == (char *)0x0 && iVar2 == 0;
  if (param_2 == (char *)0x0 && iVar2 == 0) {
    return bVar1;
  }
  if (param_2 != (char *)0x0) {
    pcStack_40 = param_2;
    sVar3 = strlen(param_2);
    __dest = malloc(sVar3 + 1);
    if (__dest != (char *)0x0) {
      do {
        while( true ) {
          iVar4 = mnt_optstr_next_option(&pcStack_40,&pcStack_44,&sStack_38,&pcStack_3c,&sStack_34);
          if (iVar4 != 0) {
            bVar5 = true;
            goto LAB_0001d834;
          }
          bVar5 = false;
          if (*pcStack_44 == '+') {
            pcStack_44 = pcStack_44 + 1;
            sStack_38 = sStack_38 - 1;
            bVar6 = bVar5;
          }
          else if ((*pcStack_44 == 'n') && (pcStack_44[1] == 'o')) {
            pcStack_44 = pcStack_44 + 2;
            sStack_38 = sStack_38 - 2;
            bVar6 = true;
          }
          else {
            bVar6 = false;
          }
          sVar3 = sStack_38;
          strncpy(__dest,pcStack_44,sStack_38);
          __dest[sVar3] = bVar1;
          iVar4 = mnt_optstr_get_option(iVar2,__dest,&pcStack_30,asStack_2c);
          if (iVar4 == 0) break;
          if (iVar4 != 1) goto LAB_0001d834;
LAB_0001d828:
          if (bVar6 == false) goto LAB_0001d82c;
        }
        if ((sStack_34 != 0) &&
           ((sStack_34 != asStack_2c[0] ||
            (iVar4 = strncmp(pcStack_3c,pcStack_30,sStack_34), iVar4 != 0)))) goto LAB_0001d828;
      } while (bVar6 != true);
LAB_0001d82c:
      bVar5 = false;
LAB_0001d834:
      free(__dest);
      return bVar5;
    }
  }
  return false;
}



/* FUNCTION mnt_fs_print_debug @ 0001b138 */

undefined4 mnt_fs_print_debug(int param_1,FILE *param_2)

{
  char *pcVar1;
  int iVar2;
  intmax_t iVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if (param_2 == (FILE *)0x0 || param_1 == 0) {
    return 0xffffffea;
  }
  fwrite("------ fs:\n",1,0xb,param_2);
  pcVar1 = (char *)mnt_fs_get_source(param_1);
  fprintf(param_2,"source: %s\n",pcVar1);
  pcVar1 = (char *)mnt_fs_get_target(param_1);
  fprintf(param_2,"target: %s\n",pcVar1);
  pcVar1 = (char *)mnt_fs_get_fstype(param_1);
  fprintf(param_2,"fstype: %s\n",pcVar1);
  iVar2 = mnt_fs_get_options(param_1);
  if (iVar2 != 0) {
    pcVar1 = (char *)mnt_fs_get_options(param_1);
    fprintf(param_2,"optstr: %s\n",pcVar1);
  }
  iVar2 = mnt_fs_get_vfs_options(param_1);
  if (iVar2 != 0) {
    pcVar1 = (char *)mnt_fs_get_vfs_options(param_1);
    fprintf(param_2,"VFS-optstr: %s\n",pcVar1);
  }
  iVar2 = mnt_fs_get_fs_options(param_1);
  if (iVar2 != 0) {
    pcVar1 = (char *)mnt_fs_get_fs_options(param_1);
    fprintf(param_2,"FS-opstr: %s\n",pcVar1);
  }
  iVar2 = mnt_fs_get_user_options(param_1);
  if (iVar2 != 0) {
    pcVar1 = (char *)mnt_fs_get_user_options(param_1);
    fprintf(param_2,"user-optstr: %s\n",pcVar1);
  }
  iVar2 = mnt_fs_get_optional_fields(param_1);
  if (iVar2 != 0) {
    pcVar1 = (char *)mnt_fs_get_optional_fields(param_1);
    fprintf(param_2,"optional-fields: \'%s\'\n",pcVar1);
  }
  iVar2 = mnt_fs_get_attributes(param_1);
  if (iVar2 != 0) {
    pcVar1 = (char *)mnt_fs_get_attributes(param_1);
    fprintf(param_2,"attributes: %s\n",pcVar1);
  }
  iVar2 = mnt_fs_get_root(param_1);
  if (iVar2 != 0) {
    pcVar1 = (char *)mnt_fs_get_root(param_1);
    fprintf(param_2,"root:   %s\n",pcVar1);
  }
  iVar2 = mnt_fs_get_swaptype(param_1);
  if (iVar2 != 0) {
    pcVar1 = (char *)mnt_fs_get_swaptype(param_1);
    fprintf(param_2,"swaptype: %s\n",pcVar1);
  }
  lVar4 = mnt_fs_get_size(param_1);
  if (lVar4 == 0) {
    lVar4 = mnt_fs_get_usedsize(param_1);
  }
  else {
    iVar3 = mnt_fs_get_size(param_1);
    fprintf(param_2,"size: %jd\n",iVar3);
    lVar4 = mnt_fs_get_usedsize(param_1);
  }
  if (lVar4 == 0) {
    iVar2 = mnt_fs_get_priority(param_1);
  }
  else {
    iVar3 = mnt_fs_get_usedsize(param_1);
    fprintf(param_2,"usedsize: %jd\n",iVar3);
    iVar2 = mnt_fs_get_priority(param_1);
  }
  if (iVar2 != 0) {
    iVar2 = mnt_fs_get_priority(param_1);
    fprintf(param_2,"priority: %d\n",iVar2);
  }
  iVar2 = mnt_fs_get_bindsrc(param_1);
  if (iVar2 != 0) {
    pcVar1 = (char *)mnt_fs_get_bindsrc(param_1);
    fprintf(param_2,"bindsrc: %s\n",pcVar1);
  }
  iVar2 = mnt_fs_get_freq(param_1);
  if (iVar2 != 0) {
    iVar2 = mnt_fs_get_freq(param_1);
    fprintf(param_2,"freq:   %d\n",iVar2);
  }
  iVar2 = mnt_fs_get_passno(param_1);
  if (iVar2 != 0) {
    iVar2 = mnt_fs_get_passno(param_1);
    fprintf(param_2,"pass:   %d\n",iVar2);
  }
  iVar2 = mnt_fs_get_id(param_1);
  if (iVar2 != 0) {
    iVar2 = mnt_fs_get_id(param_1);
    fprintf(param_2,"id:     %d\n",iVar2);
  }
  iVar2 = mnt_fs_get_parent_id(param_1);
  if (iVar2 != 0) {
    iVar2 = mnt_fs_get_parent_id(param_1);
    fprintf(param_2,"parent: %d\n",iVar2);
  }
  lVar4 = mnt_fs_get_devno(param_1);
  if (lVar4 != 0) {
    uVar5 = mnt_fs_get_devno(param_1);
    uVar6 = mnt_fs_get_devno(param_1);
    fprintf(param_2,"devno:  %d:%d\n",
            (uint)((ulonglong)uVar5 >> 0x20) & 0xfffff000 | (uint)uVar5 >> 8 & 0xfff,
            (uint)uVar6 >> 0xc & 0xffffff00 | (int)((ulonglong)uVar6 >> 0x20) << 0x14 |
            (uint)uVar6 & 0xff);
  }
  iVar2 = mnt_fs_get_tid(param_1);
  if (iVar2 != 0) {
    iVar2 = mnt_fs_get_tid(param_1);
    fprintf(param_2,"tid:    %d\n",iVar2);
  }
  iVar2 = mnt_fs_get_comment(param_1);
  if (iVar2 != 0) {
    pcVar1 = (char *)mnt_fs_get_comment(param_1);
    fprintf(param_2,"comment: \'%s\'\n",pcVar1);
  }
  return 0;
}



/* FUNCTION mnt_free_mntent @ 0001b454 */

void mnt_free_mntent(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  free((void *)*param_1);
  free((void *)param_1[1]);
  free((void *)param_1[2]);
  free((void *)param_1[3]);
  free(param_1);
  return;
}



/* FUNCTION mnt_fs_to_mntent @ 0001b480 */

int mnt_fs_to_mntent(int param_1,undefined4 *param_2)

{
  char *pcVar1;
  size_t sVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  if (param_2 == (undefined4 *)0x0 || param_1 == 0) {
    return -0x16;
  }
  piVar6 = (int *)*param_2;
  if ((piVar6 == (int *)0x0) && (piVar6 = calloc(1,0x18), piVar6 == (int *)0x0)) {
    return -0xc;
  }
  pcVar1 = (char *)mnt_fs_get_source(param_1);
  if (pcVar1 == (char *)0x0) {
    free((void *)*piVar6);
    *piVar6 = 0;
LAB_0001b4c2:
    pcVar1 = (char *)mnt_fs_get_target(param_1);
    if (pcVar1 == (char *)0x0) {
      free((void *)piVar6[1]);
      piVar6[1] = 0;
    }
    else {
      sVar2 = strlen(pcVar1);
      pvVar3 = realloc((void *)piVar6[1],sVar2 + 1);
      if (pvVar3 == (void *)0x0) goto LAB_0001b5ae;
      piVar6[1] = (int)pvVar3;
      memcpy(pvVar3,pcVar1,sVar2 + 1);
    }
    pcVar1 = (char *)mnt_fs_get_fstype(param_1);
    if (pcVar1 == (char *)0x0) {
      free((void *)piVar6[2]);
      piVar6[2] = 0;
    }
    else {
      sVar2 = strlen(pcVar1);
      pvVar3 = realloc((void *)piVar6[2],sVar2 + 1);
      if (pvVar3 == (void *)0x0) goto LAB_0001b5ae;
      piVar6[2] = (int)pvVar3;
      memcpy(pvVar3,pcVar1,sVar2 + 1);
    }
    piVar4 = __errno_location();
    *piVar4 = 0;
    iVar5 = mnt_fs_strdup_options(param_1);
    piVar6[3] = iVar5;
    if ((iVar5 != 0) || (*piVar4 == 0)) {
      iVar5 = mnt_fs_get_freq(param_1);
      piVar6[4] = iVar5;
      iVar5 = mnt_fs_get_passno(param_1);
      piVar6[5] = iVar5;
      if (*piVar6 == 0) {
        pcVar1 = strdup("none");
        *piVar6 = (int)pcVar1;
        if (pcVar1 == (char *)0x0) {
          iVar5 = 0;
          goto LAB_0001b57a;
        }
      }
      *param_2 = piVar6;
      return 0;
    }
    iVar5 = -*piVar4;
  }
  else {
    sVar2 = strlen(pcVar1);
    pvVar3 = realloc((void *)*piVar6,sVar2 + 1);
    if (pvVar3 != (void *)0x0) {
      *piVar6 = (int)pvVar3;
      memcpy(pvVar3,pcVar1,sVar2 + 1);
      goto LAB_0001b4c2;
    }
LAB_0001b5ae:
    iVar5 = -0xc;
  }
LAB_0001b57a:
  if ((int *)*param_2 == piVar6) {
    return iVar5;
  }
  mnt_free_mntent(piVar6);
  return iVar5;
}



/* FUNCTION FUN_0001b5b8 @ 0001b5b8 */

void FUN_0001b5b8(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  vfprintf(stderr,param_1,&uStack_c);
  fputc(10,stderr);
  return;
}



/* FUNCTION mnt_init_debug @ 0001b5f0 */

void mnt_init_debug(uint param_1)

{
  FILE *pFVar1;
  int *piVar2;
  int iVar3;
  __uid_t _Var4;
  __uid_t _Var5;
  __pid_t _Var6;
  uint uVar7;
  __gid_t _Var8;
  __gid_t _Var9;
  uint uVar10;
  char *pcVar11;
  undefined4 *puVar12;
  char *pcVar13;
  int *piVar14;
  undefined4 local_30;
  int *local_2c [2];
  
  if (DAT_00058808 != 0) {
    return;
  }
  if (param_1 == 0) {
    pcVar11 = getenv("LIBMOUNT_DEBUG");
    if ((DAT_00058808 & 2) == 0) {
      if (pcVar11 != (char *)0x0) {
        param_1 = strtoul(pcVar11,(char **)local_2c,0);
        if (local_2c[0] != (int *)0x0) {
          if ((char)*local_2c[0] == '\0') {
            iVar3 = strcmp((char *)local_2c[0],"all");
            if (iVar3 == 0) {
              DAT_00058808 = 0xffff;
              goto LAB_0001b6b0;
            }
          }
          else {
            piVar2 = (int *)strdup(pcVar11);
            if (piVar2 == (int *)0x0) {
              DAT_00058808 = 2;
              return;
            }
            param_1 = 0;
            piVar14 = piVar2;
            while (pcVar11 = strtok_r((char *)piVar14,",",(char **)local_2c), pcVar11 != (char *)0x0
                  ) {
              pcVar13 = "all";
              piVar14 = (int *)&DAT_00057670;
              do {
                iVar3 = strcmp(pcVar11,pcVar13);
                if (iVar3 == 0) {
                  param_1 = param_1 | piVar14[1];
                  if (param_1 == 0xffff) goto LAB_0001b814;
                  break;
                }
                piVar14 = piVar14 + 3;
                pcVar13 = (char *)*piVar14;
              } while (pcVar13 != (char *)0x0);
              piVar14 = local_2c[0];
            }
LAB_0001b814:
            free(piVar2);
          }
        }
      }
      goto LAB_0001b606;
    }
  }
  else {
LAB_0001b606:
    DAT_00058808 = param_1;
    if (param_1 == 0) {
      DAT_00058808 = 2;
      return;
    }
  }
LAB_0001b6b0:
  _Var4 = getuid();
  _Var5 = geteuid();
  if (_Var4 == _Var5) {
    _Var8 = getgid();
    _Var9 = getegid();
    if (_Var8 == _Var9) goto LAB_0001b6e0;
  }
  pFVar1 = stderr;
  DAT_00058808 = DAT_00058808 | 0x1000000;
  _Var6 = getpid();
  fprintf(pFVar1,"%d: %s: don\'t print memory addresses (SUID executable).\n",_Var6,"libmount");
LAB_0001b6e0:
  DAT_00058808 = DAT_00058808 | 2;
  uVar7 = DAT_00058808;
  if (1 < DAT_00058808 - 2) {
    local_30 = 0;
    local_2c[0] = (int *)0x0;
    mnt_get_library_version(&local_30);
    mnt_get_library_features(local_2c);
    pFVar1 = stderr;
    uVar10 = 0;
    if ((DAT_00058808 & 2) != 0) {
      _Var6 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var6,"libmount","INIT");
      FUN_0001b5b8("library debug mask: 0x%04x",DAT_00058808);
      pFVar1 = stderr;
      uVar10 = 0;
      if ((DAT_00058808 & 2) != 0) {
        _Var6 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var6,"libmount","INIT");
        FUN_0001b5b8("library version: %s",local_30);
        uVar10 = DAT_00058808 & 2;
      }
    }
    uVar7 = DAT_00058808;
    piVar2 = local_2c[0];
    while (piVar2 != (int *)0x0) {
      while( true ) {
        pFVar1 = stderr;
        if (*piVar2 == 0) goto LAB_0001b754;
        if (uVar10 == 0) break;
        _Var6 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var6,"libmount","INIT");
        piVar14 = piVar2 + 1;
        FUN_0001b5b8("    feature: %s",*piVar2);
        uVar10 = DAT_00058808 & 2;
        uVar7 = DAT_00058808;
        piVar2 = piVar14;
        if (piVar14 == (int *)0x0) goto LAB_0001b754;
      }
    }
  }
LAB_0001b754:
  if (-1 < (int)(uVar7 << 0x1f)) {
    return;
  }
  fprintf(stderr,"Available \"%s=<name>[,...]|<mask>\" debug masks:\n","LIBMOUNT_DEBUG");
  pcVar13 = "info about all subsystems";
  pcVar11 = "all";
  puVar12 = (undefined4 *)&DAT_00057670;
  while( true ) {
    if (pcVar13 != (char *)0x0) {
      fprintf(stderr,"   %-8s [0x%04x] : %s\n",pcVar11,puVar12[1],pcVar13);
    }
    pcVar11 = (char *)puVar12[3];
    if (pcVar11 == (char *)0x0) break;
    pcVar13 = (char *)puVar12[5];
    puVar12 = puVar12 + 3;
  }
  return;
}



/* FUNCTION mnt_new_iter @ 0001b884 */

void mnt_new_iter(undefined4 param_1)

{
  void *pvVar1;
  
  pvVar1 = calloc(1,0xc);
  if (pvVar1 != (void *)0x0) {
    *(undefined4 *)((int)pvVar1 + 8) = param_1;
  }
  return;
}



/* FUNCTION mnt_free_iter @ 0001b898 */

void mnt_free_iter(void *param_1)

{
  free(param_1);
  return;
}



/* FUNCTION mnt_reset_iter @ 0001b89c */

void mnt_reset_iter(undefined8 *param_1,int param_2)

{
  if (param_2 == -1) {
    param_2 = *(int *)(param_1 + 1);
  }
  *param_1 = 0;
  *(undefined8 *)((int)param_1 + 4) = 0;
  *(int *)(param_1 + 1) = param_2;
  return;
}



/* FUNCTION mnt_iter_get_direction @ 0001b8b8 */

undefined4 mnt_iter_get_direction(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



/* FUNCTION FUN_0001b8c0 @ 0001b8c0 */

void FUN_0001b8c0(void *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  if ((param_1 != (void *)0x0) && (-1 < DAT_00058808 << 7)) {
    fprintf(stderr,"[%p]: ",param_1);
  }
  vfprintf(stderr,param_2,&uStack_8);
  fputc(10,stderr);
  return;
}



/* FUNCTION mnt_new_lock @ 0001b91c */

undefined4 * mnt_new_lock(char *param_1,__pid_t param_2)

{
  FILE *param0;
  size_t sVar1;
  char *__s;
  int iVar2;
  undefined4 *puVar3;
  __pid_t param2;
  char *__ptr;
  char *local_1c;
  
  local_1c = (char *)0x0;
  if (param_1 == (char *)0x0) {
    return (undefined4 *)0x0;
  }
  sVar1 = strlen(param_1);
  __s = malloc(sVar1 + 6);
  if (__s != (char *)0x0) {
    snprintf(__s,sVar1 + 6,"%s~",param_1);
    if (param_2 == 0) {
      param_2 = getpid();
    }
    iVar2 = asprintf(&local_1c,"%s~.%d",param_1,param_2);
    if (iVar2 != -1) {
      puVar3 = calloc(1,0x90);
      __ptr = local_1c;
      if (puVar3 != (undefined4 *)0x0) {
        puVar3[2] = 0xffffffff;
        *puVar3 = __s;
        puVar3[1] = local_1c;
        param0 = stderr;
        if (DAT_00058808 << 0x1b < 0) {
          param2 = getpid();
          fprintf(param0,"%d: %s: %8s: ",param2,"libmount","LOCKS");
          FUN_0001b8c0(puVar3,"alloc: default linkfile=%s, lockfile=%s",local_1c,__s);
          return puVar3;
        }
        return puVar3;
      }
      goto LAB_0001b9d0;
    }
  }
  __ptr = (char *)0x0;
LAB_0001b9d0:
  free(__s);
  free(__ptr);
  return (undefined4 *)0x0;
}



/* FUNCTION mnt_free_lock @ 0001ba0c */

void mnt_free_lock(undefined4 *param_1)

{
  FILE *param0;
  __pid_t param2;
  char *pcVar1;
  
  param0 = stderr;
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  if (DAT_00058808 << 0x1b < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","LOCKS");
    if ((int)((uint)*(byte *)(param_1 + 3) << 0x1f) < 0) {
      pcVar1 = " !!! LOCKED !!!";
    }
    else {
      pcVar1 = "";
    }
    FUN_0001b8c0(param_1,"free%s",pcVar1);
  }
  free((void *)*param_1);
  free((void *)param_1[1]);
  free(param_1);
  return;
}



/* FUNCTION mnt_lock_block_signals @ 0001baa0 */

undefined4 mnt_lock_block_signals(int param_1,int param_2)

{
  FILE *param0;
  __pid_t param2;
  char *pcVar1;
  
  param0 = stderr;
  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (DAT_00058808 << 0x1b < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","LOCKS");
    if (param_2 == 0) {
      pcVar1 = "UNBLOCKED";
    }
    else {
      pcVar1 = "BLOCKED";
    }
    FUN_0001b8c0(param_1,"signals: %s",pcVar1);
  }
  *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) & 0xfd | (param_2 != 0) << 1;
  return 0;
}



/* FUNCTION FUN_0001bb34 @ 0001bb34 */

undefined4 FUN_0001bb34(int *param_1,int param_2)

{
  FILE *pFVar1;
  size_t sVar2;
  int iVar3;
  __pid_t _Var4;
  undefined4 uVar5;
  char *pcVar6;
  
  pFVar1 = stderr;
  if (param_1 == (int *)0x0) {
    uVar5 = 0xffffffea;
  }
  else {
    pcVar6 = (char *)*param_1;
    if (pcVar6 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("ml->lockfile","libmount/src/lock.c",0x8f,"mnt_lock_use_simplelock");
    }
    if ((int)(DAT_00058808 << 0x1b) < 0) {
      _Var4 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","LOCKS");
      if (param_2 == 0) {
        pcVar6 = "DISABLED";
      }
      else {
        pcVar6 = "ENABLED";
      }
      FUN_0001b8c0(param_1,"flock: %s",pcVar6);
      pcVar6 = (char *)*param_1;
    }
    *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) & 0xfb | (param_2 != 0) << 2;
    sVar2 = strlen(pcVar6);
    if (sVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("sz","libmount/src/lock.c",0x95,"mnt_lock_use_simplelock");
    }
    if ((int)((uint)*(byte *)(param_1 + 3) << 0x1d) < 0) {
      if (pcVar6[sVar2 - 1] == '~') {
        builtin_strncpy(pcVar6 + (sVar2 - 1),".loc",4);
        (pcVar6 + sVar2 + 3)[0] = 'k';
        (pcVar6 + sVar2 + 3)[1] = '\0';
      }
    }
    else if (4 < sVar2) {
      iVar3 = memcmp(pcVar6 + (sVar2 - 5),".lock",5);
      if (iVar3 == 0) {
        (pcVar6 + (sVar2 - 5))[0] = '~';
        (pcVar6 + (sVar2 - 5))[1] = '\0';
        if ((DAT_00058808 & 0x10) == 0) {
          return 0;
        }
        goto LAB_0001bbd0;
      }
    }
    uVar5 = 0;
    if ((DAT_00058808 & 0x10) != 0) {
LAB_0001bbd0:
      pFVar1 = stderr;
      _Var4 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","LOCKS");
      FUN_0001b8c0(param_1,"new lock filename: \'%s\'",*param_1);
      return 0;
    }
  }
  return uVar5;
}



/* FUNCTION mnt_unlock_file @ 0001bcc8 */

void mnt_unlock_file(undefined4 *param_1)

{
  byte bVar1;
  FILE *pFVar2;
  int iVar3;
  __pid_t _Var4;
  char *pcVar5;
  stat64 local_e8;
  stat64 local_80;
  
  pFVar2 = stderr;
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  if (DAT_00058808 << 0x1b < 0) {
    _Var4 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","LOCKS");
    _Var4 = getpid();
    if ((int)((uint)*(byte *)(param_1 + 3) << 0x1f) < 0) {
      pcVar5 = "unlocking";
    }
    else {
      pcVar5 = "cleaning";
    }
    FUN_0001b8c0(param_1,"(%d) %s",_Var4,pcVar5);
  }
  pFVar2 = stderr;
  if ((int)((uint)*(byte *)(param_1 + 3) << 0x1d) < 0) {
    iVar3 = param_1[2];
    if (-1 < iVar3) {
      if (DAT_00058808 << 0x1b < 0) {
        _Var4 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","LOCKS");
        FUN_0001b8c0(param_1,"%s: unflocking",*param_1);
        iVar3 = param_1[2];
      }
      close(iVar3);
    }
    goto LAB_0001bcf6;
  }
  if (((int)((uint)*(byte *)(param_1 + 3) << 0x1f) < 0) || ((char *)*param_1 == (char *)0x0)) {
LAB_0001bd3c:
    if ((char *)param_1[1] != (char *)0x0) {
      unlink((char *)param_1[1]);
    }
  }
  else if (param_1[1] != 0) {
    iVar3 = __xstat64(3,(char *)*param_1,&local_e8);
    if ((((iVar3 == 0) && (iVar3 = __xstat64(3,(char *)param_1[1],&local_80), iVar3 == 0)) &&
        (local_e8.st_dev._4_4_ == local_80.st_dev._4_4_ &&
         (int)local_e8.st_dev == (int)local_80.st_dev)) &&
       (local_e8.st_ino._4_4_ == local_80.st_ino._4_4_ &&
        (int)local_e8.st_ino == (int)local_80.st_ino)) {
      *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 1;
    }
    goto LAB_0001bd3c;
  }
  if ((int)param_1[2] < 0) {
    bVar1 = *(byte *)(param_1 + 3);
  }
  else {
    close(param_1[2]);
    bVar1 = *(byte *)(param_1 + 3);
  }
  if ((((int)((uint)bVar1 << 0x1f) < 0) && ((char *)*param_1 != (char *)0x0)) &&
     (unlink((char *)*param_1), pFVar2 = stderr, DAT_00058808 << 0x1b < 0)) {
    _Var4 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","LOCKS");
    FUN_0001b8c0(param_1,"unlink %s",*param_1);
  }
LAB_0001bcf6:
  bVar1 = *(byte *)(param_1 + 3);
  param_1[2] = 0xffffffff;
  *(char *)(param_1 + 3) = (char)(bVar1 & 0xfffffffe);
  pFVar2 = stderr;
  if ((int)((bVar1 & 0xfffffffe) << 0x1e) < 0) {
    if (DAT_00058808 << 0x1b < 0) {
      _Var4 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","LOCKS");
      FUN_0001b8c0(param_1,"restoring sigmask");
    }
    sigprocmask(2,(sigset_t *)(param_1 + 4),(sigset_t *)0x0);
  }
  return;
}



/* FUNCTION FUN_0001becc @ 0001becc */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_0001becc(undefined4 *param_1)

{
  byte bVar1;
  FILE *pFVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  __pid_t _Var6;
  uint uVar7;
  char *__to;
  char *__file;
  timespec local_180;
  int local_178 [2];
  int local_170 [2];
  undefined4 local_168 [2];
  undefined8 local_160;
  undefined8 local_158;
  _union_1051 local_148;
  sigset_t sStack_144;
  undefined4 local_c4;
  _union_1051 local_bc [36];
  
  if (param_1 != (undefined4 *)0x0) {
    bVar1 = *(byte *)(param_1 + 3);
    if ((bVar1 & 1) != 0) {
      return 0;
    }
    __to = (char *)*param_1;
    if ((__to != (char *)0x0) && (__file = (char *)param_1[1], __file != (char *)0x0)) {
      if ((int)((uint)bVar1 << 0x1e) < 0) {
        sigemptyset((sigset_t *)(param_1 + 4));
        sigfillset((sigset_t *)local_bc);
        sigdelset((sigset_t *)local_bc,5);
        sigdelset((sigset_t *)local_bc,0xe);
        sigprocmask(bVar1 & 1,(sigset_t *)local_bc,(sigset_t *)(param_1 + 4));
      }
      iVar3 = open64(__file,0x80041,0x180);
      if (iVar3 < 0) {
        piVar5 = __errno_location();
        iVar3 = *piVar5;
joined_r0x0001c0de:
        if (iVar3 < 1) {
          iVar3 = -1;
        }
        else {
          iVar3 = -iVar3;
        }
LAB_0001c0ba:
        mnt_unlock_file(param_1);
        return iVar3;
      }
      close(iVar3);
      FUN_00019480(local_178);
      local_178[0] = local_178[0] + 0x1e;
      local_180.tv_nsec = 5000000;
      local_180.tv_sec = 0;
      if ((int)((uint)*(byte *)(param_1 + 3) << 0x1f) < 0) {
LAB_0001c29c:
        uVar7 = DAT_00058808 & 0x10;
      }
      else {
        do {
          iVar3 = link(__file,__to);
          if (iVar3 == 0) {
            *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 1;
          }
          else if (iVar3 < 0) {
            piVar5 = __errno_location();
            iVar3 = *piVar5;
            if (iVar3 != 0x11) goto joined_r0x0001c0de;
          }
          iVar4 = open64(__to,0x80001);
          iVar3 = local_178[0];
          param_1[2] = iVar4;
          if (iVar4 < 0) {
            piVar5 = __errno_location();
            iVar3 = *piVar5;
            FUN_00019480(local_bc);
            if (iVar3 != 2) goto joined_r0x0001c0de;
            if (local_178[0] <= (int)local_bc[0].sa_handler) {
              iVar3 = -2;
              goto LAB_0001c0ba;
            }
            *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) & 0xfe;
          }
          else {
            local_160 = 0;
            local_168[0] = 1;
            local_158 = 0;
            if ((int)((uint)*(byte *)(param_1 + 3) << 0x1f) < 0) {
              iVar3 = fcntl64(iVar4,0xd,local_168);
              pFVar2 = stderr;
              if (iVar3 != -1) goto LAB_0001c29c;
              if (-1 < (int)(DAT_00058808 << 0x1b)) goto LAB_0001c062;
              _Var6 = getpid();
              fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"libmount","LOCKS");
              piVar5 = __errno_location();
              FUN_0001b8c0(param_1,"%s: can\'t F_SETLK lockfile, errno=%d\n",__to,*piVar5);
              uVar7 = DAT_00058808 & 0x10;
              goto LAB_0001c02c;
            }
            FUN_00019480(local_170);
            pFVar2 = stderr;
            if ((int)(DAT_00058808 << 0x1b) < 0) {
              _Var6 = getpid();
              fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"libmount","LOCKS");
              _Var6 = getpid();
              FUN_0001b8c0(param_1,"(%d) waiting for F_SETLKW (now=%lu, maxtime=%lu, diff=%lu)",
                           _Var6,local_170[0],iVar3,iVar3 - local_170[0]);
            }
            if (iVar3 <= local_170[0]) {
LAB_0001bfd6:
              pFVar2 = stderr;
              if ((int)(DAT_00058808 << 0x1b) < 0) {
                iVar3 = -0x6e;
                _Var6 = getpid();
                fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"libmount","LOCKS");
                FUN_0001b8c0(param_1,
                             "%s: can\'t create link: time out (perhaps there is a stale lock file?)"
                             ,__to);
              }
              else {
LAB_0001bfe0:
                iVar3 = -0x6e;
              }
              goto LAB_0001c0ba;
            }
            local_148.sa_handler = (__sighandler_t)&DAT_0001b8bd;
            local_c4 = 0;
            sigfillset(&sStack_144);
            sigaction(0xe,(sigaction *)&local_148,(sigaction *)local_bc);
            alarm(iVar3 - local_170[0]);
            iVar3 = fcntl64(param_1[2],0xe,local_168);
            if (iVar3 == -1) {
              piVar5 = __errno_location();
              iVar3 = *piVar5;
              if (iVar3 == 4) {
                alarm(0);
                sigaction(0xe,(sigaction *)local_bc,(sigaction *)0x0);
                if ((int)(DAT_00058808 << 0x1b) < 0) {
                  iVar3 = 1;
                  goto LAB_0001c21a;
                }
                goto LAB_0001bfe0;
              }
              alarm(0);
              sigaction(0xe,(sigaction *)local_bc,(sigaction *)0x0);
              iVar3 = -iVar3;
              if ((int)(DAT_00058808 << 0x1b) < 0) {
LAB_0001c21a:
                pFVar2 = stderr;
                _Var6 = getpid();
                fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"libmount","LOCKS");
                _Var6 = getpid();
                FUN_0001b8c0(param_1,"(%d) leaving mnt_wait_setlkw(), rc=%d",_Var6,iVar3);
              }
              if (iVar3 == 1) goto LAB_0001bfd6;
              if (iVar3 < 0) goto LAB_0001c0ba;
            }
            else {
              alarm(0);
              sigaction(0xe,(sigaction *)local_bc,(sigaction *)0x0);
              if ((int)(DAT_00058808 << 0x1b) < 0) {
                iVar3 = 0;
                goto LAB_0001c21a;
              }
            }
            nanosleep(&local_180,(timespec *)0x0);
            close(param_1[2]);
            param_1[2] = 0xffffffff;
          }
        } while (-1 < (int)((uint)*(byte *)(param_1 + 3) << 0x1f));
        uVar7 = DAT_00058808 & 0x10;
      }
LAB_0001c02c:
      pFVar2 = stderr;
      if (uVar7 != 0) {
        _Var6 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"libmount","LOCKS");
        _Var6 = getpid();
        FUN_0001b8c0(param_1,"%s: (%d) successfully locked",__to,_Var6);
      }
LAB_0001c062:
      unlink(__file);
      return 0;
    }
  }
  return -0x16;
}



/* FUNCTION mnt_lock_file @ 0001c314 */

int mnt_lock_file(undefined4 *param_1)

{
  FILE *param0;
  int iVar1;
  int *piVar2;
  __pid_t param2;
  uint uVar3;
  char *__file;
  sigset_t sStack_98;
  
  param0 = stderr;
  if (param_1 == (undefined4 *)0x0) {
    iVar1 = -0x16;
  }
  else {
    uVar3 = (uint)*(byte *)(param_1 + 3);
    if ((int)(uVar3 << 0x1d) < 0) {
      __file = (char *)*param_1;
      if (DAT_00058808 << 0x1b < 0) {
        param2 = getpid();
        fprintf(param0,"%d: %s: %8s: ",param2,"libmount","LOCKS");
        FUN_0001b8c0(param_1,"%s: locking",__file);
        uVar3 = (uint)*(byte *)(param_1 + 3);
      }
      if ((int)(uVar3 << 0x1e) < 0) {
        sigemptyset((sigset_t *)(param_1 + 4));
        sigfillset(&sStack_98);
        sigprocmask(0,&sStack_98,(sigset_t *)(param_1 + 4));
      }
      iVar1 = open64(__file,0x80040,0x1a4);
      param_1[2] = iVar1;
      if (((iVar1 < 0) || (iVar1 = __fxstat64(3,iVar1,(stat64 *)&sStack_98), iVar1 < 0)) ||
         (((sStack_98.__val[4] & 0x1a4) != 0x1a4 && (iVar1 = fchmod(param_1[2],0x1a4), iVar1 < 0))))
      {
        piVar2 = __errno_location();
        iVar1 = -*piVar2;
        if (-1 < (int)((uint)*(byte *)(param_1 + 3) << 0x1e)) {
          return iVar1;
        }
      }
      else {
        do {
          iVar1 = flock(param_1[2],2);
          if (-1 < iVar1) {
            *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 1;
            return 0;
          }
          piVar2 = __errno_location();
          iVar1 = *piVar2;
        } while (iVar1 == 4 || iVar1 == 0xb);
        iVar1 = -iVar1;
        close(param_1[2]);
        param_1[2] = 0xffffffff;
        if (-1 < (int)((uint)*(byte *)(param_1 + 3) << 0x1e)) {
          return iVar1;
        }
      }
      sigprocmask(2,(sigset_t *)(param_1 + 4),(sigset_t *)0x0);
      return iVar1;
    }
    iVar1 = FUN_0001becc();
  }
  return iVar1;
}



/* FUNCTION mnt_get_builtin_optmap @ 0001c458 */

undefined * mnt_get_builtin_optmap(int param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("id","libmount/src/optmap.c",0xd0,"mnt_get_builtin_optmap");
  }
  if (param_1 == 1) {
    return &DAT_00057730;
  }
  if (param_1 == 2) {
    return &DAT_00057904;
  }
  return (undefined *)0x0;
}



/* FUNCTION FUN_0001c4a0 @ 0001c4a0 */

undefined4 * FUN_0001c4a0(int param_1,int param_2,char *param_3,size_t param_4,int *param_5)

{
  char cVar1;
  size_t __n;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  char *__s1;
  int local_2c;
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("maps","libmount/src/optmap.c",0xe6,"mnt_optmap_get_entry");
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("nmaps","libmount/src/optmap.c",0xe7,"mnt_optmap_get_entry");
  }
  if (param_3 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("name","libmount/src/optmap.c",0xe8,"mnt_optmap_get_entry");
  }
  if (param_4 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("namelen","libmount/src/optmap.c",0xe9,"mnt_optmap_get_entry");
  }
  if (param_5 != (int *)0x0) {
    *param_5 = 0;
  }
  if (0 < param_2) {
    piVar4 = (int *)(param_1 + -4);
    local_2c = 0;
    do {
      piVar4 = piVar4 + 1;
      puVar5 = (undefined4 *)*piVar4;
      puVar3 = puVar5;
      if (puVar5 != (undefined4 *)0x0) {
        for (; __s1 = (char *)*puVar3, __s1 != (char *)0x0; puVar3 = puVar3 + 3) {
          if ((int)(puVar3[2] << 0x1c) < 0) {
            __n = strlen(__s1);
            if ((__n != 0) && (iVar2 = strncmp(param_3,__s1,__n), iVar2 == 0)) {
LAB_0001c508:
              if (param_5 == (int *)0x0) {
                return puVar5;
              }
              *param_5 = (int)puVar3;
              return puVar5;
            }
          }
          else {
            iVar2 = strncmp(__s1,param_3,param_4);
            if ((iVar2 == 0) &&
               (cVar1 = __s1[param_4], cVar1 == '[' || (cVar1 == '\0' || cVar1 == '=')))
            goto LAB_0001c508;
          }
        }
      }
      local_2c = local_2c + 1;
    } while (param_2 != local_2c);
  }
  return (undefined4 *)0x0;
}



/* FUNCTION FUN_0001c5dc @ 0001c5dc */

void FUN_0001c5dc(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  vfprintf(stderr,param_1,&uStack_c);
  fputc(10,stderr);
  return;
}



/* FUNCTION FUN_0001c614 @ 0001c614 */

uint FUN_0001c614(undefined4 *param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  FILE *param0;
  uint uVar1;
  __pid_t param2;
  char cVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  
  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("optstr","libmount/src/optstr.c",0x3c,"mnt_optstr_parse_next");
  }
  pcVar3 = (char *)*param_1;
  if (pcVar3 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("*optstr","libmount/src/optstr.c",0x3d,"mnt_optstr_parse_next");
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
  }
  param0 = stderr;
  cVar2 = *pcVar3;
  while (cVar2 == ',') {
    pcVar3 = pcVar3 + 1;
    cVar2 = *pcVar3;
  }
  if (cVar2 == '\0') {
    uVar1 = 1;
  }
  else {
    pcVar6 = (char *)0x0;
    uVar1 = 0;
    pcVar5 = pcVar3;
    do {
      while( true ) {
        if (cVar2 == '\"') {
          uVar1 = uVar1 ^ 1;
        }
        if (uVar1 == 0) break;
        pcVar5 = pcVar5 + 1;
        cVar2 = *pcVar5;
        if (cVar2 == '\0') {
          return uVar1;
        }
      }
      if (pcVar6 == (char *)0x0 && pcVar3 < pcVar5) {
        if (cVar2 != '=') {
          pcVar6 = (char *)0x0;
          goto LAB_0001c6a0;
        }
        pcVar6 = pcVar5;
      }
      else {
LAB_0001c6a0:
        if (cVar2 == ',') break;
      }
      cVar2 = pcVar5[1];
      pcVar5 = pcVar5 + 1;
    } while (cVar2 != '\0');
    if (pcVar5 <= pcVar3) {
      if (DAT_00058808 << 0x1c < 0) {
        param2 = getpid();
        fprintf(param0,"%d: %s: %8s: ",param2,"libmount","OPTIONS");
        FUN_0001c5dc("parse error: \"%s\"",pcVar3);
      }
      return 0xffffffea;
    }
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = pcVar3;
    }
    if (param_3 != (int *)0x0) {
      if (pcVar6 == (char *)0x0) {
        iVar4 = (int)pcVar5 - (int)pcVar3;
      }
      else {
        iVar4 = (int)pcVar6 - (int)pcVar3;
      }
      *param_3 = iVar4;
    }
    if (*pcVar5 == '\0') {
      pcVar3 = pcVar5;
    }
    else {
      pcVar3 = pcVar5 + 1;
    }
    *param_1 = pcVar3;
    uVar1 = 0;
    if (pcVar6 != (char *)0x0) {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = pcVar6 + 1;
      }
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = pcVar5 + (-1 - (int)pcVar6);
      }
    }
  }
  return uVar1;
}



/* FUNCTION FUN_0001c7b0 @ 0001c7b0 */

undefined4
FUN_0001c7b0(undefined4 *param_1,char *param_2,size_t param_3,void *param_4,size_t param_5)

{
  size_t sVar1;
  undefined1 *__dest;
  undefined4 uVar2;
  size_t __size;
  undefined1 *puVar3;
  char *__s;
  
  if (param_2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("name","libmount/src/optstr.c",0xb8,"__mnt_optstr_append_option");
  }
  if (*param_2 == '\0') {
                    /* WARNING: Subroutine does not return */
    __assert_fail("*name","libmount/src/optstr.c",0xb9,"__mnt_optstr_append_option");
  }
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("nsz","libmount/src/optstr.c",0xba,"__mnt_optstr_append_option");
  }
  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("optstr","libmount/src/optstr.c",0xbb,"__mnt_optstr_append_option");
  }
  __s = (char *)*param_1;
  __size = param_3 + 1;
  sVar1 = 0;
  if (__s != (char *)0x0) {
    sVar1 = strlen(__s);
    __size = param_3 + 1;
    if (sVar1 != 0) {
      __size = param_3 + sVar1 + 2;
    }
  }
  if (param_4 != (void *)0x0) {
    __size = __size + param_5 + 1;
  }
  __dest = realloc(__s,__size);
  if (__dest == (undefined1 *)0x0) {
    uVar2 = 0xfffffff4;
  }
  else {
    *param_1 = __dest;
    if (sVar1 != 0) {
      puVar3 = __dest + sVar1;
      __dest = puVar3 + 1;
      *puVar3 = 0x2c;
    }
    memcpy(__dest,param_2,param_3);
    puVar3 = __dest + param_3;
    if (param_4 != (void *)0x0) {
      __dest[param_3] = 0x3d;
      memcpy(puVar3 + 1,param_4,param_5);
      puVar3 = puVar3 + 1 + param_5;
    }
    uVar2 = 0;
    *puVar3 = 0;
  }
  return uVar2;
}



/* FUNCTION FUN_0001c8c0 @ 0001c8c0 */

undefined4 FUN_0001c8c0(undefined4 *param_1,char *param_2,char *param_3,int *param_4)

{
  size_t __n;
  size_t sVar1;
  size_t sVar2;
  void *pvVar3;
  undefined4 uVar4;
  uint uVar5;
  char *__s;
  void *__src;
  
  __n = strlen(param_3);
  __s = (char *)*param_1;
  sVar1 = strlen(__s);
  sVar2 = strlen(param_2);
  if (__s < param_2) {
    uVar5 = (uint)(param_2[-1] != '=');
  }
  else {
    uVar5 = 1;
  }
  pvVar3 = realloc(__s,__n + sVar1 + 1 + uVar5);
  if (pvVar3 == (void *)0x0) {
    uVar4 = 0xfffffff4;
  }
  else {
    memset((void *)((int)pvVar3 + sVar1),0,__n + uVar5 + 1);
    __src = (void *)((int)pvVar3 + ((int)param_2 - (int)__s));
    *param_1 = pvVar3;
    if (sVar2 != 0) {
      memmove((void *)((int)__src + __n + uVar5),__src,sVar2 + 1);
    }
    if (uVar5 != 0) {
      __src = (void *)((int)__src + 1);
      *(undefined1 *)((int)pvVar3 + ((int)param_2 - (int)__s)) = 0x3d;
    }
    memcpy(__src,param_3,__n);
    if (param_4 != (int *)0x0) {
      *param_4 = (int)__src + __n;
      if (*(char *)((int)__src + __n) == ',') {
        *param_4 = (int)__src + __n + 1;
        return 0;
      }
    }
    uVar4 = 0;
  }
  return uVar4;
}



/* FUNCTION FUN_0001c9a4 @ 0001c9a4 */

int FUN_0001c9a4(int param_1,char *param_2,undefined4 *param_3)

{
  char *pcVar1;
  size_t sVar2;
  size_t __n;
  int iVar3;
  int iStack_34;
  char *local_30;
  size_t local_2c [2];
  
  if (param_1 == 0) {
    return 1;
  }
  iStack_34 = param_1;
  if (param_2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("name","libmount/src/optstr.c",0x87,"mnt_optstr_locate_option");
  }
  __n = strlen(param_2);
  do {
    iVar3 = FUN_0001c614(&iStack_34,&local_30,local_2c,param_3 + 2,param_3 + 3);
    sVar2 = local_2c[0];
    pcVar1 = local_30;
    if (iVar3 != 0) {
      return iVar3;
    }
  } while ((local_2c[0] != __n) || (iVar3 = strncmp(local_30,param_2,__n), iVar3 != 0));
  *param_3 = pcVar1;
  if (*(char *)(iStack_34 + -1) == ',') {
    iStack_34 = iStack_34 + -1;
  }
  param_3[4] = sVar2;
  param_3[1] = iStack_34;
  return 0;
}



/* FUNCTION mnt_optstr_next_option @ 0001ca44 */

undefined4 mnt_optstr_next_option(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    return 0xffffffea;
  }
  if (*param_1 == 0) {
    return 0xffffffea;
  }
  uVar1 = FUN_0001c614();
  return uVar1;
}



/* FUNCTION mnt_optstr_append_option @ 0001ca64 */

undefined4 mnt_optstr_append_option(int param_1,char *param_2,char *param_3)

{
  size_t sVar1;
  size_t sVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (param_2 == (char *)0x0) {
    return 0;
  }
  uVar3 = 0;
  if (*param_2 != '\0') {
    sVar1 = strlen(param_2);
    sVar2 = 0;
    if (param_3 != (char *)0x0) {
      sVar2 = strlen(param_3);
    }
    uVar3 = FUN_0001c7b0(param_1,param_2,sVar1,param_3,sVar2);
  }
  return uVar3;
}



/* FUNCTION mnt_optstr_prepend_option @ 0001caa8 */

int mnt_optstr_prepend_option(undefined4 *param_1,char *param_2,undefined4 param_3)

{
  FILE *param0;
  int iVar1;
  __pid_t param2;
  char *__ptr;
  
  if (param_1 == (undefined4 *)0x0) {
    iVar1 = -0x16;
  }
  else {
    if (param_2 == (char *)0x0) {
      return 0;
    }
    if (*param_2 == '\0') {
      return 0;
    }
    __ptr = (char *)*param_1;
    *param_1 = 0;
    iVar1 = mnt_optstr_append_option();
    if (iVar1 == 0 && __ptr != (char *)0x0) {
      if (*__ptr == '\0') goto LAB_0001caf6;
      iVar1 = mnt_optstr_append_option(param_1,__ptr,0);
    }
    if (iVar1 == 0) {
LAB_0001caf6:
      free(__ptr);
      return 0;
    }
    free((void *)*param_1);
    *param_1 = __ptr;
    param0 = stderr;
    if (DAT_00058808 << 0x1c < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libmount","OPTIONS");
      FUN_0001c5dc("failed to prepend \'%s[=%s]\' to \'%s\'",param_2,param_3,*param_1);
    }
  }
  return iVar1;
}



/* FUNCTION mnt_optstr_get_option @ 0001cb80 */

int mnt_optstr_get_option(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == 0 || param_1 == 0) {
    return -0x16;
  }
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar2 = FUN_0001c9a4();
  if (iVar2 == 0) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = uVar1;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 0;
    }
  }
  return iVar2;
}



/* FUNCTION FUN_0001cbbc @ 0001cbbc */

undefined4 FUN_0001cbbc(undefined4 *param_1,char *param_2,char *param_3)

{
  size_t sVar1;
  
  if (param_1 == (undefined4 *)0x0 || (param_2 == (char *)0x0 || param_3 == (char *)0x0)) {
    return 0xffffffea;
  }
  if ((((char *)*param_1 == param_2) || (param_2[-1] == ',')) && (*param_3 == ',')) {
    param_3 = param_3 + 1;
  }
  sVar1 = strlen(param_3);
  memmove(param_2,param_3,sVar1 + 1);
  if (*param_2 != '\0') {
    return 0;
  }
  if (((char *)*param_1 < param_2) && (param_2[-1] == ',')) {
    param_2[-1] = '\0';
  }
  return 0;
}



/* FUNCTION mnt_optstr_deduplicate_option @ 0001cc28 */

uint mnt_optstr_deduplicate_option(undefined4 *param_1,int param_2)

{
  char *pcVar1;
  uint uVar2;
  size_t sVar3;
  size_t sVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;
  int local_3c;
  char *pcStack_38;
  undefined4 uStack_34;
  int local_30;
  char *pcStack_2c;
  
  if (param_1 == (undefined4 *)0x0 || param_2 == 0) {
    return 0xffffffea;
  }
  iVar7 = 0;
  pcVar8 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pcVar1 = (char *)*param_1;
  pcVar5 = (char *)0x0;
  iVar6 = 0;
  while( true ) {
    local_3c = iVar7;
    pcStack_38 = pcVar8;
    uStack_34 = uVar9;
    local_30 = iVar7;
    pcStack_2c = pcVar8;
    uVar2 = FUN_0001c9a4(pcVar1,param_2,&local_3c);
    if (uVar2 != 0) break;
    if (iVar6 != 0) {
      sVar3 = strlen((char *)*param_1);
      FUN_0001cbbc(param_1,iVar6,pcVar5);
      sVar4 = strlen((char *)*param_1);
      local_3c = local_3c + (sVar4 - sVar3);
      pcStack_38 = pcStack_38 + (sVar4 - sVar3);
    }
    pcVar1 = pcStack_38 + 1;
    if ((pcStack_38 == (char *)0x0) || (*pcStack_38 == '\0')) goto LAB_0001ccb0;
    pcVar5 = pcStack_38;
    iVar6 = local_3c;
    if (pcStack_38[1] == '\0') goto LAB_0001ccb0;
  }
  local_3c = iVar6;
  if ((int)uVar2 < 0) {
    return uVar2;
  }
LAB_0001ccb0:
  return (uint)(local_3c == 0);
}



/* FUNCTION FUN_0001cccc @ 0001cccc */

void FUN_0001cccc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  char acStack_40 [44];
  
  snprintf(acStack_40,0x28,"%u",param_2);
  FUN_0001cbbc(param_1,param_3,param_4);
  FUN_0001c8c0(param_1,param_3,acStack_40,param_5);
  return;
}



/* FUNCTION mnt_optstr_set_option @ 0001cd04 */

/* WARNING: Removing unreachable block (ram,0x0001cda4) */

int mnt_optstr_set_option(int *param_1,int param_2,char *param_3)

{
  undefined4 uVar1;
  void *__dest;
  int iVar2;
  size_t sVar3;
  
  if (param_1 == (int *)0x0 || param_2 == 0) {
    iVar2 = -0x16;
  }
  else {
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    __dest = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    if (*param_1 == 0) {
LAB_0001cd84:
      iVar2 = mnt_optstr_append_option(param_1,param_2,param_3);
      return iVar2;
    }
    iVar2 = FUN_0001c9a4();
    if (-1 < iVar2) {
      if (iVar2 == 1) goto LAB_0001cd84;
      if (param_3 != (char *)0x0) {
        if (__dest != (void *)0x0) {
          sVar3 = strlen(param_3);
          if (sVar3 == 0) {
            memcpy(__dest,param_3,0);
            return iVar2;
          }
          FUN_0001cbbc(param_1,uVar1,uVar1);
        }
        iVar2 = FUN_0001c8c0(param_1,uVar1,param_3,0);
      }
    }
  }
  return iVar2;
}



/* FUNCTION mnt_optstr_remove_option @ 0001cdc4 */

int mnt_optstr_remove_option(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == 0 || param_1 == (undefined4 *)0x0) {
    iVar2 = -0x16;
  }
  else {
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iVar2 = FUN_0001c9a4(*param_1);
    if (iVar2 == 0) {
      FUN_0001cbbc(param_1,0,uVar1);
    }
  }
  return iVar2;
}



/* FUNCTION mnt_split_optstr @ 0001ce00 */

int mnt_split_optstr(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                    uint param_5,uint param_6)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 *local_34;
  int local_30;
  int local_2c;
  
  if (param_1 == 0) {
    iVar5 = -0x16;
  }
  else {
    local_40 = param_1;
    local_30 = mnt_get_builtin_optmap(1);
    local_2c = mnt_get_builtin_optmap(2);
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 0;
    }
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 0;
    }
LAB_0001ce58:
    do {
      while( true ) {
        local_34 = (undefined4 *)
                   mnt_optstr_next_option(&local_40,&local_48,&local_3c,&local_44,&local_38);
        if (local_34 != (undefined4 *)0x0) {
          return 0;
        }
        iVar3 = FUN_0001c4a0(&local_30,2,local_48,local_3c,&local_34);
        puVar2 = local_34;
        iVar5 = local_38;
        if (local_34 != (undefined4 *)0x0) break;
        bVar1 = iVar3 == 0;
LAB_0001cf3c:
        if (param_4 == (undefined4 *)0x0) {
          bVar1 = false;
        }
        if (bVar1) {
          iVar5 = FUN_0001c7b0(param_4,local_48,local_3c,local_44,iVar5);
joined_r0x0001cf84:
          if (iVar5 != 0) goto LAB_0001cef8;
        }
      }
    } while (local_34[1] == 0);
    if (((((local_38 != 0) && ((char *)*local_34 != (char *)0x0)) &&
         (pcVar4 = strchr((char *)*local_34,0x3d), pcVar4 == (char *)0x0)) &&
        (-1 < (int)(puVar2[2] << 0x1c))) || (iVar3 == 0)) {
      bVar1 = true;
      goto LAB_0001cf3c;
    }
    if (param_3 != (undefined4 *)0x0 && local_30 == iVar3) {
      if ((param_6 == 0) || ((param_6 & puVar2[2]) == 0)) {
        iVar5 = FUN_0001c7b0(param_3,local_48,local_3c,local_44,iVar5);
        goto joined_r0x0001cf84;
      }
      goto LAB_0001ce58;
    }
    if (((param_2 == (undefined4 *)0x0 || local_2c != iVar3) ||
        ((param_5 != 0 && ((param_5 & puVar2[2]) != 0)))) ||
       (iVar5 = FUN_0001c7b0(param_2,local_48,local_3c,local_44,iVar5), iVar5 == 0))
    goto LAB_0001ce58;
LAB_0001cef8:
    if (param_3 != (undefined4 *)0x0) {
      free((void *)*param_3);
      *param_3 = 0;
    }
    if (param_4 != (undefined4 *)0x0) {
      free((void *)*param_4);
      *param_4 = 0;
    }
    if (param_2 != (undefined4 *)0x0) {
      free((void *)*param_2);
      *param_2 = 0;
      return iVar5;
    }
  }
  return iVar5;
}



/* FUNCTION mnt_optstr_get_options @ 0001cf9c */

int mnt_optstr_get_options(int param_1,undefined4 *param_2,undefined4 param_3,uint param_4)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 local_34;
  int local_30;
  undefined4 *local_2c [2];
  
  if (param_1 == 0 || param_2 == (undefined4 *)0x0) {
    iVar2 = -0x16;
  }
  else {
    *param_2 = 0;
    local_44 = param_3;
    local_38 = param_1;
    while (iVar2 = mnt_optstr_next_option(&local_38,&local_40,&local_34,&local_3c,&local_30),
          iVar2 == 0) {
      FUN_0001c4a0(&local_44,1,local_40,local_34,local_2c);
      puVar1 = local_2c[0];
      iVar2 = local_30;
      if (((((local_2c[0] != (undefined4 *)0x0) && (local_2c[0][1] != 0)) &&
           ((param_4 == 0 || ((param_4 & local_2c[0][2]) == 0)))) &&
          ((((local_30 == 0 || ((char *)*local_2c[0] == (char *)0x0)) ||
            (pcVar3 = strchr((char *)*local_2c[0],0x3d), pcVar3 != (char *)0x0)) ||
           ((int)(puVar1[2] << 0x1c) < 0)))) &&
         (iVar2 = FUN_0001c7b0(param_2,local_40,local_34,local_3c,iVar2), iVar2 != 0)) {
        free((void *)*param_2);
        return iVar2;
      }
    }
    iVar2 = 0;
  }
  return iVar2;
}



/* FUNCTION mnt_optstr_get_flags @ 0001d060 */

undefined4 mnt_optstr_get_flags(int param_1,uint *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 local_44;
  int local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 *local_34;
  int local_30;
  int local_2c;
  
  local_3c = 0;
  local_38 = 0;
  if (param_1 == 0 || (param_2 == (uint *)0x0 || param_3 == 0)) {
    uVar6 = 0xffffffea;
  }
  else {
    local_40 = param_1;
    local_30 = param_3;
    iVar2 = mnt_get_builtin_optmap(1);
    if (param_3 == iVar2) {
      iVar2 = 2;
      local_2c = mnt_get_builtin_optmap();
    }
    else {
      iVar2 = 1;
    }
    while (iVar3 = mnt_optstr_next_option(&local_40,&local_44,&local_3c,0,&local_38), iVar3 == 0) {
      iVar4 = FUN_0001c4a0(&local_30,iVar2,local_44,local_3c,&local_34);
      puVar1 = local_34;
      iVar3 = local_38;
      if ((((iVar4 != 0) && (local_34 != (undefined4 *)0x0)) && (uVar7 = local_34[1], uVar7 != 0))
         && (((local_38 == 0 || ((char *)*local_34 == (char *)0x0)) ||
             ((pcVar5 = strchr((char *)*local_34,0x3d), pcVar5 != (char *)0x0 ||
              ((int)(puVar1[2] << 0x1c) < 0)))))) {
        if (param_3 == iVar4) {
          if ((puVar1[2] & 2) == 0) {
            uVar7 = uVar7 | *param_2;
          }
          else {
            uVar7 = *param_2 & ~uVar7;
          }
          *param_2 = uVar7;
        }
        else if (((iVar2 == 2) && (local_2c == iVar4 && iVar3 == 0)) &&
                (-1 < (int)(puVar1[2] << 0x1e))) {
          if ((uVar7 & 0x60) == 0) {
            if ((uVar7 & 0x18) != 0) {
              *param_2 = *param_2 | 0xe;
            }
          }
          else {
            *param_2 = *param_2 | 6;
          }
        }
      }
    }
    uVar6 = 0;
  }
  return uVar6;
}



/* FUNCTION mnt_optstr_apply_flags @ 0001d174 */

int mnt_optstr_apply_flags(undefined4 *param_1,uint param_2,int *param_3)

{
  FILE *pFVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  __pid_t _Var7;
  undefined4 *puVar8;
  char cVar9;
  uint uVar10;
  int *local_44;
  char *local_40;
  char *local_3c;
  int local_38;
  int local_34;
  int local_30;
  undefined4 *local_2c [2];
  
  pFVar1 = stderr;
  local_34 = 0;
  local_30 = 0;
  if (param_3 == (int *)0x0 || param_1 == (undefined4 *)0x0) {
    return -0x16;
  }
  if ((int)(DAT_00058808 << 0x16) < 0) {
    _Var7 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","CXT");
    FUN_0001c5dc("applying 0x%08lu flags to \'%s\'",param_2,*param_1);
  }
  local_3c = (char *)*param_1;
  local_44 = param_3;
  piVar2 = (int *)mnt_get_builtin_optmap(1);
  if (param_3 == piVar2) {
    if ((int)(param_2 << 0x1f) < 0) {
      puVar8 = &DAT_00040518;
    }
    else {
      puVar8 = &DAT_00040514;
    }
    if ((((local_3c == (char *)0x0) || (*local_3c != 'r')) ||
        ((local_3c[1] != 'w' && (local_3c[1] != 'o')))) ||
       (local_3c[2] != ',' && local_3c[2] != '\0')) {
      iVar3 = mnt_optstr_prepend_option(param_1,puVar8,0);
      if (iVar3 != 0) {
LAB_0001d3de:
        pFVar1 = stderr;
        if ((int)(DAT_00058808 << 0x16) < 0) {
          _Var7 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","CXT");
          FUN_0001c5dc("failed to apply flags [rc=%d]",iVar3);
          return iVar3;
        }
        return iVar3;
      }
      local_3c = (char *)*param_1;
    }
    else {
      *(undefined2 *)local_3c = *(undefined2 *)puVar8;
    }
    cVar9 = local_3c[2];
    param_2 = param_2 & 0xfffffffe;
    pcVar5 = local_3c + 2;
    if (cVar9 == ',') {
      cVar9 = local_3c[3];
      pcVar5 = local_3c + 3;
    }
  }
  else {
    if (local_3c == (char *)0x0) goto LAB_0001d272;
    cVar9 = *local_3c;
    pcVar5 = local_3c;
  }
  local_3c = pcVar5;
  if (cVar9 != '\0') {
LAB_0001d1e2:
    iVar3 = mnt_optstr_next_option(&local_3c,&local_40,&local_34,&local_38,&local_30);
    if (iVar3 == 0) {
      iVar4 = FUN_0001c4a0(&local_44,1,local_40,local_34,local_2c);
      puVar8 = local_2c[0];
      iVar3 = local_30;
      if ((((iVar4 != 0) && (local_2c[0] != (undefined4 *)0x0)) &&
          (uVar10 = local_2c[0][1], uVar10 != 0)) &&
         (((local_30 == 0 || ((char *)*local_2c[0] == (char *)0x0)) ||
          ((pcVar5 = strchr((char *)*local_2c[0],0x3d), pcVar5 != (char *)0x0 ||
           ((int)(puVar8[2] << 0x1c) < 0)))))) {
        if (((uVar10 == 1) || ((int)(puVar8[2] << 0x1e) < 0)) || ((uVar10 & ~param_2) != 0)) {
          if (local_38 == 0) {
            pcVar5 = local_40 + local_34;
          }
          else {
            pcVar5 = (char *)(iVar3 + local_38);
          }
          local_3c = local_40;
          iVar3 = FUN_0001cbbc(param_1,local_40,pcVar5);
          if (iVar3 != 0) goto LAB_0001d3de;
          if ((int)(local_2c[0][2] << 0x1e) < 0) goto LAB_0001d1e2;
          uVar10 = local_2c[0][1];
        }
        param_2 = param_2 & ~uVar10;
        if ((int)(uVar10 << 0x11) < 0) {
          param_2 = param_2 | 0x4000;
        }
      }
      goto LAB_0001d1e2;
    }
  }
LAB_0001d272:
  if (((param_2 & 0xffffbfff) != 0) && (pcVar5 = (char *)*param_3, pcVar5 != (char *)0x0)) {
    do {
      while (((param_3[2] & 2U) != 0 || ((param_3[1] == 0 || ((param_3[1] & ~param_2) != 0))))) {
LAB_0001d284:
        param_3 = param_3 + 3;
        pcVar5 = (char *)*param_3;
        if (pcVar5 == (char *)0x0) goto LAB_0001d2e2;
      }
      pcVar6 = strchr(pcVar5,0x3d);
      if (pcVar6 == (char *)0x0) {
        mnt_optstr_append_option(param_1,pcVar5,0);
        goto LAB_0001d284;
      }
      if ((pcVar6 <= pcVar5) || (pcVar6[-1] != '[')) goto LAB_0001d284;
      pcVar5 = strndup(pcVar5,(size_t)(pcVar6 + (-1 - (int)pcVar5)));
      if (pcVar5 == (char *)0x0) {
        iVar3 = -0xc;
        goto LAB_0001d3de;
      }
      mnt_optstr_append_option(param_1,pcVar5,0);
      free(pcVar5);
      param_3 = param_3 + 3;
      pcVar5 = (char *)*param_3;
    } while (pcVar5 != (char *)0x0);
  }
LAB_0001d2e2:
  pFVar1 = stderr;
  if ((DAT_00058808 & 0x200) == 0) {
    return 0;
  }
  _Var7 = getpid();
  fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","CXT");
  FUN_0001c5dc("new optstr \'%s\'",*param_1);
  return 0;
}



/* FUNCTION FUN_0001d468 @ 0001d468 */

void FUN_0001d468(int *param_1,char *param_2,size_t param_3,undefined4 *param_4)

{
  FILE *param0;
  ushort **ppuVar1;
  char *__ptr;
  int iVar2;
  __uid_t _Var3;
  __pid_t param2;
  char *pcVar4;
  undefined4 local_24;
  
  param0 = stderr;
  if (((param_1 != (int *)0x0) && (*param_1 != 0)) && (param_3 != 0 && param_2 != (char *)0x0)) {
    if (DAT_00058808 << 0x16 < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CXT");
      FUN_0001c5dc("fixing uid");
    }
    pcVar4 = param_2 + param_3;
    if (((param_3 == 7) && (iVar2 = strncmp(param_2,"useruid",7), iVar2 == 0)) &&
       (param_2[7] == '\0' || param_2[7] == ',')) {
      _Var3 = getuid();
      FUN_0001cccc(param_1,_Var3,param_2,pcVar4,param_4);
    }
    else {
      ppuVar1 = __ctype_b_loc();
      if (-1 < (int)((uint)(*ppuVar1)[*param_2] << 0x14)) {
        __ptr = strndup(param_2,param_3);
        if (__ptr == (char *)0x0) {
          return;
        }
        iVar2 = FUN_00025774(__ptr,&local_24);
        free(__ptr);
        if (iVar2 == 0) {
          FUN_0001cccc(param_1,local_24,param_2,pcVar4,param_4);
          return;
        }
      }
      if ((param_4 != (undefined4 *)0x0) && (*param_4 = pcVar4, param_2[param_3] == ',')) {
        *param_4 = pcVar4 + 1;
      }
    }
  }
  return;
}



/* FUNCTION FUN_0001d58c @ 0001d58c */

void FUN_0001d58c(int *param_1,char *param_2,size_t param_3,undefined4 *param_4)

{
  FILE *param0;
  ushort **ppuVar1;
  char *__ptr;
  int iVar2;
  __gid_t _Var3;
  __pid_t param2;
  char *pcVar4;
  undefined4 local_24;
  
  param0 = stderr;
  if (((param_1 != (int *)0x0) && (*param_1 != 0)) && (param_3 != 0 && param_2 != (char *)0x0)) {
    if (DAT_00058808 << 0x16 < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CXT");
      FUN_0001c5dc("fixing gid");
    }
    pcVar4 = param_2 + param_3;
    if (((param_3 == 7) && (iVar2 = strncmp(param_2,"usergid",7), iVar2 == 0)) &&
       (param_2[7] == '\0' || param_2[7] == ',')) {
      _Var3 = getgid();
      FUN_0001cccc(param_1,_Var3,param_2,pcVar4,param_4);
    }
    else {
      ppuVar1 = __ctype_b_loc();
      if (-1 < (int)((uint)(*ppuVar1)[*param_2] << 0x14)) {
        __ptr = strndup(param_2,param_3);
        if (__ptr == (char *)0x0) {
          return;
        }
        iVar2 = FUN_00025844(__ptr,&local_24);
        free(__ptr);
        if (iVar2 == 0) {
          FUN_0001cccc(param_1,local_24,param_2,pcVar4,param_4);
          return;
        }
      }
      if ((param_4 != (undefined4 *)0x0) && (*param_4 = pcVar4, param_2[param_3] == ',')) {
        *param_4 = pcVar4 + 1;
      }
    }
  }
  return;
}



/* FUNCTION FUN_0001d6b0 @ 0001d6b0 */

/* WARNING: Removing unreachable block (ram,0x0001d6fe) */
/* WARNING: Removing unreachable block (ram,0x0001d702) */
/* WARNING: Removing unreachable block (ram,0x0001d70e) */

int FUN_0001d6b0(undefined4 *param_1)

{
  FILE *param0;
  int iVar1;
  void *__ptr;
  int iVar2;
  __pid_t param2;
  int iVar3;
  
  param0 = stderr;
  if (DAT_00058808 << 0x16 < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CXT");
    FUN_0001c5dc("fixing user");
  }
  iVar2 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar3 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar1 = FUN_0001c9a4(*param_1,&DAT_00040f1c);
  if (iVar1 == 0) {
    getuid();
    __ptr = (void *)FUN_00025730();
    if (__ptr != (void *)0x0) {
      if (iVar3 == 0) {
        iVar3 = iVar2;
      }
      iVar2 = FUN_0001c8c0(param_1,iVar3,__ptr,0);
      free(__ptr);
      return iVar2;
    }
    iVar1 = -0xc;
  }
  else if (iVar1 == 1) {
    iVar1 = 0;
  }
  return iVar1;
}



/* FUNCTION mnt_match_options @ 0001d788 */

bool mnt_match_options(int param_1,char *param_2)

{
  bool bVar1;
  size_t sVar2;
  char *__dest;
  int iVar3;
  bool bVar4;
  bool bVar5;
  char *local_44;
  char *local_40;
  char *local_3c;
  size_t local_38;
  size_t local_34;
  char *local_30;
  size_t local_2c [2];
  
  local_38 = 0;
  local_34 = 0;
  bVar1 = param_2 == (char *)0x0 && param_1 == 0;
  if (param_2 == (char *)0x0 && param_1 == 0) {
    return bVar1;
  }
  if (param_2 != (char *)0x0) {
    local_40 = param_2;
    sVar2 = strlen(param_2);
    __dest = malloc(sVar2 + 1);
    if (__dest != (char *)0x0) {
      do {
        while( true ) {
          iVar3 = mnt_optstr_next_option(&local_40,&local_44,&local_38,&local_3c,&local_34);
          if (iVar3 != 0) {
            bVar4 = true;
            goto LAB_0001d834;
          }
          bVar4 = false;
          if (*local_44 == '+') {
            local_44 = local_44 + 1;
            local_38 = local_38 - 1;
            bVar5 = bVar4;
          }
          else if ((*local_44 == 'n') && (local_44[1] == 'o')) {
            local_44 = local_44 + 2;
            local_38 = local_38 - 2;
            bVar5 = true;
          }
          else {
            bVar5 = false;
          }
          sVar2 = local_38;
          strncpy(__dest,local_44,local_38);
          __dest[sVar2] = bVar1;
          iVar3 = mnt_optstr_get_option(param_1,__dest,&local_30,local_2c);
          if (iVar3 == 0) break;
          if (iVar3 != 1) goto LAB_0001d834;
LAB_0001d828:
          if (bVar5 == false) goto LAB_0001d82c;
        }
        if ((local_34 != 0) &&
           ((local_34 != local_2c[0] || (iVar3 = strncmp(local_3c,local_30,local_34), iVar3 != 0))))
        goto LAB_0001d828;
      } while (bVar5 != true);
LAB_0001d82c:
      bVar4 = false;
LAB_0001d834:
      free(__dest);
      return bVar4;
    }
  }
  return false;
}



/* FUNCTION FUN_0001d888 @ 0001d888 */

void FUN_0001d888(void *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  if ((param_1 != (void *)0x0) && (-1 < DAT_00058808 << 7)) {
    fprintf(stderr,"[%p]: ",param_1);
  }
  vfprintf(stderr,param_2,&uStack_8);
  fputc(10,stderr);
  return;
}



/* FUNCTION FUN_0001d8e4 @ 0001d8e4 */

void FUN_0001d8e4(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  vfprintf(stderr,param_1,&uStack_c);
  fputc(10,stderr);
  return;
}



/* FUNCTION FUN_0001d9c0 @ 0001d9c0 */

bool FUN_0001d9c0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 == 0) {
    return false;
  }
  piVar2 = *(int **)(param_1 + 0x28);
  if ((piVar2 == (int *)(param_1 + 0x28) || piVar2 == (int *)0x0) ||
     (iVar1 = mnt_fs_is_kernel(piVar2), iVar1 == 0)) {
    return false;
  }
  iVar1 = mnt_fs_get_root(piVar2);
  return iVar1 != 0;
}



/* FUNCTION mnt_new_table @ 0001d9f0 */

void * mnt_new_table(void)

{
  FILE *param0;
  void *pvVar1;
  __pid_t param2;
  
  pvVar1 = calloc(1,0x34);
  param0 = stderr;
  if (pvVar1 != (void *)0x0) {
    if (DAT_00058808 << 0x1a < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libmount","TAB");
      FUN_0001d888(pvVar1,"alloc");
    }
    *(int *)((int)pvVar1 + 0x28) = (int)pvVar1 + 0x28;
    *(int *)((int)pvVar1 + 0x2c) = (int)pvVar1 + 0x28;
    *(undefined4 *)((int)pvVar1 + 8) = 1;
  }
  return pvVar1;
}



/* FUNCTION mnt_ref_table @ 0001da68 */

void mnt_ref_table(int param_1)

{
  if (param_1 != 0) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  }
  return;
}



/* FUNCTION mnt_table_get_nents @ 0001da74 */

undefined4 mnt_table_get_nents(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 4);
  }
  return uVar1;
}



/* FUNCTION mnt_table_is_empty @ 0001da7c */

bool mnt_table_is_empty(int param_1)

{
  if (param_1 == 0) {
    return true;
  }
  return *(int *)(param_1 + 0x28) == param_1 + 0x28;
}



/* FUNCTION mnt_table_set_userdata @ 0001da90 */

undefined4 mnt_table_set_userdata(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    return 0xffffffea;
  }
  *(undefined4 *)(param_1 + 0x30) = param_2;
  return 0;
}



/* FUNCTION mnt_table_get_userdata @ 0001daa0 */

undefined4 mnt_table_get_userdata(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x30);
  }
  return uVar1;
}



/* FUNCTION mnt_table_enable_comments @ 0001daa8 */

void mnt_table_enable_comments(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0xc) = param_2;
  }
  return;
}



/* FUNCTION mnt_table_with_comments @ 0001dab0 */

undefined4 mnt_table_with_comments(int param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tb","libmount/src/tab.c",0x10e,"mnt_table_with_comments");
  }
  return *(undefined4 *)(param_1 + 0xc);
}



/* FUNCTION mnt_table_get_intro_comment @ 0001dad8 */

undefined4 mnt_table_get_intro_comment(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x10);
  }
  return uVar1;
}



/* FUNCTION mnt_table_set_intro_comment @ 0001dae0 */

undefined4 mnt_table_set_intro_comment(int param_1,char *param_2)

{
  char *pcVar1;
  
  if (param_1 == 0) {
    return 0xffffffea;
  }
  pcVar1 = (char *)0x0;
  if ((param_2 == (char *)0x0) || (pcVar1 = strdup(param_2), pcVar1 != (char *)0x0)) {
    free(*(void **)(param_1 + 0x10));
    *(char **)(param_1 + 0x10) = pcVar1;
    return 0;
  }
  return 0xfffffff4;
}



/* FUNCTION mnt_table_append_intro_comment @ 0001db0c */

undefined4 mnt_table_append_intro_comment(int param_1,char *param_2)

{
  undefined4 *puVar1;
  size_t sVar2;
  size_t sVar3;
  void *pvVar4;
  char *pcVar5;
  
  if (param_1 == 0) {
    return 0xffffffea;
  }
  puVar1 = (undefined4 *)(param_1 + 0x10);
  if (puVar1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("a","libmount/src/utils.c",0x29,"append_string");
  }
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    pcVar5 = (char *)*puVar1;
    if (pcVar5 == (char *)0x0) {
      pcVar5 = strdup(param_2);
      *puVar1 = pcVar5;
      if (pcVar5 == (char *)0x0) {
        return 0xfffffff4;
      }
    }
    else {
      sVar2 = strlen(pcVar5);
      sVar3 = strlen(param_2);
      pvVar4 = realloc(pcVar5,sVar2 + sVar3 + 1);
      if (pvVar4 == (void *)0x0) {
        return 0xfffffff4;
      }
      *puVar1 = pvVar4;
      memcpy((void *)((int)pvVar4 + sVar2),param_2,sVar3 + 1);
    }
  }
  return 0;
}



/* FUNCTION mnt_table_get_trailing_comment @ 0001db1c */

undefined4 mnt_table_get_trailing_comment(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x14);
  }
  return uVar1;
}



/* FUNCTION mnt_table_set_trailing_comment @ 0001db24 */

undefined4 mnt_table_set_trailing_comment(int param_1,char *param_2)

{
  char *pcVar1;
  
  if (param_1 == 0) {
    return 0xffffffea;
  }
  pcVar1 = (char *)0x0;
  if ((param_2 == (char *)0x0) || (pcVar1 = strdup(param_2), pcVar1 != (char *)0x0)) {
    free(*(void **)(param_1 + 0x14));
    *(char **)(param_1 + 0x14) = pcVar1;
    return 0;
  }
  return 0xfffffff4;
}



/* FUNCTION mnt_table_append_trailing_comment @ 0001db50 */

undefined4 mnt_table_append_trailing_comment(int param_1,char *param_2)

{
  undefined4 *puVar1;
  size_t sVar2;
  size_t sVar3;
  void *pvVar4;
  char *pcVar5;
  
  if (param_1 == 0) {
    return 0xffffffea;
  }
  puVar1 = (undefined4 *)(param_1 + 0x14);
  if (puVar1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("a","libmount/src/utils.c",0x29,"append_string");
  }
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    pcVar5 = (char *)*puVar1;
    if (pcVar5 == (char *)0x0) {
      pcVar5 = strdup(param_2);
      *puVar1 = pcVar5;
      if (pcVar5 == (char *)0x0) {
        return 0xfffffff4;
      }
    }
    else {
      sVar2 = strlen(pcVar5);
      sVar3 = strlen(param_2);
      pvVar4 = realloc(pcVar5,sVar2 + sVar3 + 1);
      if (pvVar4 == (void *)0x0) {
        return 0xfffffff4;
      }
      *puVar1 = pvVar4;
      memcpy((void *)((int)pvVar4 + sVar2),param_2,sVar3 + 1);
    }
  }
  return 0;
}



/* FUNCTION mnt_table_set_cache @ 0001db60 */

undefined4 mnt_table_set_cache(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    return 0xffffffea;
  }
  mnt_ref_cache(param_2);
  mnt_unref_cache(*(undefined4 *)(param_1 + 0x18));
  *(undefined4 *)(param_1 + 0x18) = param_2;
  return 0;
}



/* FUNCTION mnt_table_get_cache @ 0001db80 */

undefined4 mnt_table_get_cache(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x18);
  }
  return uVar1;
}



/* FUNCTION mnt_table_find_fs @ 0001db88 */

int mnt_table_find_fs(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 == 0 || param_2 == (int *)0x0) {
    iVar2 = -0x16;
  }
  else {
    iVar2 = 0;
    if (param_2 != (int *)*param_2) {
      piVar1 = (int *)(param_1 + 0x28);
      piVar3 = (int *)*piVar1;
      if (piVar3 != piVar1) {
        iVar2 = 1;
        do {
          if (param_2 == piVar3) {
            return iVar2;
          }
          piVar3 = (int *)*piVar3;
          iVar2 = iVar2 + 1;
        } while (piVar3 != piVar1);
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}



/* FUNCTION mnt_table_add_fs @ 0001dbd0 */

undefined4 mnt_table_add_fs(int param_1,int *param_2)

{
  FILE *param0;
  int *piVar1;
  __pid_t param2;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (param_2 == (int *)0x0 || param_1 == 0) {
    uVar2 = 0xffffffea;
  }
  else if (param_2[2] == 0) {
    mnt_ref_fs(param_2);
    piVar1 = *(int **)(param_1 + 0x2c);
    iVar4 = *(int *)(param_1 + 4);
    *(int **)(param_1 + 0x2c) = param_2;
    *param_2 = param_1 + 0x28;
    param_2[1] = (int)piVar1;
    *piVar1 = (int)param_2;
    param_2[2] = param_1;
    *(int *)(param_1 + 4) = iVar4 + 1;
    param0 = stderr;
    uVar2 = 0;
    if ((DAT_00058808 & 0x20) != 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libmount","TAB");
      uVar2 = mnt_fs_get_source(param_2);
      uVar3 = mnt_fs_get_target(param_2);
      FUN_0001d888(param_1,"add entry: %s %s",uVar2,uVar3);
      return 0;
    }
  }
  else {
    uVar2 = 0xfffffff0;
  }
  return uVar2;
}



/* FUNCTION mnt_table_insert_fs @ 0001dc88 */

undefined4 mnt_table_insert_fs(int param_1,int param_2,int *param_3,int *param_4)

{
  FILE *param0;
  __pid_t param2;
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_4 == (int *)0x0 || param_1 == 0) {
    return 0xffffffea;
  }
  if (param_4[2] == 0) {
    if ((param_3 == (int *)0x0) || (param_3[2] == param_1)) {
      mnt_ref_fs(param_4);
      if (param_3 == (int *)0x0) {
        param_3 = (int *)(param_1 + 0x28);
      }
      if (param_2 == 0) {
        puVar4 = (undefined4 *)param_3[1];
        param_3[1] = (int)param_4;
        *param_4 = (int)param_3;
        param_4[1] = (int)puVar4;
        *puVar4 = param_4;
      }
      else {
        iVar3 = *param_3;
        *(int **)(iVar3 + 4) = param_4;
        *param_4 = iVar3;
        param_4[1] = (int)param_3;
        *param_3 = (int)param_4;
      }
      iVar3 = *(int *)(param_1 + 4);
      param_4[2] = param_1;
      *(int *)(param_1 + 4) = iVar3 + 1;
      param0 = stderr;
      if (DAT_00058808 << 0x1a < 0) {
        param2 = getpid();
        fprintf(param0,"%d: %s: %8s: ",param2,"libmount","TAB");
        uVar1 = mnt_fs_get_source(param_4);
        uVar2 = mnt_fs_get_target(param_4);
        FUN_0001d888(param_1,"insert entry: %s %s",uVar1,uVar2);
        return 0;
      }
      return 0;
    }
    uVar1 = 0xfffffffe;
  }
  else {
    uVar1 = 0xfffffff0;
  }
  return uVar1;
}



/* FUNCTION mnt_table_move_fs @ 0001dcd0 */

undefined4 mnt_table_move_fs(int param_1,int param_2,int param_3,int *param_4,int *param_5)

{
  FILE *__stream;
  __pid_t _Var1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  
  if (param_1 == 0 || (param_2 == 0 || param_5 == (int *)0x0)) {
    return 0xffffffea;
  }
  if ((param_5[2] != param_1) || ((param_4 != (int *)0x0 && (param_4[2] != param_2)))) {
    return 0xfffffffe;
  }
  iVar7 = *param_5;
  piVar6 = (int *)param_5[1];
  iVar5 = *(int *)(param_1 + 4);
  *(int **)(iVar7 + 4) = piVar6;
  *piVar6 = iVar7;
  *param_5 = (int)param_5;
  param_5[1] = (int)param_5;
  *(int *)(param_1 + 4) = iVar5 + -1;
  if (param_4 == (int *)0x0) {
    param_4 = (int *)(param_2 + 0x28);
  }
  if (param_3 == 0) {
    puVar4 = (undefined4 *)param_4[1];
    param_4[1] = (int)param_5;
    *param_5 = (int)param_4;
    param_5[1] = (int)puVar4;
    *puVar4 = param_5;
  }
  else {
    iVar5 = *param_4;
    *(int **)(iVar5 + 4) = param_5;
    *param_5 = iVar5;
    param_5[1] = (int)param_4;
    *param_4 = (int)param_5;
  }
  iVar5 = *(int *)(param_2 + 4);
  param_5[2] = param_2;
  *(int *)(param_2 + 4) = iVar5 + 1;
  __stream = stderr;
  if (DAT_00058808 << 0x1a < 0) {
    _Var1 = getpid();
    fprintf(__stream,"%d: %s: %8s: ",_Var1,"libmount","TAB");
    uVar2 = mnt_fs_get_source(param_5);
    uVar3 = mnt_fs_get_target(param_5);
    FUN_0001d888(param_2,"insert entry: %s %s",uVar2,uVar3);
    return 0;
  }
  return 0;
}



/* FUNCTION mnt_table_remove_fs @ 0001dd2c */

undefined4 mnt_table_remove_fs(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_1 == 0 || param_2 == (int *)0x0) || (iVar3 = param_2[2], iVar3 != param_1)) {
    return 0xffffffea;
  }
  piVar2 = (int *)param_2[1];
  iVar1 = *param_2;
  param_2[2] = 0;
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *param_2 = (int)param_2;
  param_2[1] = (int)param_2;
  mnt_unref_fs(param_2);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
  return 0;
}



/* FUNCTION mnt_reset_table @ 0001dd68 */

undefined4 mnt_reset_table(int param_1)

{
  FILE *param0;
  __pid_t param2;
  int iVar1;
  
  param0 = stderr;
  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (DAT_00058808 << 0x1a < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","TAB");
    FUN_0001d888(param_1,"reset");
  }
  iVar1 = *(int *)(param_1 + 0x28);
  while (iVar1 != param_1 + 0x28) {
    mnt_table_remove_fs(param_1);
    iVar1 = *(int *)(param_1 + 0x28);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return 0;
}



/* FUNCTION mnt_free_table @ 0001ddec */

void mnt_free_table(void *param_1)

{
  FILE *param0;
  __pid_t param2;
  
  if (param_1 == (void *)0x0) {
    return;
  }
  mnt_reset_table();
  param0 = stderr;
  if (DAT_00058808 << 0x1a < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","TAB");
    FUN_0001d888(param_1,"free [refcount=%d]",*(undefined4 *)((int)param_1 + 8));
  }
  mnt_unref_cache(*(undefined4 *)((int)param_1 + 0x18));
  free(*(void **)((int)param_1 + 0x10));
  free(*(void **)((int)param_1 + 0x14));
  free(param_1);
  return;
}



/* FUNCTION mnt_unref_table @ 0001de74 */

void mnt_unref_table(void *param_1)

{
  FILE *__stream;
  __pid_t _Var1;
  int iVar2;
  
  if ((param_1 == (void *)0x0) ||
     (iVar2 = *(int *)((int)param_1 + 8) + -1, *(int *)((int)param_1 + 8) = iVar2, 0 < iVar2)) {
    return;
  }
  if (param_1 == (void *)0x0) {
    return;
  }
  mnt_reset_table();
  __stream = stderr;
  if (DAT_00058808 << 0x1a < 0) {
    _Var1 = getpid();
    fprintf(__stream,"%d: %s: %8s: ",_Var1,"libmount","TAB");
    FUN_0001d888(param_1,"free [refcount=%d]",*(undefined4 *)((int)param_1 + 8));
  }
  mnt_unref_cache(*(undefined4 *)((int)param_1 + 0x18));
  free(*(void **)((int)param_1 + 0x10));
  free(*(void **)((int)param_1 + 0x14));
  free(param_1);
  return;
}



/* FUNCTION mnt_table_next_fs @ 0001de88 */

undefined4 mnt_table_next_fs(int param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == 0 || (param_2 == (int *)0x0 || param_3 == (int *)0x0)) {
    return 0xffffffea;
  }
  iVar4 = param_2[1];
  *param_3 = 0;
  if (iVar4 == 0) {
    piVar3 = *(int **)(param_1 + 0x28);
    iVar4 = param_1 + 0x28;
    piVar2 = *(int **)(param_1 + 0x2c);
    param_2[1] = iVar4;
    if (param_2[2] != 0) {
      piVar3 = piVar2;
    }
    *param_2 = (int)piVar3;
  }
  else {
    piVar3 = (int *)*param_2;
  }
  if ((int *)iVar4 == piVar3) {
    uVar1 = 1;
  }
  else {
    iVar4 = *piVar3;
    uVar1 = 0;
    iVar5 = piVar3[1];
    *param_3 = (int)piVar3;
    if (param_2[2] != 0) {
      iVar4 = iVar5;
    }
    *param_2 = iVar4;
  }
  return uVar1;
}



/* FUNCTION mnt_table_get_root_fs @ 0001dee0 */

undefined4 mnt_table_get_root_fs(int param_1,int *param_2)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  __pid_t _Var5;
  undefined4 uVar6;
  int local_48;
  int local_44;
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [16];
  
  if ((param_2 != (int *)0x0 && param_1 != 0) &&
     (iVar2 = FUN_0001d9c0(), pFVar1 = stderr, iVar2 != 0)) {
    if (DAT_00058808 << 0x1a < 0) {
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","TAB");
      FUN_0001d888(param_1,"lookup root fs");
    }
    *param_2 = 0;
    iVar2 = 0;
    mnt_reset_iter(auStack_40);
    while (iVar3 = mnt_table_next_fs(param_1,auStack_40,&local_48), iVar3 == 0) {
      while (iVar3 = mnt_fs_get_parent_id(local_48), *param_2 == 0 || iVar3 < iVar2) {
        *param_2 = local_48;
        iVar4 = mnt_table_next_fs(param_1,auStack_40,&local_48);
        iVar2 = iVar3;
        if (iVar4 != 0) goto LAB_0001df5e;
      }
    }
LAB_0001df5e:
    iVar2 = *param_2;
    if (iVar2 != 0) {
      while( true ) {
        iVar3 = mnt_fs_get_parent_id(iVar2);
        mnt_reset_iter(auStack_34,0);
        do {
          iVar2 = mnt_table_next_fs(param_1,auStack_34,&local_44);
          if (iVar2 != 0) goto LAB_0001dfa8;
          iVar4 = mnt_fs_get_id(local_44);
          iVar2 = local_44;
          pFVar1 = stderr;
        } while (iVar3 != iVar4);
        if (local_44 == 0) break;
        if (*param_2 == local_44) {
          return 0;
        }
        if (DAT_00058808 << 0x1a < 0) {
          _Var5 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","TAB");
          uVar6 = mnt_fs_get_target(iVar2);
          FUN_0001d888(param_1," messy mountinfo, walk to %s",uVar6);
        }
        *param_2 = iVar2;
      }
LAB_0001dfa8:
      if (*param_2 != 0) {
        return 0;
      }
    }
  }
  return 0xffffffea;
}



/* FUNCTION mnt_table_first_fs @ 0001e064 */

undefined4 mnt_table_first_fs(int param_1,int *param_2)

{
  int *piVar1;
  
  if (param_1 == 0 || param_2 == (int *)0x0) {
    return 0xffffffea;
  }
  piVar1 = *(int **)(param_1 + 0x28);
  if (piVar1 == (int *)(param_1 + 0x28)) {
    return 1;
  }
  *param_2 = (int)piVar1;
  return 0;
}



/* FUNCTION mnt_table_last_fs @ 0001e08c */

undefined4 mnt_table_last_fs(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0 || param_2 == (int *)0x0) {
    return 0xffffffea;
  }
  if (param_1 + 0x28 == *(int *)(param_1 + 0x28)) {
    uVar1 = 1;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x2c);
    if (param_1 + 0x28 == iVar2) {
      iVar2 = 0;
    }
    *param_2 = iVar2;
    uVar1 = 0;
  }
  return uVar1;
}



/* FUNCTION mnt_table_find_next_fs @ 0001e0c4 */

/* WARNING: Type propagation algorithm not settling */

undefined4
mnt_table_find_next_fs(int param_1,int *param_2,code *param_3,undefined4 param_4,int *param_5)

{
  FILE *param0;
  __pid_t param2;
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  param0 = stderr;
  if ((param_2 == (int *)0x0 || param_1 == 0) || (param_3 == (code *)0x0 || param_5 == (int *)0x0))
  {
    return 0xffffffea;
  }
  if (DAT_00058808 << 0x1a < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","TAB");
    FUN_0001d888(param_1,"lookup next fs");
    iVar1 = param_2[1];
  }
  else {
    iVar1 = param_2[1];
  }
  if (iVar1 == 0) {
    piVar3 = *(int **)(param_1 + 0x28);
    iVar1 = param_1 + 0x28;
    piVar2 = *(int **)(param_1 + 0x2c);
    param_2[1] = iVar1;
    if (param_2[2] != 0) {
      piVar3 = piVar2;
    }
    *param_2 = (int)piVar3;
  }
  else {
    piVar3 = (int *)*param_2;
  }
  while( true ) {
    if (piVar3 == (int *)iVar1) {
      *param_5 = 0;
      return 1;
    }
    iVar1 = param_2[2];
    *param_5 = (int)piVar3;
    piVar2 = piVar3;
    if (iVar1 != 0) {
      piVar2 = piVar3 + 1;
    }
    *param_2 = *piVar2;
    iVar1 = (*param_3)(piVar3,param_4);
    if (iVar1 != 0) break;
    piVar3 = (int *)*param_2;
    iVar1 = param_2[1];
  }
  return 0;
}



/* FUNCTION mnt_table_uniq_fs @ 0001e1a4 */

undefined4 mnt_table_uniq_fs(int param_1,uint param_2,code *param_3)

{
  FILE *pFVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  __pid_t _Var5;
  bool bVar6;
  uint local_78;
  int local_58;
  int iStack_54;
  int local_50;
  undefined1 auStack_4c [12];
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [16];
  
  pFVar1 = stderr;
  if (param_3 == (code *)0x0 || param_1 == 0) {
    uVar3 = 0xffffffea;
  }
  else {
    if (param_1 + 0x28 != *(int *)(param_1 + 0x28)) {
      bVar6 = (param_2 & 2) == 0;
      if (DAT_00058808 << 0x1a < 0) {
        _Var5 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","TAB");
        FUN_0001d888(param_1,"de-duplicate");
      }
      mnt_reset_iter(auStack_4c,bVar6);
      local_78 = param_2;
      if (((int)(param_2 << 0x1d) < 0) && (iVar2 = FUN_0001d9c0(param_1), iVar2 == 0)) {
        local_78 = param_2 & 0xfffffffb;
      }
LAB_0001e216:
      iVar2 = mnt_table_next_fs(param_1,auStack_4c,&local_58);
      while (iVar2 == 0) {
        mnt_reset_iter(auStack_40,bVar6);
        do {
          iVar2 = mnt_table_next_fs(param_1,auStack_40,&iStack_54);
          if ((iVar2 != 0) || (local_58 == iStack_54)) goto LAB_0001e216;
          iVar2 = (*param_3)(param_1);
        } while (iVar2 != 0);
        if ((int)(local_78 << 0x1d) < 0) {
          iVar2 = mnt_fs_get_id(local_58);
          uVar3 = mnt_fs_get_parent_id(local_58);
          pFVar1 = stderr;
          if (param_1 + 0x28 != *(int *)(param_1 + 0x28)) {
            if (DAT_00058808 << 0x1a < 0) {
              _Var5 = getpid();
              fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","TAB");
              FUN_0001d888(param_1,"moving parent ID from %d -> %d",iVar2,uVar3);
            }
            mnt_reset_iter(auStack_34,0);
            while (iVar4 = mnt_table_next_fs(param_1,auStack_34,&local_50), iVar4 == 0) {
              if (iVar2 == *(int *)(local_50 + 0x14)) {
                *(undefined4 *)(local_50 + 0x14) = uVar3;
              }
            }
          }
        }
        pFVar1 = stderr;
        if (DAT_00058808 << 0x1a < 0) {
          _Var5 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","TAB");
          uVar3 = mnt_fs_get_target(local_58);
          FUN_0001d888(param_1,"remove duplicate %s",uVar3);
        }
        mnt_table_remove_fs(param_1,local_58);
        iVar2 = mnt_table_next_fs(param_1,auStack_4c,&local_58);
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}



/* FUNCTION mnt_table_set_iter @ 0001e3b4 */

undefined4 mnt_table_set_iter(int param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0 || (param_2 == (int *)0x0 || param_3 == 0)) {
    return 0xffffffea;
  }
  iVar2 = *(int *)(param_3 + 8);
  if (iVar2 == param_1) {
    *param_2 = param_3;
    param_2[1] = iVar2 + 0x28;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffffe;
  }
  return uVar1;
}



/* FUNCTION mnt_table_next_child_fs @ 0001e3ec */

undefined4 mnt_table_next_child_fs(int param_1,int *param_2,int param_3,int *param_4)

{
  int *piVar1;
  FILE *param0;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  __pid_t param2;
  int iVar8;
  int local_24;
  
  if ((param_1 == 0 || (param_2 == (int *)0x0 || param_3 == 0)) ||
     (iVar2 = FUN_0001d9c0(), param0 = stderr, iVar2 == 0)) {
    uVar7 = 0xffffffea;
  }
  else {
    if (DAT_00058808 << 0x1a < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libmount","TAB");
      uVar7 = mnt_fs_get_target(param_3);
      FUN_0001d888(param_1,"lookup next child of \'%s\'",uVar7);
    }
    iVar2 = mnt_fs_get_id(param_3);
    if ((param_2[1] == 0) || (piVar3 = (int *)*param_2, (int *)param_2[1] == piVar3)) {
      iVar4 = 0;
    }
    else {
      piVar1 = piVar3;
      if (param_2[2] != 0) {
        piVar1 = piVar3 + 1;
      }
      *param_2 = *piVar1;
      local_24 = (int)piVar3;
      iVar4 = mnt_fs_get_id();
    }
    *param_4 = 0;
    iVar8 = 0;
    mnt_reset_iter(param_2);
    while (iVar5 = mnt_table_next_fs(param_1,param_2,&local_24), iVar5 == 0) {
      while ((((iVar5 = mnt_fs_get_parent_id(local_24), iVar5 == iVar2 &&
               (iVar5 = mnt_fs_get_id(local_24), iVar2 != iVar5)) && (iVar4 == 0 || iVar4 < iVar5))
             && (*param_4 == 0 || iVar5 < iVar8))) {
        *param_4 = local_24;
        iVar6 = mnt_table_next_fs(param_1,param_2,&local_24);
        iVar8 = iVar5;
        if (iVar6 != 0) goto LAB_0001e4c2;
      }
    }
LAB_0001e4c2:
    uVar7 = 1;
    if (*param_4 != 0) {
      mnt_table_set_iter(param_1,param_2);
      uVar7 = 0;
    }
  }
  return uVar7;
}



/* FUNCTION mnt_table_find_target @ 0001e538 */

int mnt_table_find_target(int param_1,char *param_2,uint param_3)

{
  FILE *pFVar1;
  int iVar2;
  void *__ptr;
  char *__s1;
  __pid_t _Var3;
  char *pcVar4;
  int local_38;
  undefined1 auStack_34 [16];
  
  pFVar1 = stderr;
  local_38 = 0;
  if (((param_2 != (char *)0x0 && param_1 != 0) && (*param_2 != '\0')) && (param_3 < 2)) {
    if (DAT_00058808 << 0x1a < 0) {
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","TAB");
      FUN_0001d888(param_1,"lookup TARGET: \'%s\'",param_2);
    }
    mnt_reset_iter(auStack_34,param_3);
    while (iVar2 = mnt_table_next_fs(param_1,auStack_34,&local_38), iVar2 == 0) {
      iVar2 = mnt_fs_streq_target(local_38,param_2);
      if (iVar2 != 0) {
        return local_38;
      }
    }
    if ((*param_2 != '/') &&
       (__ptr = (void *)FUN_000325c4(param_2), pFVar1 = stderr, __ptr != (void *)0x0)) {
      if (DAT_00058808 << 0x1a < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","TAB");
        FUN_0001d888(param_1,"lookup absolute TARGET: \'%s\'",__ptr);
      }
      mnt_reset_iter(auStack_34,param_3);
      while (iVar2 = mnt_table_next_fs(param_1,auStack_34,&local_38), iVar2 == 0) {
        iVar2 = mnt_fs_streq_target(local_38,__ptr);
        if (iVar2 != 0) {
          free(__ptr);
          return local_38;
        }
      }
      free(__ptr);
    }
    if ((*(int *)(param_1 + 0x18) != 0) &&
       (__s1 = (char *)mnt_resolve_path(param_2), pFVar1 = stderr, __s1 != (char *)0x0)) {
      if (DAT_00058808 << 0x1a < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","TAB");
        FUN_0001d888(param_1,"lookup canonical TARGET: \'%s\'",__s1);
      }
      mnt_reset_iter(auStack_34,param_3);
      while (iVar2 = mnt_table_next_fs(param_1,auStack_34,&local_38), iVar2 == 0) {
        iVar2 = mnt_fs_streq_target(local_38,__s1);
        if (iVar2 != 0) {
          return local_38;
        }
      }
      mnt_reset_iter(auStack_34,param_3);
      while (iVar2 = mnt_table_next_fs(param_1,auStack_34,&local_38), iVar2 == 0) {
        if (((((*(int *)(local_38 + 0x34) != 0) && (iVar2 = mnt_fs_is_swaparea(), iVar2 == 0)) &&
             (iVar2 = mnt_fs_is_kernel(local_38), iVar2 == 0)) &&
            ((pcVar4 = *(char **)(local_38 + 0x34), *pcVar4 != '/' || (pcVar4[1] != '\0')))) &&
           ((pcVar4 = (char *)mnt_resolve_target(pcVar4,*(undefined4 *)(param_1 + 0x18)),
            pcVar4 != (char *)0x0 && (iVar2 = strcmp(__s1,pcVar4), iVar2 == 0)))) {
          return local_38;
        }
      }
    }
  }
  return 0;
}



/* FUNCTION mnt_table_find_mountpoint @ 0001e774 */

int mnt_table_find_mountpoint(int param_1,char *param_2,uint param_3)

{
  FILE *param0;
  int iVar1;
  char *__ptr;
  __pid_t param2;
  undefined1 auStack_80 [104];
  
  param0 = stderr;
  if (((param_2 != (char *)0x0 && param_1 != 0) && (*param_2 != '\0')) && (param_3 < 2)) {
    if (DAT_00058808 << 0x1a < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libmount","TAB");
      FUN_0001d888(param_1,"lookup MOUNTPOINT: \'%s\'",param_2);
      iVar1 = FUN_000249a0(param_2,auStack_80);
    }
    else {
      iVar1 = FUN_000249a0(param_2,auStack_80);
    }
    if ((iVar1 == 0) && (__ptr = strdup(param_2), __ptr != (char *)0x0)) {
      do {
        iVar1 = mnt_table_find_target(param_1,__ptr,param_3);
        if (iVar1 != 0) {
          free(__ptr);
          return iVar1;
        }
        iVar1 = FUN_00033134();
      } while ((iVar1 != 0) && (__ptr[1] != '\0'));
      free(__ptr);
      iVar1 = mnt_table_find_target(param_1,&DAT_00046088,param_3);
      return iVar1;
    }
  }
  return 0;
}



/* FUNCTION mnt_table_find_srcpath @ 0001e864 */

int mnt_table_find_srcpath(int param_1,char *param_2,uint param_3)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  __pid_t _Var4;
  char *__s2;
  char *pcVar5;
  int *piVar6;
  longlong lVar7;
  int local_5c;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  undefined4 uStack_3c;
  undefined1 auStack_34 [16];
  
  pFVar1 = stderr;
  local_4c = 0;
  if (((param_2 == (char *)0x0 || param_1 == 0) || (*param_2 == '\0')) || (1 < param_3)) {
    return 0;
  }
  if (DAT_00058808 << 0x1a < 0) {
    _Var4 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","TAB");
    FUN_0001d888(param_1,"lookup SRCPATH: \'%s\'",param_2);
  }
  local_5c = 0;
  mnt_reset_iter(auStack_34,param_3);
  while (iVar2 = mnt_table_next_fs(param_1,auStack_34,&local_4c), iVar2 == 0) {
    iVar3 = mnt_fs_streq_srcpath(local_4c,param_2);
    iVar2 = local_4c;
    if (iVar3 == 0) {
      iVar2 = mnt_fs_get_tag(local_4c,0,0);
      if (iVar2 == 0) {
        local_5c = local_5c + 1;
      }
    }
    else {
      if (*(char **)(local_4c + 0x38) == (char *)0x0) {
        return local_4c;
      }
      iVar3 = strcmp(*(char **)(local_4c + 0x38),"btrfs");
      if (iVar3 != 0) {
        return iVar2;
      }
      mnt_fs_get_target(iVar2);
      lVar7 = FUN_00031c18();
      pFVar1 = stderr;
      if (lVar7 == -1) {
        if (DAT_00058808 << 0x1a < 0) {
          _Var4 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","TAB");
          FUN_0001d8e4("not found btrfs volume setting");
          return local_4c;
        }
        return local_4c;
      }
      iVar2 = mnt_fs_get_option(local_4c,"subvolid",&local_48,&local_44);
      if (iVar2 != 0) {
        return local_4c;
      }
      iVar2 = FUN_00024964(local_48,local_44,&local_40);
      pFVar1 = stderr;
      if (iVar2 == 0) {
        if (lVar7 == CONCAT44(uStack_3c,local_40)) {
          return local_4c;
        }
      }
      else if (DAT_00058808 << 0x1a < 0) {
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","TAB");
        FUN_0001d888(param_1,"failed to parse subvolid=");
      }
    }
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    return 0;
  }
  __s2 = (char *)mnt_resolve_path(param_2);
  pFVar1 = stderr;
  if (__s2 == (char *)0x0) {
    return 0;
  }
  if (DAT_00058808 << 0x1a < 0) {
    _Var4 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","TAB");
    FUN_0001d888(param_1,"lookup canonical SRCPATH: \'%s\'",__s2);
  }
  iVar2 = mnt_table_get_nents(param_1);
  if (local_5c < iVar2) {
    mnt_reset_iter(auStack_34,param_3);
    while (iVar3 = mnt_table_next_fs(param_1,auStack_34,&local_4c), iVar3 == 0) {
      iVar3 = mnt_fs_streq_srcpath(local_4c,__s2);
      if (iVar3 != 0) {
        return local_4c;
      }
    }
    if (local_5c == 0) goto LAB_0001e9ee;
LAB_0001ea9a:
    iVar3 = mnt_cache_read_tags(*(undefined4 *)(param_1 + 0x18),__s2);
    mnt_reset_iter(auStack_34,param_3);
    if (iVar3 == 0) {
      while (iVar3 = mnt_table_next_fs(param_1,auStack_34,&local_4c), iVar3 == 0) {
        iVar3 = mnt_fs_get_tag(local_4c,&local_44,&local_40);
        if ((iVar3 == 0) &&
           (iVar3 = mnt_cache_device_has_tag(*(undefined4 *)(param_1 + 0x18),__s2,local_44,local_40)
           , iVar3 != 0)) {
          return local_4c;
        }
      }
    }
    else if (iVar3 < 0) {
      piVar6 = __errno_location();
      if (*piVar6 == 0xd) {
        while (iVar3 = mnt_table_next_fs(param_1,auStack_34,&local_4c), iVar3 == 0) {
          iVar3 = mnt_fs_get_tag(local_4c,&local_44,&local_40);
          if (((iVar3 == 0) &&
              (pcVar5 = (char *)mnt_resolve_tag(local_44,local_40,*(undefined4 *)(param_1 + 0x18)),
              pcVar5 != (char *)0x0)) && (iVar3 = strcmp(pcVar5,__s2), iVar3 == 0)) {
            return local_4c;
          }
        }
      }
    }
  }
  else if (local_5c != 0) goto LAB_0001ea9a;
  if (iVar2 < local_5c) {
    return 0;
  }
LAB_0001e9ee:
  mnt_reset_iter(auStack_34,param_3);
  do {
    iVar2 = mnt_table_next_fs(param_1,auStack_34,&local_4c);
    if (iVar2 != 0) {
      return 0;
    }
    iVar2 = mnt_fs_is_netfs(local_4c);
  } while ((((iVar2 != 0) || (iVar2 = mnt_fs_is_pseudofs(local_4c), iVar2 != 0)) ||
           (iVar2 = mnt_fs_get_srcpath(local_4c), iVar2 == 0)) ||
          ((pcVar5 = (char *)mnt_resolve_path(iVar2,*(undefined4 *)(param_1 + 0x18)),
           pcVar5 == (char *)0x0 || (iVar2 = strcmp(pcVar5,__s2), iVar2 != 0))));
  return local_4c;
}



/* FUNCTION mnt_table_find_tag @ 0001ebb8 */

int mnt_table_find_tag(int param_1,char *param_2,char *param_3,uint param_4)

{
  FILE *param0;
  int iVar1;
  int iVar2;
  __pid_t param2;
  char *__s1;
  int local_38;
  undefined1 auStack_34 [16];
  
  param0 = stderr;
  local_38 = 0;
  if (((param_2 != (char *)0x0 && param_1 != 0) && (param_3 != (char *)0x0 && *param_2 != '\0')) &&
     (param_4 < 2)) {
    if (DAT_00058808 << 0x1a < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libmount","TAB");
      FUN_0001d888(param_1,"lookup by TAG: %s %s",param_2,param_3);
    }
    mnt_reset_iter(auStack_34,param_4);
    while (iVar1 = mnt_table_next_fs(param_1,auStack_34,&local_38), iVar1 == 0) {
      while (((iVar1 = local_38, *(char **)(local_38 + 0x28) != (char *)0x0 &&
              (__s1 = *(char **)(local_38 + 0x2c), __s1 != (char *)0x0)) &&
             (iVar2 = strcmp(*(char **)(local_38 + 0x28),param_2), iVar2 == 0))) {
        iVar2 = strcmp(__s1,param_3);
        if (iVar2 == 0) {
          return iVar1;
        }
        iVar1 = mnt_table_next_fs(param_1,auStack_34,&local_38);
        if (iVar1 != 0) goto LAB_0001ec46;
      }
    }
LAB_0001ec46:
    if ((*(int *)(param_1 + 0x18) != 0) && (iVar1 = mnt_resolve_tag(param_2,param_3), iVar1 != 0)) {
      iVar1 = mnt_table_find_srcpath(param_1,iVar1,param_4);
      return iVar1;
    }
  }
  return 0;
}



/* FUNCTION mnt_table_find_target_with_option @ 0001ecc0 */

undefined4
mnt_table_find_target_with_option
          (int param_1,char *param_2,char *param_3,char *param_4,uint param_5)

{
  FILE *param0;
  size_t __n;
  int iVar1;
  __pid_t param2;
  undefined4 local_40;
  char *local_3c;
  size_t local_38;
  undefined1 auStack_34 [16];
  
  local_40 = 0;
  local_3c = (char *)0x0;
  local_38 = 0;
  __n = 0;
  if (param_4 != (char *)0x0) {
    __n = strlen(param_4);
  }
  param0 = stderr;
  if ((((param_2 == (char *)0x0 || param_1 == 0) || (param_3 == (char *)0x0 || *param_2 == '\0')) ||
      (param_4 == (char *)0x0 || *param_3 == '\0')) || (1 < param_5)) {
LAB_0001ed4c:
    local_40 = 0;
  }
  else {
    if (DAT_00058808 << 0x1a < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libmount","TAB");
      FUN_0001d888(param_1,"lookup TARGET: \'%s\' with OPTION %s %s",param_2,param_3,param_4);
    }
    mnt_reset_iter(auStack_34,param_5);
    do {
      iVar1 = mnt_table_next_fs(param_1,auStack_34,&local_40);
      if (iVar1 != 0) goto LAB_0001ed4c;
      iVar1 = mnt_fs_streq_target(local_40,param_2);
    } while (((iVar1 == 0) ||
             (iVar1 = mnt_fs_get_option(local_40,param_3,&local_3c,&local_38), iVar1 != 0)) ||
            ((local_38 != __n || (iVar1 = strncmp(local_3c,param_4,__n), iVar1 != 0))));
  }
  return local_40;
}



/* FUNCTION mnt_table_find_source @ 0001edcc */

undefined4 mnt_table_find_source(int param_1,undefined4 param_2,uint param_3)

{
  FILE *param0;
  int iVar1;
  undefined4 uVar2;
  __pid_t param2;
  void *local_20;
  void *local_1c;
  
  param0 = stderr;
  local_20 = (void *)0x0;
  local_1c = (void *)0x0;
  if (param_1 == 0) {
    return 0;
  }
  if (1 < param_3) {
    return 0;
  }
  if (DAT_00058808 << 0x1a < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","TAB");
    FUN_0001d888(param_1,"lookup SOURCE: \'%s\'",param_2);
    iVar1 = blkid_parse_tag_string(param_2,&local_20,&local_1c);
  }
  else {
    iVar1 = blkid_parse_tag_string(param_2,&local_20,&local_1c);
  }
  if ((iVar1 == 0) && (iVar1 = FUN_000248ac(local_20), iVar1 != 0)) {
    uVar2 = mnt_table_find_tag(param_1,local_20,local_1c,param_3);
  }
  else {
    uVar2 = mnt_table_find_srcpath(param_1,param_2,param_3);
  }
  free(local_20);
  free(local_1c);
  return uVar2;
}



/* FUNCTION mnt_table_find_pair @ 0001ee98 */

undefined4 mnt_table_find_pair(int param_1,char *param_2,char *param_3,uint param_4)

{
  FILE *param0;
  int iVar1;
  __pid_t param2;
  undefined4 local_30;
  undefined1 auStack_2c [16];
  
  param0 = stderr;
  local_30 = 0;
  if ((((param_3 == (char *)0x0 || param_1 == 0) || (param_2 == (char *)0x0 || *param_3 == '\0')) ||
      (*param_2 == '\0')) || (1 < param_4)) {
LAB_0001eefe:
    local_30 = 0;
  }
  else {
    if (DAT_00058808 << 0x1a < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libmount","TAB");
      FUN_0001d888(param_1,"lookup SOURCE: %s TARGET: %s",param_2,param_3);
    }
    mnt_reset_iter(auStack_2c,param_4);
    do {
      iVar1 = mnt_table_next_fs(param_1,auStack_2c,&local_30);
      if (iVar1 != 0) goto LAB_0001eefe;
      iVar1 = mnt_fs_match_target(local_30,param_3,*(undefined4 *)(param_1 + 0x18));
    } while ((iVar1 == 0) ||
            (iVar1 = mnt_fs_match_source(local_30,param_2,*(undefined4 *)(param_1 + 0x18)),
            iVar1 == 0));
  }
  return local_30;
}



/* FUNCTION mnt_table_find_devno @ 0001ef68 */

undefined4
mnt_table_find_devno
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  FILE *param0;
  int iVar1;
  __pid_t param2;
  longlong lVar2;
  undefined4 local_30;
  undefined1 auStack_2c [16];
  
  param0 = stderr;
  local_30 = 0;
  if ((param_1 != 0) && (param_5 < 2)) {
    if (DAT_00058808 << 0x1a < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libmount","TAB");
      FUN_0001d888(param_1,"lookup DEVNO: %d",param_3);
    }
    mnt_reset_iter(auStack_2c,param_5);
    while (iVar1 = mnt_table_next_fs(param_1,auStack_2c,&local_30), iVar1 == 0) {
      lVar2 = mnt_fs_get_devno(local_30);
      if (lVar2 == CONCAT44(param_4,param_3)) {
        return local_30;
      }
    }
  }
  return 0;
}



/* FUNCTION FUN_0001f01c @ 0001f01c */

/* WARNING: Type propagation algorithm not settling */

int FUN_0001f01c(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  uint uVar1;
  FILE *pFVar2;
  int iVar3;
  char *pcVar4;
  size_t sVar5;
  int iVar6;
  undefined4 uVar7;
  void *pvVar8;
  char *pcVar9;
  __pid_t _Var10;
  int *piVar11;
  char *pcVar12;
  size_t sVar13;
  ulonglong param3;
  char *local_4c;
  size_t local_48;
  char *local_44 [8];
  
  pFVar2 = stderr;
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("fs","libmount/src/tab.c",0x61c,"mnt_table_get_fs_root");
  }
  if (param_4 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("fsroot","libmount/src/tab.c",0x61d,"mnt_table_get_fs_root");
  }
  if ((int)(DAT_00058808 << 0x1a) < 0) {
    _Var10 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var10,"libmount","TAB");
    uVar7 = mnt_fs_get_source(param_2);
    FUN_0001d8e4("lookup fs-root for \'%s\'",uVar7);
  }
  pFVar2 = stderr;
  if (param_1 == 0) {
LAB_0001f07c:
    iVar3 = 0;
LAB_0001f080:
    pcVar4 = strdup("/");
joined_r0x0001f16e:
    if (pcVar4 != (char *)0x0) {
LAB_0001f090:
      uVar1 = DAT_00058808;
      *param_4 = pcVar4;
      pFVar2 = stderr;
      if ((int)(uVar1 << 0x1a) < 0) {
        _Var10 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var10,"libmount","TAB");
        FUN_0001d8e4("FS root result: %s",pcVar4);
        return iVar3;
      }
      return iVar3;
    }
  }
  else {
    if (-1 < param_3 << 0x13) {
      pcVar12 = *(char **)(param_2 + 0x38);
      if ((pcVar12 == (char *)0x0) ||
         ((iVar3 = strcmp(pcVar12,"btrfs"), iVar3 != 0 &&
          (iVar3 = strcmp(pcVar12,"auto"), iVar3 != 0)))) goto LAB_0001f07c;
      pFVar2 = stderr;
      local_4c = (char *)0x0;
      local_48 = 0;
      if ((int)(DAT_00058808 << 0x13) < 0) {
        _Var10 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var10,"libmount","BTRFS");
        FUN_0001d8e4("lookup for btrfs FS root");
      }
      iVar3 = mnt_fs_get_option(param_2,"subvolid",&local_4c,&local_48);
      pFVar2 = stderr;
      if (iVar3 == 0) {
        if ((int)(DAT_00058808 << 0x13) < 0) {
          _Var10 = getpid();
          fprintf(pFVar2,"%d: %s: %8s: ",_Var10,"libmount","BTRFS");
          FUN_0001d8e4(" found subvolid=%s, checking",local_4c);
        }
        sVar5 = local_48;
        if (0x19 < local_48 + 1) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("volsz + 1 < sizeof(stringify_value(UINT64_MAX))","libmount/src/tab.c",0x593
                        ,"get_btrfs_fs_root");
        }
        memcpy(local_44,local_4c,local_48);
        *(undefined1 *)((int)local_44 + sVar5) = 0;
        uVar7 = mnt_fs_get_target(param_2);
        pvVar8 = (void *)mnt_resolve_target(uVar7,*(undefined4 *)(param_1 + 0x18));
        pFVar2 = stderr;
        if (pvVar8 == (void *)0x0) goto LAB_0001f590;
        if ((int)(DAT_00058808 << 0x13) < 0) {
          _Var10 = getpid();
          fprintf(pFVar2,"%d: %s: %8s: ",_Var10,"libmount","BTRFS");
          FUN_0001d8e4(" trying target=%s subvolid=%s",pvVar8,local_44);
        }
        iVar3 = mnt_table_find_target_with_option(param_1,pvVar8,"subvolid",local_44,1);
        if (*(int *)(param_1 + 0x18) == 0) {
          free(pvVar8);
        }
        if (iVar3 != 0) {
          iVar3 = mnt_fs_get_option(iVar3,"subvol",&local_4c,&local_48);
joined_r0x0001f26c:
          if (iVar3 == 0) goto LAB_0001f270;
        }
      }
      else {
        iVar3 = mnt_fs_get_option(param_2,"subvol",&local_4c,&local_48);
        pFVar2 = stderr;
        if (iVar3 == 0) {
LAB_0001f270:
          pFVar2 = stderr;
          if ((int)(DAT_00058808 << 0x13) < 0) {
            _Var10 = getpid();
            fprintf(pFVar2,"%d: %s: %8s: ",_Var10,"libmount","BTRFS");
            FUN_0001d8e4(" using subvol=%s",local_4c);
          }
          sVar5 = local_48;
          pcVar12 = local_4c;
          if (*local_4c == '/') {
            pcVar9 = malloc(local_48 + 1);
            if (pcVar9 == (char *)0x0) goto LAB_0001f590;
            pcVar4 = pcVar9;
            sVar13 = sVar5;
          }
          else {
            sVar13 = local_48 + 1;
            pcVar4 = malloc(local_48 + 2);
            if (pcVar4 == (char *)0x0) {
LAB_0001f590:
              pFVar2 = stderr;
              if ((int)(DAT_00058808 << 0x13) < 0) {
                _Var10 = getpid();
                fprintf(pFVar2,"%d: %s: %8s: ",_Var10,"libmount","BTRFS");
                FUN_0001d8e4(" error on btrfs volume setting evaluation");
              }
              piVar11 = __errno_location();
              pcVar4 = (char *)0x0;
              if (*piVar11 == 0) goto LAB_0001f172;
              if (0 < *piVar11) goto LAB_0001f170;
              goto LAB_0001f07c;
            }
            pcVar9 = pcVar4 + 1;
            *pcVar4 = '/';
          }
          memcpy(pcVar9,pcVar12,sVar5);
          iVar3 = 0;
          pcVar4[sVar13] = '\0';
          goto LAB_0001f090;
        }
        if ((int)(DAT_00058808 << 0x13) < 0) {
          _Var10 = getpid();
          fprintf(pFVar2,"%d: %s: %8s: ",_Var10,"libmount","BTRFS");
          FUN_0001d8e4(" subvolid/subvol not found, checking default");
        }
        mnt_fs_get_target(param_2);
        param3 = FUN_00031c18();
        if (param3 != 0xffffffffffffffff) {
          uVar7 = mnt_fs_get_target(param_2);
          pvVar8 = (void *)mnt_resolve_target(uVar7,*(undefined4 *)(param_1 + 0x18));
          if (pvVar8 == (void *)0x0) goto LAB_0001f590;
          snprintf((char *)local_44,0x1a,"%llu",param3);
          pFVar2 = stderr;
          if ((int)(DAT_00058808 << 0x13) < 0) {
            _Var10 = getpid();
            fprintf(pFVar2,"%d: %s: %8s: ",_Var10,"libmount","BTRFS");
            FUN_0001d8e4(" trying target=%s default subvolid=%s",pvVar8,local_44);
          }
          iVar3 = mnt_table_find_target_with_option(param_1,pvVar8,"subvolid",local_44,1);
          if (*(int *)(param_1 + 0x18) == 0) {
            free(pvVar8);
          }
          pFVar2 = stderr;
          if (iVar3 != 0) {
            if ((int)(DAT_00058808 << 0x13) < 0) {
              _Var10 = getpid();
              fprintf(pFVar2,"%d: %s: %8s: ",_Var10,"libmount","BTRFS");
              FUN_0001d8e4("setting FS root: btrfs default subvolid = %s",local_44);
            }
            iVar3 = mnt_fs_get_option(iVar3,"subvol",&local_4c,&local_48);
            goto joined_r0x0001f26c;
          }
        }
      }
      pFVar2 = stderr;
      iVar3 = 0;
      if ((DAT_00058808 & 0x1000) != 0) {
        iVar3 = 0;
        _Var10 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var10,"libmount","BTRFS");
        FUN_0001d8e4(" not found btrfs volume setting");
      }
      goto LAB_0001f080;
    }
    if ((int)(DAT_00058808 << 0x1a) < 0) {
      _Var10 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var10,"libmount","TAB");
      FUN_0001d8e4("fs-root for bind");
    }
    uVar7 = mnt_fs_get_source(param_2);
    pcVar12 = (char *)mnt_resolve_spec(uVar7,*(undefined4 *)(param_1 + 0x18));
    if (pcVar12 != (char *)0x0) {
      iVar3 = mnt_table_find_mountpoint(param_1,pcVar12,1);
      if ((iVar3 == 0) || (pcVar9 = (char *)mnt_fs_get_target(), pcVar9 == (char *)0x0)) {
        if (*(int *)(param_1 + 0x18) == 0) {
          pcVar4 = (char *)0x0;
          free(pcVar12);
          goto LAB_0001f172;
        }
        goto LAB_0001f170;
      }
      sVar5 = strlen(pcVar9);
      if (sVar5 < 2) {
        pcVar4 = pcVar12;
      }
      else {
        pcVar4 = pcVar12 + sVar5;
      }
      if (*pcVar4 == '\0') {
        pcVar4 = "/";
      }
      pcVar4 = strdup(pcVar4);
      pFVar2 = stderr;
      if ((int)(DAT_00058808 << 0x17) < 0) {
        _Var10 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var10,"libmount","UTILS");
        FUN_0001d8e4("%s fs-root is %s",pcVar12,pcVar4);
      }
      if (*(int *)(param_1 + 0x18) == 0) {
        free(pcVar12);
      }
      iVar3 = mnt_table_find_target(param_1,pcVar9,1);
      pFVar2 = stderr;
      if (iVar3 == 0) {
        if ((int)(DAT_00058808 << 0x1a) < 0) {
          _Var10 = getpid();
          fprintf(pFVar2,"%d: %s: %8s: ",_Var10,"libmount","TAB");
          FUN_0001d8e4("not found \'%s\' in mountinfo -- using default",pcVar9);
        }
joined_r0x0001f4d6:
        if (pcVar4 != (char *)0x0) goto LAB_0001f090;
        goto LAB_0001f080;
      }
      pcVar12 = (char *)mnt_fs_get_root();
      pFVar2 = stderr;
      if ((int)(DAT_00058808 << 0x19) < 0) {
        _Var10 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var10,"libmount","FS");
        FUN_0001d888(param_2,"source root: %s, source FS root: %s",pcVar4,pcVar12);
      }
      if (pcVar12 == (char *)0x0) goto joined_r0x0001f4d6;
      sVar5 = strlen(pcVar12);
      if ((pcVar4 != (char *)0x0 && sVar5 != 0) &&
         (iVar6 = strncmp(pcVar4,pcVar12,sVar5), iVar6 == 0)) goto LAB_0001f090;
      if ((*pcVar4 != '/') || (pcVar4[1] != '\0')) {
        iVar6 = asprintf(local_44,"%s%s",pcVar12,pcVar4);
        if (iVar6 < 0) goto LAB_0001f172;
        free(pcVar4);
        pcVar4 = local_44[0];
        goto joined_r0x0001f4d6;
      }
      free(pcVar4);
      pcVar4 = strdup(pcVar12);
      goto joined_r0x0001f16e;
    }
  }
LAB_0001f170:
  pcVar4 = (char *)0x0;
LAB_0001f172:
  free(pcVar4);
  return 0;
}



/* FUNCTION FUN_0001f840 @ 0001f840 */

undefined4 FUN_0001f840(int param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  FILE *pFVar2;
  int iVar3;
  char *__filename;
  int iVar4;
  char *pcVar5;
  __pid_t _Var6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  longlong lVar10;
  longlong lVar11;
  char *local_cc;
  char *local_b8;
  int local_ac;
  char *local_a8;
  char *local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  stat64 sStack_90;
  
  pFVar2 = stderr;
  local_a8 = (char *)0x0;
  local_a4 = (char *)0x0;
  if ((int)(DAT_00058808 << 0x19) < 0) {
    _Var6 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"libmount","FS");
    uVar9 = mnt_fs_get_target(param_2);
    uVar7 = mnt_fs_get_source(param_2);
    FUN_0001d888(param_2,"mnt_table_is_fs_mounted: target=%s, source=%s",uVar9,uVar7);
  }
  iVar3 = mnt_fs_is_swaparea(param_2);
  if ((iVar3 != 0) || (iVar3 = mnt_table_is_empty(param_1), iVar3 != 0)) {
    pFVar2 = stderr;
    if ((DAT_00058808 & 0x40) == 0) {
      return 0;
    }
    _Var6 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"libmount","FS");
    FUN_0001d888(param_2,"- ignore (swap or no data)");
    return 0;
  }
  iVar3 = FUN_0001d9c0(param_1);
  if (iVar3 == 0) {
LAB_0001f89e:
    local_b8 = (char *)0x0;
LAB_0001f8a2:
    __filename = (char *)mnt_fs_get_source(param_2);
    if (__filename != (char *)0x0) goto LAB_0001f8b0;
LAB_0001fca6:
    __filename = (char *)0x0;
    mnt_fs_get_target(param_2);
  }
  else {
    iVar3 = mnt_fs_get_option(param_2,"bind",0,0);
    if ((iVar3 == 0) || (iVar3 = mnt_fs_get_option(param_2,"rbind",0,0), iVar3 == 0)) {
      uVar9 = 0x1000;
    }
    else {
      uVar9 = 0;
    }
    iVar3 = FUN_0001f01c(param_1,param_2,uVar9,&local_a8);
    if (iVar3 == 0) goto LAB_0001f89e;
    local_b8 = (char *)mnt_fs_get_fstype();
    __filename = (char *)mnt_fs_get_srcpath(iVar3);
    if (local_b8 == (char *)0x0) {
LAB_0001fac0:
      if (__filename != (char *)0x0) goto LAB_0001f8b0;
      goto LAB_0001f8a2;
    }
    if (((*local_b8 == 'n') && (local_b8[1] == 'f')) && (local_b8[2] == 's')) {
      local_b8 = local_a8;
      if (local_a8 != (char *)0x0) {
        __filename = (char *)FUN_00036a2c();
        free(local_a8);
        local_a8 = (char *)0x0;
        local_b8 = __filename;
      }
      goto LAB_0001fac0;
    }
    local_b8 = (char *)0x0;
    if (__filename == (char *)0x0) goto LAB_0001f8a2;
LAB_0001f8b0:
    if (((*(int *)(param_1 + 0x18) != 0) && (iVar3 = mnt_fs_is_pseudofs(param_2), iVar3 == 0)) &&
       (__filename = (char *)mnt_resolve_spec(__filename,*(undefined4 *)(param_1 + 0x18)),
       __filename == (char *)0x0)) goto LAB_0001fca6;
    if (local_a8 == (char *)0x0) {
      lVar10 = 0;
    }
    else {
      lVar10 = mnt_fs_get_devno(param_2);
      if (((lVar10 == 0) && (iVar3 = __xstat64(3,__filename,&sStack_90), iVar3 == 0)) &&
         ((sStack_90.st_mode & 0xf000) == 0x6000)) {
        lVar10 = CONCAT44(sStack_90.st_rdev._4_4_,(undefined4)sStack_90.st_rdev);
      }
    }
    local_cc = (char *)mnt_fs_get_target(param_2);
    if (local_cc != (char *)0x0) {
      mnt_reset_iter(&sStack_90,0);
      pFVar2 = stderr;
      if ((int)(DAT_00058808 << 0x19) < 0) {
        _Var6 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"libmount","FS");
        FUN_0001d888(param_2,"mnt_table_is_fs_mounted: src=%s, tgt=%s, root=%s",__filename,local_cc,
                     local_a8);
      }
      iVar3 = 0;
LAB_0001f91e:
      iVar4 = mnt_table_next_fs(param_1,&sStack_90,&local_ac);
      if (iVar4 != 0) goto LAB_0001f9a6;
      iVar4 = mnt_fs_streq_srcpath(local_ac,__filename);
      if (iVar4 == 0 && lVar10 != 0) {
        lVar11 = mnt_fs_get_devno(local_ac);
        if (lVar10 != lVar11) goto LAB_0001fadc;
      }
      else if (iVar4 == 0) {
LAB_0001fadc:
        local_98 = 0;
        iVar4 = mnt_fs_get_srcpath(local_ac);
        if (((iVar4 == 0) || (pcVar5 = (char *)mnt_fs_get_srcpath(local_ac), pcVar5 == (char *)0x0))
           || (iVar4 = strncmp(pcVar5,"/dev/loop",9), iVar4 != 0)) goto LAB_0001f91e;
        iVar4 = mnt_fs_get_option(param_2,"offset",&local_a0,&uStack_9c);
        uVar9 = 0;
        if (iVar4 == 0) {
          iVar4 = FUN_00024964(local_a0,uStack_9c,&local_98);
          pFVar2 = stderr;
          uVar9 = 0x10;
          if (iVar4 != 0) {
            if ((int)(DAT_00058808 << 0x19) < 0) {
              _Var6 = getpid();
              fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"libmount","FS");
              FUN_0001d888(param_2,"failed to parse offset=");
            }
            goto LAB_0001f91e;
          }
        }
        pFVar2 = stderr;
        if ((int)(DAT_00058808 << 0x19) < 0) {
          _Var6 = getpid();
          fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"libmount","FS");
          iVar4 = local_ac;
          uVar7 = mnt_fs_get_srcpath(local_ac);
          FUN_0001d888(iVar4,"checking for loop: src=%s",uVar7);
        }
        uVar7 = mnt_fs_get_srcpath(local_ac);
        iVar4 = FUN_0003bfcc(uVar7,__filename,(int)local_98,local_98._4_4_,0,uVar9);
        pFVar2 = stderr;
        if (iVar4 == 0) goto LAB_0001f91e;
        if ((int)(DAT_00058808 << 0x19) < 0) {
          _Var6 = getpid();
          fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"libmount","FS");
          FUN_0001d888(local_ac,"used loop");
        }
      }
      if (local_a8 != (char *)0x0) {
        pcVar5 = (char *)mnt_fs_get_fstype(local_ac);
        if ((pcVar5 == (char *)0x0) ||
           ((iVar4 = strcmp(pcVar5,"cifs"), iVar4 != 0 &&
            (iVar4 = strcmp(pcVar5,"smb3"), iVar4 != 0)))) {
          pcVar5 = (char *)mnt_fs_get_root(local_ac);
          if ((pcVar5 == (char *)0x0) || (iVar4 = strcmp(pcVar5,local_a8), iVar4 != 0))
          goto LAB_0001f91e;
        }
        else {
          local_98 = local_98 & 0xffffffff00000000;
          iVar4 = __isoc99_sscanf(__filename,"%*[/]%*[^/]%*[/]%*[^/]%n",&local_98);
          if ((iVar4 == -1) || (iVar4 = (int)local_98, (int)local_98 == 0)) {
            mnt_fs_get_root(local_ac);
            goto LAB_0001f91e;
          }
          iVar8 = mnt_fs_get_root(local_ac);
          if ((iVar8 == 0) ||
             ((iVar4 = FUN_00036914(__filename + iVar4,iVar8), iVar4 == 0 &&
              (iVar4 = FUN_00036914(&DAT_00046088,iVar8), iVar4 == 0)))) goto LAB_0001f91e;
        }
      }
      if (iVar3 == 0) {
        if (param_3 != (char *)0x0) {
          cVar1 = *local_cc;
          if (cVar1 == '/') {
            local_cc = local_cc + 1;
            cVar1 = *local_cc;
          }
          if (cVar1 == '\0') {
            local_cc = param_3;
          }
          else {
            iVar3 = asprintf(&local_a4,"%s/%s",param_3,local_cc);
            if (iVar3 < 1) {
              uVar9 = 0xfffffff4;
              goto LAB_0001f9ae;
            }
            local_cc = local_a4;
          }
        }
        iVar3 = mnt_fs_streq_target(local_ac,local_cc);
        if (iVar3 != 0) goto LAB_0001f9a6;
        iVar3 = *(int *)(param_1 + 0x18);
        if ((iVar3 == 0) || (iVar3 = mnt_resolve_path(local_cc,iVar3), iVar3 == 0))
        goto LAB_0001f91e;
      }
      iVar4 = mnt_fs_streq_target(local_ac,iVar3);
      if (iVar4 == 0) goto LAB_0001f91e;
LAB_0001f9a6:
      uVar9 = 0;
      if (local_ac != 0) {
        uVar9 = 1;
      }
      goto LAB_0001f9ae;
    }
  }
  pFVar2 = stderr;
  uVar9 = 0;
  if ((DAT_00058808 & 0x40) != 0) {
    uVar9 = 0;
    _Var6 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"libmount","FS");
    FUN_0001d888(param_2,"- ignore (no source/target)");
  }
LAB_0001f9ae:
  free(local_a8);
  free(local_a4);
  pFVar2 = stderr;
  if ((int)(DAT_00058808 << 0x1a) < 0) {
    _Var6 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"libmount","TAB");
    FUN_0001d888(param_1,"mnt_table_is_fs_mounted: %s [rc=%d]",__filename,uVar9);
  }
  free(local_b8);
  return uVar9;
}



/* FUNCTION mnt_table_is_fs_mounted @ 0001fea8 */

void mnt_table_is_fs_mounted(undefined4 param_1,undefined4 param_2)

{
  FUN_0001f840(param_1,param_2,0);
  return;
}



/* FUNCTION FUN_0001feb0 @ 0001feb0 */

void FUN_0001feb0(void *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  if ((param_1 != (void *)0x0) && (-1 < DAT_00058808 << 7)) {
    fprintf(stderr,"[%p]: ",param_1);
  }
  vfprintf(stderr,param_2,&uStack_8);
  fputc(10,stderr);
  return;
}



/* FUNCTION FUN_0001ff0c @ 0001ff0c */

undefined4 FUN_0001ff0c(int *param_1,int param_2,int param_3,int param_4)

{
  FILE *param0;
  __pid_t param2;
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  
  param0 = stderr;
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("df","libmount/src/tab_diff.c",0x9e,"tabdiff_add_entry");
  }
  if (DAT_00058808 << 0x15 < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","DIFF");
    if (param_3 == 0) {
      iVar3 = param_2;
    }
    else {
      iVar3 = param_3;
    }
    uVar1 = mnt_fs_get_target(iVar3);
    FUN_0001feb0(param_1,"add change on %s",uVar1);
    piVar6 = (int *)param_1[3];
    if (piVar6 == param_1 + 3) goto LAB_0001ffca;
  }
  else {
    piVar6 = (int *)param_1[3];
    if (piVar6 == param_1 + 3) {
LAB_0001ffca:
      piVar2 = calloc(1,0x14);
      if (piVar2 == (int *)0x0) {
        return 0xfffffff4;
      }
      goto LAB_0001ff40;
    }
  }
  piVar5 = (int *)piVar6[1];
  piVar2 = piVar6 + -3;
  iVar3 = *piVar6;
  *(int **)(iVar3 + 4) = piVar5;
  *piVar5 = iVar3;
LAB_0001ff40:
  piVar6 = piVar2 + 3;
  piVar2[3] = (int)piVar6;
  piVar2[4] = (int)piVar6;
  mnt_ref_fs(param_3);
  mnt_ref_fs(param_2);
  mnt_unref_fs(piVar2[2]);
  mnt_unref_fs(piVar2[1]);
  puVar4 = (undefined4 *)param_1[2];
  iVar3 = *param_1;
  piVar2[1] = param_2;
  piVar2[2] = param_3;
  *piVar2 = param_4;
  param_1[2] = (int)piVar6;
  piVar2[3] = (int)(param_1 + 1);
  piVar2[4] = (int)puVar4;
  *puVar4 = piVar6;
  *param_1 = iVar3 + 1;
  return 0;
}



/* FUNCTION mnt_new_tabdiff @ 00020018 */

void * mnt_new_tabdiff(void)

{
  FILE *param0;
  void *pvVar1;
  __pid_t param2;
  
  pvVar1 = calloc(1,0x14);
  param0 = stderr;
  if (pvVar1 != (void *)0x0) {
    if (DAT_00058808 << 0x15 < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libmount","DIFF");
      FUN_0001feb0(pvVar1,"alloc");
    }
    *(int *)((int)pvVar1 + 4) = (int)pvVar1 + 4;
    *(int *)((int)pvVar1 + 8) = (int)pvVar1 + 4;
    *(int *)((int)pvVar1 + 0xc) = (int)pvVar1 + 0xc;
    *(int *)((int)pvVar1 + 0x10) = (int)pvVar1 + 0xc;
  }
  return pvVar1;
}



/* FUNCTION mnt_free_tabdiff @ 00020094 */

void mnt_free_tabdiff(void *param_1)

{
  FILE *param0;
  int iVar1;
  __pid_t param2;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  param0 = stderr;
  if (param_1 == (void *)0x0) {
    return;
  }
  if (DAT_00058808 << 0x15 < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","DIFF");
    FUN_0001feb0(param_1,&DAT_000415cc);
  }
  piVar4 = *(int **)((int)param_1 + 4);
  while (piVar4 != (int *)((int)param_1 + 4)) {
    iVar2 = *piVar4;
    piVar3 = (int *)piVar4[1];
    iVar1 = piVar4[-1];
    *(int **)(iVar2 + 4) = piVar3;
    *piVar3 = iVar2;
    mnt_unref_fs(iVar1);
    mnt_unref_fs(piVar4[-2]);
    free(piVar4 + -3);
    piVar4 = *(int **)((int)param_1 + 4);
  }
  free(param_1);
  return;
}



/* FUNCTION mnt_tabdiff_next_change @ 00020130 */

undefined4
mnt_tabdiff_next_change
          (int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
          undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  if (param_2 == (undefined4 *)0x0 || param_1 == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    puVar5 = (undefined4 *)param_2[1];
    if (puVar5 == (undefined4 *)0x0) {
      puVar3 = *(undefined4 **)(param_1 + 4);
      puVar5 = (undefined4 *)(param_1 + 4);
      puVar2 = *(undefined4 **)(param_1 + 8);
      param_2[1] = puVar5;
      if (param_2[2] != 0) {
        puVar3 = puVar2;
      }
      *param_2 = puVar3;
    }
    else {
      puVar3 = (undefined4 *)*param_2;
    }
    if (puVar5 == puVar3) {
      if (param_3 == (undefined4 *)0x0) {
        if (param_4 != (undefined4 *)0x0) {
          *param_4 = 0;
        }
      }
      else {
        *param_3 = 0;
        if (param_4 != (undefined4 *)0x0) {
          *param_4 = 0;
        }
      }
      uVar1 = 1;
      uVar4 = 0;
      if (param_5 == (undefined4 *)0x0) {
        return 1;
      }
    }
    else {
      puVar5 = puVar3;
      if (param_2[2] != 0) {
        puVar5 = puVar3 + 1;
      }
      *param_2 = *puVar5;
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = puVar3[-2];
      }
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = puVar3[-1];
      }
      if (param_5 == (undefined4 *)0x0) {
        return 0;
      }
      uVar4 = puVar3[-3];
      uVar1 = 0;
    }
    *param_5 = uVar4;
  }
  return uVar1;
}



/* FUNCTION mnt_diff_tables @ 000201b8 */

undefined4 mnt_diff_tables(undefined4 *param_1,int param_2,int param_3)

{
  FILE *pFVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  char *__s1;
  char *__s2;
  __pid_t _Var7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *piVar11;
  int *piVar12;
  int local_38;
  undefined1 auStack_34 [16];
  
  pFVar1 = stderr;
  if (param_1 == (undefined4 *)0x0 || (param_2 == 0 || param_3 == 0)) {
    uVar3 = 0xffffffea;
  }
  else {
    if (DAT_00058808 << 0x15 < 0) {
      _Var7 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","DIFF");
      FUN_0001feb0(param_1,"resetting");
    }
    piVar11 = (int *)param_1[1];
    piVar12 = param_1 + 1;
    if (piVar11 != piVar12) {
      do {
        iVar8 = *piVar11;
        piVar9 = (int *)piVar11[1];
        iVar2 = piVar11[-1];
        *(int **)(iVar8 + 4) = piVar9;
        *piVar9 = iVar8;
        piVar11[1] = (int)piVar11;
        puVar10 = (undefined4 *)param_1[4];
        param_1[4] = piVar11;
        *piVar11 = (int)(param_1 + 3);
        piVar11[1] = (int)puVar10;
        *puVar10 = piVar11;
        mnt_unref_fs(iVar2);
        mnt_unref_fs(piVar11[-2]);
        piVar11[-2] = 0;
        piVar11[-1] = 0;
        piVar11[-3] = 0;
        piVar11 = (int *)param_1[1];
      } while (piVar11 != piVar12);
    }
    *param_1 = 0;
    iVar2 = mnt_table_get_nents(param_2);
    iVar8 = mnt_table_get_nents(param_3);
    pFVar1 = stderr;
    uVar3 = 0;
    if (iVar2 != 0 || iVar8 != 0) {
      if (DAT_00058808 << 0x15 < 0) {
        _Var7 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","DIFF");
        FUN_0001feb0(param_1,"analyze new (%d entries), old (%d entries)",iVar8,iVar2);
      }
      mnt_reset_iter(auStack_34,0);
      if (iVar2 == 0 && iVar8 != 0) {
        while (iVar2 = mnt_table_next_fs(param_3,auStack_34,&local_38), iVar2 == 0) {
          FUN_0001ff0c(param_1,0,local_38,1);
        }
      }
      else if (iVar2 == 0 || iVar8 != 0) {
LAB_0002029c:
        iVar2 = mnt_table_next_fs(param_3,auStack_34,&local_38);
        if (iVar2 == 0) {
          while( true ) {
            uVar3 = mnt_fs_get_source(local_38);
            uVar4 = mnt_fs_get_target(local_38);
            iVar2 = mnt_table_find_pair(param_2,uVar3,uVar4,0);
            if (iVar2 == 0) break;
            pcVar5 = (char *)mnt_fs_get_vfs_options();
            pcVar6 = (char *)mnt_fs_get_vfs_options(local_38);
            __s1 = (char *)mnt_fs_get_fs_options(iVar2);
            __s2 = (char *)mnt_fs_get_fs_options(local_38);
            if (((pcVar5 == (char *)0x0 || pcVar6 == (char *)0x0) ||
                (iVar8 = strcmp(pcVar5,pcVar6), iVar8 == 0)) &&
               ((__s1 == (char *)0x0 || __s2 == (char *)0x0 ||
                (iVar8 = strcmp(__s1,__s2), iVar8 == 0)))) goto LAB_0002029c;
            FUN_0001ff0c(param_1,iVar2,local_38,4);
            iVar2 = mnt_table_next_fs(param_3,auStack_34,&local_38);
            if (iVar2 != 0) goto LAB_00020328;
          }
          FUN_0001ff0c(param_1,0,local_38,1);
          goto LAB_0002029c;
        }
LAB_00020328:
        mnt_reset_iter(auStack_34,0);
LAB_00020356:
        iVar2 = mnt_table_next_fs(param_2,auStack_34,&local_38);
        if (iVar2 == 0) {
          pcVar5 = (char *)mnt_fs_get_source(local_38);
          uVar3 = mnt_fs_get_target(local_38);
          iVar2 = mnt_table_find_pair(param_3,pcVar5,uVar3,0);
          if (iVar2 == 0) {
            iVar2 = mnt_fs_get_id(local_38);
            for (piVar11 = (int *)param_1[1]; piVar11 != piVar12; piVar11 = (int *)*piVar11) {
              if ((((piVar11[-3] == 1) && (piVar11[-1] != 0)) &&
                  (iVar8 = mnt_fs_get_id(), iVar2 == iVar8)) &&
                 ((pcVar6 = (char *)mnt_fs_get_source(piVar11[-1]),
                  pcVar5 == (char *)0x0 && pcVar6 == (char *)0x0 ||
                  ((pcVar6 != (char *)0x0 && pcVar5 != (char *)0x0 &&
                   (iVar8 = strcmp(pcVar6,pcVar5), iVar8 == 0)))))) {
                mnt_ref_fs(local_38);
                mnt_unref_fs(piVar11[-2]);
                piVar11[-3] = 3;
                piVar11[-2] = local_38;
                goto LAB_00020356;
              }
            }
            FUN_0001ff0c(param_1,local_38,0,2);
          }
          goto LAB_00020356;
        }
      }
      else {
        while (iVar2 = mnt_table_next_fs(param_2,auStack_34,&local_38), iVar2 == 0) {
          FUN_0001ff0c(param_1,local_38,0,2);
        }
      }
      pFVar1 = stderr;
      if (DAT_00058808 << 0x15 < 0) {
        _Var7 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","DIFF");
        FUN_0001feb0(param_1,"%d changes detected",*param_1);
      }
      uVar3 = *param_1;
    }
  }
  return uVar3;
}



/* FUNCTION FUN_00020550 @ 00020550 */

bool FUN_00020550(int param_1)

{
  ushort **ppuVar1;
  int iVar2;
  char *pcVar3;
  
  ppuVar1 = __ctype_b_loc();
  pcVar3 = (char *)(param_1 + -1);
  do {
    pcVar3 = pcVar3 + 1;
    iVar2 = (int)*pcVar3;
  } while ((int)((uint)(*ppuVar1)[iVar2] << 0x1f) < 0);
  return iVar2 == 10 || iVar2 == 0x23;
}



/* FUNCTION FUN_00020578 @ 00020578 */

void FUN_00020578(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  vfprintf(stderr,param_1,&uStack_c);
  fputc(10,stderr);
  return;
}



/* FUNCTION FUN_000205b0 @ 000205b0 */

void FUN_000205b0(void *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  if ((param_1 != (void *)0x0) && (-1 < DAT_00058808 << 7)) {
    fprintf(stderr,"[%p]: ",param_1);
  }
  vfprintf(stderr,param_2,&uStack_8);
  fputc(10,stderr);
  return;
}



/* FUNCTION FUN_0002060c @ 0002060c */

/* WARNING: Removing unreachable block (ram,0x0001af9e) */
/* WARNING: Removing unreachable block (ram,0x0001afba) */

int FUN_0002060c(int param_1,int param_2,char *param_3,int param_4)

{
  FILE *pFVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  size_t sVar6;
  __pid_t _Var7;
  size_t sVar8;
  void *pvVar9;
  char cVar10;
  char *pcVar11;
  char *pcVar12;
  bool bVar13;
  
  iVar3 = mnt_table_get_nents();
  pFVar1 = stderr;
  if (iVar3 == 0) {
    pcVar5 = (char *)mnt_table_get_intro_comment(param_1);
    pFVar1 = stderr;
    if (pcVar5 == (char *)0x0) {
      if (DAT_00058808 << 0x1a < 0) {
        _Var7 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
        FUN_000205b0(param_1,"appending %s comment","intro");
      }
    }
    else {
      sVar6 = strlen(pcVar5);
      pFVar1 = stderr;
      if ((sVar6 != 0) && (pcVar11 = pcVar5 + (sVar6 - 1), pcVar5[sVar6 - 1] == '\n')) {
        if (pcVar5 != pcVar11) {
          pcVar12 = pcVar11 + -1;
          if (pcVar11 + -1 < pcVar5) {
            cVar10 = pcVar11[-1];
          }
          else {
            do {
              cVar10 = *pcVar12;
              if (cVar10 != '\t' && cVar10 != ' ') goto LAB_00020648;
              bVar13 = pcVar12 != pcVar5;
              pcVar12 = pcVar12 + -1;
            } while (bVar13);
            cVar10 = pcVar5[-1];
          }
LAB_00020648:
          if (cVar10 != '\n') goto LAB_0002072e;
        }
        if (-1 < DAT_00058808 << 0x1a) goto LAB_00020634;
        _Var7 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
        if (param_4 != 0) goto LAB_00020686;
        FUN_000205b0(param_1,"appending %s comment","fs");
        goto LAB_00018758;
      }
LAB_0002072e:
      if (DAT_00058808 << 0x1a < 0) {
        _Var7 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
        FUN_000205b0(param_1,"appending %s comment","intro");
      }
    }
    if (param_1 == 0) {
      return -0x16;
    }
    puVar2 = (undefined4 *)(param_1 + 0x10);
  }
  else {
    if (DAT_00058808 << 0x1a < 0) {
      _Var7 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
      if (param_4 != 0) {
LAB_00020686:
        FUN_000205b0(param_1,"appending %s comment","trailing");
        goto LAB_00020694;
      }
      FUN_000205b0(param_1,"appending %s comment","fs");
    }
    else {
LAB_00020634:
      if (param_4 != 0) {
LAB_00020694:
        uVar4 = mnt_fs_get_comment(param_2);
        iVar3 = mnt_table_set_trailing_comment(param_1,uVar4);
        if ((iVar3 != 0) || (iVar3 = mnt_table_append_trailing_comment(param_1,param_3), iVar3 != 0)
           ) {
          return iVar3;
        }
        if (param_2 == 0) {
          return -0x16;
        }
        free(*(void **)(param_2 + 0x7c));
        *(undefined4 *)(param_2 + 0x7c) = 0;
        return 0;
      }
    }
LAB_00018758:
    if (param_2 == 0) {
      return -0x16;
    }
    puVar2 = (undefined4 *)(param_2 + 0x7c);
  }
  if (puVar2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("a","libmount/src/utils.c",0x29,"append_string");
  }
  if ((param_3 != (char *)0x0) && (*param_3 != '\0')) {
    pcVar5 = (char *)*puVar2;
    if (pcVar5 == (char *)0x0) {
      pcVar5 = strdup(param_3);
      *puVar2 = pcVar5;
      if (pcVar5 == (char *)0x0) {
        return -0xc;
      }
    }
    else {
      sVar6 = strlen(pcVar5);
      sVar8 = strlen(param_3);
      pvVar9 = realloc(pcVar5,sVar6 + sVar8 + 1);
      if (pvVar9 == (void *)0x0) {
        return -0xc;
      }
      *puVar2 = pvVar9;
      memcpy((void *)((int)pvVar9 + sVar6),param_3,sVar8 + 1);
    }
  }
  return 0;
}



/* FUNCTION FUN_00020854 @ 00020854 */

byte * FUN_00020854(byte *param_1,long *param_2,undefined4 *param_3)

{
  long lVar1;
  byte *local_14;
  
  local_14 = (byte *)0x0;
  if ((param_1 != (byte *)0x0) && (*param_1 != 0)) {
    *param_3 = 0xffffffea;
    lVar1 = strtol((char *)param_1,(char **)&local_14,10);
    *param_2 = lVar1;
    if (local_14 != (byte *)0x0 && local_14 != param_1) {
      if ((*local_14 & 0xdf) == 0 || *local_14 == 9) {
        *param_3 = 0;
      }
      return local_14;
    }
  }
  return param_1;
}



/* FUNCTION FUN_000208ac @ 000208ac */

byte * FUN_000208ac(byte *param_1,undefined8 *param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  byte *local_14;
  
  local_14 = (byte *)0x0;
  if ((param_1 != (byte *)0x0) && (*param_1 != 0)) {
    *param_3 = 0xffffffea;
    uVar1 = __strtoull_internal(param_1,&local_14,10);
    *param_2 = uVar1;
    if (local_14 != (byte *)0x0 && local_14 != param_1) {
      if ((*local_14 & 0xdf) == 0 || *local_14 == 9) {
        *param_3 = 0;
      }
      return local_14;
    }
  }
  return param_1;
}



/* FUNCTION FUN_00020908 @ 00020908 */

bool FUN_00020908(int param_1)

{
  bool bVar1;
  size_t sVar2;
  int iVar3;
  
  if ((*(byte *)(param_1 + 0x12) != 10 && (*(byte *)(param_1 + 0x12) & 0xf7) != 0) ||
     (bVar1 = false, *(char *)(param_1 + 0x13) == '.')) {
    return false;
  }
  sVar2 = strlen((char *)(param_1 + 0x13));
  if (6 < sVar2) {
    iVar3 = strcmp((char *)(param_1 + 0x13) + (sVar2 - 6),".fstab");
    bVar1 = iVar3 == 0;
  }
  return bVar1;
}



/* FUNCTION FUN_00020954 @ 00020954 */

/* WARNING: Removing unreachable block (ram,0x0002174e) */

byte * FUN_00020954(uint *param_1,FILE *param_2,char *param_3)

{
  FILE *pFVar1;
  int iVar2;
  __ssize_t _Var3;
  byte *pbVar4;
  ushort **ppuVar5;
  void *pvVar6;
  __pid_t _Var7;
  char *pcVar8;
  undefined4 uVar9;
  size_t sVar10;
  byte *__string;
  char *__s;
  char *pcVar11;
  int *piVar12;
  uint uVar13;
  byte bVar14;
  int iVar15;
  undefined *puVar16;
  uint uVar17;
  code *pcVar18;
  byte *pbVar19;
  int iVar20;
  int local_5c;
  byte *local_54;
  byte *local_50;
  byte *local_4c;
  byte *local_48;
  undefined4 uStack_44;
  FILE *local_3c;
  char *pcStack_38;
  byte *local_34;
  size_t local_30;
  int iStack_2c;
  
  pFVar1 = stderr;
  pcStack_38 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_34 = *(byte **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_3c = (FILE *)0x0;
  local_30 = 0;
  iStack_2c = (int)pcStack_38;
  if (param_1 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tb","libmount/src/tab_parse.c",0x2c4,"__table_parse_stream");
  }
  if (param_2 == (FILE *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("f","libmount/src/tab_parse.c",0x2c5,"__table_parse_stream");
  }
  if (param_3 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("filename","libmount/src/tab_parse.c",0x2c6,"__table_parse_stream");
  }
  if ((int)(DAT_00058808 << 0x1a) < 0) {
    _Var7 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
    uVar9 = mnt_table_get_nents(param_1);
    if (param_1[8] == 0) {
      puVar16 = &DAT_0004166c;
    }
    else {
      puVar16 = &DAT_00041668;
    }
    FUN_000205b0(param_1,"%s: start parsing [entries=%d, filter=%s]",param_3,uVar9,puVar16);
  }
  pbVar19 = (byte *)0xffffffff;
  local_5c = -1;
  local_3c = param_2;
  pcStack_38 = param_3;
  iVar2 = strcmp(param_3,"/proc/mounts");
  if (iVar2 == 0) {
    uVar17 = 0x10;
  }
  else {
    uVar17 = 0;
  }
LAB_000209cc:
  iVar2 = feof(param_2);
joined_r0x000209d4:
  pFVar1 = stderr;
  if (iVar2 != 0) {
    if ((int)(DAT_00058808 << 0x1a) < 0) {
      _Var7 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
      FUN_000205b0(param_1,"end-of-file");
      pFVar1 = stderr;
      if ((int)(DAT_00058808 << 0x1a) < 0) {
        _Var7 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
        uVar9 = mnt_table_get_nents(param_1);
        FUN_000205b0(param_1,"%s: stop parsing (%d entries)",param_3,uVar9);
      }
    }
    free(local_34);
    return (byte *)0x0;
  }
  iVar2 = mnt_new_fs();
  if (iVar2 != 0) {
LAB_000209fe:
    do {
      _Var3 = __getdelim((char **)&local_34,&local_30,10,local_3c);
      pbVar19 = local_34;
      if (_Var3 < 0) {
        pbVar19 = (byte *)0xffffffea;
        mnt_unref_fs(iVar2);
        goto LAB_000210d4;
      }
      iStack_2c = iStack_2c + 1;
      pbVar4 = (byte *)strchr((char *)local_34,10);
      if (pbVar4 == (byte *)0x0) {
        iVar15 = feof(local_3c);
        pFVar1 = stderr;
        if (iVar15 == 0) {
          if (-1 < (int)(DAT_00058808 << 0x1a)) goto LAB_00020f0e;
          _Var7 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
          FUN_000205b0(param_1,"%s:%zu: missing newline at line",pcStack_38,iStack_2c);
          goto switchD_00020a86_default;
        }
        if ((int)(DAT_00058808 << 0x1a) < 0) {
          _Var7 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
          FUN_000205b0(param_1,"%s: no final newline",pcStack_38);
        }
        pbVar19 = local_34;
        sVar10 = strlen((char *)local_34);
        pbVar4 = pbVar19 + sVar10;
      }
      if ((param_1[3] != 0) && (*param_1 < 2)) {
        iVar15 = FUN_00020550(pbVar19);
        if (iVar15 != 0) {
          while( true ) {
            iVar15 = feof(local_3c);
            pbVar19 = (byte *)FUN_0002060c(param_1,iVar2,pbVar19,iVar15);
            if (pbVar19 != (byte *)0x0) break;
            _Var3 = __getdelim((char **)&local_34,&local_30,10,local_3c);
            pbVar19 = local_34;
            if (_Var3 < 0) {
              iVar15 = feof(local_3c);
              if (iVar15 != 0) goto LAB_00021078;
              piVar12 = __errno_location();
              pbVar19 = (byte *)-*piVar12;
            }
            else {
              iStack_2c = iStack_2c + 1;
              pbVar4 = (byte *)strchr((char *)local_34,10);
              iVar15 = FUN_00020550(pbVar19);
              pbVar19 = (byte *)(uint)(iVar15 == 0);
            }
            if (pbVar19 != (byte *)0x0) break;
            pbVar19 = local_34;
          }
          if (pbVar19 == (byte *)0x1) {
LAB_00021078:
            iVar15 = feof(local_3c);
            if (iVar15 == 0) goto LAB_00020a38;
            pbVar19 = (byte *)FUN_0002060c(param_1,iVar2,0,1);
          }
          if ((int)pbVar19 < 0) {
            mnt_unref_fs(iVar2);
            goto LAB_000210d4;
          }
        }
      }
LAB_00020a38:
      pbVar19 = local_34;
      *pbVar4 = 0;
      if ((local_34 <= pbVar4 + -1) && (pbVar4[-1] == 0xd)) {
        pbVar4[-1] = 0;
      }
      ppuVar5 = __ctype_b_loc();
      pFVar1 = stderr;
      do {
        pbVar4 = pbVar19;
        iVar15 = (int)(char)*pbVar4;
        pbVar19 = pbVar4 + 1;
      } while ((int)((uint)(*ppuVar5)[iVar15] << 0x1f) < 0);
    } while (iVar15 == 0x23 || iVar15 == 0);
    if (*param_1 != 0) {
      switch(*param_1) {
      case 1:
        goto LAB_00020a96;
      case 2:
        goto switchD_00020a86_caseD_2;
      case 3:
        if (*(int *)(iVar2 + 0x24) != 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("!fs->source","libmount/src/tab_parse.c",0x13a,"mnt_parse_utab_line");
        }
        if (*(int *)(iVar2 + 0x34) != 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("!fs->target","libmount/src/tab_parse.c",0x13b,"mnt_parse_utab_line");
        }
        break;
      case 4:
        goto switchD_00020a86_caseD_4;
      default:
        goto switchD_00020a86_default;
      }
      goto LAB_00020d90;
    }
    if ((int)(DAT_00058808 << 0x1a) < 0) {
      _Var7 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
      FUN_00020578("trying to guess table type");
    }
    iVar15 = __isoc99_sscanf(pbVar4,"%u %u",&local_4c,&local_48);
    if (iVar15 != 2) {
      iVar15 = strncmp((char *)pbVar4,"Filename\t",9);
      if (iVar15 != 0) {
        *param_1 = 1;
LAB_00020a96:
        local_48 = (byte *)0x0;
        *(undefined4 *)(iVar2 + 0x54) = 0;
        *(undefined4 *)(iVar2 + 0x58) = 0;
        local_4c = pbVar4;
        pvVar6 = (void *)FUN_0003386c(pbVar4,&local_4c);
        if ((pvVar6 == (void *)0x0) ||
           (local_48 = (byte *)FUN_0001a6d4(iVar2,pvVar6), local_48 != (byte *)0x0)) {
          pFVar1 = stderr;
          if ((int)(DAT_00058808 << 0x1a) < 0) {
            _Var7 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
            FUN_00020578("tab parse error: [source]");
          }
        }
        else {
          if (local_4c != (byte *)0x0) {
            pbVar19 = local_4c;
            do {
              local_4c = pbVar19;
              pbVar19 = local_4c + 1;
            } while (*local_4c == 9 || *local_4c == 0x20);
          }
          iVar15 = FUN_0003386c(local_4c,&local_4c);
          *(int *)(iVar2 + 0x34) = iVar15;
          pFVar1 = stderr;
          if (iVar15 == 0) {
            if ((int)(DAT_00058808 << 0x1a) < 0) {
              _Var7 = getpid();
              fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
              FUN_00020578("tab parse error: [target]");
              goto LAB_00020f46;
            }
            if (local_48 == (byte *)0x0) {
              local_48 = (byte *)0xffffffea;
            }
            goto switchD_00020a86_default;
          }
          if (local_4c != (byte *)0x0) {
            pbVar19 = local_4c;
            do {
              local_4c = pbVar19;
              pbVar19 = local_4c + 1;
            } while (*local_4c == 9 || *local_4c == 0x20);
          }
          pvVar6 = (void *)FUN_0003386c(local_4c,&local_4c);
          if ((pvVar6 != (void *)0x0) &&
             (local_48 = (byte *)FUN_0001a8f0(iVar2,pvVar6), local_48 == (byte *)0x0)) {
            if (local_4c != (byte *)0x0) {
              pbVar19 = local_4c;
              do {
                local_4c = pbVar19;
                pbVar19 = local_4c + 1;
              } while (*local_4c == 9 || *local_4c == 0x20);
            }
            pvVar6 = (void *)FUN_0003386c(local_4c,&local_4c);
            if (pvVar6 == (void *)0x0) goto LAB_00020b6c;
            local_48 = (byte *)mnt_fs_set_options(iVar2,pvVar6);
            pFVar1 = stderr;
            if (local_48 != (byte *)0x0) {
              if ((int)(DAT_00058808 << 0x1a) < 0) {
                _Var7 = getpid();
                fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
                FUN_00020578("tab parse error: [options]");
              }
              goto LAB_00020f40;
            }
            free(pvVar6);
            pbVar19 = local_4c;
            if (local_4c != (byte *)0x0) {
              do {
                local_4c = pbVar19;
                pbVar19 = local_4c + 1;
              } while (*local_4c == 9 || *local_4c == 0x20);
              if (*local_4c != 0) {
                local_4c = (byte *)FUN_00020854(local_4c,iVar2 + 0x54,&local_48);
                pFVar1 = stderr;
                if (local_4c != (byte *)0x0) {
                  bVar14 = *local_4c;
                  if (bVar14 != 0) {
                    if (local_48 != (byte *)0x0) {
                      pbVar19 = local_48;
                      if ((int)(DAT_00058808 << 0x1a) < 0) {
                        _Var7 = getpid();
                        fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
                        FUN_00020578("tab parse error: [freq]");
                        goto LAB_00020f46;
                      }
                      goto joined_r0x000213ca;
                    }
                    while (bVar14 == 9 || bVar14 == 0x20) {
                      local_4c = local_4c + 1;
                      bVar14 = *local_4c;
                    }
                  }
                  if (*local_4c != 0) {
                    local_4c = (byte *)FUN_00020854(local_4c,iVar2 + 0x58,&local_48);
                    pFVar1 = stderr;
                    if (((local_4c != (byte *)0x0) && (*local_4c != 0)) && (local_48 != (byte *)0x0)
                       ) {
                      pbVar19 = local_48;
                      if (-1 < (int)(DAT_00058808 << 0x1a)) goto joined_r0x000213ca;
                      _Var7 = getpid();
                      fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
                      FUN_00020578("tab parse error: [passno]");
                      goto LAB_00020f46;
                    }
                  }
                }
              }
            }
            goto LAB_00020b6c;
          }
          pFVar1 = stderr;
          if ((int)(DAT_00058808 << 0x1a) < 0) {
            _Var7 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
            FUN_00020578("tab parse error: [fstype]");
          }
        }
LAB_00020f40:
        free(pvVar6);
LAB_00020f46:
        pFVar1 = stderr;
        if (local_48 == (byte *)0x0) {
          local_48 = (byte *)0xffffffea;
        }
        pbVar19 = local_48;
        if ((DAT_00058808 & 0x20) != 0) {
          _Var7 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
          FUN_00020578("tab parse error on: \'%s\' [rc=%d]",local_4c,local_48);
          pbVar19 = local_48;
        }
        goto joined_r0x00022030;
      }
      *param_1 = 4;
      goto LAB_000209fe;
    }
    *param_1 = 2;
switchD_00020a86_caseD_2:
    local_50 = (byte *)0x0;
    *(uint *)(iVar2 + 0x74) = *(uint *)(iVar2 + 0x74) | 0x10;
    local_54 = pbVar4;
    local_54 = (byte *)FUN_00020854(pbVar4,iVar2 + 0x10,&local_50);
    pFVar1 = stderr;
    if ((local_54 == (byte *)0x0) || (bVar14 = *local_54, bVar14 == 0)) {
      if (-1 < (int)(DAT_00058808 << 0x1a)) goto joined_r0x00021558;
LAB_00021342:
      _Var7 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
      FUN_00020578("tab parse error: [id]");
      goto LAB_0002136c;
    }
    if (local_50 != (byte *)0x0) {
      pbVar19 = local_50;
      if ((int)(DAT_00058808 << 0x1a) < 0) goto LAB_00021342;
      goto joined_r0x000213ca;
    }
    if (bVar14 == 0x20 || bVar14 == 9) {
      do {
        local_54 = local_54 + 1;
      } while (*local_54 == 9 || *local_54 == 0x20);
    }
    local_54 = (byte *)FUN_00020854(local_54,iVar2 + 0x14,&local_50);
    pFVar1 = stderr;
    if ((local_54 == (byte *)0x0) || (bVar14 = *local_54, bVar14 == 0)) {
      if (-1 < (int)(DAT_00058808 << 0x1a)) goto joined_r0x00021558;
LAB_00021520:
      _Var7 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
      FUN_00020578("tab parse error: [parent]");
      goto LAB_0002136c;
    }
    if (local_50 != (byte *)0x0) {
      pbVar19 = local_50;
      if ((int)(DAT_00058808 << 0x1a) < 0) goto LAB_00021520;
      goto joined_r0x000213ca;
    }
    if (bVar14 == 9 || bVar14 == 0x20) {
      do {
        local_54 = local_54 + 1;
      } while (*local_54 == 9 || *local_54 == 0x20);
    }
    iVar15 = __isoc99_sscanf(local_54,"%u:%u",&local_4c,&local_48);
    pFVar1 = stderr;
    if (iVar15 != 2) {
      if ((int)(DAT_00058808 << 0x1a) < 0) {
        _Var7 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
        FUN_00020578("tab parse error: [maj:min]");
        goto LAB_0002136c;
      }
joined_r0x00021558:
      if (local_50 != (byte *)0x0) goto switchD_00020a86_default;
LAB_00020ee8:
      local_50 = (byte *)0xffffffea;
      pFVar1 = stderr;
joined_r0x00020ef8:
      stderr = pFVar1;
      pbVar19 = local_50;
      if ((DAT_00058808 & 0x20) != 0) {
        _Var7 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
        FUN_00020578("tab parse error on: \'%s\' [rc=%d]",local_54,local_50);
        pbVar19 = local_50;
      }
      goto joined_r0x000213ca;
    }
    *(uint *)(iVar2 + 0x18) =
         ((uint)local_4c & 0xfff) << 8 | (uint)local_48 & 0xff | ((uint)local_48 & 0xfff00) << 0xc;
    *(uint *)(iVar2 + 0x1c) = (uint)local_4c & 0xfffff000 | (uint)local_48 >> 0x14;
    if (local_54 != (byte *)0x0) {
      do {
        pbVar19 = local_54;
        if ((*pbVar19 & 0xdf) == 0) break;
        local_54 = pbVar19 + 1;
      } while (*pbVar19 != 9);
      do {
        local_54 = pbVar19;
        pbVar19 = local_54 + 1;
      } while (*local_54 == 9 || *local_54 == 0x20);
    }
    iVar15 = FUN_0003386c(local_54,&local_54);
    *(int *)(iVar2 + 0x30) = iVar15;
    pFVar1 = stderr;
    if (iVar15 != 0) {
      if (local_54 != (byte *)0x0) {
        pbVar19 = local_54;
        do {
          local_54 = pbVar19;
          pbVar19 = local_54 + 1;
        } while (*local_54 == 9 || *local_54 == 0x20);
      }
      pcVar8 = (char *)FUN_0003386c(local_54,&local_54);
      *(char **)(iVar2 + 0x34) = pcVar8;
      pFVar1 = stderr;
      if (pcVar8 == (char *)0x0) {
        if (-1 < (int)(DAT_00058808 << 0x1a)) goto joined_r0x00021558;
        _Var7 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
        FUN_00020578("tab parse error: [target]");
        goto LAB_0002136c;
      }
      sVar10 = strlen(pcVar8);
      if (9 < sVar10) {
        iVar20 = sVar10 - 10;
        iVar15 = memcmp(pcVar8 + iVar20," (deleted)",10);
        if ((iVar15 == 0) && (pcVar8[iVar20] != '\0')) {
          pcVar8[iVar20] = '\0';
        }
      }
      if (local_54 != (byte *)0x0) {
        pbVar19 = local_54;
        do {
          local_54 = pbVar19;
          pbVar19 = local_54 + 1;
        } while (*local_54 == 9 || *local_54 == 0x20);
      }
      iVar15 = FUN_0003386c(local_54,&local_54);
      pbVar19 = local_54;
      *(int *)(iVar2 + 0x40) = iVar15;
      pFVar1 = stderr;
      if (iVar15 == 0) {
        if (-1 < (int)(DAT_00058808 << 0x1a)) goto joined_r0x00021558;
        _Var7 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
        FUN_00020578("tab parse error: [VFS options]");
        goto LAB_0002136c;
      }
      pbVar4 = (byte *)strstr((char *)local_54," - ");
      pFVar1 = stderr;
      if (pbVar4 != (byte *)0x0) {
        __string = pbVar19 + 1;
        if (__string < pbVar4) {
          pcVar8 = strndup((char *)__string,(size_t)(pbVar4 + (-1 - (int)pbVar19)));
          *(char **)(iVar2 + 0x44) = pcVar8;
        }
        local_54 = pbVar4 + 3;
        if (pbVar4[3] == 9 || pbVar4[3] == 0x20) {
          do {
            local_54 = local_54 + 1;
          } while (*local_54 == 9 || *local_54 == 0x20);
        }
        pvVar6 = (void *)FUN_0003386c(local_54,&local_54);
        if (pvVar6 == (void *)0x0) {
LAB_00021b96:
          pFVar1 = stderr;
          if ((int)(DAT_00058808 << 0x1a) < 0) {
            _Var7 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
            FUN_00020578("tab parse error: [fstype]");
          }
LAB_00021ba0:
          free(pvVar6);
          goto LAB_0002136c;
        }
        local_50 = (byte *)FUN_0001a8f0(iVar2,pvVar6);
        pFVar1 = stderr;
        if (local_50 != (byte *)0x0) goto LAB_00021b96;
        if ((local_54 == (byte *)0x0) || (bVar14 = *local_54, bVar14 == 0)) {
          if (-1 < (int)(DAT_00058808 << 0x1a)) {
            local_50 = (byte *)0xffffffea;
            pbVar19 = local_50;
            goto joined_r0x000213ca;
          }
          _Var7 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
          FUN_00020578("tab parse error: [source]");
          goto LAB_0002136c;
        }
        if (bVar14 != 0x20) {
          if (bVar14 == 9) {
            bVar14 = local_54[1];
            goto LAB_000218e4;
          }
LAB_000218f6:
          pvVar6 = (void *)FUN_0003386c(local_54,&local_54);
          if ((pvVar6 != (void *)0x0) &&
             (local_50 = (byte *)FUN_0001a6d4(iVar2,pvVar6), local_50 == (byte *)0x0)) {
LAB_00021916:
            if (local_54 != (byte *)0x0) {
              pbVar19 = local_54;
              do {
                local_54 = pbVar19;
                pbVar19 = local_54 + 1;
              } while (*local_54 == 9 || *local_54 == 0x20);
            }
            iVar15 = FUN_0003386c(local_54,&local_54);
            *(int *)(iVar2 + 0x48) = iVar15;
            pFVar1 = stderr;
            if (iVar15 == 0) {
              if (-1 < (int)(DAT_00058808 << 0x1a)) goto joined_r0x00021558;
              _Var7 = getpid();
              fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
              FUN_00020578("tab parse error: [FS options]");
            }
            else {
              iVar15 = mnt_fs_strdup_options(iVar2);
              *(int *)(iVar2 + 0x3c) = iVar15;
              pFVar1 = stderr;
              if (iVar15 != 0) goto LAB_00020b6c;
              local_50 = (byte *)0xfffffff4;
              if (-1 < (int)(DAT_00058808 << 0x1a)) goto joined_r0x00020ef8;
              _Var7 = getpid();
              fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
              FUN_00020578("tab parse error: [merge VFS and FS options]");
            }
            goto LAB_0002136c;
          }
          pFVar1 = stderr;
          if ((int)(DAT_00058808 << 0x1a) < 0) {
            _Var7 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
            FUN_00020578("tab parse error: [regular source]");
          }
          goto LAB_00021ba0;
        }
        bVar14 = local_54[1];
        if (bVar14 != 0x20) {
LAB_000218e4:
          local_54 = local_54 + 1;
          while (bVar14 == 9 || bVar14 == 0x20) {
            local_54 = local_54 + 1;
            bVar14 = *local_54;
          }
          goto LAB_000218f6;
        }
        local_50 = (byte *)mnt_fs_set_source(iVar2,"");
        pFVar1 = stderr;
        if (local_50 == (byte *)0x0) goto LAB_00021916;
        if ((int)(DAT_00058808 << 0x1a) < 0) {
          _Var7 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
          FUN_00020578("tab parse error: [empty source]");
          goto LAB_0002136c;
        }
        goto joined_r0x00020ef8;
      }
      if ((int)(DAT_00058808 << 0x1a) < 0) {
        _Var7 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
        FUN_00020578("mountinfo parse error: separator not found");
        goto switchD_00020a86_default;
      }
      goto LAB_00020f0e;
    }
    if (-1 < (int)(DAT_00058808 << 0x1a)) goto joined_r0x00021558;
    _Var7 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
    FUN_00020578("tab parse error: [mountroot]");
LAB_0002136c:
    pFVar1 = stderr;
    if (local_50 == (byte *)0x0) goto LAB_00020ee8;
    goto joined_r0x00020ef8;
  }
  goto LAB_0002111e;
switchD_00020a86_caseD_4:
  iVar15 = strncmp((char *)pbVar4,"Filename\t",9);
  if (iVar15 != 0) goto code_r0x00020c06;
  goto LAB_000209fe;
code_r0x00020c06:
  local_4c = (byte *)0x0;
  local_50 = pbVar4;
  pcVar8 = (char *)FUN_0003386c(pbVar4,&local_50);
  if (pcVar8 != (char *)0x0) {
    sVar10 = strlen(pcVar8);
    if (9 < sVar10) {
      iVar20 = sVar10 - 10;
      iVar15 = memcmp(pcVar8 + iVar20," (deleted)",10);
      if ((iVar15 == 0) && (pcVar8[iVar20] != '\0')) {
        pcVar8[iVar20] = '\0';
      }
    }
    local_4c = (byte *)FUN_0001a6d4(iVar2,pcVar8);
    if (local_4c != (byte *)0x0) goto LAB_00021c0a;
    if (local_50 != (byte *)0x0) {
      pbVar19 = local_50;
      do {
        local_50 = pbVar19;
        pbVar19 = local_50 + 1;
      } while (*local_50 == 9 || *local_50 == 0x20);
    }
    iVar15 = FUN_0003386c(local_50,&local_50);
    *(int *)(iVar2 + 0x5c) = iVar15;
    pFVar1 = stderr;
    if (iVar15 == 0) {
      if ((int)(DAT_00058808 << 0x1a) < 0) {
        _Var7 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
        FUN_00020578("tab parse error: [swaptype]");
        goto LAB_00021c1a;
      }
LAB_00021daa:
      if (local_4c == (byte *)0x0) goto LAB_00021c1e;
      goto switchD_00020a86_default;
    }
    if (local_50 != (byte *)0x0) {
      pbVar19 = local_50;
      do {
        local_50 = pbVar19;
        pbVar19 = local_50 + 1;
      } while (*local_50 == 9 || *local_50 == 0x20);
    }
    local_50 = (byte *)FUN_000208ac(local_50,&local_48,&local_4c);
    pFVar1 = stderr;
    if ((local_50 == (byte *)0x0) || (*local_50 == 0)) {
      if (-1 < (int)(DAT_00058808 << 0x1a)) goto LAB_00021daa;
LAB_00021eb6:
      _Var7 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
      FUN_00020578("tab parse error: [size]");
      goto LAB_00021c1a;
    }
    if (local_4c != (byte *)0x0) {
      pbVar19 = local_4c;
      if ((int)(DAT_00058808 << 0x1a) < 0) goto LAB_00021eb6;
      goto joined_r0x000213ca;
    }
    *(byte **)(iVar2 + 0x60) = local_48;
    *(undefined4 *)(iVar2 + 100) = uStack_44;
    if (*local_50 == 0x20 || *local_50 == 9) {
      do {
        local_50 = local_50 + 1;
      } while (*local_50 == 9 || *local_50 == 0x20);
    }
    local_50 = (byte *)FUN_000208ac(local_50,&local_48,&local_4c);
    pFVar1 = stderr;
    if ((local_50 == (byte *)0x0) || (*local_50 == 0)) {
      if (-1 < (int)(DAT_00058808 << 0x1a)) goto LAB_00021daa;
LAB_00021f5a:
      _Var7 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
      FUN_00020578("tab parse error: [used size]");
      goto LAB_00021c1a;
    }
    if (local_4c == (byte *)0x0) {
      *(byte **)(iVar2 + 0x68) = local_48;
      *(undefined4 *)(iVar2 + 0x6c) = uStack_44;
      if (*local_50 == 9 || *local_50 == 0x20) {
        do {
          local_50 = local_50 + 1;
        } while (*local_50 == 9 || *local_50 == 0x20);
      }
      local_50 = (byte *)FUN_00020854(local_50,iVar2 + 0x70,&local_4c);
      pFVar1 = stderr;
      if (local_4c != (byte *)0x0) {
        pbVar19 = local_4c;
        if ((int)(DAT_00058808 << 0x1a) < 0) {
          _Var7 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
          FUN_00020578("tab parse error: [priority]");
          goto LAB_00021c1a;
        }
        goto joined_r0x000213ca;
      }
      mnt_fs_set_fstype(iVar2,&DAT_0004050c);
    }
    else {
      pbVar19 = local_4c;
      if ((int)(DAT_00058808 << 0x1a) < 0) goto LAB_00021f5a;
joined_r0x00022030:
      if (pbVar19 != (byte *)0x0) goto switchD_00020a86_default;
    }
LAB_00020b6c:
    pcVar18 = (code *)param_1[8];
    goto joined_r0x00020e10;
  }
LAB_00021c0a:
  pFVar1 = stderr;
  if ((int)(DAT_00058808 << 0x1a) < 0) {
    _Var7 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
    FUN_00020578("tab parse error: [source]");
  }
  free(pcVar8);
LAB_00021c1a:
  if (local_4c == (byte *)0x0) {
LAB_00021c1e:
    local_4c = (byte *)0xffffffea;
  }
  pFVar1 = stderr;
  pbVar19 = local_4c;
  if ((int)(DAT_00058808 << 0x1a) < 0) {
    _Var7 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
    FUN_00020578("tab parse error on: \'%s\' [rc=%d]",local_50,local_4c);
    pbVar19 = local_4c;
  }
joined_r0x000213ca:
  if (pbVar19 == (byte *)0x0) goto LAB_00020b6c;
switchD_00020a86_default:
  pFVar1 = stderr;
  if ((int)(DAT_00058808 << 0x1a) < 0) {
    _Var7 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
    uVar13 = *param_1;
    if (uVar13 == 2) {
      pcVar8 = "mountinfo";
    }
    else if (uVar13 == 4) {
      pcVar8 = "swaps";
    }
    else if (uVar13 == 1) {
      pcVar8 = "tab";
    }
    else {
      pcVar8 = "utab";
    }
    FUN_000205b0(param_1,"%s:%zu: %s parse error",pcStack_38,iStack_2c,pcVar8);
  }
LAB_00020f0e:
  if ((code *)param_1[7] != (code *)0x0) {
    pbVar19 = (byte *)(*(code *)param_1[7])(param_1,pcStack_38,iStack_2c);
    if (pbVar19 == (byte *)0x0) goto LAB_00020b6c;
    goto LAB_00020f28;
  }
  goto LAB_00020b84;
  while (*pbVar4 != 0) {
LAB_00020d90:
    local_48 = (byte *)0x0;
    bVar14 = *pbVar4;
    while (bVar14 == 0x20) {
      pbVar4 = pbVar4 + 1;
      bVar14 = *pbVar4;
    }
    if (bVar14 == 0) goto LAB_00020b6c;
    if ((*(int *)(iVar2 + 0x24) == 0) && (iVar15 = strncmp((char *)pbVar4,"SRC=",4), iVar15 == 0)) {
      pvVar6 = (void *)FUN_0003386c(pbVar4 + 4,&local_48);
      if (pvVar6 == (void *)0x0) {
LAB_00021192:
        pFVar1 = stderr;
        if (-1 < (int)(DAT_00058808 << 0x1a)) goto LAB_00020f0e;
        _Var7 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
        FUN_00020578("utab parse error: ENOMEM");
        goto switchD_00020a86_default;
      }
      iVar15 = FUN_0001a6d4(iVar2,pvVar6);
      if (iVar15 != 0) {
        free(pvVar6);
      }
LAB_00020dfa:
      if (local_48 != (byte *)0x0) {
        pbVar4 = local_48;
      }
    }
    else {
      if ((*(int *)(iVar2 + 0x34) == 0) &&
         (iVar15 = strncmp((char *)pbVar4,"TARGET=",7), iVar15 == 0)) {
        iVar15 = FUN_0003386c(pbVar4 + 7,&local_48);
        *(int *)(iVar2 + 0x34) = iVar15;
joined_r0x00021214:
        if (iVar15 == 0) goto LAB_00021192;
        goto LAB_00020dfa;
      }
      if ((*(int *)(iVar2 + 0x30) == 0) && (iVar15 = strncmp((char *)pbVar4,"ROOT=",5), iVar15 == 0)
         ) {
        iVar15 = FUN_0003386c(pbVar4 + 5,&local_48);
        *(int *)(iVar2 + 0x30) = iVar15;
        goto joined_r0x00021214;
      }
      if ((*(int *)(iVar2 + 0x20) == 0) &&
         (iVar15 = strncmp((char *)pbVar4,"BINDSRC=",8), iVar15 == 0)) {
        iVar15 = FUN_0003386c(pbVar4 + 8,&local_48);
        *(int *)(iVar2 + 0x20) = iVar15;
        goto joined_r0x00021214;
      }
      if ((*(int *)(iVar2 + 0x4c) == 0) && (iVar15 = strncmp((char *)pbVar4,"OPTS=",5), iVar15 == 0)
         ) {
        iVar15 = FUN_0003386c(pbVar4 + 5,&local_48);
        *(int *)(iVar2 + 0x4c) = iVar15;
        goto joined_r0x00021214;
      }
      if ((*(int *)(iVar2 + 0x50) == 0) &&
         (iVar15 = strncmp((char *)pbVar4,"ATTRS=",6), iVar15 == 0)) {
        iVar15 = FUN_0003386c(pbVar4 + 6,&local_48);
        *(int *)(iVar2 + 0x50) = iVar15;
        goto joined_r0x00021214;
      }
      bVar14 = *pbVar4;
      while ((bVar14 & 0xdf) != 0) {
        pbVar4 = pbVar4 + 1;
        bVar14 = *pbVar4;
      }
    }
  }
  pcVar18 = (code *)param_1[8];
joined_r0x00020e10:
  if ((pcVar18 == (code *)0x0) || (iVar15 = (*pcVar18)(iVar2,param_1[9]), iVar15 == 0)) {
    pbVar19 = (byte *)mnt_table_add_fs(param_1,iVar2);
    *(uint *)(iVar2 + 0x74) = *(uint *)(iVar2 + 0x74) | uVar17;
    if (pbVar19 == (byte *)0x0) {
      if (*param_1 != 2) goto LAB_00020e34;
      pcVar8 = (char *)mnt_fs_get_srcpath(iVar2);
      if (local_5c == -1) {
        __s = (char *)mnt_resolve_path(param_3,0);
        local_48 = pbVar19;
        if ((__s == (char *)0x0) || (pcVar11 = strrchr(__s,0x2f), pcVar11 == (char *)0x0)) {
LAB_00021b16:
          local_5c = 0;
        }
        else {
          *pcVar11 = '\0';
          pcVar11 = strrchr(__s,0x2f);
          if (pcVar11 == (char *)0x0) goto LAB_00021b16;
          piVar12 = __errno_location();
          *piVar12 = 0;
          local_5c = strtol(pcVar11 + 1,(char **)&local_48,10);
          pFVar1 = stderr;
          if (((*piVar12 != 0) || ((byte *)(pcVar11 + 1) == local_48)) ||
             ((local_48 != (byte *)0x0 && (*local_48 != 0)))) goto LAB_00021b16;
          if ((int)(DAT_00058808 << 0x1a) < 0) {
            _Var7 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
            FUN_00020578("TID for %s is %d",param_3,local_5c);
          }
        }
        free(__s);
      }
      *(int *)(iVar2 + 0x78) = local_5c;
      if ((pcVar8 == (char *)0x0) ||
         (pbVar4 = (byte *)strcmp(pcVar8,"/dev/root"), pbVar4 != (byte *)0x0)) goto LAB_00020e34;
      local_48 = pbVar4;
      pbVar19 = (byte *)mnt_guess_system_root
                                  (*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x1c),
                                   param_1[6],&local_48);
      pFVar1 = stderr;
      if ((int)pbVar19 < 0) {
        mnt_table_remove_fs(param_1,iVar2);
        mnt_unref_fs(iVar2);
        goto LAB_000210d4;
      }
      if (pbVar19 != (byte *)0x0) {
        if (pbVar19 == (byte *)0x1) {
          mnt_unref_fs(iVar2);
          pbVar19 = (byte *)0x0;
          goto LAB_000209cc;
        }
        mnt_table_remove_fs(param_1,iVar2);
        mnt_unref_fs(iVar2);
        goto LAB_00020b8c;
      }
      if (local_48 == (byte *)0x0) {
LAB_00020e34:
        mnt_unref_fs(iVar2);
        goto LAB_000209cc;
      }
      if ((int)(DAT_00058808 << 0x1a) < 0) {
        _Var7 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
        FUN_000205b0(param_1,"canonical root FS: %s",local_48);
      }
      pbVar4 = (byte *)FUN_0001a6d4(iVar2,local_48);
      if (pbVar4 == (byte *)0x0) goto LAB_00020e34;
      mnt_table_remove_fs(param_1,iVar2);
      mnt_unref_fs(iVar2);
      pbVar19 = pbVar4;
    }
    else {
LAB_00020f28:
      mnt_unref_fs(iVar2);
    }
    if ((int)pbVar19 < 1) {
LAB_000210d4:
      iVar2 = feof(param_2);
      pFVar1 = stderr;
      if (iVar2 == 0) {
        if ((int)(DAT_00058808 << 0x1a) < 0) {
          _Var7 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
          FUN_000205b0(param_1,"fatal error");
LAB_0002111e:
          pFVar1 = stderr;
          if ((int)(DAT_00058808 << 0x1a) < 0) {
            _Var7 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
            FUN_000205b0(param_1,"%s: parse error (rc=%d)",param_3,pbVar19);
          }
        }
        free(local_34);
        return pbVar19;
      }
      goto LAB_000209cc;
    }
    goto LAB_00020b8c;
  }
LAB_00020b84:
  pbVar19 = (byte *)0x1;
  mnt_unref_fs(iVar2);
LAB_00020b8c:
  pFVar1 = stderr;
  if (-1 < (int)(DAT_00058808 << 0x1a)) goto LAB_000209cc;
  _Var7 = getpid();
  fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
  FUN_000205b0(param_1,"recoverable error (continue)");
  iVar2 = feof(param_2);
  goto joined_r0x000209d4;
}



/* FUNCTION mnt_table_parse_stream @ 00022210 */

undefined4 mnt_table_parse_stream(uint *param_1,FILE *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  FILE *__stream;
  void *local_1c [2];
  
  local_1c[0] = (void *)0x0;
  iVar1 = fileno(param_2);
  if ((((iVar1 < 0) || (2 < *param_1)) || (iVar2 = FUN_000254e4(), iVar2 == 0)) ||
     (__stream = (FILE *)FUN_00026304(iVar1,local_1c), __stream == (FILE *)0x0)) {
    uVar3 = FUN_00020954(param_1,param_2,param_3);
  }
  else {
    uVar3 = FUN_00020954(param_1,__stream,param_3);
    fclose(__stream);
    free(local_1c[0]);
  }
  return uVar3;
}



/* FUNCTION mnt_table_parse_file @ 00022270 */

int mnt_table_parse_file(int *param_1,char *param_2)

{
  void *pvVar1;
  FILE *pFVar2;
  int iVar3;
  int __fd;
  int *piVar4;
  __pid_t param2;
  void *local_24 [2];
  
  if (param_1 == (int *)0x0 || param_2 == (char *)0x0) {
    return -0x16;
  }
  if ((*param_1 == 4) || (pvVar1 = (void *)strncmp(param_2,"/proc/",6), pvVar1 != (void *)0x0)) {
    pFVar2 = fopen64(param_2,"re");
joined_r0x000222aa:
    if (pFVar2 != (FILE *)0x0) {
      iVar3 = FUN_00020954(param_1,pFVar2,param_2);
      fclose(pFVar2);
      goto LAB_000222be;
    }
  }
  else {
    local_24[0] = pvVar1;
    __fd = open64(param_2,0x80000);
    if (-1 < __fd) {
      pFVar2 = (FILE *)FUN_00026304(__fd,local_24);
      if (pFVar2 != (FILE *)0x0) {
        iVar3 = FUN_00020954(param_1,pFVar2,param_2);
        fclose(pFVar2);
        free(local_24[0]);
        close(__fd);
        goto LAB_000222be;
      }
      pFVar2 = fdopen(__fd,"re");
      goto joined_r0x000222aa;
    }
  }
  piVar4 = __errno_location();
  iVar3 = -*piVar4;
LAB_000222be:
  pFVar2 = stderr;
  if (DAT_00058808 << 0x1a < 0) {
    param2 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",param2,"libmount","TAB");
    FUN_000205b0(param_1,"parsing done [filename=%s, rc=%d]",param_2,iVar3);
    return iVar3;
  }
  return iVar3;
}



/* FUNCTION mnt_table_parse_dir @ 00022390 */

int mnt_table_parse_dir(undefined4 param_1,char *param_2)

{
  int __fildes;
  int iVar1;
  int iVar2;
  FILE *__stream;
  int *piVar3;
  int iVar4;
  char *__filename;
  bool bVar5;
  void *local_94;
  stat64 sStack_90;
  
  iVar4 = 0;
  local_94 = (void *)0x0;
  __fildes = open64(param_2,0x84000);
  if (__fildes < 0) {
    piVar3 = __errno_location();
    return -*piVar3;
  }
  iVar1 = scandirat64(__fildes,".",&local_94,0x20909,versionsort64);
  if (0 < iVar1) {
    while( true ) {
      __filename = (char *)(*(int *)((int)local_94 + iVar4 * 4) + 0x13);
      iVar2 = __fxstatat64(3,__fildes,__filename,&sStack_90,0);
      if ((((iVar2 == 0) && ((sStack_90.st_mode & 0xf000) == 0x8000)) &&
          (iVar2 = openat64(__fildes,__filename,0x80000), -1 < iVar2)) &&
         (__stream = fdopen(iVar2,"re"), __stream != (FILE *)0x0)) {
        FUN_00020954(param_1,__stream,__filename);
        fclose(__stream);
      }
      if (iVar1 == iVar4 + 1) break;
      iVar4 = iVar4 + 1;
    }
    iVar1 = 0;
    do {
      free(*(void **)((int)local_94 + iVar1 * 4));
      bVar5 = iVar4 != iVar1;
      iVar1 = iVar1 + 1;
    } while (bVar5);
    free(local_94);
  }
  close(__fildes);
  return 0;
}



/* FUNCTION FUN_00022484 @ 00022484 */

undefined4 * FUN_00022484(char *param_1,undefined4 param_2,int param_3)

{
  FILE *param0;
  int iVar1;
  undefined4 *puVar2;
  __pid_t param2;
  stat64 sStack_80;
  
  if (param_1 != (char *)0x0) {
    iVar1 = __xstat64(3,param_1,&sStack_80);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)mnt_new_table();
      param0 = stderr;
      if (puVar2 != (undefined4 *)0x0) {
        if (DAT_00058808 << 0x1a < 0) {
          param2 = getpid();
          fprintf(param0,"%d: %s: %8s: ",param2,"libmount","TAB");
          FUN_000205b0(puVar2,"new tab for file: %s",param_1);
        }
        *puVar2 = param_2;
        iVar1 = mnt_table_parse_file(puVar2,param_1);
        if (iVar1 == 0) {
          return puVar2;
        }
        mnt_unref_table(puVar2);
        return (undefined4 *)0x0;
      }
    }
    else if (param_3 != 0) {
      puVar2 = (undefined4 *)mnt_new_table();
      return puVar2;
    }
  }
  return (undefined4 *)0x0;
}



/* FUNCTION mnt_new_table_from_file @ 00022534 */

void mnt_new_table_from_file(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_00022484(param_1,0);
  return;
}



/* FUNCTION mnt_new_table_from_dir @ 00022540 */

int mnt_new_table_from_dir(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((param_1 == 0) || (iVar1 = mnt_new_table(), iVar1 == 0)) {
    iVar3 = 0;
  }
  else {
    iVar2 = mnt_table_parse_dir(iVar1,param_1);
    iVar3 = iVar1;
    if (iVar2 != 0) {
      iVar3 = 0;
      mnt_unref_table(iVar1);
    }
  }
  return iVar3;
}



/* FUNCTION mnt_table_set_parser_errcb @ 00022568 */

undefined4 mnt_table_set_parser_errcb(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    return 0xffffffea;
  }
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  return 0;
}



/* FUNCTION FUN_00022578 @ 00022578 */

undefined4 FUN_00022578(int param_1,int param_2,undefined4 param_3)

{
  FILE *param0;
  __pid_t param2;
  char *pcVar1;
  
  param0 = stderr;
  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (DAT_00058808 << 0x1a < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","TAB");
    if (param_2 == 0) {
      pcVar1 = "unset";
    }
    else {
      pcVar1 = "set";
    }
    FUN_000205b0(param_1,"%s table parser filter",pcVar1);
  }
  *(int *)(param_1 + 0x20) = param_2;
  *(undefined4 *)(param_1 + 0x24) = param_3;
  return 0;
}



/* FUNCTION mnt_table_parse_swaps @ 00022604 */

undefined4 mnt_table_parse_swaps(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffea;
  }
  if ((param_2 == 0) && (param_2 = mnt_get_swaps_path(), param_2 == 0)) {
    return 0xffffffea;
  }
  *param_1 = 4;
  uVar1 = mnt_table_parse_file(param_1,param_2);
  return uVar1;
}



/* FUNCTION mnt_table_parse_fstab @ 00022630 */

int mnt_table_parse_fstab(undefined4 *param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  stat64 sStack_78;
  
  if (param_1 == (undefined4 *)0x0) {
    return -0x16;
  }
  if ((param_2 != (char *)0x0) || (param_2 = (char *)mnt_get_fstab_path(), param_2 != (char *)0x0))
  {
    iVar1 = __xstat64(3,param_2,&sStack_78);
    if (iVar1 != 0) {
      piVar2 = __errno_location();
      return -*piVar2;
    }
    *param_1 = 1;
    if ((sStack_78.st_mode & 0xf000) == 0x8000) {
      iVar1 = mnt_table_parse_file(param_1,param_2);
      return iVar1;
    }
    if ((sStack_78.st_mode & 0xf000) == 0x4000) {
      iVar1 = mnt_table_parse_dir(param_1,param_2);
      return iVar1;
    }
  }
  return -0x16;
}



/* FUNCTION FUN_00022698 @ 00022698 */

int FUN_00022698(undefined4 *param_1,char *param_2,undefined4 *param_3)

{
  uint uVar1;
  FILE *pFVar2;
  int iVar3;
  __pid_t _Var4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char *__s2;
  int iVar9;
  char *__s1;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 *local_74;
  uint local_5c;
  int local_48;
  int local_44;
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [16];
  
  pFVar2 = stderr;
  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tb","libmount/src/tab_parse.c",0x4d0,"__mnt_table_parse_mtab");
  }
  if (param_2 == (char *)0x0) {
LAB_000226ce:
    uVar1 = DAT_00058808;
    *param_1 = 2;
    pFVar2 = stderr;
    if ((int)(uVar1 << 0x1a) < 0) {
      _Var4 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","TAB");
      FUN_000205b0(param_1,"mtab parse: #1 read mountinfo");
    }
    iVar3 = mnt_table_parse_file(param_1,"/proc/self/mountinfo");
    if (iVar3 != 0) {
      if (param_2 == (char *)0x0) {
        *param_1 = 1;
        iVar3 = mnt_table_parse_file(param_1,"/proc/mounts");
        return iVar3;
      }
      return iVar3;
    }
  }
  else {
    if ((int)(DAT_00058808 << 0x1a) < 0) {
      _Var4 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","TAB");
      FUN_000205b0(param_1,"%s requested as mtab",param_2);
    }
    iVar3 = strcmp(param_2,"/proc/self/mountinfo");
    if (iVar3 == 0) goto LAB_000226ce;
    *param_1 = 0;
    iVar3 = mnt_table_parse_file(param_1,param_2);
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  iVar3 = FUN_0001d9c0(param_1);
  pFVar2 = stderr;
  if (iVar3 == 0) {
    return 0;
  }
  if ((int)(DAT_00058808 << 0x1a) < 0) {
    _Var4 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","TAB");
    FUN_000205b0(param_1,"mtab parse: #2 read utab");
  }
  iVar3 = mnt_table_get_nents(param_1);
  pFVar2 = stderr;
  if (iVar3 == 0) {
    return 0;
  }
  if (param_3 == (undefined4 *)0x0) {
    iVar3 = FUN_00025b84();
    if (iVar3 == 0) {
      return 0;
    }
    iVar5 = FUN_00024860();
    if (iVar5 != 0) {
      return 0;
    }
    local_74 = (undefined4 *)mnt_new_table();
    if (local_74 == (undefined4 *)0x0) {
      return -0xc;
    }
    uVar12 = param_1[9];
    uVar11 = param_1[8];
    *local_74 = 3;
    FUN_00022578(local_74,uVar11,uVar12);
    iVar3 = mnt_table_parse_file(local_74,iVar3);
    pFVar2 = stderr;
    if ((int)(DAT_00058808 << 0x1a) < 0) {
      _Var4 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","TAB");
      FUN_000205b0(param_1,"mtab parse: #3 merge utab");
    }
    if (iVar3 != 0) goto LAB_00022984;
    local_5c = 1;
  }
  else {
    local_5c = DAT_00058808 & 0x20;
    local_74 = param_3;
    if (local_5c != 0) {
      local_5c = 0;
      _Var4 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","TAB");
      FUN_000205b0(param_1,"mtab parse: #3 merge utab");
    }
  }
  mnt_reset_iter(auStack_40,1);
  while (iVar5 = mnt_table_next_fs(local_74,auStack_40,&local_48), iVar3 = local_48, pFVar2 = stderr
        , iVar5 == 0) {
    if (local_48 != 0) {
      if ((int)(DAT_00058808 << 0x1a) < 0) {
        _Var4 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","TAB");
        FUN_000205b0(param_1,"merging user fs");
      }
      iVar5 = mnt_fs_get_srcpath(iVar3);
      iVar6 = mnt_fs_get_target(iVar3);
      iVar7 = mnt_fs_get_user_options(iVar3);
      iVar8 = mnt_fs_get_attributes(iVar3);
      __s2 = (char *)mnt_fs_get_root(iVar3);
      if ((__s2 != (char *)0x0 && (iVar5 != 0 && iVar6 != 0)) && (iVar7 != 0 || iVar8 != 0)) {
        mnt_reset_iter(auStack_34,1);
        do {
          iVar9 = mnt_table_next_fs(param_1,auStack_34,&local_44);
          if (iVar9 != 0) break;
          __s1 = (char *)mnt_fs_get_root(local_44);
          iVar9 = local_44;
        } while ((((((uint)(__s1 != (char *)0x0) & (*(uint *)(local_44 + 0x74) ^ 0x20) >> 5) == 0)
                  || (iVar10 = strcmp(__s1,__s2), iVar10 != 0)) ||
                 (iVar9 = mnt_fs_streq_target(iVar9,iVar6), iVar9 == 0)) ||
                (iVar9 = mnt_fs_streq_srcpath(local_44,iVar5), iVar9 == 0));
        pFVar2 = stderr;
        if (local_44 != 0) {
          if ((int)(DAT_00058808 << 0x1a) < 0) {
            _Var4 = getpid();
            fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","TAB");
            FUN_000205b0(param_1,"found fs -- appending user optstr");
          }
          mnt_fs_append_options(local_44,iVar7);
          mnt_fs_append_attributes(local_44,iVar8);
          iVar5 = local_44;
          uVar11 = mnt_fs_get_bindsrc(iVar3);
          mnt_fs_set_bindsrc(iVar5,uVar11);
          uVar1 = DAT_00058808;
          *(uint *)(local_44 + 0x74) = *(uint *)(local_44 + 0x74) | 0x20;
          pFVar2 = stderr;
          if ((int)(uVar1 << 0x1a) < 0) {
            _Var4 = getpid();
            fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","TAB");
            FUN_000205b0(param_1,"found fs:");
            pFVar2 = stderr;
            if ((int)(DAT_00058808 << 0x1a) < 0) {
              _Var4 = getpid();
              fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","TAB");
              mnt_fs_print_debug(local_44,stderr);
            }
          }
        }
      }
    }
  }
  if (local_5c == 0) {
    return 0;
  }
LAB_00022984:
  mnt_unref_table(local_74);
  return 0;
}



/* FUNCTION mnt_table_parse_mtab @ 00022b48 */

void mnt_table_parse_mtab(undefined4 param_1,undefined4 param_2)

{
  FUN_00022698(param_1,param_2,0);
  return;
}



/* FUNCTION FUN_00022b50 @ 00022b50 */

void FUN_00022b50(void *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  if ((param_1 != (void *)0x0) && (-1 < DAT_00058808 << 7)) {
    fprintf(stderr,"[%p]: ",param_1);
  }
  vfprintf(stderr,param_2,&uStack_8);
  fputc(10,stderr);
  return;
}



/* FUNCTION FUN_00022bac @ 00022bac */

void FUN_00022bac(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  vfprintf(stderr,param_1,&uStack_c);
  fputc(10,stderr);
  return;
}



/* FUNCTION FUN_00022be4 @ 00022be4 */

uint FUN_00022be4(FILE *param_1,int param_2)

{
  char *__s;
  int iVar1;
  int iVar2;
  int iVar3;
  char *param2;
  char *param3;
  char *param4;
  char *param5;
  int param6;
  int param7;
  uint uVar4;
  bool bVar5;
  
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("fs","libmount/src/tab_update.c",0x1a3,"fprintf_mtab_fs");
  }
  if (param_1 == (FILE *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("f","libmount/src/tab_update.c",0x1a4,"fprintf_mtab_fs");
  }
  __s = (char *)mnt_fs_get_comment(param_2);
  iVar1 = mnt_fs_get_source(param_2);
  iVar2 = mnt_fs_get_fstype(param_2);
  iVar3 = mnt_fs_get_options(param_2);
  if (iVar1 == 0) {
    bVar5 = true;
    param2 = "none";
  }
  else {
    param2 = (char *)FUN_0003366c(iVar1);
    bVar5 = param2 != (char *)0x0;
  }
  mnt_fs_get_target(param_2);
  param3 = (char *)FUN_0003366c();
  if (iVar2 == 0) {
    param4 = "none";
  }
  else {
    param4 = (char *)FUN_0003366c();
  }
  if (iVar3 == 0) {
    param5 = "rw";
  }
  else {
    param5 = (char *)FUN_0003366c();
  }
  if (param3 == (char *)0x0) {
    bVar5 = false;
  }
  if ((bVar5) && (param4 != (char *)0x0 && param5 != (char *)0x0)) {
    if (__s != (char *)0x0) {
      fputs(__s,param_1);
    }
    param6 = mnt_fs_get_freq(param_2);
    param7 = mnt_fs_get_passno(param_2);
    uVar4 = fprintf(param_1,"%s %s %s %s %d %d\n",param2,param3,param4,param5,param6,param7);
    uVar4 = uVar4 & (int)uVar4 >> 0x1f;
  }
  else {
    uVar4 = 0xfffffff4;
  }
  if (iVar1 != 0) {
    free(param2);
  }
  free(param3);
  if (iVar2 != 0) {
    free(param4);
  }
  if (iVar3 != 0) {
    free(param5);
  }
  return uVar4;
}



/* FUNCTION FUN_00022d44 @ 00022d44 */

uint FUN_00022d44(int param_1,int param_2)

{
  FILE *pFVar1;
  int iVar2;
  uint __fd;
  FILE *pFVar3;
  int iVar4;
  char *pcVar5;
  __pid_t _Var6;
  int *piVar7;
  uint local_c4;
  char *local_a4;
  int local_a0;
  undefined1 auStack_9c [12];
  stat64 sStack_90;
  
  pFVar3 = stderr;
  local_a4 = (char *)0x0;
  if ((param_2 == 0) || (iVar2 = *(int *)(param_1 + 8), iVar2 == 0)) {
    local_c4 = 0xffffffea;
  }
  else {
    if (DAT_00058808 << 0x18 < 0) {
      _Var6 = getpid();
      fprintf(pFVar3,"%d: %s: %8s: ",_Var6,"libmount","UPDATE");
      FUN_00022b50(param_1,"%s: updating",*(undefined4 *)(param_1 + 8));
      iVar2 = *(int *)(param_1 + 8);
    }
    __fd = FUN_00025d44(iVar2,&local_a4);
    local_c4 = __fd;
    if (-1 < (int)__fd) {
      pFVar3 = fdopen(__fd,"we");
      if (pFVar3 == (FILE *)0x0) {
        piVar7 = __errno_location();
        local_c4 = -*piVar7;
        close(__fd);
      }
      else {
        mnt_reset_iter(auStack_9c,0);
        if ((*(int *)(param_2 + 0xc) != 0) &&
           (iVar2 = mnt_table_get_intro_comment(param_2), iVar2 != 0)) {
          pcVar5 = (char *)mnt_table_get_intro_comment(param_2);
          fputs(pcVar5,pFVar3);
        }
LAB_00022dbe:
        do {
          iVar4 = mnt_table_next_fs(param_2,auStack_9c,&local_a0);
          iVar2 = local_a0;
          if (iVar4 != 0) {
            if ((*(int *)(param_2 + 0xc) != 0) &&
               (iVar2 = mnt_table_get_trailing_comment(param_2), iVar2 != 0)) {
              pcVar5 = (char *)mnt_table_get_trailing_comment(param_2);
              fputs(pcVar5,pFVar3);
            }
            iVar2 = fflush(pFVar3);
            if (iVar2 != 0) {
              piVar7 = __errno_location();
              pFVar1 = stderr;
              local_c4 = -*piVar7;
              if (DAT_00058808 << 0x18 < 0) {
                _Var6 = getpid();
                fprintf(pFVar1,"%d: %s: %8s: ",_Var6,"libmount","UPDATE");
                FUN_00022b50(param_1,"%s: fflush failed: %m",local_a4);
              }
              goto LAB_00022e44;
            }
            iVar2 = fchmod(__fd,0x1a4);
            if (iVar2 == 0) {
LAB_00023012:
              iVar2 = __xstat64(3,*(char **)(param_1 + 8),&sStack_90);
              if ((iVar2 == 0) &&
                 (iVar2 = fchown(__fd,sStack_90.st_uid,sStack_90.st_gid), iVar2 != 0)) {
                piVar7 = __errno_location();
                iVar2 = *piVar7;
                goto LAB_000230ba;
              }
              fclose(pFVar3);
            }
            else {
              piVar7 = __errno_location();
              iVar2 = *piVar7;
              if (iVar2 == 0) goto LAB_00023012;
LAB_000230ba:
              local_c4 = -iVar2;
              fclose(pFVar3);
              if (local_c4 != 0) goto LAB_00022e62;
            }
            local_c4 = rename(local_a4,*(char **)(param_1 + 8));
            if (local_c4 != 0) {
              piVar7 = __errno_location();
              local_c4 = -*piVar7;
            }
            goto LAB_00022e62;
          }
          if (*(int *)(param_1 + 0x10) != 0) {
            if (local_a0 == 0) {
              local_c4 = 0xffffffea;
              break;
            }
            mnt_fs_get_source(local_a0);
            pcVar5 = (char *)FUN_0003366c();
            if (pcVar5 == (char *)0x0) {
LAB_00022e02:
              mnt_fs_get_target(iVar2);
              pcVar5 = (char *)FUN_0003366c();
              if (pcVar5 != (char *)0x0) {
                local_c4 = fprintf(pFVar3,"TARGET=%s ",pcVar5);
                free(pcVar5);
                if ((int)local_c4 < 0) goto LAB_00022e2c;
              }
              mnt_fs_get_root(iVar2);
              pcVar5 = (char *)FUN_0003366c();
              if (pcVar5 != (char *)0x0) {
                local_c4 = fprintf(pFVar3,"ROOT=%s ",pcVar5);
                free(pcVar5);
                if ((int)local_c4 < 0) goto LAB_00022e2c;
              }
              mnt_fs_get_bindsrc(iVar2);
              pcVar5 = (char *)FUN_0003366c();
              if (pcVar5 != (char *)0x0) {
                local_c4 = fprintf(pFVar3,"BINDSRC=%s ",pcVar5);
                free(pcVar5);
                if ((int)local_c4 < 0) goto LAB_00022e2c;
              }
              mnt_fs_get_attributes(iVar2);
              pcVar5 = (char *)FUN_0003366c();
              if (pcVar5 != (char *)0x0) {
                local_c4 = fprintf(pFVar3,"ATTRS=%s ",pcVar5);
                free(pcVar5);
                if ((int)local_c4 < 0) goto LAB_00022e2c;
              }
              mnt_fs_get_user_options(iVar2);
              pcVar5 = (char *)FUN_0003366c();
              if (pcVar5 != (char *)0x0) {
                local_c4 = fprintf(pFVar3,"OPTS=%s",pcVar5);
                free(pcVar5);
                if ((int)local_c4 < 0) goto LAB_00022e2c;
              }
              local_c4 = fprintf(pFVar3,"\n");
            }
            else {
              local_c4 = fprintf(pFVar3,"SRC=%s ",pcVar5);
              free(pcVar5);
              if (-1 < (int)local_c4) goto LAB_00022e02;
            }
LAB_00022e2c:
            local_c4 = local_c4 & (int)local_c4 >> 0x1f;
            if (local_c4 != 0) break;
            goto LAB_00022dbe;
          }
          local_c4 = FUN_00022be4(pFVar3,local_a0);
        } while (local_c4 == 0);
        pFVar1 = stderr;
        if (DAT_00058808 << 0x18 < 0) {
          _Var6 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var6,"libmount","UPDATE");
          FUN_00022b50(param_1,"%s: write entry failed: %m",local_a4);
        }
LAB_00022e44:
        fclose(pFVar3);
      }
LAB_00022e62:
      unlink(local_a4);
      free(local_a4);
      pFVar3 = stderr;
      if (DAT_00058808 << 0x18 < 0) {
        _Var6 = getpid();
        fprintf(pFVar3,"%d: %s: %8s: ",_Var6,"libmount","UPDATE");
        FUN_00022b50(param_1,"%s: done [rc=%d]",*(undefined4 *)(param_1 + 8),local_c4);
      }
    }
  }
  return local_c4;
}



/* FUNCTION FUN_0002314c @ 0002314c */

undefined4 FUN_0002314c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("upd","libmount/src/tab_update.c",0x2a8,"add_file_entry");
  }
  iVar1 = mnt_copy_fs(0,*(undefined4 *)(param_2 + 4));
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  mnt_table_add_fs(param_1,iVar1);
  mnt_unref_fs(iVar1);
  uVar2 = FUN_00022d44(param_2,param_1);
  return uVar2;
}



/* FUNCTION mnt_new_update @ 000231a0 */

void * mnt_new_update(void)

{
  FILE *param0;
  void *pvVar1;
  __pid_t param2;
  
  pvVar1 = calloc(1,0x1c);
  param0 = stderr;
  if ((pvVar1 == (void *)0x0) || (-1 < DAT_00058808 << 0x18)) {
    return pvVar1;
  }
  param2 = getpid();
  fprintf(param0,"%d: %s: %8s: ",param2,"libmount","UPDATE");
  FUN_00022b50(pvVar1,"allocate");
  return pvVar1;
}



/* FUNCTION mnt_free_update @ 00023210 */

void mnt_free_update(undefined4 *param_1)

{
  FILE *param0;
  __pid_t param2;
  
  param0 = stderr;
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  if (DAT_00058808 << 0x18 < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","UPDATE");
    FUN_00022b50(param_1,&DAT_000415cc);
  }
  mnt_unref_fs(param_1[1]);
  mnt_unref_table(param_1[6]);
  free((void *)*param_1);
  free((void *)param_1[2]);
  free(param_1);
  return;
}



/* FUNCTION FUN_00023298 @ 00023298 */

undefined4 FUN_00023298(int param_1,char *param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  char *local_20;
  int local_1c [2];
  
  local_20 = (char *)0x0;
  local_1c[0] = 0;
  if (param_1 == 0) {
    uVar2 = 0xffffffea;
  }
  else {
    if (param_2 == (char *)0x0) {
      if (*(int *)(param_1 + 8) != 0) {
        return 0;
      }
      FUN_00025bc8(&local_20,local_1c);
      if (local_1c[0] == 0) {
        return 0xfffffff3;
      }
      *(undefined4 *)(param_1 + 0x10) = 1;
      pcVar1 = strdup(local_20);
      *(char **)(param_1 + 8) = pcVar1;
      if (pcVar1 != (char *)0x0) {
        return 0;
      }
    }
    else {
      pcVar1 = strdup(param_2);
      if (pcVar1 != (char *)0x0) {
        *(undefined4 *)(param_1 + 0x10) = param_3;
        free(*(void **)(param_1 + 8));
        *(char **)(param_1 + 8) = pcVar1;
        return 0;
      }
    }
    uVar2 = 0xfffffff4;
  }
  return uVar2;
}



/* FUNCTION mnt_update_get_filename @ 000232fc */

undefined4 mnt_update_get_filename(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 8);
  }
  return uVar1;
}



/* FUNCTION mnt_update_is_ready @ 00023304 */

undefined4 mnt_update_is_ready(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x14);
  }
  return uVar1;
}



/* FUNCTION mnt_update_set_fs @ 0002330c */

char * mnt_update_set_fs(undefined4 *param_1,uint param_2,char *param_3,int param_4)

{
  FILE *pFVar1;
  char *pcVar2;
  __pid_t _Var3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  void *pvVar7;
  undefined4 uVar8;
  char *unaff_r10;
  bool bVar9;
  char *local_30;
  void *local_2c [2];
  
  if ((param_1 == (undefined4 *)0x0) ||
     ((((param_2 & 0x2000) != 0 &&
       ((param_4 == 0 || (iVar4 = mnt_fs_get_srcpath(param_4), iVar4 == 0)))) ||
      (pFVar1 = stderr, param_3 != (char *)0x0 && param_4 != 0)))) {
    return (char *)0xffffffea;
  }
  if (DAT_00058808 << 0x18 < 0) {
    _Var3 = getpid();
    unaff_r10 = "libmount";
    fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","UPDATE");
    FUN_00022b50(param_1,"resetting FS [target=%s, flags=0x%08lx]",param_3,param_2);
    pFVar1 = stderr;
    if ((param_4 != 0) && (DAT_00058808 << 0x18 < 0)) {
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","UPDATE");
      FUN_00022b50(param_1,"FS template:");
      pFVar1 = stderr;
      if (DAT_00058808 << 0x18 < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","UPDATE");
        mnt_fs_print_debug(param_4,stderr);
      }
    }
  }
  mnt_unref_fs(param_1[1]);
  free((void *)*param_1);
  bVar9 = (param_2 & 0x1e0000) != 0;
  param_1[5] = 0;
  if (bVar9) {
    unaff_r10 = (char *)0x1;
  }
  *param_1 = 0;
  param_1[1] = 0;
  if (bVar9) {
    param_1[3] = 0;
    return unaff_r10;
  }
  param_1[3] = param_2;
  pcVar2 = (char *)FUN_00023298(param_1,0);
  pFVar1 = stderr;
  if (pcVar2 != (char *)0x0) {
    if (DAT_00058808 << 0x18 < 0) {
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","UPDATE");
      FUN_00022b50(param_1,"no writable file available [rc=%d]",pcVar2);
      return pcVar2;
    }
    return pcVar2;
  }
  if (param_3 == (char *)0x0) {
    if (param_4 != 0) {
      if (param_1[4] == 0 || (param_2 & 0x2000) != 0) {
        pcVar2 = (char *)FUN_0001ab10(param_4);
        param_1[1] = pcVar2;
        goto joined_r0x00023476;
      }
      local_30 = param_3;
      if (param_1[1] != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("upd->fs == NULL","libmount/src/tab_update.c",0x130,"utab_new_entry");
      }
      if (DAT_00058808 << 0x18 < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","UPDATE");
        FUN_00022bac("prepare utab entry");
      }
      iVar4 = mnt_fs_get_user_options(param_4);
      iVar5 = mnt_fs_get_attributes(param_4);
      param_1[1] = 0;
      if (iVar4 != 0) {
        uVar6 = mnt_get_builtin_optmap(2);
        pcVar2 = (char *)mnt_optstr_get_options(iVar4,&local_30,uVar6,4);
        if (pcVar2 != (char *)0x0) goto LAB_00023650;
      }
      pFVar1 = stderr;
      if (iVar5 == 0 && local_30 == (char *)0x0) {
        if (DAT_00058808 << 0x18 < 0) {
          _Var3 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","UPDATE");
          FUN_00022bac("utab entry unnecessary (no options)");
          return (char *)0x1;
        }
        return (char *)0x1;
      }
      iVar4 = mnt_copy_fs(0,param_4);
      param_1[1] = iVar4;
      if (iVar4 == 0) {
        pcVar2 = (char *)0xfffffff4;
        goto LAB_00023650;
      }
      pcVar2 = (char *)mnt_fs_set_options(iVar4,local_30);
      if ((pcVar2 != (char *)0x0) ||
         (pcVar2 = (char *)mnt_fs_set_attributes(param_1[1],iVar5), pFVar1 = stderr,
         pcVar2 != (char *)0x0)) goto LAB_00023650;
      pvVar7 = (void *)(param_2 & 0x20);
      if (pvVar7 == (void *)0x0) {
        local_2c[0] = pvVar7;
        if (DAT_00058808 << 0x18 < 0) {
          _Var3 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","UPDATE");
          FUN_00022bac("setting FS root");
        }
        if (param_1[1] == 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("upd->fs","libmount/src/tab_update.c",0x175,"set_fs_root");
        }
        pcVar2 = (char *)mnt_fs_get_fstype(param_4);
        if ((int)(param_2 << 0x13) < 0) {
          if (param_1[6] == 0) {
            uVar6 = mnt_new_table_from_file("/proc/self/mountinfo");
            param_1[6] = uVar6;
          }
          iVar4 = mnt_fs_get_srcpath(param_4);
          if ((iVar4 == 0) ||
             (pcVar2 = (char *)mnt_fs_set_bindsrc(param_1[1],iVar4), pcVar2 == (char *)0x0))
          goto LAB_000235a8;
LAB_00023706:
          free(local_2c[0]);
LAB_00023650:
          free(local_30);
          mnt_unref_fs(param_1[1]);
          param_1[1] = 0;
          return pcVar2;
        }
        if ((pcVar2 == (char *)0x0) ||
           ((iVar4 = strcmp(pcVar2,"btrfs"), iVar4 != 0 &&
            (iVar4 = strcmp(pcVar2,"auto"), iVar4 != 0)))) {
LAB_000235a8:
          iVar4 = param_1[6];
        }
        else {
          iVar4 = param_1[6];
          if (iVar4 == 0) {
            iVar4 = mnt_new_table_from_file("/proc/self/mountinfo");
            param_1[6] = iVar4;
          }
        }
        iVar4 = FUN_0001f01c(iVar4,param_4,param_2,local_2c);
        if (iVar4 != 0) {
          uVar6 = mnt_fs_get_srcpath();
          pcVar2 = (char *)mnt_fs_set_source(param_1[1],uVar6);
          if (pcVar2 != (char *)0x0) goto LAB_00023706;
          uVar8 = param_1[1];
          uVar6 = mnt_fs_get_fstype(iVar4);
          mnt_fs_set_fstype(uVar8,uVar6);
        }
        *(void **)(param_1[1] + 0x30) = local_2c[0];
      }
      free(local_30);
      pFVar1 = stderr;
      if (-1 < DAT_00058808 << 0x18) goto LAB_000233ae;
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","UPDATE");
      FUN_00022bac("utab entry OK");
    }
  }
  else {
    pcVar2 = strdup(param_3);
    *param_1 = pcVar2;
joined_r0x00023476:
    if (pcVar2 == (char *)0x0) {
      return (char *)0xfffffff4;
    }
  }
  pFVar1 = stderr;
  if (DAT_00058808 << 0x18 < 0) {
    _Var3 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","UPDATE");
    FUN_00022b50(param_1,"ready");
  }
LAB_000233ae:
  param_1[5] = 1;
  return (char *)0x0;
}



/* FUNCTION mnt_update_get_fs @ 000237f0 */

undefined4 mnt_update_get_fs(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 4);
  }
  return uVar1;
}



/* FUNCTION mnt_update_get_mflags @ 000237f8 */

undefined4 mnt_update_get_mflags(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0xc);
  }
  return uVar1;
}



/* FUNCTION mnt_update_force_rdonly @ 00023800 */

undefined4 mnt_update_force_rdonly(int param_1,int param_2)

{
  char *__s;
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  char *local_14;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 4) == 0)) {
    return 0xffffffea;
  }
  uVar3 = *(uint *)(param_1 + 0xc);
  if (param_2 == 0) {
    if ((uVar3 & 1) == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      *(uint *)(param_1 + 0xc) = uVar3 | 1;
      return 0;
    }
  }
  else {
    if ((uVar3 & 1) != 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      uVar4 = 0;
      goto LAB_00023822;
    }
  }
  __s = (char *)mnt_fs_get_options();
  if (__s == (char *)0x0) {
    local_14 = (char *)0x0;
  }
  else {
    local_14 = strdup(__s);
    if (local_14 != (char *)0x0) {
      if (param_2 == 0) {
        puVar2 = &DAT_00040518;
      }
      else {
        puVar2 = &DAT_00040514;
      }
      mnt_optstr_remove_option(&local_14,puVar2);
    }
  }
  if (param_2 == 0) {
    iVar1 = mnt_optstr_prepend_option(&local_14,&DAT_00040514,0);
    uVar4 = 0;
    if (iVar1 == 0) {
      uVar4 = mnt_fs_set_options(*(undefined4 *)(param_1 + 4),local_14);
    }
    free(local_14);
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 1;
    return uVar4;
  }
  iVar1 = mnt_optstr_prepend_option(&local_14,&DAT_00040518,0);
  if (iVar1 == 0) {
    uVar4 = mnt_fs_set_options(*(undefined4 *)(param_1 + 4),local_14);
    free(local_14);
    uVar3 = *(uint *)(param_1 + 0xc);
  }
  else {
    uVar4 = 0;
    free(local_14);
    uVar3 = *(uint *)(param_1 + 0xc);
  }
LAB_00023822:
  *(uint *)(param_1 + 0xc) = uVar3 & 0xfffffffe;
  return uVar4;
}



/* FUNCTION mnt_table_write_file @ 000238e8 */

int mnt_table_write_file(int param_1,FILE *param_2)

{
  FILE *param0;
  int iVar1;
  int iVar2;
  int *piVar3;
  __pid_t param2;
  char *pcVar4;
  undefined4 local_30;
  undefined1 auStack_2c [16];
  
  if ((*(int *)(param_1 + 0xc) != 0) && (iVar1 = mnt_table_get_intro_comment(), iVar1 != 0)) {
    pcVar4 = (char *)mnt_table_get_intro_comment(param_1);
    fputs(pcVar4,param_2);
  }
  mnt_reset_iter(auStack_2c,0);
  while (iVar1 = mnt_table_next_fs(param_1,auStack_2c,&local_30), iVar1 == 0) {
    iVar1 = FUN_00022be4(param_2,local_30);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  if ((*(int *)(param_1 + 0xc) != 0) &&
     (iVar1 = mnt_table_get_trailing_comment(param_1), iVar1 != 0)) {
    pcVar4 = (char *)mnt_table_get_trailing_comment(param_1);
    fputs(pcVar4,param_2);
  }
  iVar2 = fflush(param_2);
  iVar1 = 0;
  if (iVar2 != 0) {
    piVar3 = __errno_location();
    iVar1 = -*piVar3;
  }
  param0 = stderr;
  if (DAT_00058808 << 0x1a < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","TAB");
    FUN_00022b50(param_1,"write file done [rc=%d]",iVar1);
    return iVar1;
  }
  return iVar1;
}



/* FUNCTION mnt_table_replace_file @ 000239d4 */

int mnt_table_replace_file(undefined4 param_1,char *param_2)

{
  FILE *param0;
  int iVar1;
  FILE *pFVar2;
  int iVar3;
  int *piVar4;
  __pid_t _Var5;
  char *local_8c;
  stat64 sStack_88;
  
  pFVar2 = stderr;
  local_8c = (char *)0x0;
  if (DAT_00058808 << 0x1a < 0) {
    _Var5 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var5,"libmount","TAB");
    FUN_00022b50(param_1,"%s: replacing",param_2);
  }
  iVar1 = FUN_00025d44(param_2,&local_8c);
  if (iVar1 < 0) {
    return iVar1;
  }
  pFVar2 = fdopen(iVar1,"we");
  if (pFVar2 == (FILE *)0x0) {
    piVar4 = __errno_location();
    iVar3 = -*piVar4;
    close(iVar1);
    goto LAB_00023a3a;
  }
  mnt_table_write_file(param_1,pFVar2);
  iVar3 = fflush(pFVar2);
  if (iVar3 != 0) {
    piVar4 = __errno_location();
    param0 = stderr;
    iVar3 = -*piVar4;
    if (DAT_00058808 << 0x18 < 0) {
      _Var5 = getpid();
      fprintf(param0,"%d: %s: %8s: ",_Var5,"libmount","UPDATE");
      FUN_00022bac("%s: fflush failed: %m",local_8c);
    }
    fclose(pFVar2);
    goto LAB_00023a3a;
  }
  iVar3 = fchmod(iVar1,0x1a4);
  if (iVar3 == 0) {
LAB_00023b1e:
    iVar3 = __xstat64(3,param_2,&sStack_88);
    if ((iVar3 == 0) && (iVar1 = fchown(iVar1,sStack_88.st_uid,sStack_88.st_gid), iVar1 != 0)) {
      piVar4 = __errno_location();
      iVar3 = *piVar4;
      goto LAB_00023b12;
    }
    fclose(pFVar2);
  }
  else {
    piVar4 = __errno_location();
    iVar3 = *piVar4;
    if (iVar3 == 0) goto LAB_00023b1e;
LAB_00023b12:
    iVar3 = -iVar3;
    fclose(pFVar2);
    if (iVar3 != 0) goto LAB_00023a3a;
  }
  iVar1 = rename(local_8c,param_2);
  iVar3 = 0;
  if (iVar1 != 0) {
    piVar4 = __errno_location();
    iVar3 = -*piVar4;
  }
LAB_00023a3a:
  unlink(local_8c);
  free(local_8c);
  pFVar2 = stderr;
  if (DAT_00058808 << 0x1a < 0) {
    _Var5 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var5,"libmount","TAB");
    FUN_00022b50(param_1,"replace done [rc=%d]",iVar3);
    return iVar3;
  }
  return iVar3;
}



/* FUNCTION mnt_update_table @ 00023ba4 */

int mnt_update_table(int *param_1,int param_2)

{
  FILE *pFVar1;
  int iVar2;
  __pid_t _Var3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  
  pFVar1 = stderr;
  if ((param_1 == (int *)0x0) || (param_1[2] == 0)) {
    return -0x16;
  }
  if (param_1[5] == 0) {
    return 0;
  }
  iVar2 = param_2;
  if (DAT_00058808 << 0x18 < 0) {
    _Var3 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","UPDATE");
    FUN_00022b50(param_1,"%s: update tab",param_1[2]);
    pFVar1 = stderr;
    if ((param_1[1] == 0) || (-1 < DAT_00058808 << 0x18)) goto LAB_00023bd6;
    _Var3 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","UPDATE");
    mnt_fs_print_debug(param_1[1],stderr);
    if (param_2 == 0) goto LAB_00023ce8;
LAB_00023bde:
    if (param_1[4] == 0) goto LAB_00023be6;
    FUN_0001bb34(iVar2,1);
    iVar8 = param_1[1];
    if (iVar8 == 0) goto LAB_00023d30;
LAB_00023bf2:
    pFVar1 = stderr;
    if (param_1[3] << 0x12 < 0) {
      if (DAT_00058808 << 0x18 < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","UPDATE");
        FUN_00022b50(param_1,"%s: modify target",param_1[2]);
      }
      if ((iVar2 == 0) || (iVar8 = mnt_lock_file(iVar2), iVar8 == 0)) {
        if (param_1[4] == 0) {
          uVar6 = 1;
        }
        else {
          uVar6 = 3;
        }
        iVar8 = FUN_00022484(param_1[2],uVar6);
        if (iVar8 == 0) {
LAB_00023e3a:
          iVar7 = 0;
        }
        else {
          uVar6 = mnt_fs_get_srcpath(param_1[1]);
          iVar4 = mnt_table_find_target(iVar8,uVar6,1);
          if (iVar4 == 0) goto LAB_00023e3a;
          uVar6 = mnt_fs_get_target(param_1[1]);
          iVar7 = mnt_fs_set_target(iVar4,uVar6);
          if (iVar7 == 0) {
            iVar7 = FUN_00022d44(param_1,iVar8);
          }
        }
LAB_00023c46:
        if (iVar2 != 0) {
          mnt_unlock_file(iVar2);
        }
        mnt_unref_table(iVar8);
        goto LAB_00023c58;
      }
    }
    else if (param_1[3] << 0x1a < 0) {
      if (iVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("upd->fs","libmount/src/tab_update.c",0x314,"update_modify_options");
      }
      if (DAT_00058808 << 0x18 < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","UPDATE");
        FUN_00022b50(param_1,"%s: modify options",param_1[2]);
        iVar8 = param_1[1];
      }
      if ((iVar2 == 0) || (iVar4 = mnt_lock_file(iVar2), iVar4 == 0)) {
        if (param_1[4] == 0) {
          uVar6 = 1;
        }
        else {
          uVar6 = 3;
        }
        iVar4 = FUN_00022484(param_1[2],uVar6);
        if (iVar4 == 0) {
          iVar7 = 0;
        }
        else {
          uVar6 = mnt_fs_get_target(iVar8);
          iVar5 = mnt_table_find_target(iVar4,uVar6,1);
          if (iVar5 == 0) {
            iVar7 = FUN_0002314c(iVar4,param_1);
          }
          else {
            if (param_1[4] != 0) {
              uVar6 = mnt_fs_get_attributes(iVar8);
              iVar7 = mnt_fs_set_attributes(iVar5,uVar6);
              if (iVar7 != 0) goto LAB_00023eb2;
            }
            uVar6 = mnt_fs_get_options(iVar8);
            iVar7 = mnt_fs_set_options(iVar5,uVar6);
            if (iVar7 == 0) {
              iVar7 = FUN_00022d44(param_1,iVar4);
            }
          }
        }
LAB_00023eb2:
        if (iVar2 != 0) {
          mnt_unlock_file(iVar2);
        }
        mnt_unref_table(iVar4);
        goto LAB_00023c58;
      }
    }
    else {
      iVar7 = -0x16;
      if (iVar8 == 0) goto LAB_00023c58;
      if (DAT_00058808 << 0x18 < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","UPDATE");
        FUN_00022b50(param_1,"%s: add entry",param_1[2]);
      }
      if ((iVar2 == 0) || (iVar8 = mnt_lock_file(iVar2), iVar8 == 0)) {
        if (param_1[4] == 0) {
          uVar6 = 1;
        }
        else {
          uVar6 = 3;
        }
        iVar8 = FUN_00022484(param_1[2],uVar6);
        if (iVar8 == 0) {
          iVar7 = 0;
        }
        else {
          iVar7 = FUN_0002314c(iVar8,param_1);
        }
        goto LAB_00023c46;
      }
    }
  }
  else {
LAB_00023bd6:
    if (param_2 != 0) goto LAB_00023bde;
LAB_00023ce8:
    iVar2 = mnt_new_lock(param_1[2],param_2);
    if (iVar2 != 0) {
      mnt_lock_block_signals(iVar2,1);
      goto LAB_00023bde;
    }
LAB_00023be6:
    iVar8 = param_1[1];
    if (iVar8 != 0) goto LAB_00023bf2;
LAB_00023d30:
    pFVar1 = stderr;
    if (*param_1 == 0) goto LAB_00023bf2;
    if (DAT_00058808 << 0x18 < 0) {
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","UPDATE");
      FUN_00022b50(param_1,"%s: remove entry",param_1[2]);
    }
    if ((iVar2 == 0) || (iVar8 = mnt_lock_file(iVar2), iVar8 == 0)) {
      if (param_1[4] == 0) {
        uVar6 = 1;
      }
      else {
        uVar6 = 3;
      }
      iVar8 = FUN_00022484(param_1[2],uVar6);
      if ((iVar8 != 0) && (iVar4 = mnt_table_find_target(iVar8,*param_1,1), iVar4 != 0)) {
        mnt_table_remove_fs(iVar8,iVar4);
        iVar7 = FUN_00022d44(param_1,iVar8);
        goto LAB_00023c46;
      }
      goto LAB_00023e3a;
    }
  }
  iVar7 = -0x1390;
LAB_00023c58:
  iVar8 = DAT_00058808;
  param_1[5] = 0;
  pFVar1 = stderr;
  if (iVar8 << 0x18 < 0) {
    _Var3 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","UPDATE");
    FUN_00022b50(param_1,"%s: update tab: done [rc=%d]",param_1[2],iVar7);
  }
  if (param_2 != iVar2) {
    mnt_free_lock(iVar2);
  }
  return iVar7;
}



/* FUNCTION FUN_00024034 @ 00024034 */

undefined4 FUN_00024034(int *param_1,int param_2)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  __pid_t _Var7;
  undefined4 uVar8;
  
  pFVar1 = stderr;
  if (((param_1 == (int *)0x0) || (param_1[2] == 0)) || ((param_1[1] == 0 && (*param_1 == 0)))) {
    return 0xffffffea;
  }
  iVar3 = param_2;
  if (DAT_00058808 << 0x18 < 0) {
    _Var7 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","UPDATE");
    FUN_00022b50(param_1,"%s: checking for previous update",param_1[2]);
    if (param_2 == 0) goto LAB_000240d6;
LAB_00024068:
    if (param_1[4] == 0) {
      iVar2 = mnt_lock_file(iVar3);
    }
    else {
      FUN_0001bb34(iVar3,1);
      iVar2 = mnt_lock_file(iVar3);
    }
    if (iVar2 == 0) {
      uVar8 = 0;
      if (param_1[4] == 0) {
        iVar2 = FUN_00022484(param_1[2],1);
      }
      else {
        iVar2 = FUN_00022484(param_1[2],3,1);
      }
      mnt_unlock_file(iVar3);
      if (iVar2 != 0) goto LAB_00024134;
    }
    else {
      uVar8 = 0xffffec70;
    }
  }
  else {
    if (param_2 != 0) goto LAB_00024068;
LAB_000240d6:
    iVar3 = mnt_new_lock(param_1[2],param_2);
    if (iVar3 != 0) {
      mnt_lock_block_signals(iVar3,1);
      goto LAB_00024068;
    }
    if (param_1[4] == 0) {
      iVar2 = FUN_00022484(param_1[2],1);
    }
    else {
      iVar2 = FUN_00022484(param_1[2],3,1);
    }
    if (iVar2 == 0) {
      uVar8 = 0;
      goto LAB_0002410e;
    }
LAB_00024134:
    if (param_1[1] == 0) {
      if ((*param_1 == 0) ||
         (iVar5 = mnt_table_find_target(iVar2,*param_1,1), pFVar1 = stderr, iVar5 != 0))
      goto LAB_00024182;
      if (-1 < DAT_00058808 << 0x18) goto LAB_00024168;
      uVar8 = 1;
      _Var7 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","UPDATE");
      FUN_00022b50(param_1,"%s: not-found (umounted) %s",param_1[2],*param_1);
    }
    else {
      uVar4 = mnt_fs_get_target();
      iVar5 = mnt_fs_get_bindsrc(param_1[1]);
      if (iVar5 == 0) {
        uVar6 = mnt_fs_get_source(param_1[1]);
      }
      else {
        uVar6 = mnt_fs_get_bindsrc(param_1[1]);
      }
      iVar5 = mnt_table_find_pair(iVar2,uVar6,uVar4,1);
      pFVar1 = stderr;
      if (iVar5 == 0) {
LAB_00024182:
        uVar8 = 0;
      }
      else if (DAT_00058808 << 0x18 < 0) {
        uVar8 = 1;
        _Var7 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","UPDATE");
        FUN_00022b50(param_1,"%s: found %s %s",param_1[2],uVar6,uVar4);
      }
      else {
LAB_00024168:
        uVar8 = 1;
      }
    }
    mnt_unref_table(iVar2);
  }
  if (iVar3 != 0 && param_2 != iVar3) {
    mnt_free_lock(iVar3);
  }
LAB_0002410e:
  pFVar1 = stderr;
  if (DAT_00058808 << 0x18 < 0) {
    _Var7 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","UPDATE");
    FUN_00022b50(param_1,"%s: previous update check done [rc=%d]",param_1[2],uVar8);
    return uVar8;
  }
  return uVar8;
}



/* FUNCTION FUN_000242b8 @ 000242b8 */

undefined4 FUN_000242b8(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  char *__s2;
  
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tests","libmount/src/test.c",0x1f,"mnt_run_test");
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("argc","libmount/src/test.c",0x20,"mnt_run_test");
  }
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("argv","libmount/src/test.c",0x21,"mnt_run_test");
  }
  if (1 < param_2) {
    pcVar2 = *(char **)(param_3 + 4);
    iVar1 = strcmp(pcVar2,"--help");
    if ((iVar1 != 0) && (((*pcVar2 != '-' || (pcVar2[1] != 'h')) || (pcVar2[2] != '\0')))) {
      mnt_init_debug(0);
      pcVar2 = (char *)*param_1;
      if (pcVar2 != (char *)0x0) {
        __s2 = *(char **)(param_3 + 4);
        piVar3 = param_1;
        do {
          iVar1 = strcmp(pcVar2,__s2);
          if (iVar1 == 0) {
            iVar1 = (*(code *)piVar3[1])(piVar3,param_2 + -1,param_3 + 4,(code *)piVar3[1],param_4);
            if (iVar1 == 0) {
              return 0;
            }
            printf("FAILED [rc=%d]",iVar1);
            if ((-1 < iVar1) || (*piVar3 != 0)) {
              return 1;
            }
            break;
          }
          piVar3 = piVar3 + 3;
          pcVar2 = (char *)*piVar3;
        } while (pcVar2 != (char *)0x0);
      }
    }
  }
  printf("\nUsage:\n\t%s <test> [testoptions]\nTests:\n",program_invocation_short_name);
  pcVar2 = (char *)*param_1;
  while (pcVar2 != (char *)0x0) {
    printf("\t%-15s",pcVar2);
    if ((char *)param_1[2] != (char *)0x0) {
      printf(" %s\n",(char *)param_1[2]);
    }
    param_1 = param_1 + 3;
    pcVar2 = (char *)*param_1;
  }
  putchar(10);
  return 1;
}



/* FUNCTION FUN_00024400 @ 00024400 */

void FUN_00024400(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  vfprintf(stderr,param_1,&uStack_c);
  fputc(10,stderr);
  return;
}



/* FUNCTION FUN_00024438 @ 00024438 */

int FUN_00024438(char *param_1,char *param_2)

{
  FILE *pFVar1;
  int iVar2;
  int *piVar3;
  __pid_t _Var4;
  char *pcVar5;
  int iVar6;
  
  pFVar1 = stderr;
  if (param_1 == (char *)0x0) {
    iVar2 = -0x16;
  }
  else {
    if (DAT_00058808 << 0x17 < 0) {
      _Var4 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","UTILS");
      FUN_00024400("try write %s dir: %s",param_1,param_2);
    }
    iVar2 = eaccess(param_1,6);
    pFVar1 = stderr;
    if (iVar2 == 0) {
      if (DAT_00058808 << 0x17 < 0) {
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","UTILS");
        FUN_00024400(" access OK");
        return 0;
      }
      return 0;
    }
    piVar3 = __errno_location();
    pFVar1 = stderr;
    iVar2 = *piVar3;
    if (iVar2 == 2) {
      if (param_2 != (char *)0x0) {
        iVar2 = eaccess(param_2,6);
        pFVar1 = stderr;
        if (iVar2 == 0) {
          if (-1 < DAT_00058808 << 0x17) {
            return 0;
          }
          _Var4 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","UTILS");
          pcVar5 = "OK";
          iVar2 = 0;
        }
        else {
          iVar6 = *piVar3;
          iVar2 = -iVar6;
          if (-1 < DAT_00058808 << 0x17) {
            return iVar2;
          }
          _Var4 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","UTILS");
          pcVar5 = "FAILED";
          if (iVar6 == 0) {
            pcVar5 = "OK";
            iVar2 = 0;
          }
        }
        FUN_00024400(" access %s [%s]",pcVar5,param_2);
        return iVar2;
      }
      if (DAT_00058808 << 0x17 < 0) {
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","UTILS");
        FUN_00024400(" doing open-write test");
      }
      iVar2 = open64(param_1,0x80042,0x1a4);
      if (-1 < iVar2) {
        close(iVar2);
        return 0;
      }
      iVar2 = *piVar3;
    }
    else if (DAT_00058808 << 0x17 < 0) {
      _Var4 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","UTILS");
      FUN_00024400(" access FAILED");
      iVar2 = *piVar3;
    }
    iVar2 = -iVar2;
  }
  return iVar2;
}



/* FUNCTION FUN_00024860 @ 00024860 */

bool FUN_00024860(char *param_1)

{
  int iVar1;
  stat64 sStack_70;
  
  if (param_1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("name","libmount/src/utils.c",0x43,"is_file_empty");
  }
  iVar1 = __xstat64(3,param_1,&sStack_70);
  if (iVar1 == 0) {
    return sStack_70.st_size._4_4_ == 0 && (int)sStack_70.st_size == 0;
  }
  return true;
}



/* FUNCTION FUN_000248ac @ 000248ac */

bool FUN_000248ac(char *param_1)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = false;
  if ((param_1 != (char *)0x0) && (bVar1 = false, *param_1 != '\0')) {
    if ((((*param_1 != 'I') || ((param_1[1] != 'D' || (param_1[2] != '\0')))) &&
        (iVar2 = strcmp("UUID",param_1), iVar2 != 0)) &&
       ((iVar2 = strcmp("LABEL",param_1), iVar2 != 0 &&
        (iVar2 = strcmp("PARTUUID",param_1), iVar2 != 0)))) {
      iVar2 = strcmp("PARTLABEL",param_1);
      return iVar2 == 0;
    }
    bVar1 = true;
  }
  return bVar1;
}



/* FUNCTION mnt_tag_is_valid @ 00024918 */

bool mnt_tag_is_valid(int param_1)

{
  int iVar1;
  void *local_c;
  
  local_c = (void *)0x0;
  if (param_1 == 0) {
    free((void *)0x0);
    return false;
  }
  iVar1 = blkid_parse_tag_string(param_1,&local_c,0);
  if (iVar1 == 0) {
    iVar1 = FUN_000248ac(local_c);
    free(local_c);
    return iVar1 != 0;
  }
  free(local_c);
  return false;
}



/* FUNCTION FUN_00024964 @ 00024964 */

int FUN_00024964(char *param_1,size_t param_2,undefined4 param_3)

{
  char *__ptr;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    iVar3 = -0x16;
  }
  else {
    __ptr = strndup(param_1,param_2);
    if (__ptr == (char *)0x0) {
      piVar2 = __errno_location();
      iVar3 = -*piVar2;
    }
    else {
      iVar1 = FUN_00035e30(__ptr,param_3);
      iVar3 = 0;
      if (iVar1 != 0) {
        iVar3 = -0x16;
      }
      free(__ptr);
    }
  }
  return iVar3;
}



/* FUNCTION FUN_000249a0 @ 000249a0 */

void FUN_000249a0(char *param_1,stat64 *param_2)

{
  __fxstatat64(3,-100,param_1,param_2,0x800);
  return;
}



/* FUNCTION FUN_000249c0 @ 000249c0 */

void FUN_000249c0(char *param_1,stat64 *param_2)

{
  __fxstatat64(3,-100,param_1,param_2,0x900);
  return;
}



/* FUNCTION FUN_000249e0 @ 000249e0 */

int FUN_000249e0(char *param_1,undefined4 *param_2)

{
  FILE *pFVar1;
  char *__path;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  char *__s;
  __pid_t _Var5;
  size_t sVar6;
  char *__s2;
  char acStack_1028 [4100];
  
  pFVar1 = stderr;
  if ((param_1 == (char *)0x0) || (*param_1 != '/')) {
    return -0x16;
  }
  if (DAT_00058808 << 0x17 < 0) {
    _Var5 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","UTILS");
    FUN_00024400("moving to %s parent",param_1);
  }
  __path = strdup(param_1);
  if (__path == (char *)0x0) {
    return -0xc;
  }
  __s = (char *)0x0;
  if ((__path[1] != '\0') && (__s = (char *)FUN_00033134(), __s == (char *)0x0)) {
LAB_00024aee:
    iVar2 = -0x16;
    goto LAB_00024aa6;
  }
  if (*__path == '\0') {
    __s2 = "/";
    iVar2 = chdir("/");
    if (iVar2 != -1) goto LAB_00024a38;
LAB_00024a96:
    pFVar1 = stderr;
    if (DAT_00058808 << 0x17 < 0) {
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","UTILS");
      FUN_00024400("failed to chdir to %s: %m",__s2);
    }
  }
  else {
    iVar2 = chdir(__path);
    __s2 = __path;
    if (iVar2 == -1) goto LAB_00024a96;
LAB_00024a38:
    pcVar3 = getcwd(acStack_1028,0x1000);
    pFVar1 = stderr;
    if (pcVar3 != (char *)0x0) {
      iVar2 = strcmp(acStack_1028,__s2);
      pFVar1 = stderr;
      if (iVar2 == 0) {
        if (DAT_00058808 << 0x16 < 0) {
          _Var5 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
          FUN_00024400("current directory moved to %s [last_component=\'%s\']",__s2,__s);
        }
        iVar2 = 0;
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = __path;
          if ((__s == (char *)0x0) || (*__s == '\0')) {
            __path[0] = '.';
            __path[1] = '\0';
            return 0;
          }
          sVar6 = strlen(__s);
          memmove(__path,__s,sVar6 + 1);
          return 0;
        }
        goto LAB_00024aa6;
      }
      if (DAT_00058808 << 0x17 < 0) {
        iVar2 = -0x16;
        _Var5 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","UTILS");
        FUN_00024400("unexpected chdir (expected=%s, cwd=%s)",__s2,acStack_1028);
        goto LAB_00024aa6;
      }
      goto LAB_00024aee;
    }
    if (DAT_00058808 << 0x17 < 0) {
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","UTILS");
      FUN_00024400("failed to obtain current directory: %m");
    }
  }
  piVar4 = __errno_location();
  iVar2 = -*piVar4;
LAB_00024aa6:
  free(__path);
  return iVar2;
}



/* FUNCTION mnt_mangle @ 00024ce4 */

byte * mnt_mangle(char *param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  size_t sVar4;
  byte *pbVar5;
  char *pcVar6;
  uint __c;
  byte *pbVar7;
  byte *pbVar8;
  
  if (param_1 != (char *)0x0) {
    sVar4 = strlen(param_1);
    pbVar5 = malloc(sVar4 * 4 + 1);
    if (pbVar5 != (byte *)0x0) {
      __c = (uint)*param_1;
      if (__c == 0) {
        pbVar8 = pbVar5;
      }
      else {
        pbVar7 = pbVar5;
        do {
          while( true ) {
            pcVar6 = strchr(" \t\n\\",__c);
            uVar2 = __c & 0xff;
            uVar3 = __c & 0x3f;
            bVar1 = (byte)__c;
            if (pcVar6 != (char *)0x0) break;
            *pbVar7 = bVar1;
            param_1 = param_1 + 1;
            __c = (uint)*param_1;
            pbVar8 = pbVar7 + 1;
            pbVar7 = pbVar7 + 1;
            if (__c == 0) goto LAB_000336d4;
          }
          param_1 = param_1 + 1;
          __c = (uint)*param_1;
          pbVar7[1] = (char)(uVar2 >> 6) + 0x30;
          pbVar7[2] = (char)(uVar3 >> 3) + 0x30;
          pbVar7[3] = (bVar1 & 7) + 0x30;
          *pbVar7 = 0x5c;
          pbVar8 = pbVar7 + 4;
          pbVar7 = pbVar7 + 4;
        } while (__c != 0);
      }
LAB_000336d4:
      *pbVar8 = 0;
      return pbVar5;
    }
  }
  return (byte *)0x0;
}



/* FUNCTION mnt_unmangle @ 00024ce8 */

void mnt_unmangle(undefined4 param_1)

{
  FUN_0003386c(param_1,0);
  return;
}



/* FUNCTION mnt_fstype_is_pseudofs @ 00024cf0 */

undefined4 mnt_fstype_is_pseudofs(char *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("type","libmount/src/utils.c",0x153,"mnt_fstype_is_pseudofs");
  }
  uVar3 = 0;
  uVar4 = 0x35;
  do {
    if (uVar4 <= uVar3) {
      return 0;
    }
    while( true ) {
      uVar2 = uVar4 + uVar3 >> 1;
      iVar1 = strcmp(param_1,(&PTR_s_anon_inodefs_00058700)[uVar2]);
      if (iVar1 < 0) break;
      if (iVar1 == 0) {
        return 1;
      }
      uVar3 = uVar2 + 1;
      if (uVar4 <= uVar3) {
        return 0;
      }
    }
    uVar4 = uVar2;
  } while( true );
}



/* FUNCTION mnt_fstype_is_netfs @ 00024d58 */

bool mnt_fstype_is_netfs(byte *param_1)

{
  int iVar1;
  
  iVar1 = strcmp((char *)param_1,"cifs");
  if (((((iVar1 == 0) || (iVar1 = strcmp((char *)param_1,"smb3"), iVar1 == 0)) ||
       (iVar1 = strcmp((char *)param_1,"smbfs"), iVar1 == 0)) ||
      ((((*param_1 == 0x6e && (param_1[1] == 0x66)) && (param_1[2] == 0x73)) ||
       ((iVar1 = strcmp((char *)param_1,"afs"), iVar1 == 0 ||
        (iVar1 = strcmp((char *)param_1,"ncpfs"), iVar1 == 0)))))) ||
     ((iVar1 = strcmp((char *)param_1,"fuse.curlftpfs"), iVar1 == 0 ||
      (iVar1 = strcmp((char *)param_1,"fuse.sshfs"), iVar1 == 0)))) {
    return true;
  }
  iVar1 = *param_1 - 0x39;
  if (iVar1 == 0) {
    iVar1 = param_1[1] - 0x70;
  }
  return iVar1 == 0;
}



/* FUNCTION FUN_00024df4 @ 00024df4 */

char * FUN_00024df4(int *param_1)

{
  char *pcVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("vfs","libmount/src/utils.c",0x170,"mnt_statfs_get_fstype");
  }
  iVar2 = *param_1;
  if (iVar2 == 0x27e0eb) {
    return "cgroup";
  }
  if (iVar2 < 0x27e0ec) {
    if (iVar2 == 0x2478) {
      return "minix";
    }
    if (iVar2 < 0x2479) {
      if (iVar2 == -0x21a17e1c) {
        return "efivarfs";
      }
      if (iVar2 < -0x21a17e1b) {
        if (iVar2 == -0x5445e68c) {
          return "xenfs";
        }
        if (iVar2 < -0x5445e68b) {
          if (iVar2 == -0x6a7ba70a) {
            return "hugetlbfs";
          }
          if (iVar2 < -0x6a7ba709) {
            if (iVar2 == -0x7a7ba70a) {
              return "ramfs";
            }
            if (iVar2 == -0x6edc97c2) {
              return "btrfs";
            }
          }
          else if (iVar2 == -0x5afe030b) {
            return "vxfs";
          }
        }
        else {
          if (iVar2 == -0x3d66c279) {
            return "omfs";
          }
          if (iVar2 == -0x36817e98) {
            return "logfs";
          }
          if (iVar2 == -0x4fffff12) {
            return "hppfs";
          }
        }
      }
      else {
        if (iVar2 == -0xacb2be) {
          return "cifs";
        }
        if (iVar2 < -0xacb2bd) {
          if (iVar2 == -0x6830074) {
            return "selinuxfs";
          }
          if (iVar2 == -0x66a17b7) {
            return "hpfs";
          }
          if (iVar2 == -0xd0adff0) {
            return "f2fs";
          }
        }
        else {
          if (iVar2 == 0x187) {
            return "autofs";
          }
          if (iVar2 < 0x188) {
            if (iVar2 == 0x2f) {
              return "qnx4";
            }
          }
          else {
            if (iVar2 == 0x1cd1) {
              return "devpts";
            }
            if (iVar2 < 0x1cd2) {
              if ((iVar2 - 0x137fU & 0xffffffef) == 0) {
                return "minix";
              }
            }
            else if (iVar2 == 0x2468) {
              return "minix";
            }
          }
        }
      }
    }
    else {
      if (iVar2 == 0x72b6) {
        return "jffs2";
      }
      if (iVar2 < 0x72b7) {
        if (iVar2 == 0x517b) {
          return "smb";
        }
        if (iVar2 < 0x517c) {
          if (iVar2 == 0x482b) {
            return "hfsplus";
          }
          if (iVar2 < 0x482c) {
            if (iVar2 == 0x3434) {
              return "nilfs2";
            }
          }
          else {
            if (iVar2 == 0x4d44) {
              return "vfat";
            }
            if (iVar2 == 0x4d5a) {
              return "minix";
            }
          }
        }
        else {
          if (iVar2 == 0x6969) {
            return "nfs";
          }
          if (iVar2 < 0x696a) {
            if (iVar2 == 0x564c) {
              return "ncp";
            }
            if (iVar2 == 0x5df5) {
              return "exofs";
            }
          }
          else if (iVar2 == 0x7275) {
            return "romfs";
          }
        }
      }
      else {
        if (iVar2 == 0xadf5) {
          return "adfs";
        }
        if (iVar2 < 0xadf6) {
          if (iVar2 == 0x9fa0) {
            return "proc";
          }
          if (iVar2 == 0x9fa1) {
            return "openpromfs";
          }
          if (iVar2 == 0x9660) {
            return "iso9660";
          }
        }
        else {
          if (iVar2 == 0xef53) {
            return "ext4";
          }
          if (iVar2 < 0xef54) {
            if (iVar2 == 0xadff) {
              return "affs";
            }
          }
          else {
            if (iVar2 == 0xf15f) {
              return "ecryptfs";
            }
            if (iVar2 == 0x11954) {
              return "ufs";
            }
          }
        }
      }
    }
  }
  else {
    if (iVar2 == 0x50495045) {
      return "pipefs";
    }
    if (iVar2 < 0x50495046) {
      if (iVar2 == 0x19540119) {
        return "ufs";
      }
      if (iVar2 < 0x1954011a) {
        if (iVar2 == 0x1021997) {
          return "9p";
        }
        if (iVar2 < 0x1021998) {
          if (iVar2 == 0xc36400) {
            return "ceph";
          }
          if (iVar2 < 0xc36401) {
            if (iVar2 == 0x414a53) {
              return "efs";
            }
            if (iVar2 == 0xc0ffee) {
              return "hostfs";
            }
          }
          else if (iVar2 == 0x1021994) {
            return "tmpfs";
          }
        }
        else {
          if (iVar2 == 0xbad1dea) {
            return "futexfs";
          }
          if (iVar2 == 0x15013346) {
            return "udf";
          }
          if (iVar2 == 0x1161970) {
            return "gfs2";
          }
        }
      }
      else {
        if (iVar2 == 0x3153464a) {
          return "jfs";
        }
        if (iVar2 < 0x3153464b) {
          if (iVar2 == 0x24051905) {
            return "ubifs";
          }
          if (iVar2 < 0x24051906) {
            if (iVar2 == 0x19800202) {
              return "mqueue";
            }
            if (iVar2 == 0x1badface) {
              return "befs";
            }
          }
          else if (iVar2 == 0x28cd3d45) {
            return "cramfs";
          }
        }
        else {
          if (iVar2 == 0x42494e4d) {
            return "binfmt_misc";
          }
          if (iVar2 == 0x43415d53) {
            return "smackfs";
          }
          if (iVar2 == 0x42465331) {
            return "befs";
          }
        }
      }
    }
    else {
      if (iVar2 == 0x62656572) {
        return "sysfs";
      }
      if (0x62656572 < iVar2) {
        if (iVar2 == 0x73636673) {
          return "securityfs";
        }
        if (iVar2 < 0x73636674) {
          if (iVar2 == 0x65735546) {
            return "fuse";
          }
          pcVar1 = "qnx6";
          if (iVar2 != 0x68191122) {
            if (iVar2 == 0x64626720) {
              return "debugfs";
            }
            return (char *)0x0;
          }
        }
        else {
          if (iVar2 == 0x73757245) {
            return "coda";
          }
          pcVar1 = "ocfs2";
          if (iVar2 != 0x7461636f) {
            if (iVar2 == 0x73717368) {
              return "squashfs";
            }
            return (char *)0x0;
          }
        }
        return pcVar1;
      }
      if (iVar2 == 0x58465342) {
        return "xfs";
      }
      if (iVar2 < 0x58465343) {
        if (iVar2 == 0x5346544e) {
          return "ntfs";
        }
        if (iVar2 < 0x5346544f) {
          if (iVar2 == 0x52654973) {
            return "reiser4";
          }
          if (iVar2 == 0x5346414f) {
            return "afs";
          }
        }
        else if (iVar2 == 0x534f434b) {
          return "sockfs";
        }
      }
      else {
        if (iVar2 == 0x62646576) {
          return "bdev";
        }
        if (iVar2 == 0x62656570) {
          return "configfs";
        }
        if (iVar2 == 0x6165676c) {
          return "pstore";
        }
      }
    }
  }
  return (char *)0x0;
}



/* FUNCTION FUN_000254e4 @ 000254e4 */

bool FUN_000254e4(int param_1)

{
  int iVar1;
  statfs64 local_60;
  
  iVar1 = fstatfs64(param_1,&local_60);
  if (iVar1 == 0) {
    return local_60.f_type == 0x9fa0;
  }
  return false;
}



/* FUNCTION mnt_match_fstype @ 0002550c */

uint mnt_match_fstype(char *param_1,byte *param_2)

{
  size_t __n;
  char *pcVar1;
  int iVar2;
  byte *__s1;
  uint uVar3;
  uint uVar4;
  
  if (param_2 == (byte *)0x0 && param_1 == (char *)0x0) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
    if (param_2 != (byte *)0x0) {
      iVar2 = *param_2 - 0x6e;
      if ((iVar2 == 0) && (iVar2 = param_2[1] - 0x6f, iVar2 == 0)) {
        __s1 = param_2 + 2;
        uVar4 = 1;
        iVar2 = *__s1 - 0x6e;
        if (iVar2 == 0) {
          iVar2 = param_2[3] - 0x6f;
        }
      }
      else {
        uVar4 = 0;
        __s1 = param_2;
      }
      __n = strlen(param_1);
LAB_00033902:
      if (iVar2 != 0) goto LAB_0003391e;
      while( true ) {
        uVar3 = 0;
        iVar2 = strncasecmp((char *)(__s1 + 2),param_1,__n);
        if ((iVar2 == 0) && (__s1[__n + 2] == 0x2c || __s1[__n + 2] == 0)) break;
LAB_0003391e:
        do {
          iVar2 = strncasecmp((char *)__s1,param_1,__n);
          if ((iVar2 == 0) && (__s1[__n] == 0x2c || __s1[__n] == 0)) {
            return uVar4 ^ 1;
          }
          pcVar1 = strchr((char *)__s1,0x2c);
          __s1 = (byte *)(pcVar1 + 1);
          if (pcVar1 == (char *)0x0) {
            return uVar4;
          }
          iVar2 = (byte)pcVar1[1] - 0x6e;
          if (iVar2 != 0) goto LAB_00033902;
        } while (pcVar1[2] != 'o');
      }
    }
  }
  return uVar3;
}



/* FUNCTION FUN_00025510 @ 00025510 */

void FUN_00025510(int *param_1)

{
  void *__ptr;
  int *piVar1;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  __ptr = (void *)*param_1;
  if (__ptr != (void *)0x0) {
    piVar1 = param_1;
    do {
      free(__ptr);
      piVar1 = piVar1 + 1;
      __ptr = (void *)*piVar1;
    } while (__ptr != (void *)0x0);
  }
  free(param_1);
  return;
}



/* FUNCTION FUN_00025534 @ 00025534 */

undefined4 FUN_00025534(char *param_1,int *param_2,int param_3)

{
  FILE *param0;
  FILE *__stream;
  char *pcVar1;
  int iVar2;
  void *pvVar3;
  __pid_t param2;
  size_t __size;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int *__ptr;
  int local_130;
  char local_12c;
  short local_ac [68];
  
  __stream = fopen64(param_1,"re");
  param0 = stderr;
  if (__stream == (FILE *)0x0) {
    return 1;
  }
  if (DAT_00058808 << 0x17 < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","UTILS");
    FUN_00024400("reading filesystems list from: %s",param_1);
  }
LAB_00025570:
  do {
    do {
      do {
        pcVar1 = fgets((char *)&local_130,0x81,__stream);
        while( true ) {
          if (pcVar1 == (char *)0x0) {
            uVar5 = 0;
            goto LAB_00025634;
          }
          if ((char)local_130 == '#') goto LAB_00025570;
          if ((local_130 != 0x65646f6e) || (local_12c != 'v')) break;
          pcVar1 = fgets((char *)&local_130,0x81,__stream);
        }
        iVar2 = __isoc99_sscanf(&local_130," %128[^\n ]\n",local_ac);
      } while (iVar2 != 1);
      uVar5 = 1;
      if (local_ac[0] == 0x2a) goto LAB_00025634;
    } while ((param_3 != 0) && (iVar2 = mnt_match_fstype(local_ac,param_3), iVar2 == 0));
    if (param_2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("filesystems","libmount/src/utils.c",0x1f1,"add_filesystem");
    }
    __ptr = (int *)*param_2;
    if (__ptr == (int *)0x0) {
      __size = 0x40;
      iVar2 = 0;
    }
    else {
      pcVar1 = (char *)*__ptr;
      if (pcVar1 != (char *)0x0) {
        iVar4 = 0;
        piVar6 = __ptr;
        while (iVar2 = strcmp(pcVar1,(char *)local_ac), iVar2 != 0) {
          piVar6 = piVar6 + 1;
          pcVar1 = (char *)*piVar6;
          iVar2 = iVar4 + 1;
          if (pcVar1 == (char *)0x0) {
            if ((iVar4 + 2U & 0xf) != 0) goto LAB_0002560c;
            __size = (iVar4 + 0x12 >> 4) << 6;
            goto LAB_000255fa;
          }
          iVar4 = iVar2;
        }
        goto LAB_00025570;
      }
      __size = 0x40;
      iVar2 = 0;
    }
LAB_000255fa:
    pvVar3 = realloc(__ptr,__size);
    if (pvVar3 == (void *)0x0) {
      iVar4 = *param_2;
      goto LAB_0002562a;
    }
    *param_2 = (int)pvVar3;
LAB_0002560c:
    pcVar1 = strdup((char *)local_ac);
    iVar4 = *param_2;
    *(char **)(iVar4 + iVar2 * 4) = pcVar1;
    *(undefined4 *)(iVar4 + iVar2 * 4 + 4) = 0;
    if (pcVar1 == (char *)0x0) {
LAB_0002562a:
      uVar5 = 0xfffffff4;
      FUN_00025510(iVar4);
LAB_00025634:
      fclose(__stream);
      return uVar5;
    }
  } while( true );
}



/* FUNCTION FUN_000256e8 @ 000256e8 */

uint FUN_000256e8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  if (param_1 == (int *)0x0) {
    return 0xffffffea;
  }
  *param_1 = 0;
  uVar1 = FUN_00025534("/etc/filesystems",param_1,param_2,0,param_4);
  if ((uVar1 == 1) && (uVar1 = FUN_00025534("/proc/filesystems",param_1,param_2), uVar1 == 1)) {
    return (uint)(*param_1 == 0);
  }
  return uVar1;
}



/* FUNCTION FUN_00025730 @ 00025730 */

char * FUN_00025730(__uid_t param_1)

{
  char *__buffer;
  int iVar1;
  char *pcVar2;
  passwd *local_30;
  passwd local_2c;
  
  __buffer = malloc(0x4000);
  if (__buffer == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    iVar1 = getpwuid_r(param_1,&local_2c,__buffer,0x4000,&local_30);
    pcVar2 = (char *)0x0;
    if ((iVar1 == 0) && (pcVar2 = (char *)0x0, local_30 != (passwd *)0x0)) {
      pcVar2 = strdup(local_2c.pw_name);
    }
    free(__buffer);
  }
  return pcVar2;
}



/* FUNCTION FUN_00025774 @ 00025774 */

int FUN_00025774(char *param_1,__uid_t *param_2)

{
  FILE *param0;
  char *__buffer;
  int iVar1;
  int *piVar2;
  __pid_t param2;
  passwd *local_38;
  passwd pStack_34;
  
  if (param_2 == (__uid_t *)0x0 || param_1 == (char *)0x0) {
    iVar1 = -0x16;
  }
  else {
    __buffer = malloc(0x4000);
    if (__buffer == (char *)0x0) {
      iVar1 = -0xc;
    }
    else {
      iVar1 = getpwnam_r(param_1,&pStack_34,__buffer,0x4000,&local_38);
      param0 = stderr;
      if ((iVar1 == 0) && (local_38 != (passwd *)0x0)) {
        *param_2 = local_38->pw_uid;
        iVar1 = 0;
      }
      else {
        if (DAT_00058808 << 0x17 < 0) {
          param2 = getpid();
          fprintf(param0,"%d: %s: %8s: ",param2,"libmount","UTILS");
          FUN_00024400("cannot convert \'%s\' username to UID",param_1);
          piVar2 = __errno_location();
          iVar1 = *piVar2;
        }
        else {
          piVar2 = __errno_location();
          iVar1 = *piVar2;
        }
        if (iVar1 == 0) {
          iVar1 = -0x16;
        }
        else {
          iVar1 = -iVar1;
        }
      }
      free(__buffer);
    }
  }
  return iVar1;
}



/* FUNCTION FUN_00025844 @ 00025844 */

int FUN_00025844(char *param_1,__gid_t *param_2)

{
  FILE *param0;
  char *__buffer;
  int iVar1;
  int *piVar2;
  __pid_t param2;
  group *local_2c;
  group gStack_28;
  
  if (param_2 == (__gid_t *)0x0 || param_1 == (char *)0x0) {
    iVar1 = -0x16;
  }
  else {
    __buffer = malloc(0x4000);
    if (__buffer == (char *)0x0) {
      iVar1 = -0xc;
    }
    else {
      iVar1 = getgrnam_r(param_1,&gStack_28,__buffer,0x4000,&local_2c);
      param0 = stderr;
      if ((iVar1 == 0) && (local_2c != (group *)0x0)) {
        *param_2 = local_2c->gr_gid;
        iVar1 = 0;
      }
      else {
        if (DAT_00058808 << 0x17 < 0) {
          param2 = getpid();
          fprintf(param0,"%d: %s: %8s: ",param2,"libmount","UTILS");
          FUN_00024400("cannot convert \'%s\' groupname to GID",param_1);
          piVar2 = __errno_location();
          iVar1 = *piVar2;
        }
        else {
          piVar2 = __errno_location();
          iVar1 = *piVar2;
        }
        if (iVar1 == 0) {
          iVar1 = -0x16;
        }
        else {
          iVar1 = -iVar1;
        }
      }
      free(__buffer);
    }
  }
  return iVar1;
}



/* FUNCTION FUN_00025914 @ 00025914 */

undefined4 FUN_00025914(__gid_t param_1)

{
  __gid_t _Var1;
  int __size;
  __gid_t *__list;
  int iVar2;
  __gid_t *p_Var3;
  undefined4 uVar4;
  
  _Var1 = getgid();
  if (_Var1 == param_1) {
    uVar4 = 1;
  }
  else {
    __size = getgroups(0,(__gid_t *)0x0);
    if ((__size < 1) || (__list = malloc(__size << 2), __list == (__gid_t *)0x0)) {
      __list = (__gid_t *)0x0;
      uVar4 = 0;
    }
    else {
      iVar2 = getgroups(__size,__list);
      if (iVar2 == __size) {
        p_Var3 = __list + -1;
        iVar2 = 0;
        do {
          p_Var3 = p_Var3 + 1;
          iVar2 = iVar2 + 1;
          if (*p_Var3 == param_1) {
            uVar4 = 1;
            goto LAB_00025948;
          }
        } while (__size != iVar2);
      }
      uVar4 = 0;
    }
LAB_00025948:
    free(__list);
  }
  return uVar4;
}



/* FUNCTION mnt_get_swaps_path @ 00025970 */

char * mnt_get_swaps_path(void)

{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_00032b90("LIBMOUNT_SWAPS");
  if (pcVar1 == (char *)0x0) {
    return "/proc/swaps";
  }
  return pcVar1;
}



/* FUNCTION mnt_get_fstab_path @ 0002598c */

char * mnt_get_fstab_path(void)

{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_00032b90("LIBMOUNT_FSTAB");
  if (pcVar1 == (char *)0x0) {
    return "/etc/fstab";
  }
  return pcVar1;
}



/* FUNCTION mnt_get_mtab_path @ 000259a8 */

char * mnt_get_mtab_path(void)

{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_00032b90("LIBMOUNT_MTAB");
  if (pcVar1 == (char *)0x0) {
    return "/etc/mtab";
  }
  return pcVar1;
}



/* FUNCTION mnt_has_regular_mtab @ 000259c4 */

undefined4 mnt_has_regular_mtab(int *param_1,uint *param_2)

{
  FILE *pFVar1;
  int iVar2;
  __pid_t _Var3;
  char *__filename;
  char *pcVar4;
  stat64 sStack_80;
  
  if (param_1 == (int *)0x0) {
    __filename = (char *)mnt_get_mtab_path();
    if (param_2 != (uint *)0x0) {
      *param_2 = 0;
    }
  }
  else {
    pcVar4 = (char *)*param_1;
    if (pcVar4 == (char *)0x0) {
      __filename = (char *)mnt_get_mtab_path();
      pcVar4 = (char *)*param_1;
      if (param_2 != (uint *)0x0) {
        *param_2 = 0;
      }
    }
    else {
      __filename = pcVar4;
      if (param_2 == (uint *)0x0) goto LAB_000259ea;
      *param_2 = 0;
    }
    if (pcVar4 == (char *)0x0) {
      *param_1 = (int)__filename;
    }
  }
LAB_000259ea:
  pFVar1 = stderr;
  if ((int)(DAT_00058808 << 0x17) < 0) {
    _Var3 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","UTILS");
    FUN_00024400("mtab: %s",__filename);
  }
  iVar2 = __lxstat64(3,__filename,&sStack_80);
  if (iVar2 == 0) {
    if ((sStack_80.st_mode & 0xf000) == 0x8000) {
      if (param_2 != (uint *)0x0) {
        iVar2 = FUN_00024438(__filename,0);
        *param_2 = (uint)(iVar2 == 0);
      }
      pFVar1 = stderr;
      if ((int)(DAT_00058808 << 0x17) < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","UTILS");
        FUN_00024400("%s: writable",__filename);
        return 1;
      }
      return 1;
    }
  }
  else if (param_2 != (uint *)0x0) {
    iVar2 = FUN_00024438(__filename,0);
    *param_2 = (uint)(iVar2 == 0);
    pFVar1 = stderr;
    if (iVar2 == 0) {
      if ((int)(DAT_00058808 << 0x17) < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","UTILS");
        FUN_00024400("%s: writable",__filename);
        return 1;
      }
      return 1;
    }
  }
  pFVar1 = stderr;
  if ((DAT_00058808 & 0x100) == 0) {
    return 0;
  }
  _Var3 = getpid();
  fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","UTILS");
  FUN_00024400("%s: irregular/non-writable",__filename);
  return 0;
}



/* FUNCTION FUN_00025b84 @ 00025b84 */

char * FUN_00025b84(void)

{
  char *pcVar1;
  int iVar2;
  stat64 sStack_70;
  
  pcVar1 = (char *)FUN_00032b90("LIBMOUNT_UTAB");
  if (pcVar1 == (char *)0x0) {
    iVar2 = __xstat64(3,"/run",&sStack_70);
    if (iVar2 != 0) {
      return "/dev/.mount/utab";
    }
    pcVar1 = "/run/mount/utab";
  }
  return pcVar1;
}



/* FUNCTION FUN_00025bc8 @ 00025bc8 */

undefined4 FUN_00025bc8(int *param_1,uint *param_2)

{
  FILE *pFVar1;
  int iVar2;
  int *piVar3;
  __pid_t _Var4;
  char *__filename;
  char *pcVar5;
  stat64 sStack_80;
  
  if (param_1 == (int *)0x0) {
    __filename = (char *)FUN_00025b84();
    if (param_2 != (uint *)0x0) {
      *param_2 = 0;
    }
  }
  else {
    pcVar5 = (char *)*param_1;
    if (pcVar5 == (char *)0x0) {
      __filename = (char *)FUN_00025b84();
      pcVar5 = (char *)*param_1;
      if (param_2 != (uint *)0x0) {
        *param_2 = 0;
      }
    }
    else {
      __filename = pcVar5;
      if (param_2 == (uint *)0x0) goto LAB_00025bee;
      *param_2 = 0;
    }
    if (pcVar5 == (char *)0x0) {
      *param_1 = (int)__filename;
    }
  }
LAB_00025bee:
  pFVar1 = stderr;
  if ((int)(DAT_00058808 << 0x17) < 0) {
    _Var4 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","UTILS");
    FUN_00024400("utab: %s",__filename);
  }
  iVar2 = __lxstat64(3,__filename,&sStack_80);
  if (iVar2 == 0) {
    if ((sStack_80.st_mode & 0xf000) == 0x8000) {
      if (param_2 == (uint *)0x0) {
        return 1;
      }
      iVar2 = FUN_00024438(__filename,0);
      *param_2 = (uint)(iVar2 == 0);
      return 1;
    }
  }
  else if ((param_2 != (uint *)0x0) && (pcVar5 = strdup(__filename), pcVar5 != (char *)0x0)) {
    FUN_00033134();
    iVar2 = mkdir(pcVar5,0x1ed);
    if ((iVar2 == 0) || (piVar3 = __errno_location(), *piVar3 == 0x11)) {
      iVar2 = FUN_00024438(__filename,pcVar5);
      *param_2 = (uint)(iVar2 == 0);
      free(pcVar5);
      if (iVar2 == 0) {
        return 1;
      }
    }
    else {
      free(pcVar5);
    }
  }
  pFVar1 = stderr;
  if ((DAT_00058808 & 0x100) == 0) {
    return 0;
  }
  _Var4 = getpid();
  fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","UTILS");
  FUN_00024400("%s: irregular/non-writable file",__filename);
  return 0;
}



/* FUNCTION FUN_00025d44 @ 00025d44 */

uint FUN_00025d44(char *param_1,undefined4 *param_2)

{
  int iVar1;
  __mode_t __mask;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  char *local_14;
  
  if (param_1 == (char *)0x0) {
    uVar2 = 0xffffffea;
  }
  else {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 0;
    }
    iVar1 = asprintf(&local_14,"%s.XXXXXX",param_1);
    if (iVar1 < 1) {
      piVar3 = __errno_location();
      return -*piVar3;
    }
    __mask = umask(0x3f);
    uVar2 = mkostemp64(local_14,0x800c2);
    if ((int)uVar2 < 0) {
      piVar3 = __errno_location();
      uVar2 = -*piVar3;
    }
    umask(__mask);
    uVar4 = ~uVar2 >> 0x1f;
    if (param_2 == (undefined4 *)0x0) {
      uVar4 = 0;
    }
    if (uVar4 == 0) {
      free(local_14);
      return uVar2;
    }
    *param_2 = local_14;
  }
  return uVar2;
}



/* FUNCTION mnt_get_mountpoint @ 00025dcc */

char * mnt_get_mountpoint(char *param_1)

{
  FILE *param0;
  int iVar1;
  int iVar2;
  char *__ptr;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  __pid_t param2;
  int local_90;
  int iStack_8c;
  
  if ((param_1 == (char *)0x0) || (__ptr = strdup(param_1), __ptr == (char *)0x0)) {
    return (char *)0x0;
  }
  if ((*__ptr != '/') || (__ptr[1] != '\0')) {
    iVar3 = FUN_000249a0(__ptr,&local_90);
    iVar2 = iStack_8c;
    iVar1 = local_90;
    if (iVar3 != 0) {
LAB_00025e56:
      free(__ptr);
      return (char *)0x0;
    }
    do {
      pcVar5 = (char *)FUN_00033134(__ptr);
      if (pcVar5 == (char *)0x0) break;
      if (*__ptr == '\0') {
        pcVar4 = "/";
      }
      else {
        pcVar4 = __ptr;
      }
      iVar3 = FUN_000249a0(pcVar4,&local_90);
      if (iVar3 != 0) goto LAB_00025e56;
      if (iVar2 != iStack_8c || iVar1 != local_90) {
        if (__ptr < pcVar5) {
          pcVar5[-1] = '/';
        }
        goto LAB_00025e42;
      }
    } while (__ptr[1] != '\0');
    __ptr[0] = '/';
    __ptr[1] = '\0';
  }
LAB_00025e42:
  param0 = stderr;
  if (DAT_00058808 << 0x17 < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","UTILS");
    FUN_00024400("%s mountpoint is %s",param_1,__ptr);
    return __ptr;
  }
  return __ptr;
}



/* FUNCTION FUN_00025ed4 @ 00025ed4 */

char * FUN_00025ed4(char *param_1)

{
  char cVar1;
  char cVar2;
  FILE *__stream;
  char *pcVar3;
  size_t sVar4;
  char *pcVar5;
  ushort **ppuVar6;
  int iVar7;
  char *__ptr;
  char *pcVar8;
  undefined4 local_202c;
  char local_2028 [8196];
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    return (char *)0x0;
  }
  __stream = fopen64("/proc/cmdline","re");
  if (__stream != (FILE *)0x0) {
    pcVar3 = fgets(local_2028,0x2000,__stream);
    fclose(__stream);
    if ((pcVar3 != (char *)0x0) && (cVar1 = *pcVar3, cVar1 != '\0' && cVar1 != '\n')) {
      pcVar3 = strstr(pcVar3," -- ");
      if (pcVar3 == (char *)0x0) {
        sVar4 = strlen(local_2028);
        local_2028[sVar4 - 1] = '\0';
      }
      else {
        *pcVar3 = cVar1 == '\0' || cVar1 == '\n';
      }
      sVar4 = strlen(param_1);
      cVar1 = param_1[sVar4 - 1];
      if (local_2028[0] != '\0') {
        pcVar8 = (char *)0x0;
        __ptr = (char *)0x0;
        pcVar3 = local_2028;
        do {
          pcVar5 = strstr(pcVar3,param_1);
          if (pcVar5 == (char *)0x0) {
            return pcVar8;
          }
          if ((pcVar5 == local_2028) ||
             (ppuVar6 = __ctype_b_loc(), (int)((uint)(*ppuVar6)[pcVar5[-1]] << 0x1f) < 0)) {
            if (cVar1 == '=') {
              local_202c = (int)*pcVar5;
              pcVar3 = pcVar5 + sVar4;
              if (local_202c == 0) {
LAB_000247c2:
                *pcVar5 = '\0';
                free(__ptr);
                pcVar3 = strdup(pcVar3);
                return pcVar3;
              }
              ppuVar6 = __ctype_b_loc();
              iVar7 = local_202c;
              while (-1 < (int)((uint)(*ppuVar6)[iVar7] << 0x1f)) {
                pcVar5 = pcVar5 + 1;
                iVar7 = (int)*pcVar5;
                if (iVar7 == 0) goto LAB_000247c2;
              }
              *pcVar5 = '\0';
              free(__ptr);
              __ptr = strdup(pcVar3);
              pcVar8 = __ptr;
            }
            else {
              cVar2 = pcVar5[sVar4];
              if (cVar2 == 0) {
                pcVar8 = param_1;
              }
              else {
                ppuVar6 = __ctype_b_loc();
                if (((*ppuVar6)[cVar2] & 1) != 0) {
                  pcVar8 = param_1;
                }
              }
            }
          }
          pcVar3 = pcVar5 + 1;
          if (pcVar5[1] == '\0') {
            return pcVar8;
          }
        } while( true );
      }
    }
  }
  return (char *)0x0;
}



/* FUNCTION mnt_guess_system_root @ 00025ee4 */

undefined4 mnt_guess_system_root(uint param_1,uint param_2,int param_3,int *param_4)

{
  FILE *pFVar1;
  char *pcVar2;
  char *__nptr;
  int iVar3;
  __pid_t _Var4;
  int *piVar5;
  ulong uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uStack_1034;
  uint uStack_1030;
  char *pcStack_102c;
  undefined1 auStack_1028 [4100];
  
  pFVar1 = stderr;
  if (DAT_00058808 << 0x17 < 0) {
    _Var4 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","UTILS");
    uVar7 = param_1 >> 8 & 0xfff | param_2 & 0xfffff000;
    FUN_00024400("guessing system root [devno %u:%u]",uVar7,
                 param_1 & 0xff | param_1 >> 0xc & 0xffffff00 | param_2 << 0x14);
  }
  else {
    uVar7 = param_1 >> 8 & 0xfff | param_2 & 0xfffff000;
  }
  if ((uVar7 == 0) ||
     (pcVar2 = (char *)FUN_0003fe50(param_1,param_2,auStack_1028,0x1000), pFVar1 = stderr,
     pcVar2 == (char *)0x0)) {
    __nptr = (char *)FUN_00025ed4("root=");
    if (__nptr == (char *)0x0) {
      return 1;
    }
    iVar3 = __isoc99_sscanf(__nptr,"%u:%u",&uStack_1034,&uStack_1030);
    if (iVar3 == 2) {
      pcVar2 = (char *)FUN_0003fe50((uStack_1034 & 0xfff) << 8 | uStack_1030 & 0xff |
                                    (uStack_1030 & 0xfff00) << 0xc,
                                    uStack_1034 & 0xfffff000 | uStack_1030 >> 0x14,auStack_1028,
                                    0x1000);
      pFVar1 = stderr;
      if (pcVar2 == (char *)0x0) goto LAB_0002621e;
      if (DAT_00058808 << 0x17 < 0) {
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","UTILS");
        FUN_00024400("  root=%s converted to %s",__nptr,pcVar2);
      }
    }
    else {
      iVar3 = FUN_00035e8c(__nptr,0);
      pFVar1 = stderr;
      if (iVar3 == 0) {
        if (DAT_00058808 << 0x17 < 0) {
          _Var4 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","UTILS");
          FUN_00024400("  converting root=\'%s\'",__nptr);
        }
        pcVar2 = (char *)mnt_resolve_spec(__nptr,param_3);
        if (pcVar2 != (char *)0x0 && param_3 == 0) {
          free(__nptr);
          *param_4 = (int)pcVar2;
          return 0;
        }
        free(__nptr);
        if (pcVar2 == (char *)0x0) {
          return 1;
        }
        goto LAB_00025f36;
      }
      pcStack_102c = (char *)0x0;
      piVar5 = __errno_location();
      *piVar5 = 0;
      uVar6 = strtoul(__nptr,&pcStack_102c,0x10);
      pFVar1 = stderr;
      if (((*piVar5 != 0) || (pcStack_102c == __nptr)) ||
         ((pcStack_102c != (char *)0x0 && (*pcStack_102c != '\0')))) {
        if (DAT_00058808 << 0x17 < 0) {
          _Var4 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","UTILS");
          FUN_00024400("  failed to parse root=\'%s\'",__nptr);
        }
LAB_0002621e:
        free(__nptr);
        return 1;
      }
      uStack_1034 = (uVar6 & 0xfffff) >> 8;
      uVar7 = uVar6 >> 0xc & 0xfff00;
      uStack_1030 = uVar7 | uVar6 & 0xff;
      pcVar2 = (char *)FUN_0003fe50(uStack_1034 << 8 | uVar6 & 0xff | uVar7 << 0xc,0,auStack_1028,
                                    0x1000);
      pFVar1 = stderr;
      if (pcVar2 == (char *)0x0) goto LAB_0002621e;
      if (DAT_00058808 << 0x17 < 0) {
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","UTILS");
        FUN_00024400("  root=%s converted to %s",__nptr,pcVar2);
      }
    }
    free(__nptr);
  }
  else if (DAT_00058808 << 0x17 < 0) {
    _Var4 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","UTILS");
    FUN_00024400("  devno converted to %s",pcVar2);
  }
LAB_00025f36:
  pcVar2 = strdup(pcVar2);
  *param_4 = (int)pcVar2;
  if (pcVar2 == (char *)0x0) {
    uVar8 = 0xfffffff4;
  }
  else {
    uVar8 = 0;
  }
  return uVar8;
}



/* FUNCTION FUN_00026304 @ 00026304 */

FILE * FUN_00026304(int param_1,int *param_2)

{
  int *piVar1;
  void *pvVar2;
  ssize_t sVar3;
  int iVar4;
  FILE *pFVar5;
  void *__buf;
  size_t __size;
  int iVar6;
  size_t __len;
  __off64_t __offset;
  __off64_t _Var7;
  int local_50;
  int local_4c;
  int local_40;
  pollfd local_38;
  timespec local_30;
  
  __size = 0;
  *param_2 = 0;
  __offset = lseek64(param_1,0,1);
  *param_2 = 0;
  __buf = (void *)0x0;
  iVar6 = 0;
  piVar1 = __errno_location();
  local_40 = 0;
  __len = 0;
LAB_00026344:
  if (__size != __len && __buf != (void *)0x0) goto LAB_00026362;
  if (__size == 0) goto LAB_000263b2;
LAB_0002634e:
  __size = __size << 1;
  do {
    pvVar2 = realloc((void *)*param_2,__size);
    if (pvVar2 == (void *)0x0) {
LAB_000263ca:
      free((void *)*param_2);
LAB_000263d0:
      local_50 = (int)__offset;
      local_4c = (int)((ulonglong)__offset >> 0x20);
      if (local_4c == -1 && local_50 == -1) {
        return (FILE *)0x0;
      }
      lseek64(param_1,__offset,0);
      return (FILE *)0x0;
    }
    __buf = (void *)((int)pvVar2 + __len);
    *param_2 = (int)pvVar2;
LAB_00026362:
    do {
      *piVar1 = 0;
      sVar3 = read(param_1,__buf,__size - __len);
      if (sVar3 < 0) {
        if ((*piVar1 != 4 && *piVar1 != 0xb) || (4 < iVar6)) goto LAB_000263ca;
        iVar6 = iVar6 + 1;
        local_30.tv_sec = 0;
        local_30.tv_nsec = 200000000;
        nanosleep(&local_30,(timespec *)0x0);
LAB_00026452:
        if (100 < local_40) goto LAB_000263ca;
        goto LAB_00026344;
      }
      if (sVar3 == 0) {
        if (__len != 0) {
          pFVar5 = fmemopen((void *)*param_2,__len,"r");
          if (pFVar5 != (FILE *)0x0) {
            return pFVar5;
          }
          free((void *)*param_2);
          *param_2 = 0;
        }
        goto LAB_000263d0;
      }
      local_38.revents = 0;
      local_38.events = 2;
      local_38.fd = param_1;
      iVar4 = poll(&local_38,1,0);
      if (iVar4 < 0) goto LAB_000263ca;
      if (iVar4 != 0) {
        _Var7 = lseek64(param_1,0,0);
        if (_Var7 == 0) {
          __buf = (void *)*param_2;
          local_40 = local_40 + 1;
          if (10 < local_40) {
            local_30.tv_sec = 0;
            local_30.tv_nsec = 10000000;
            nanosleep(&local_30,(timespec *)0x0);
          }
          __len = 0;
          goto LAB_00026452;
        }
        goto LAB_000263ca;
      }
      __len = __len + sVar3;
      __buf = (void *)((int)__buf + sVar3);
      iVar6 = 0;
      local_40 = iVar6;
    } while (__size != __len && __buf != (void *)0x0);
    if (__size != 0) goto LAB_0002634e;
LAB_000263b2:
    __size = 0x4000;
  } while( true );
}



/* FUNCTION mnt_parse_version_string @ 00026470 */

int mnt_parse_version_string(char *param_1)

{
  ushort **ppuVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("ver_string","libmount/src/version.c",0x3d,"mnt_parse_version_string");
  }
  iVar2 = (int)*param_1;
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = 0;
    do {
      if (iVar2 != 0x2e) {
        ppuVar1 = __ctype_b_loc();
        if (-1 < (int)((uint)(*ppuVar1)[iVar2] << 0x14)) {
          return iVar3;
        }
        iVar3 = iVar3 * 10 + iVar2 + -0x30;
      }
      param_1 = param_1 + 1;
      iVar2 = (int)*param_1;
    } while (iVar2 != 0);
  }
  return iVar3;
}



/* FUNCTION mnt_get_library_version @ 000264c4 */

/* WARNING: Removing unreachable block (ram,0x000264a6) */

int mnt_get_library_version(undefined4 *param_1)

{
  ushort **ppuVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = "2.36.0";
  }
  pcVar2 = "2.36.0";
  iVar3 = 0x32;
  iVar4 = 0;
  do {
    if (iVar3 != 0x2e) {
      ppuVar1 = __ctype_b_loc();
      if (-1 < (int)((uint)(*ppuVar1)[iVar3] << 0x14)) {
        return iVar4;
      }
      iVar4 = iVar4 * 10 + iVar3 + -0x30;
    }
    pcVar2 = pcVar2 + 1;
    iVar3 = (int)*pcVar2;
  } while (iVar3 != 0);
  return iVar4;
}



/* FUNCTION mnt_get_library_features @ 000264dc */

undefined4 mnt_get_library_features(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffea;
  }
  *param_1 = &PTR_s_btrfs_000587d4;
  return 4;
}



/* FUNCTION FUN_000264f4 @ 000264f4 */

void FUN_000264f4(void *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  if ((param_1 != (void *)0x0) && (-1 < DAT_00058808 << 7)) {
    fprintf(stderr,"[%p]: ",param_1);
  }
  vfprintf(stderr,param_2,&uStack_8);
  fputc(10,stderr);
  return;
}



/* FUNCTION FUN_00026550 @ 00026550 */

void FUN_00026550(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  vfprintf(stderr,param_1,&uStack_c);
  fputc(10,stderr);
  return;
}



/* FUNCTION FUN_00026588 @ 00026588 */

undefined4 FUN_00026588(int param_1,uint param_2,int param_3)

{
  FILE *param0;
  __pid_t _Var1;
  undefined4 local_1c;
  
  param0 = stderr;
  if (param_1 == 0) {
    local_1c = 0xffffffea;
  }
  else {
    if (param_3 != 0) {
      if (DAT_00058808 << 0x16 < 0) {
        _Var1 = getpid();
        fprintf(param0,"%d: %s: %8s: ",_Var1,"libmount","CXT");
        FUN_000264f4(param_1,"enabling flag %04x",param_2);
      }
      *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | param_2;
      return 0;
    }
    if (DAT_00058808 << 0x16 < 0) {
      _Var1 = getpid();
      fprintf(param0,"%d: %s: %8s: ",_Var1,"libmount","CXT");
      FUN_000264f4(param_1,"disabling flag %04x",param_2);
    }
    local_1c = 0;
    *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) & ~param_2;
  }
  return local_1c;
}



/* FUNCTION FUN_0002666c @ 0002666c */

bool FUN_0002666c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = mnt_fs_streq_target();
  if (iVar1 == 0) {
    iVar1 = mnt_fs_streq_srcpath(param_1,param_2);
    return iVar1 == 0;
  }
  return false;
}



/* FUNCTION FUN_0002668c @ 0002668c */

void FUN_0002668c(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (*param_1 != -1) {
    close(*param_1);
    uVar1 = *param_2;
    *param_1 = -1;
    mnt_unref_cache(uVar1);
    *param_2 = 0;
  }
  return;
}



/* FUNCTION FUN_000266b0 @ 000266b0 */

undefined4 FUN_000266b0(int param_1)

{
  FILE *param0;
  int iVar1;
  undefined4 uVar2;
  __pid_t param2;
  
  param0 = stderr;
  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (DAT_00058808 << 0x16 < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CXT");
    FUN_000264f4(param_1,"save FS as template");
  }
  iVar1 = 0;
  if ((*(int *)(param_1 + 0x10) == 0) ||
     (iVar1 = mnt_copy_fs(0,*(int *)(param_1 + 0x10)), iVar1 != 0)) {
    mnt_unref_fs(*(undefined4 *)(param_1 + 0x14));
    uVar2 = 0;
    *(int *)(param_1 + 0x14) = iVar1;
  }
  else {
    uVar2 = 0xfffffff4;
  }
  return uVar2;
}



/* FUNCTION FUN_00026738 @ 00026738 */

undefined4 FUN_00026738(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_1 != 0) && (uVar1 = 0, *(int *)(param_1 + 0x14) != 0)) {
    uVar1 = 1;
  }
  return uVar1;
}



/* FUNCTION mnt_context_reset_status @ 00026744 */

undefined4 mnt_context_reset_status(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffea;
  }
  *(undefined4 *)(param_1 + 0x94) = 1;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 1;
  return 0;
}



/* FUNCTION mnt_new_context @ 00026760 */

void * mnt_new_context(void)

{
  FILE *param0;
  void *pvVar1;
  __uid_t _Var2;
  __uid_t _Var3;
  __pid_t param2;
  char *pcVar4;
  uint uVar5;
  
  pvVar1 = calloc(1,0xb0);
  if (pvVar1 != (void *)0x0) {
    *(int *)((int)pvVar1 + 0x4c) = (int)pvVar1 + 0x4c;
    *(int *)((int)pvVar1 + 0x50) = (int)pvVar1 + 0x4c;
    _Var2 = getuid();
    _Var3 = geteuid();
    mnt_context_reset_status(pvVar1);
    uVar5 = (uint)(_Var2 != _Var3);
    if (_Var2 != 0) {
      uVar5 = 1;
    }
    *(undefined4 *)((int)pvVar1 + 0x3c) = 0xffffffff;
    *(uint *)((int)pvVar1 + 4) = uVar5;
    *(undefined4 *)((int)pvVar1 + 0x98) = 0xffffffff;
    *(undefined4 *)((int)pvVar1 + 0xa0) = 0xffffffff;
    *(int *)((int)pvVar1 + 0xa8) = (int)pvVar1 + 0x98;
    param0 = stderr;
    if (DAT_00058808 << 0x16 < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CXT");
      if (*(int *)((int)pvVar1 + 4) == 0) {
        pcVar4 = "";
      }
      else {
        pcVar4 = "[RESTRICTED]";
      }
      FUN_000264f4(pvVar1,"----> allocate %s",pcVar4);
      return pvVar1;
    }
  }
  return pvVar1;
}



/* FUNCTION mnt_context_is_restricted @ 00026824 */

undefined4 mnt_context_is_restricted(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* FUNCTION mnt_context_force_unrestricted @ 00026828 */

undefined4 mnt_context_force_unrestricted(int param_1)

{
  FILE *param0;
  int iVar1;
  __pid_t param2;
  
  iVar1 = mnt_context_is_restricted();
  param0 = stderr;
  if (iVar1 != 0) {
    if (DAT_00058808 << 0x16 < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CXT");
      FUN_000264f4(param_1,"force UNRESTRICTED");
    }
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return 0;
}



/* FUNCTION mnt_context_set_optsmode @ 00026894 */

undefined4 mnt_context_set_optsmode(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    return 0xffffffea;
  }
  *(undefined4 *)(param_1 + 0x38) = param_2;
  return 0;
}



/* FUNCTION mnt_context_get_optsmode @ 000268a4 */

undefined4 mnt_context_get_optsmode(int param_1)

{
  return *(undefined4 *)(param_1 + 0x38);
}



/* FUNCTION mnt_context_disable_canonicalize @ 000268a8 */

void mnt_context_disable_canonicalize(undefined4 param_1,undefined4 param_2)

{
  FUN_00026588(param_1,0x200,param_2);
  return;
}



/* FUNCTION mnt_context_is_nocanonicalize @ 000268b0 */

uint mnt_context_is_nocanonicalize(int param_1)

{
  return (*(uint *)(param_1 + 0x74) & 0x3ff) >> 9;
}



/* FUNCTION mnt_context_enable_lazy @ 000268b8 */

void mnt_context_enable_lazy(undefined4 param_1,undefined4 param_2)

{
  FUN_00026588(param_1,0x80,param_2);
  return;
}



/* FUNCTION mnt_context_is_lazy @ 000268c0 */

uint mnt_context_is_lazy(int param_1)

{
  return (*(uint *)(param_1 + 0x74) & 0xff) >> 7;
}



/* FUNCTION mnt_context_enable_fork @ 000268c8 */

void mnt_context_enable_fork(undefined4 param_1,undefined4 param_2)

{
  FUN_00026588(param_1,0x1000,param_2);
  return;
}



/* FUNCTION mnt_context_is_fork @ 000268d0 */

uint mnt_context_is_fork(int param_1)

{
  return (*(uint *)(param_1 + 0x74) & 0x1fff) >> 0xc;
}



/* FUNCTION mnt_context_is_parent @ 000268d8 */

bool mnt_context_is_parent(int param_1)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = mnt_context_is_fork();
  bVar1 = false;
  if (iVar2 != 0) {
    bVar1 = *(int *)(param_1 + 0x90) == 0;
  }
  return bVar1;
}



/* FUNCTION mnt_context_is_child @ 000268f0 */

bool mnt_context_is_child(int param_1)

{
  int iVar1;
  
  iVar1 = mnt_context_is_fork();
  if (iVar1 == 0) {
    return *(int *)(param_1 + 0x90) != 0;
  }
  return false;
}



/* FUNCTION mnt_context_enable_rdonly_umount @ 0002690c */

void mnt_context_enable_rdonly_umount(undefined4 param_1,undefined4 param_2)

{
  FUN_00026588(param_1,0x800,param_2);
  return;
}



/* FUNCTION mnt_context_is_rdonly_umount @ 00026914 */

uint mnt_context_is_rdonly_umount(int param_1)

{
  return (*(uint *)(param_1 + 0x74) & 0xfff) >> 0xb;
}



/* FUNCTION mnt_context_enable_rwonly_mount @ 0002691c */

void mnt_context_enable_rwonly_mount(undefined4 param_1,undefined4 param_2)

{
  FUN_00026588(param_1,0x4000,param_2);
  return;
}



/* FUNCTION mnt_context_is_rwonly_mount @ 00026924 */

uint mnt_context_is_rwonly_mount(int param_1)

{
  return (*(uint *)(param_1 + 0x74) & 0x7fff) >> 0xe;
}



/* FUNCTION mnt_context_forced_rdonly @ 0002692c */

uint mnt_context_forced_rdonly(int param_1)

{
  return (*(uint *)(param_1 + 0x74) & 0x3fffffff) >> 0x1d;
}



/* FUNCTION mnt_context_disable_helpers @ 00026934 */

void mnt_context_disable_helpers(undefined4 param_1,undefined4 param_2)

{
  FUN_00026588(param_1,0x20,param_2);
  return;
}



/* FUNCTION mnt_context_is_nohelpers @ 0002693c */

uint mnt_context_is_nohelpers(int param_1)

{
  return (*(uint *)(param_1 + 0x74) & 0x3f) >> 5;
}



/* FUNCTION mnt_context_enable_sloppy @ 00026944 */

void mnt_context_enable_sloppy(undefined4 param_1,undefined4 param_2)

{
  FUN_00026588(param_1,8,param_2);
  return;
}



/* FUNCTION mnt_context_is_sloppy @ 0002694c */

uint mnt_context_is_sloppy(int param_1)

{
  return (*(uint *)(param_1 + 0x74) & 0xf) >> 3;
}



/* FUNCTION mnt_context_enable_fake @ 00026954 */

void mnt_context_enable_fake(undefined4 param_1,undefined4 param_2)

{
  FUN_00026588(param_1,4,param_2);
  return;
}



/* FUNCTION mnt_context_is_fake @ 0002695c */

uint mnt_context_is_fake(int param_1)

{
  return (*(uint *)(param_1 + 0x74) & 7) >> 2;
}



/* FUNCTION mnt_context_disable_mtab @ 00026964 */

void mnt_context_disable_mtab(undefined4 param_1,undefined4 param_2)

{
  FUN_00026588(param_1,2,param_2);
  return;
}



/* FUNCTION mnt_context_is_nomtab @ 0002696c */

uint mnt_context_is_nomtab(int param_1)

{
  return (*(uint *)(param_1 + 0x74) & 3) >> 1;
}



/* FUNCTION mnt_context_disable_swapmatch @ 00026974 */

void mnt_context_disable_swapmatch(undefined4 param_1,undefined4 param_2)

{
  FUN_00026588(param_1,0x2000,param_2);
  return;
}



/* FUNCTION mnt_context_is_swapmatch @ 0002697c */

bool mnt_context_is_swapmatch(int param_1)

{
  return (*(uint *)(param_1 + 0x74) & 0x2000) == 0;
}



/* FUNCTION mnt_context_enable_force @ 0002698c */

void mnt_context_enable_force(undefined4 param_1,undefined4 param_2)

{
  FUN_00026588(param_1,0x100,param_2);
  return;
}



/* FUNCTION mnt_context_is_force @ 00026994 */

uint mnt_context_is_force(int param_1)

{
  return (*(uint *)(param_1 + 0x74) & 0x1ff) >> 8;
}



/* FUNCTION mnt_context_enable_verbose @ 0002699c */

void mnt_context_enable_verbose(undefined4 param_1,undefined4 param_2)

{
  FUN_00026588(param_1,0x10,param_2);
  return;
}



/* FUNCTION mnt_context_is_verbose @ 000269a4 */

uint mnt_context_is_verbose(int param_1)

{
  return (*(uint *)(param_1 + 0x74) & 0x1f) >> 4;
}



/* FUNCTION mnt_context_enable_loopdel @ 000269ac */

void mnt_context_enable_loopdel(undefined4 param_1,undefined4 param_2)

{
  FUN_00026588(param_1,0x40,param_2);
  return;
}



/* FUNCTION mnt_context_is_loopdel @ 000269b4 */

uint mnt_context_is_loopdel(int param_1)

{
  return (*(uint *)(param_1 + 0x74) & 0x7f) >> 6;
}



/* FUNCTION mnt_context_set_fs @ 000269bc */

undefined4 mnt_context_set_fs(int param_1,undefined4 param_2)

{
  FILE *param0;
  __pid_t param2;
  
  param0 = stderr;
  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (DAT_00058808 << 0x16 < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CXT");
    FUN_000264f4(param_1,"setting new FS");
  }
  mnt_ref_fs(param_2);
  mnt_unref_fs(*(undefined4 *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return 0;
}



/* FUNCTION FUN_00026a38 @ 00026a38 */

undefined4 FUN_00026a38(int param_1)

{
  FILE *param0;
  undefined4 uVar1;
  __pid_t _Var2;
  int iVar3;
  
  param0 = stderr;
  if (param_1 == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x14);
    if (iVar3 == 0) {
      if (DAT_00058808 << 0x16 < 0) {
        _Var2 = getpid();
        fprintf(param0,"%d: %s: %8s: ",_Var2,"libmount","CXT");
        FUN_000264f4(param_1,"no FS template, reset only");
      }
      mnt_unref_fs(*(undefined4 *)(param_1 + 0x10));
      *(undefined4 *)(param_1 + 0x10) = 0;
      return 0;
    }
    if (DAT_00058808 << 0x16 < 0) {
      _Var2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",_Var2,"libmount","CXT");
      FUN_000264f4(param_1,"copy FS from template");
      iVar3 = *(int *)(param_1 + 0x14);
    }
    iVar3 = mnt_copy_fs(0,iVar3);
    if (iVar3 == 0) {
      uVar1 = 0xfffffff4;
    }
    else {
      uVar1 = mnt_context_set_fs(param_1,iVar3);
      mnt_unref_fs(iVar3);
    }
  }
  return uVar1;
}



/* FUNCTION mnt_context_get_fs @ 00026b20 */

void mnt_context_get_fs(int param_1)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x10) != 0)) {
    return;
  }
  uVar1 = mnt_new_fs();
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  return;
}



/* FUNCTION mnt_context_get_fs_userdata @ 00026b34 */

undefined4 mnt_context_get_fs_userdata(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 == 0) {
    return 0;
  }
  uVar1 = 0;
  if (iVar2 != 0) {
    uVar1 = *(undefined4 *)(iVar2 + 0x80);
  }
  return uVar1;
}



/* FUNCTION mnt_context_get_fstab_userdata @ 00026b40 */

undefined4 mnt_context_get_fstab_userdata(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 == 0) {
    return 0;
  }
  uVar1 = 0;
  if (iVar2 != 0) {
    uVar1 = *(undefined4 *)(iVar2 + 0x30);
  }
  return uVar1;
}



/* FUNCTION mnt_context_get_mtab_userdata @ 00026b4c */

undefined4 mnt_context_get_mtab_userdata(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x1c);
  if (iVar2 == 0) {
    return 0;
  }
  uVar1 = 0;
  if (iVar2 != 0) {
    uVar1 = *(undefined4 *)(iVar2 + 0x30);
  }
  return uVar1;
}



/* FUNCTION mnt_context_set_source @ 00026b58 */

void mnt_context_set_source(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = mnt_context_get_fs();
  mnt_fs_set_source(uVar1,param_2);
  return;
}



/* FUNCTION mnt_context_get_source @ 00026b6c */

void mnt_context_get_source(void)

{
  mnt_context_get_fs();
  mnt_fs_get_source();
  return;
}



/* FUNCTION mnt_context_set_target @ 00026b7c */

void mnt_context_set_target(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = mnt_context_get_fs();
  mnt_fs_set_target(uVar1,param_2);
  return;
}



/* FUNCTION mnt_context_get_target @ 00026b90 */

void mnt_context_get_target(void)

{
  mnt_context_get_fs();
  mnt_fs_get_target();
  return;
}



/* FUNCTION mnt_context_set_target_prefix @ 00026ba0 */

undefined4 mnt_context_set_target_prefix(int param_1,char *param_2)

{
  char *pcVar1;
  
  if (param_1 == 0) {
    return 0xffffffea;
  }
  pcVar1 = (char *)0x0;
  if ((param_2 == (char *)0x0) || (pcVar1 = strdup(param_2), pcVar1 != (char *)0x0)) {
    free(*(void **)(param_1 + 0x70));
    *(char **)(param_1 + 0x70) = pcVar1;
    return 0;
  }
  return 0xfffffff4;
}



/* FUNCTION mnt_context_get_target_prefix @ 00026bcc */

undefined4 mnt_context_get_target_prefix(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x70);
  }
  return uVar1;
}



/* FUNCTION mnt_context_set_fstype @ 00026bd4 */

void mnt_context_set_fstype(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = mnt_context_get_fs();
  mnt_fs_set_fstype(uVar1,param_2);
  return;
}



/* FUNCTION mnt_context_get_fstype @ 00026be8 */

void mnt_context_get_fstype(void)

{
  mnt_context_get_fs();
  mnt_fs_get_fstype();
  return;
}



/* FUNCTION mnt_context_set_options @ 00026bf8 */

void mnt_context_set_options(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = mnt_context_get_fs();
  mnt_fs_set_options(uVar1,param_2);
  return;
}



/* FUNCTION mnt_context_append_options @ 00026c0c */

void mnt_context_append_options(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = mnt_context_get_fs();
  mnt_fs_append_options(uVar1,param_2);
  return;
}



/* FUNCTION mnt_context_get_options @ 00026c20 */

void mnt_context_get_options(void)

{
  mnt_context_get_fs();
  mnt_fs_get_options();
  return;
}



/* FUNCTION mnt_context_set_fstype_pattern @ 00026c30 */

undefined4 mnt_context_set_fstype_pattern(int param_1,char *param_2)

{
  char *pcVar1;
  
  if (param_1 == 0) {
    return 0xffffffea;
  }
  pcVar1 = (char *)0x0;
  if ((param_2 == (char *)0x0) || (pcVar1 = strdup(param_2), pcVar1 != (char *)0x0)) {
    free(*(void **)(param_1 + 8));
    *(char **)(param_1 + 8) = pcVar1;
    return 0;
  }
  return 0xfffffff4;
}



/* FUNCTION mnt_context_set_options_pattern @ 00026c5c */

undefined4 mnt_context_set_options_pattern(int param_1,char *param_2)

{
  char *pcVar1;
  
  if (param_1 == 0) {
    return 0xffffffea;
  }
  pcVar1 = (char *)0x0;
  if ((param_2 == (char *)0x0) || (pcVar1 = strdup(param_2), pcVar1 != (char *)0x0)) {
    free(*(void **)(param_1 + 0xc));
    *(char **)(param_1 + 0xc) = pcVar1;
    return 0;
  }
  return 0xfffffff4;
}



/* FUNCTION mnt_context_set_fstab @ 00026c88 */

undefined4 mnt_context_set_fstab(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    return 0xffffffea;
  }
  mnt_ref_table(param_2);
  mnt_unref_table(*(undefined4 *)(param_1 + 0x18));
  *(undefined4 *)(param_1 + 0x18) = param_2;
  return 0;
}



/* FUNCTION FUN_00026ca8 @ 00026ca8 */

undefined4 FUN_00026ca8(int param_1,int param_2,undefined4 param_3)

{
  FILE *param0;
  __pid_t param2;
  undefined4 uVar1;
  char *pcVar2;
  
  if (param_1 == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    *(int *)(param_1 + 0x28) = param_2;
    *(undefined4 *)(param_1 + 0x2c) = param_3;
    if (*(int *)(param_1 + 0x1c) != 0) {
      FUN_00022578();
    }
    param0 = stderr;
    uVar1 = 0;
    if ((DAT_00058808 & 0x200) != 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CXT");
      if (param_2 == 0) {
        pcVar2 = "disabled";
      }
      else {
        pcVar2 = "ENABLED!";
      }
      FUN_000264f4(param_1,"tabfilter %s",pcVar2);
      return 0;
    }
  }
  return uVar1;
}



/* FUNCTION mnt_context_set_tables_errcb @ 00026d38 */

undefined4 mnt_context_set_tables_errcb(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    mnt_table_set_parser_errcb();
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    mnt_table_set_parser_errcb(*(int *)(param_1 + 0x18),param_2);
  }
  *(undefined4 *)(param_1 + 0x24) = param_2;
  return 0;
}



/* FUNCTION mnt_context_set_cache @ 00026d60 */

undefined4 mnt_context_set_cache(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    return 0xffffffea;
  }
  mnt_ref_cache(param_2);
  mnt_unref_cache(*(undefined4 *)(param_1 + 0x54));
  *(undefined4 *)(param_1 + 0x54) = param_2;
  if (*(int *)(param_1 + 0x1c) != 0) {
    mnt_table_set_cache(*(int *)(param_1 + 0x1c),param_2);
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    mnt_table_set_cache(*(int *)(param_1 + 0x18),param_2);
  }
  return 0;
}



/* FUNCTION mnt_context_get_cache @ 00026d94 */

int mnt_context_get_cache(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = mnt_context_is_nocanonicalize();
  if (iVar1 != 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x54) == 0) {
    uVar2 = mnt_new_cache();
    mnt_context_set_cache(param_1,uVar2);
    mnt_unref_cache(uVar2);
    return *(int *)(param_1 + 0x54);
  }
  return *(int *)(param_1 + 0x54);
}



/* FUNCTION mnt_context_set_passwd_cb @ 00026dc8 */

undefined4 mnt_context_set_passwd_cb(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 0) {
    return 0xffffffea;
  }
  *(undefined4 *)(param_1 + 0x30) = param_2;
  *(undefined4 *)(param_1 + 0x34) = param_3;
  return 0;
}



/* FUNCTION mnt_context_set_mflags @ 00026ddc */

undefined4
mnt_context_set_mflags(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return 0xffffffea;
  }
  *(undefined4 *)(param_1 + 0x40) = param_2;
  if (((*(uint *)(param_1 + 0x74) & 0x8000000) == 0) ||
     (iVar2 = *(int *)(param_1 + 0x10), iVar2 == 0)) {
    return 0;
  }
  uVar1 = mnt_get_builtin_optmap(1);
  uVar1 = mnt_optstr_apply_flags(iVar2 + 0x40,param_2,uVar1,param_4);
  return uVar1;
}



/* FUNCTION mnt_context_get_mflags @ 00026e14 */

int mnt_context_get_mflags(int param_1,uint *param_2)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  
  if (param_1 == 0 || param_2 == (uint *)0x0) {
    return -0x16;
  }
  uVar8 = *(uint *)(param_1 + 0x74);
  *param_2 = 0;
  if ((uVar8 & 0x400000) == 0) {
    iVar5 = 0;
    if (*(int *)(param_1 + 0x10) == 0) {
      piVar7 = *(int **)(param_1 + 0x4c);
      if (piVar7 == (int *)(param_1 + 0x4c)) {
        uVar8 = 0;
        goto LAB_00026e96;
      }
      uVar8 = 0;
      goto LAB_00026e82;
    }
    iVar3 = mnt_fs_get_options();
    if (iVar3 == 0) {
      uVar8 = *param_2;
      piVar7 = *(int **)(param_1 + 0x4c);
      if (piVar7 == (int *)(param_1 + 0x4c)) goto LAB_00026e96;
      goto LAB_00026e82;
    }
    uVar4 = mnt_get_builtin_optmap(1);
    iVar5 = mnt_optstr_get_flags(iVar3,param_2,uVar4);
    piVar1 = (int *)(param_1 + 0x4c);
    piVar6 = (int *)*piVar1;
    if (piVar6 != piVar1) {
      piVar7 = (int *)*piVar6;
      uVar8 = *param_2 | piVar6[-1];
      *param_2 = uVar8;
      if (piVar7 != piVar1) goto LAB_00026e82;
    }
  }
  else {
    piVar7 = *(int **)(param_1 + 0x4c);
    uVar8 = 0;
    if (piVar7 == (int *)(param_1 + 0x4c)) goto LAB_00026e96;
    uVar8 = 0;
    iVar5 = 0;
LAB_00026e82:
    do {
      puVar2 = (uint *)(piVar7 + -1);
      piVar7 = (int *)*piVar7;
      uVar8 = uVar8 | *puVar2;
      *param_2 = uVar8;
    } while (piVar7 != (int *)(param_1 + 0x4c));
  }
  if (iVar5 != 0) {
    return iVar5;
  }
  uVar8 = *param_2;
LAB_00026e96:
  *param_2 = uVar8 | *(uint *)(param_1 + 0x40);
  return 0;
}



/* FUNCTION mnt_context_set_user_mflags @ 00026ec8 */

undefined4 mnt_context_set_user_mflags(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    return 0xffffffea;
  }
  *(undefined4 *)(param_1 + 0x48) = param_2;
  return 0;
}



/* FUNCTION mnt_context_get_user_mflags @ 00026ed8 */

int mnt_context_get_user_mflags(int param_1,uint *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  if (param_1 == 0 || param_2 == (uint *)0x0) {
    return -0x16;
  }
  iVar2 = *(int *)(param_1 + 0x74);
  *param_2 = 0;
  uVar3 = 0;
  if (-1 < iVar2 << 9) {
    if (*(int *)(param_1 + 0x10) == 0) {
      *param_2 = *(uint *)(param_1 + 0x48);
      return 0;
    }
    iVar2 = mnt_fs_get_user_options();
    if (iVar2 != 0) {
      uVar1 = mnt_get_builtin_optmap(2);
      iVar2 = mnt_optstr_get_flags(iVar2,param_2,uVar1);
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    uVar3 = *param_2;
  }
  *param_2 = uVar3 | *(uint *)(param_1 + 0x48);
  return 0;
}



/* FUNCTION mnt_context_set_mountdata @ 00026f30 */

undefined4 mnt_context_set_mountdata(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    return 0xffffffea;
  }
  *(undefined4 *)(param_1 + 0x44) = param_2;
  *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | 0x100000;
  return 0;
}



/* FUNCTION FUN_00026f48 @ 00026f48 */

int FUN_00026f48(int param_1)

{
  FILE *pFVar1;
  int iVar2;
  __pid_t _Var3;
  int local_1c;
  
  pFVar1 = stderr;
  local_1c = 0;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context.c",0x877,"mnt_context_merge_mflags");
  }
  if (DAT_00058808 << 0x16 < 0) {
    _Var3 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","CXT");
    FUN_000264f4(param_1,"merging mount flags");
  }
  iVar2 = mnt_context_get_mflags(param_1,&local_1c);
  if (iVar2 == 0) {
    *(int *)(param_1 + 0x40) = local_1c;
    local_1c = iVar2;
    iVar2 = mnt_context_get_user_mflags(param_1,&local_1c);
    if (iVar2 == 0) {
      iVar2 = DAT_00058808 << 0x16;
      *(int *)(param_1 + 0x48) = local_1c;
      pFVar1 = stderr;
      if (iVar2 < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","CXT");
        FUN_000264f4(param_1,"final flags: VFS=%08lx user=%08lx",*(undefined4 *)(param_1 + 0x40),
                     *(undefined4 *)(param_1 + 0x48));
      }
      *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | 0x400000;
      return 0;
    }
  }
  return iVar2;
}



/* FUNCTION FUN_00027058 @ 00027058 */

int FUN_00027058(int param_1,undefined4 param_2)

{
  FILE *pFVar1;
  undefined4 uVar2;
  int iVar3;
  __pid_t _Var4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  
  pFVar1 = stderr;
  uVar6 = DAT_00058808;
  if (*(int *)(param_1 + 0x38) == 0) {
    iVar3 = mnt_context_is_restricted();
    pFVar1 = stderr;
    if (iVar3 == 0) {
      if ((int)(DAT_00058808 << 0x16) < 0) {
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
        FUN_000264f4(param_1,"use default optsmode");
        uVar6 = DAT_00058808;
        *(undefined4 *)(param_1 + 0x38) = 0xc08;
        pFVar1 = stderr;
        goto joined_r0x0002730c;
      }
      *(undefined4 *)(param_1 + 0x38) = 0xc08;
    }
    else {
      if ((int)(DAT_00058808 << 0x16) < 0) {
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
        FUN_000264f4(param_1,"force fstab usage for non-root users!");
        uVar6 = DAT_00058808;
        *(undefined4 *)(param_1 + 0x38) = 0x430;
        pFVar1 = stderr;
        goto joined_r0x0002730c;
      }
      *(undefined4 *)(param_1 + 0x38) = 0x430;
    }
  }
  else {
joined_r0x0002730c:
    stderr = pFVar1;
    if ((uVar6 & 0x200) != 0) {
      _Var4 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
      FUN_000264f4(param_1,"apply entry:");
      pFVar1 = stderr;
      if ((int)(DAT_00058808 << 0x16) < 0) {
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
        mnt_fs_print_debug(param_2,stderr);
        pFVar1 = stderr;
        if ((int)(DAT_00058808 << 0x16) < 0) {
          _Var4 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
          uVar6 = *(uint *)(param_1 + 0x38);
          FUN_000264f4(param_1,"OPTSMODE (opt-part): ignore=%d, append=%d, prepend=%d, replace=%d",
                       (uVar6 & 3) >> 1,(uVar6 & 7) >> 2,(uVar6 & 0xf) >> 3,(uVar6 & 0x1f) >> 4);
        }
      }
    }
  }
  uVar7 = *(undefined4 *)(param_1 + 0x10);
  uVar2 = mnt_fs_get_source(param_2);
  iVar3 = mnt_fs_set_source(uVar7,uVar2);
  if (iVar3 != 0) goto LAB_00027092;
  uVar7 = *(undefined4 *)(param_1 + 0x10);
  uVar2 = mnt_fs_get_target(param_2);
  iVar5 = mnt_fs_set_target(uVar7,uVar2);
  iVar3 = iVar5;
  if (iVar5 != 0) goto LAB_00027092;
  iVar3 = mnt_fs_get_fstype(*(undefined4 *)(param_1 + 0x10));
  if (iVar3 == 0) {
    uVar7 = *(undefined4 *)(param_1 + 0x10);
    uVar2 = mnt_fs_get_fstype(param_2);
    iVar3 = mnt_fs_set_fstype(uVar7,uVar2);
    if (iVar3 != 0) goto LAB_00027092;
  }
  iVar3 = mnt_fs_get_root(*(undefined4 *)(param_1 + 0x10));
  if ((iVar3 == 0) && (iVar3 = mnt_fs_get_root(param_2), iVar3 != 0)) {
    uVar7 = *(undefined4 *)(param_1 + 0x10);
    uVar2 = mnt_fs_get_root(param_2);
    iVar3 = mnt_fs_set_root(uVar7,uVar2);
    if (iVar3 != 0) goto LAB_00027092;
  }
  iVar3 = *(int *)(param_1 + 0x38);
  if (-1 < iVar3 << 0x1e) {
    if (iVar3 << 0x1b < 0) {
      uVar7 = *(undefined4 *)(param_1 + 0x10);
      uVar2 = mnt_fs_get_options(param_2);
      iVar3 = mnt_fs_set_options(uVar7,uVar2);
    }
    else if (iVar3 << 0x1d < 0) {
      uVar7 = *(undefined4 *)(param_1 + 0x10);
      uVar2 = mnt_fs_get_options(param_2);
      iVar3 = mnt_fs_append_options(uVar7,uVar2);
    }
    else {
      if (-1 < iVar3 << 0x1c) goto LAB_00027208;
      uVar7 = *(undefined4 *)(param_1 + 0x10);
      uVar2 = mnt_fs_get_options(param_2);
      iVar3 = mnt_fs_prepend_options(uVar7,uVar2);
    }
    if (iVar3 != 0) goto LAB_00027092;
  }
LAB_00027208:
  *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | 0x200000;
  iVar3 = iVar5;
LAB_00027092:
  pFVar1 = stderr;
  if ((int)(DAT_00058808 << 0x16) < 0) {
    _Var4 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
    FUN_000264f4(param_1,"final entry [rc=%d]:",iVar3);
    pFVar1 = stderr;
    if ((int)(DAT_00058808 << 0x16) < 0) {
      _Var4 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
      mnt_fs_print_debug(*(undefined4 *)(param_1 + 0x10),stderr);
      return iVar3;
    }
  }
  return iVar3;
}



/* FUNCTION FUN_00027378 @ 00027378 */

undefined4 FUN_00027378(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context.c",0x94f,"apply_table");
  }
  if (*(int *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->fs","libmount/src/context.c",0x950,"apply_table");
  }
  iVar1 = mnt_fs_get_source();
  iVar2 = mnt_fs_get_target(*(undefined4 *)(param_1 + 0x10));
  if (iVar2 == 0 || iVar1 == 0) {
    if (iVar1 == 0) {
      if (iVar2 == 0) {
        mnt_context_is_swapmatch(param_1);
        return 0xffffec78;
      }
      iVar3 = mnt_table_find_target(param_2,iVar2,param_3);
    }
    else {
      iVar3 = mnt_table_find_source(param_2,iVar1,param_3);
    }
    if (iVar3 != 0) {
      uVar4 = FUN_00027058(param_1);
      return uVar4;
    }
    iVar3 = mnt_context_is_swapmatch(param_1);
    if (iVar3 == 0) {
      return 0xffffec78;
    }
    if (iVar1 == 0) {
      if (iVar2 == 0) {
        return 0xffffec78;
      }
      iVar1 = mnt_table_find_source(param_2,iVar2,param_3);
      if (iVar1 == 0) {
        return 0xffffec78;
      }
      goto LAB_000273f8;
    }
    iVar2 = mnt_fs_get_tag(*(undefined4 *)(param_1 + 0x10),0,0);
    if (iVar2 != 0) {
      return 0xffffec78;
    }
    iVar1 = mnt_table_find_target(param_2,iVar1,param_3);
  }
  else {
    iVar1 = mnt_table_find_pair(param_2,iVar1,iVar2,param_3);
  }
  if (iVar1 == 0) {
    return 0xffffec78;
  }
LAB_000273f8:
  uVar4 = FUN_00027058(param_1);
  return uVar4;
}



/* FUNCTION mnt_context_tab_applied @ 00027488 */

uint mnt_context_tab_applied(int param_1)

{
  return *(uint *)(param_1 + 0x74) & 0x200000;
}



/* FUNCTION FUN_00027490 @ 00027490 */

bool FUN_00027490(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (*param_1 == 1) {
    if (-1 < param_1[0x1d] << 4) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("(cxt->flags & MNT_FL_MOUNTOPTS_FIXED)","libmount/src/context.c",0xa00,
                    "mnt_context_propagation_only");
    }
    if ((((int *)param_1[0x13] != param_1 + 0x13) && ((param_1[0x10] & 0xffff7fffU) == 0)) &&
       (iVar2 = param_1[4], iVar2 != 0)) {
      if ((*(char **)(iVar2 + 0x38) != (char *)0x0) &&
         (iVar1 = strcmp(*(char **)(iVar2 + 0x38),"none"), iVar1 != 0)) {
        return false;
      }
      if (*(char **)(iVar2 + 0x24) == (char *)0x0) {
        return true;
      }
      iVar2 = strcmp(*(char **)(iVar2 + 0x24),"none");
      return iVar2 == 0;
    }
  }
  return false;
}



/* FUNCTION mnt_context_get_status @ 0002750c */

bool mnt_context_get_status(int param_1)

{
  if (*(int *)(param_1 + 0x94) == 0) {
    return true;
  }
  return *(int *)(param_1 + 0x80) == 0;
}



/* FUNCTION mnt_reset_context @ 00027524 */

undefined4 mnt_reset_context(int param_1)

{
  FILE *param0;
  int iVar1;
  __pid_t param2;
  undefined4 uVar2;
  uint uVar3;
  
  param0 = stderr;
  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (DAT_00058808 << 0x16 < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CXT");
    uVar2 = mnt_context_get_status(param_1);
    FUN_000264f4(param_1,"<---- reset [status=%d] ---->",uVar2);
  }
  uVar3 = *(uint *)(param_1 + 0x74);
  mnt_unref_fs(*(undefined4 *)(param_1 + 0x10));
  mnt_unref_table(*(undefined4 *)(param_1 + 0x1c));
  mnt_unref_table(*(undefined4 *)(param_1 + 0x20));
  free(*(void **)(param_1 + 0x78));
  free(*(void **)(param_1 + 0x84));
  iVar1 = *(int *)(param_1 + 0x4c);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  while (param_1 + 0x4c != iVar1) {
    FUN_0002c09c(iVar1 + -4);
    iVar1 = *(int *)(param_1 + 0x4c);
  }
  mnt_context_reset_status(param_1);
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_00026ca8(param_1,0);
  }
  *(uint *)(param_1 + 0x74) =
       uVar3 & 0xfe | *(uint *)(param_1 + 0x74) | uVar3 & 0x1000 | uVar3 & 0x100 | uVar3 & 0x200 |
       uVar3 & 0x800 | uVar3 & 0x4000 | uVar3 & 0x2000 | uVar3 & 0x10000000;
  FUN_00026a38(param_1);
  return 0;
}



/* FUNCTION mnt_context_helper_executed @ 00027634 */

bool mnt_context_helper_executed(int param_1)

{
  return *(int *)(param_1 + 0x80) != 1;
}



/* FUNCTION mnt_context_get_helper_status @ 00027640 */

undefined4 mnt_context_get_helper_status(int param_1)

{
  return *(undefined4 *)(param_1 + 0x7c);
}



/* FUNCTION mnt_context_syscall_called @ 00027644 */

bool mnt_context_syscall_called(int param_1)

{
  return *(int *)(param_1 + 0x94) != 1;
}



/* FUNCTION mnt_context_get_syscall_errno @ 00027650 */

int mnt_context_get_syscall_errno(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x94) < 0) {
    iVar1 = -*(int *)(param_1 + 0x94);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}



/* FUNCTION mnt_context_set_syscall_status @ 00027660 */

undefined4 mnt_context_set_syscall_status(int param_1,undefined4 param_2)

{
  FILE *param0;
  __pid_t param2;
  
  param0 = stderr;
  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (DAT_00058808 << 0x16 < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CXT");
    FUN_000264f4(param_1,"syscall status set to: %d",param_2);
    *(undefined4 *)(param_1 + 0x94) = param_2;
    return 0;
  }
  *(undefined4 *)(param_1 + 0x94) = param_2;
  return 0;
}



/* FUNCTION mnt_context_strerror @ 000276dc */

undefined4 mnt_context_strerror(void)

{
  return 0;
}



/* FUNCTION FUN_000276e0 @ 000276e0 */

undefined4 FUN_000276e0(int param_1,char *param_2,size_t param_3,char *param_4,undefined1 param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uStack00000000;
  
  uVar3 = 0;
  if (param_1 != 0) {
    piVar1 = __errno_location();
    if (param_1 < 0) {
      param_1 = -param_1;
    }
    *piVar1 = param_1;
    if (param_2 != (char *)0x0 && param_3 != 0) {
      iVar2 = vsnprintf(param_2,param_3,param_4,&param_5);
      if (iVar2 < 0) {
        *param_2 = '\0';
      }
      param_1 = *piVar1;
    }
    if (param_1 == 0xc) {
      uVar3 = 2;
    }
    else if (param_1 == 0x16) {
      uVar3 = 1;
    }
    else {
      uVar3 = 1;
      if (param_1 != 1) {
        uVar3 = 0x20;
      }
    }
  }
  return uVar3;
}



/* FUNCTION mnt_context_get_excode @ 0002774c */

undefined4 mnt_context_get_excode(int *param_1,int param_2,char *param_3,undefined4 param_4)

{
  FILE *param0;
  __pid_t param2;
  undefined4 uVar1;
  int iVar2;
  
  if ((param_3 == (char *)0x0) ||
     (*param_3 = '\0', (int)((uint)*(byte *)(param_1 + 0x2b) << 0x1f) < 0)) {
    iVar2 = *param_1;
  }
  else {
    bindtextdomain("util-linux",
                   "/home6/l.wang/ThirdPartySource/prebuilt_1118/prebuiltsrc/thirdparty/utils-linux-2.36/_install//usr/local/share/locale"
                  );
    iVar2 = *param_1;
    *(byte *)(param_1 + 0x2b) = *(byte *)(param_1 + 0x2b) | 1;
  }
  if (iVar2 == 1) {
    uVar1 = FUN_0002d7fc(param_1,param_2,param_3,param_4);
  }
  else if (iVar2 == 2) {
    uVar1 = FUN_00030638(param_1,param_2,param_3,param_4);
  }
  else {
    uVar1 = 0;
    if (param_2 != 0) {
      uVar1 = dcgettext("util-linux","operation failed: %m",5);
      uVar1 = FUN_000276e0(param_2,param_3,param_4,uVar1);
    }
  }
  param0 = stderr;
  if (-1 < DAT_00058808 << 0x16) {
    return uVar1;
  }
  param2 = getpid();
  fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CXT");
  if (param_3 == (char *)0x0) {
    param_3 = "<no-message>";
  }
  FUN_000264f4(param_1,"excode: rc=%d message=\"%s\"",uVar1,param_3);
  return uVar1;
}



/* FUNCTION mnt_context_init_helper @ 00027860 */

int mnt_context_init_helper(undefined4 *param_1,undefined4 param_2)

{
  FILE *param0;
  int iVar1;
  __pid_t param2;
  
  if (param_1 == (undefined4 *)0x0) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = mnt_context_disable_helpers(param_1,1);
    if ((iVar1 == 0) && (iVar1 = FUN_00026588(param_1,0x2000000,1), iVar1 == 0)) {
      *param_1 = param_2;
    }
    param0 = stderr;
    if (DAT_00058808 << 0x16 < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CXT");
      FUN_000264f4(param_1,"initialized for [u]mount.<type> helper [rc=%d]",iVar1);
      return iVar1;
    }
  }
  return iVar1;
}



/* FUNCTION mnt_context_helper_setopt @ 000278f4 */

undefined4 mnt_context_helper_setopt(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == (int *)0x0) {
    return 0xffffffea;
  }
  if (*param_1 != 1) {
    if (*param_1 != 2) {
      return 0xffffffea;
    }
    if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("cxt","libmount/src/context_umount.c",0x308,"mnt_context_umount_setopt");
    }
    if (*param_1 != 2) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("cxt->action == MNT_ACT_UMOUNT","libmount/src/context_umount.c",0x309,
                    "mnt_context_umount_setopt");
    }
    switch(param_2) {
    case 0x4e:
      if (param_3 != (undefined4 *)0x0) {
        iVar1 = 2;
        goto LAB_000184d8;
      }
      break;
    default:
      return 1;
    case 0x66:
      uVar2 = FUN_00026588(param_1,0x100,1,2);
      return uVar2;
    case 0x6c:
      uVar2 = FUN_00026588(param_1,0x80,1,2);
      return uVar2;
    case 0x6e:
      iVar1 = 2;
      goto LAB_00018ac0;
    case 0x72:
      uVar2 = FUN_00026588(param_1,0x800,1,2);
      return uVar2;
    case 0x74:
      if (param_3 != (undefined4 *)0x0) {
        iVar1 = 2;
        goto LAB_00018780;
      }
      break;
    case 0x76:
      iVar1 = 2;
      goto LAB_00018ca4;
    }
    return 0xffffffea;
  }
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context_mount.c",0x23b,"mnt_context_mount_setopt");
  }
  if (*param_1 != 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->action == MNT_ACT_MOUNT","libmount/src/context_mount.c",0x23c,
                  "mnt_context_mount_setopt");
  }
  iVar1 = param_2 + -0x4e;
  uVar2 = 1;
  switch(param_2) {
  case 0x4e:
    if (param_3 != (undefined4 *)0x0) {
LAB_000184d8:
      uVar2 = mnt_context_set_target_ns(param_1,param_3,param_3,iVar1);
      return uVar2;
    }
    break;
  default:
    goto switchD_0002c0c0_caseD_4f;
  case 0x66:
    uVar2 = FUN_00026588(param_1,4,1);
    return uVar2;
  case 0x6e:
LAB_00018ac0:
    uVar2 = mnt_context_disable_mtab(param_1,1,param_3,iVar1);
    return uVar2;
  case 0x6f:
    if (param_3 != (undefined4 *)0x0) goto LAB_00018860;
    break;
  case 0x72:
    param_3 = &DAT_00040518;
    goto LAB_00018860;
  case 0x73:
    uVar2 = FUN_00026588(param_1,8,1);
    return uVar2;
  case 0x74:
    if (param_3 != (undefined4 *)0x0) {
LAB_00018780:
      uVar2 = mnt_context_set_fstype(param_1,param_3,param_3,iVar1);
      return uVar2;
    }
    break;
  case 0x76:
LAB_00018ca4:
    uVar2 = FUN_00026588(param_1,0x10,1,iVar1);
    return uVar2;
  case 0x77:
    param_3 = &DAT_00040514;
LAB_00018860:
    uVar2 = mnt_context_get_fs();
    uVar2 = mnt_fs_append_options(uVar2,param_3);
    return uVar2;
  }
  uVar2 = 0xffffffea;
switchD_0002c0c0_caseD_4f:
  return uVar2;
}



/* FUNCTION FUN_00027910 @ 00027910 */

int FUN_00027910(int param_1)

{
  FILE *pFVar1;
  int iVar2;
  __pid_t _Var3;
  void *pvVar4;
  int *piVar5;
  __pid_t param2;
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context.c",0xb57,"mnt_fork_context");
  }
  iVar2 = mnt_context_is_parent();
  pFVar1 = stderr;
  if (iVar2 == 0) {
    iVar2 = -0x16;
  }
  else {
    if ((int)(DAT_00058808 << 0x16) < 0) {
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","CXT");
      FUN_000264f4(param_1,"forking context");
    }
    if ((DAT_00058808 & 0xfffffffd) != 0) {
      fflush(stderr);
    }
    _Var3 = fork();
    pFVar1 = stderr;
    if (_Var3 == -1) {
      if ((int)(DAT_00058808 << 0x16) < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","CXT");
        FUN_000264f4(param_1,"fork failed %m");
      }
      piVar5 = __errno_location();
      return -*piVar5;
    }
    if (_Var3 == 0) {
      _Var3 = getpid();
      *(__pid_t *)(param_1 + 0x90) = _Var3;
      mnt_context_enable_fork(param_1,0);
      pFVar1 = stderr;
      iVar2 = 0;
      if ((DAT_00058808 & 0x200) != 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","CXT");
        FUN_000264f4(param_1,"child created");
        return 0;
      }
    }
    else {
      pvVar4 = realloc(*(void **)(param_1 + 0x88),*(int *)(param_1 + 0x8c) * 4 + 1);
      pFVar1 = stderr;
      if (pvVar4 != (void *)0x0) {
        if ((int)(DAT_00058808 << 0x16) < 0) {
          param2 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",param2,"libmount","CXT");
          FUN_000264f4(param_1,"add new child %d",_Var3);
        }
        iVar2 = *(int *)(param_1 + 0x8c);
        *(void **)(param_1 + 0x88) = pvVar4;
        *(int *)(param_1 + 0x8c) = iVar2 + 1;
        *(__pid_t *)((int)pvVar4 + iVar2 * 4) = _Var3;
        return 0;
      }
      iVar2 = -0xc;
    }
  }
  return iVar2;
}



/* FUNCTION mnt_context_wait_for_children @ 00027af0 */

undefined4 mnt_context_wait_for_children(int param_1,int *param_2,int *param_3)

{
  FILE *param0;
  int iVar1;
  void *__ptr;
  int *piVar2;
  __pid_t _Var3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int __pid;
  uint local_2c [2];
  
  if (param_1 == 0) {
    uVar4 = 0xffffffea;
  }
  else {
    iVar1 = mnt_context_is_parent();
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("mnt_context_is_parent(cxt)","libmount/src/context.c",0xb7c,
                    "mnt_context_wait_for_children");
    }
    iVar1 = *(int *)(param_1 + 0x8c);
    if (iVar1 < 1) {
      __ptr = *(void **)(param_1 + 0x88);
    }
    else {
      iVar6 = 0;
      __ptr = *(void **)(param_1 + 0x88);
      do {
        while( true ) {
          __pid = *(int *)((int)__ptr + iVar6 * 4);
          iVar5 = iVar6 * 4;
          if (__pid == 0) break;
          local_2c[0] = 0;
          piVar2 = __errno_location();
          iVar6 = iVar6 + 1;
          do {
            param0 = stderr;
            if (DAT_00058808 << 0x16 < 0) {
              _Var3 = getpid();
              fprintf(param0,"%d: %s: %8s: ",_Var3,"libmount","CXT");
              FUN_000264f4(param_1,"waiting for child (%d/%d): %d",iVar6,
                           *(undefined4 *)(param_1 + 0x8c),__pid);
            }
            *piVar2 = 0;
            _Var3 = waitpid(__pid,(int *)local_2c,0);
            if (_Var3 != -1) {
              piVar2 = param_3;
              if (param_2 == (int *)0x0) {
                if (param_3 != (int *)0x0) {
                  piVar2 = (int *)0x1;
                }
              }
              else {
                if (param_3 != (int *)0x0) {
                  piVar2 = (int *)0x1;
                }
                *param_2 = *param_2 + 1;
              }
              if (piVar2 == (int *)0x0) goto LAB_00027be4;
              if ((local_2c[0] & 0x7f) == 0) {
                *param_3 = (uint)((local_2c[0] & 0xff00) != 0) + *param_3;
                goto LAB_00027be4;
              }
              piVar2 = param_3;
              goto LAB_00027c14;
            }
          } while (*piVar2 == 4);
          piVar2 = param_2;
          if (param_2 != (int *)0x0) {
LAB_00027c14:
            *piVar2 = *piVar2 + 1;
          }
LAB_00027be4:
          __ptr = *(void **)(param_1 + 0x88);
          *(undefined4 *)((int)__ptr + iVar5) = 0;
          iVar1 = *(int *)(param_1 + 0x8c);
          if (iVar1 <= iVar6) goto LAB_00027bf8;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar1);
    }
LAB_00027bf8:
    *(undefined4 *)(param_1 + 0x8c) = 0;
    free(__ptr);
    uVar4 = 0;
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  return uVar4;
}



/* FUNCTION mnt_context_set_target_ns @ 00027c74 */

int mnt_context_set_target_ns(int param_1,char *param_2)

{
  FILE *pFVar1;
  int *piVar2;
  int __fd;
  int iVar3;
  __pid_t _Var4;
  int iVar5;
  
  pFVar1 = stderr;
  if (param_1 == 0) {
    iVar3 = -0x16;
  }
  else {
    if (DAT_00058808 << 0x16 < 0) {
      _Var4 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
      FUN_000264f4(param_1,"Setting %s as target namespace",param_2);
    }
    if (param_2 == (char *)0x0) {
      FUN_0002668c(param_1 + 0x98,param_1 + 0x9c);
      FUN_0002668c(param_1 + 0xa0,param_1 + 0xa4);
      return 0;
    }
    piVar2 = __errno_location();
    *piVar2 = 0;
    if (*(int *)(param_1 + 0x98) == -1) {
      iVar3 = open64("/proc/self/ns/mnt",0x80000);
      *(int *)(param_1 + 0x98) = iVar3;
      if (iVar3 == -1) goto LAB_00027da8;
      *(undefined4 *)(param_1 + 0x9c) = 0;
    }
    __fd = open64(param_2,0x80000);
    pFVar1 = stderr;
    if (__fd == -1) {
LAB_00027da8:
      return -*piVar2;
    }
    if (DAT_00058808 << 0x16 < 0) {
      _Var4 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
      FUN_000264f4(param_1,"Trying whether namespace is valid");
      iVar3 = setns(__fd,0x20000);
    }
    else {
      iVar3 = setns(__fd,0x20000);
    }
    if ((iVar3 == 0) && (iVar3 = setns(*(undefined4 *)(param_1 + 0x98),0x20000), iVar3 == 0)) {
      FUN_0002668c(param_1 + 0xa0,param_1 + 0xa4);
      *(int *)(param_1 + 0xa0) = __fd;
      *(undefined4 *)(param_1 + 0xa4) = 0;
      return 0;
    }
    pFVar1 = stderr;
    iVar5 = *piVar2;
    if (DAT_00058808 << 0x16 < 0) {
      _Var4 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
      FUN_000264f4(param_1,"setns(2) failed [errno=%d %m]",*piVar2);
    }
    iVar3 = -iVar5;
    close(__fd);
    *piVar2 = iVar5;
  }
  return iVar3;
}



/* FUNCTION mnt_free_context @ 00027e48 */

void mnt_free_context(void *param_1)

{
  FILE *param0;
  __pid_t param2;
  
  if (param_1 == (void *)0x0) {
    return;
  }
  mnt_reset_context();
  free(*(void **)((int)param_1 + 8));
  free(*(void **)((int)param_1 + 0xc));
  free(*(void **)((int)param_1 + 0x70));
  mnt_unref_table(*(undefined4 *)((int)param_1 + 0x18));
  mnt_unref_cache(*(undefined4 *)((int)param_1 + 0x54));
  mnt_unref_fs(*(undefined4 *)((int)param_1 + 0x10));
  mnt_unref_fs(*(undefined4 *)((int)param_1 + 0x14));
  FUN_0002af7c(param_1);
  mnt_free_lock(*(undefined4 *)((int)param_1 + 0x58));
  mnt_free_update(*(undefined4 *)((int)param_1 + 0x5c));
  mnt_context_set_target_ns(param_1,0);
  free(*(void **)((int)param_1 + 0x88));
  param0 = stderr;
  if (DAT_00058808 << 0x16 < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CXT");
    FUN_000264f4(param_1,"<---- free");
  }
  free(param_1);
  return;
}



/* FUNCTION FUN_00027f14 @ 00027f14 */

int FUN_00027f14(int param_1)

{
  FILE *param0;
  int iVar1;
  char *pcVar2;
  __pid_t param2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar1 = mnt_new_context();
  param0 = stderr;
  if (iVar1 == 0) {
    return 0;
  }
  if (DAT_00058808 << 0x16 < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CXT");
    FUN_000264f4(iVar1,"<---- clone ---->");
  }
  iVar3 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(iVar1 + 0x74) = *(undefined4 *)(param_1 + 0x74);
  if (iVar3 != 0) {
    iVar3 = mnt_copy_fs(0);
    *(int *)(iVar1 + 0x10) = iVar3;
    if (iVar3 == 0) goto LAB_00027fbc;
  }
  *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  mnt_ref_table();
  *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(param_1 + 0x20);
  mnt_ref_table(*(undefined4 *)(iVar1 + 0x20));
  pcVar2 = (char *)0x0;
  if ((*(char **)(param_1 + 0x70) == (char *)0x0) ||
     (pcVar2 = strdup(*(char **)(param_1 + 0x70)), pcVar2 != (char *)0x0)) {
    free(*(void **)(iVar1 + 0x70));
    *(char **)(iVar1 + 0x70) = pcVar2;
    pcVar2 = (char *)0x0;
    if ((*(char **)(param_1 + 0x78) == (char *)0x0) ||
       (pcVar2 = strdup(*(char **)(param_1 + 0x78)), pcVar2 != (char *)0x0)) {
      free(*(void **)(iVar1 + 0x78));
      *(char **)(iVar1 + 0x78) = pcVar2;
      pcVar2 = (char *)0x0;
      if ((*(char **)(param_1 + 0x84) == (char *)0x0) ||
         (pcVar2 = strdup(*(char **)(param_1 + 0x84)), pcVar2 != (char *)0x0)) {
        free(*(void **)(iVar1 + 0x84));
        uVar4 = *(undefined4 *)(param_1 + 0x40);
        *(char **)(iVar1 + 0x84) = pcVar2;
        uVar5 = *(undefined4 *)(param_1 + 0x44);
        *(undefined4 *)(iVar1 + 0x40) = uVar4;
        *(undefined4 *)(iVar1 + 0x44) = uVar5;
        mnt_context_reset_status(iVar1);
        uVar4 = *(undefined4 *)(param_1 + 0x2c);
        *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(param_1 + 0x28);
        *(undefined4 *)(iVar1 + 0x2c) = uVar4;
        return iVar1;
      }
    }
  }
LAB_00027fbc:
  mnt_free_context(iVar1);
  return 0;
}



/* FUNCTION mnt_context_get_target_ns @ 00028014 */

int mnt_context_get_target_ns(int param_1)

{
  return param_1 + 0xa0;
}



/* FUNCTION mnt_context_get_origin_ns @ 00028018 */

int mnt_context_get_origin_ns(int param_1)

{
  return param_1 + 0x98;
}



/* FUNCTION mnt_context_switch_ns @ 0002801c */

int * mnt_context_switch_ns(int param_1,int *param_2)

{
  FILE *pFVar1;
  int iVar2;
  int *piVar3;
  __pid_t _Var4;
  char *pcVar5;
  int *piVar6;
  
  if (param_2 == (int *)0x0 || param_1 == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = *(int **)(param_1 + 0xa8);
    if ((param_2 != piVar6) && (*param_2 != -1)) {
      if (piVar6[1] != *(int *)(param_1 + 0x54)) {
        mnt_unref_cache();
        piVar6[1] = *(int *)(param_1 + 0x54);
        mnt_ref_cache();
      }
      pFVar1 = stderr;
      if (DAT_00058808 << 0x16 < 0) {
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
        piVar3 = (int *)mnt_context_get_target_ns(param_1);
        if (param_2 == piVar3) {
          pcVar5 = "target";
        }
        else {
          piVar3 = (int *)mnt_context_get_origin_ns(param_1);
          if (param_2 == piVar3) {
            pcVar5 = "original";
          }
          else {
            pcVar5 = "other";
          }
        }
        FUN_000264f4(param_1,"Switching to %s namespace",pcVar5);
        iVar2 = setns(*param_2,0x20000);
      }
      else {
        iVar2 = setns(*param_2,0x20000);
      }
      if (iVar2 != 0) {
        piVar6 = __errno_location();
        pFVar1 = stderr;
        iVar2 = *piVar6;
        if (DAT_00058808 << 0x16 < 0) {
          _Var4 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
          FUN_000264f4(param_1,"setns(2) failed [errno=%d %m]",*piVar6);
        }
        *piVar6 = iVar2;
        return (int *)0x0;
      }
      *(int **)(param_1 + 0xa8) = param_2;
      mnt_unref_cache(*(undefined4 *)(param_1 + 0x54));
      *(int *)(param_1 + 0x54) = param_2[1];
      mnt_ref_cache();
    }
  }
  return piVar6;
}



/* FUNCTION mnt_context_switch_origin_ns @ 00028174 */

void mnt_context_switch_origin_ns(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = mnt_context_get_origin_ns();
  mnt_context_switch_ns(param_1,uVar1);
  return;
}



/* FUNCTION FUN_00028188 @ 00028188 */

undefined4 FUN_00028188(int param_1,char *param_2,char *param_3)

{
  FILE *pFVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  __pid_t _Var6;
  char *pcVar7;
  undefined4 uVar8;
  int local_10c4;
  char *pcStack_10b0;
  char local_10ac [28];
  stat64 sStack_1090;
  char acStack_1028 [4100];
  
  pcStack_10b0 = (char *)0x0;
  builtin_strncpy(local_10ac,"/sbin:/sbin/fs.d:/sbin/fs",0x1a);
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context.c",0x82f,"mnt_context_prepare_helper");
  }
  if (*(int *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->fs","libmount/src/context.c",0x830,"mnt_context_prepare_helper");
  }
  if (-1 < *(int *)(param_1 + 0x74) << 9) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)","libmount/src/context.c",0x831,
                  "mnt_context_prepare_helper");
  }
  if ((param_3 == (char *)0x0) && (param_3 = (char *)mnt_fs_get_fstype(), param_3 == (char *)0x0)) {
    mnt_context_is_nohelpers(param_1);
    return 0;
  }
  pcVar2 = strchr(param_3,0x2c);
  if ((((pcVar2 == (char *)0x0) && (iVar3 = mnt_context_is_nohelpers(param_1), iVar3 == 0)) &&
      (iVar3 = strcmp(param_3,"none"), iVar3 != 0)) &&
     ((pcVar2 = strstr(param_3,"/.."), pcVar2 == (char *)0x0 &&
      (iVar3 = mnt_fs_is_swaparea(*(undefined4 *)(param_1 + 0x10)), iVar3 == 0)))) {
    iVar3 = mnt_context_switch_origin_ns(param_1);
    if (iVar3 == 0) {
      return 0xffffec6f;
    }
    pcVar2 = strtok_r(local_10ac,":",&pcStack_10b0);
    if (pcVar2 != (char *)0x0) {
      do {
        uVar4 = snprintf(acStack_1028,0x1000,"%s/%s.%s",pcVar2,param_2,param_3);
        pcVar2 = strtok_r((char *)0x0,":",&pcStack_10b0);
        if (uVar4 < 0x1000) {
          local_10c4 = __xstat64(3,acStack_1028,&sStack_1090);
          if (local_10c4 == -1) {
            piVar5 = __errno_location();
            pFVar1 = stderr;
            if (*piVar5 == 2) {
              pcVar7 = strchr(param_3,0x2e);
              pFVar1 = stderr;
              if (pcVar7 != (char *)0x0) {
                pcVar7 = strrchr(acStack_1028,0x2e);
                if (pcVar7 != (char *)0x0) {
                  *pcVar7 = '\0';
                }
                local_10c4 = __xstat64(3,acStack_1028,&sStack_1090);
                goto LAB_000282aa;
              }
              if (DAT_00058808 << 0x16 < 0) {
                _Var6 = getpid();
                fprintf(pFVar1,"%d: %s: %8s: ",_Var6,"libmount","CXT");
                FUN_000264f4(param_1,"%-25s ... %s",acStack_1028,"not found");
              }
            }
            else if (DAT_00058808 << 0x16 < 0) {
              _Var6 = getpid();
              fprintf(pFVar1,"%d: %s: %8s: ",_Var6,"libmount","CXT");
              FUN_000264f4(param_1,"%-25s ... %s",acStack_1028,"not found");
            }
          }
          else {
LAB_000282aa:
            pFVar1 = stderr;
            if (DAT_00058808 << 0x16 < 0) {
              _Var6 = getpid();
              fprintf(pFVar1,"%d: %s: %8s: ",_Var6,"libmount","CXT");
              if (local_10c4 == 0) {
                FUN_000264f4(param_1,"%-25s ... %s",acStack_1028,"found");
                goto LAB_000282be;
              }
              FUN_000264f4(param_1,"%-25s ... %s",acStack_1028,"not found");
            }
            else if (local_10c4 == 0) {
LAB_000282be:
              pcVar2 = strdup(acStack_1028);
              if (pcVar2 == (char *)0x0) {
                iVar3 = mnt_context_switch_ns(param_1,iVar3);
                if (iVar3 == 0) goto LAB_000282e0;
                uVar8 = 0xfffffff4;
                goto LAB_000282e8;
              }
              free(*(void **)(param_1 + 0x78));
              *(char **)(param_1 + 0x78) = pcVar2;
              break;
            }
          }
        }
      } while (pcVar2 != (char *)0x0);
    }
    iVar3 = mnt_context_switch_ns(param_1,iVar3);
    if (iVar3 == 0) {
LAB_000282e0:
      uVar8 = 0xffffec6f;
LAB_000282e8:
      free(*(void **)(param_1 + 0x78));
      *(undefined4 *)(param_1 + 0x78) = 0;
      return uVar8;
    }
  }
  return 0;
}



/* FUNCTION mnt_context_switch_target_ns @ 0002850c */

void mnt_context_switch_target_ns(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = mnt_context_get_target_ns();
  mnt_context_switch_ns(param_1,uVar1);
  return;
}



/* FUNCTION FUN_00028520 @ 00028520 */

undefined4 FUN_00028520(int param_1,int param_2)

{
  FILE *pFVar1;
  int iVar2;
  __pid_t _Var3;
  undefined4 uVar4;
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context.c",0x151,"context_init_paths");
  }
  if (*(int *)(param_1 + 0x68) == 0) {
    uVar4 = FUN_00025b84();
    *(undefined4 *)(param_1 + 0x68) = uVar4;
    pFVar1 = stderr;
    if (DAT_00058808 << 0x16 < 0) {
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","CXT");
      FUN_000264f4(param_1,"utab path initialized to: %s",*(undefined4 *)(param_1 + 0x68));
    }
  }
  if (((param_2 == 0) || (iVar2 = mnt_context_is_nomtab(param_1), pFVar1 = stderr, iVar2 != 0)) ||
     ((*(uint *)(param_1 + 0x74) & 0x10000000) != 0)) {
    uVar4 = 0;
  }
  else {
    if (DAT_00058808 << 0x16 < 0) {
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","CXT");
      FUN_000264f4(param_1,"checking for writable tab files");
    }
    *(undefined4 *)(param_1 + 100) = 0;
    iVar2 = mnt_context_switch_target_ns(param_1);
    if (iVar2 != 0) {
      FUN_00025bc8(param_1 + 0x68,param_1 + 0x6c);
      iVar2 = mnt_context_switch_ns(param_1,iVar2);
      if (iVar2 != 0) {
        *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | 0x10000000;
        return 0;
      }
    }
    uVar4 = 0xffffec6f;
  }
  return uVar4;
}



/* FUNCTION FUN_0002865c @ 0002865c */

bool FUN_0002865c(int param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context.c",0x17d,"mnt_context_mtab_writable");
  }
  FUN_00028520(param_1,1);
  return *(int *)(param_1 + 100) == 1;
}



/* FUNCTION FUN_00028698 @ 00028698 */

bool FUN_00028698(int param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context.c",0x185,"mnt_context_utab_writable");
  }
  FUN_00028520(param_1,1);
  return *(int *)(param_1 + 0x6c) == 1;
}



/* FUNCTION FUN_000286d4 @ 000286d4 */

undefined4 FUN_000286d4(int param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context.c",0x18d,"mnt_context_get_writable_tabpath");
  }
  FUN_00028520(param_1,1);
  if (*(int *)(param_1 + 100) == 0) {
    return *(undefined4 *)(param_1 + 0x68);
  }
  return *(undefined4 *)(param_1 + 0x60);
}



/* FUNCTION mnt_context_get_lock @ 00028710 */

int mnt_context_get_lock(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((param_1 == 0) || (iVar1 = mnt_context_is_nomtab(), iVar1 != 0)) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x58);
  if (iVar1 == 0) {
    uVar2 = FUN_000286d4(param_1);
    iVar3 = mnt_new_lock(uVar2,0);
    *(int *)(param_1 + 0x58) = iVar3;
    iVar1 = 0;
    if (iVar3 != 0) {
      mnt_lock_block_signals(iVar3,1);
      iVar1 = *(int *)(param_1 + 0x58);
    }
  }
  return iVar1;
}



/* FUNCTION FUN_00028748 @ 00028748 */

uint FUN_00028748(int *param_1)

{
  FILE *pFVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  __pid_t _Var5;
  undefined4 uVar6;
  int iVar7;
  
  pFVar1 = stderr;
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context.c",0x895,"mnt_context_prepare_update");
  }
  if (param_1[4] == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->fs","libmount/src/context.c",0x896,"mnt_context_prepare_update");
  }
  if (*param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->action","libmount/src/context.c",0x897,"mnt_context_prepare_update");
  }
  if (-1 < param_1[0x1d] << 9) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)","libmount/src/context.c",0x898,
                  "mnt_context_prepare_update");
  }
  if (DAT_00058808 << 0x16 < 0) {
    _Var5 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
    FUN_000264f4(param_1,"prepare update");
  }
  iVar2 = FUN_00027490(param_1);
  pFVar1 = stderr;
  if (iVar2 == 0) {
    pcVar3 = (char *)mnt_fs_get_target(param_1[4]);
    pFVar1 = stderr;
    if (((pcVar3 != (char *)0x0 && *param_1 == 2) && (*pcVar3 == '/')) && (pcVar3[1] == '\0')) {
      if (DAT_00058808 << 0x16 < 0) {
        _Var5 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
        FUN_000264f4(param_1,"root umount: setting NOMTAB");
      }
      mnt_context_disable_mtab(param_1,1);
    }
    iVar2 = mnt_context_is_nomtab(param_1);
    pFVar1 = stderr;
    if (iVar2 == 0) {
      iVar2 = FUN_000286d4(param_1);
      pFVar1 = stderr;
      if (iVar2 == 0) {
        if (DAT_00058808 << 0x16 < 0) {
          _Var5 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
          FUN_000264f4(param_1,"skip update: no writable destination");
          return 0;
        }
      }
      else {
        if ((uint)param_1[0x25] < 2) {
          iVar2 = param_1[0x17];
          if (iVar2 == 0) {
            uVar6 = FUN_000286d4(param_1);
            if ((*param_1 == 2) && (iVar2 = FUN_00024860(), pFVar1 = stderr, iVar2 != 0)) {
              if (DAT_00058808 << 0x16 < 0) {
                _Var5 = getpid();
                fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
                FUN_000264f4(param_1,"skip update: umount, no table");
                return 0;
              }
              return 0;
            }
            iVar2 = mnt_new_update();
            param_1[0x17] = iVar2;
            if (iVar2 == 0) {
              return 0xfffffff4;
            }
            iVar7 = FUN_0002865c(param_1);
            FUN_00023298(iVar2,uVar6,iVar7 == 0);
            iVar2 = param_1[0x17];
          }
          if (*param_1 == 2) {
            iVar7 = param_1[0x10];
            uVar6 = mnt_context_get_target(param_1);
            uVar4 = mnt_update_set_fs(iVar2,iVar7,uVar6,0);
          }
          else {
            uVar4 = mnt_update_set_fs(iVar2,param_1[0x10],0,param_1[4]);
          }
          return uVar4 & (int)uVar4 >> 0x1f;
        }
        if (DAT_00058808 << 0x16 < 0) {
          _Var5 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
          FUN_000264f4(param_1,"skip update: syscall failed [status=%d]",param_1[0x25]);
          return 0;
        }
      }
    }
    else if (DAT_00058808 << 0x16 < 0) {
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
      FUN_000264f4(param_1,"skip update: NOMTAB flag");
      return 0;
    }
  }
  else if (DAT_00058808 << 0x16 < 0) {
    _Var5 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
    FUN_000264f4(param_1,"skip update: only MS_PROPAGATION");
    return 0;
  }
  return 0;
}



/* FUNCTION mnt_context_get_fstab @ 00028ae0 */

int mnt_context_get_fstab(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_1 == 0) {
    return -0x16;
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    iVar3 = mnt_new_table();
    *(int *)(param_1 + 0x18) = iVar3;
    if (iVar3 == 0) {
      return -0xc;
    }
    if (*(int *)(param_1 + 0x24) != 0) {
      mnt_table_set_parser_errcb();
    }
    iVar3 = mnt_context_switch_target_ns(param_1);
    if (iVar3 != 0) {
      uVar4 = *(undefined4 *)(param_1 + 0x18);
      uVar1 = mnt_context_get_cache(param_1);
      mnt_table_set_cache(uVar4,uVar1);
      iVar2 = mnt_table_parse_fstab(*(undefined4 *)(param_1 + 0x18),0);
      iVar3 = mnt_context_switch_ns(param_1,iVar3);
      if (iVar3 != 0) {
        if (iVar2 != 0) {
          return iVar2;
        }
        goto LAB_00028aec;
      }
    }
    iVar3 = -0x1391;
  }
  else {
LAB_00028aec:
    iVar3 = 0;
    if (param_2 != (undefined4 *)0x0) {
      iVar3 = 0;
      *param_2 = *(undefined4 *)(param_1 + 0x18);
    }
  }
  return iVar3;
}



/* FUNCTION mnt_context_get_mtab @ 00028b54 */

int mnt_context_get_mtab(int param_1,undefined4 *param_2)

{
  FILE *param0;
  __pid_t param2;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return -0x16;
  }
  iVar3 = 0;
  if (*(int *)(param_1 + 0x1c) == 0) {
    iVar3 = mnt_context_switch_target_ns();
    if (iVar3 == 0) {
      return -0x1391;
    }
    FUN_00028520(param_1,0);
    iVar2 = mnt_new_table();
    *(int *)(param_1 + 0x1c) = iVar2;
    if (iVar2 == 0) {
      iVar2 = -0xc;
      goto LAB_00028b94;
    }
    if (*(int *)(param_1 + 0x24) != 0) {
      mnt_table_set_parser_errcb();
      iVar2 = *(int *)(param_1 + 0x1c);
    }
    if (*(int *)(param_1 + 0x28) != 0) {
      FUN_00022578(iVar2,*(int *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c));
      iVar2 = *(int *)(param_1 + 0x1c);
    }
    uVar1 = mnt_context_get_cache(param_1);
    mnt_table_set_cache(iVar2,uVar1);
    if (*(int *)(param_1 + 0x20) == 0) {
      iVar2 = mnt_table_parse_mtab(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x60));
    }
    else {
      iVar2 = FUN_00022698();
    }
    if (iVar2 != 0) goto LAB_00028b94;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x1c);
  }
  param0 = stderr;
  if (DAT_00058808 << 0x16 < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CXT");
    uVar1 = mnt_table_get_nents(*(undefined4 *)(param_1 + 0x1c));
    FUN_000264f4(param_1,"mtab requested [nents=%d]",uVar1);
  }
  iVar2 = 0;
  if (iVar3 == 0) {
    return 0;
  }
LAB_00028b94:
  iVar3 = mnt_context_switch_ns(param_1,iVar3);
  if (iVar3 == 0) {
    return -0x1391;
  }
  return iVar2;
}



/* FUNCTION FUN_00028c6c @ 00028c6c */

undefined4 FUN_00028c6c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  void *__ptr;
  undefined1 auStack_88 [16];
  uint local_78;
  
  iVar1 = mnt_context_switch_target_ns();
  if (iVar1 != 0) {
    iVar2 = mnt_context_is_nocanonicalize(param_1);
    if (iVar2 == 0) {
      iVar2 = FUN_000249a0(param_3,auStack_88);
      if ((iVar2 == 0) && ((local_78 & 0xf000) == 0x4000)) {
        iVar2 = mnt_context_get_cache(param_1);
        __ptr = (void *)mnt_resolve_path(param_3,iVar2);
        if (__ptr != (void *)0x0) {
          FUN_00026ca8(param_1,&LAB_00026660_1,__ptr);
          uVar3 = mnt_context_get_mtab(param_1,param_2);
          FUN_00026ca8(param_1,0,0);
          iVar1 = mnt_context_switch_ns(param_1,iVar1);
          if (iVar1 == 0) {
            return 0xffffec6f;
          }
          if (iVar2 == 0) {
            free(__ptr);
            return uVar3;
          }
          return uVar3;
        }
      }
    }
    else {
      FUN_00026ca8(param_1,&LAB_00026660_1,param_3);
    }
    uVar3 = mnt_context_get_mtab(param_1,param_2);
    FUN_00026ca8(param_1,0);
    iVar1 = mnt_context_switch_ns(param_1,iVar1);
    if (iVar1 != 0) {
      return uVar3;
    }
  }
  return 0xffffec6f;
}



/* FUNCTION mnt_context_get_table @ 00028d40 */

int mnt_context_get_table(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (param_3 == (int *)0x0 || param_1 == 0) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = mnt_new_table();
    *param_3 = iVar1;
    if (iVar1 == 0) {
      iVar1 = -0xc;
    }
    else {
      if (*(int *)(param_1 + 0x24) != 0) {
        mnt_table_set_parser_errcb();
      }
      iVar1 = mnt_context_switch_target_ns(param_1);
      if (iVar1 != 0) {
        iVar2 = mnt_table_parse_file(*param_3,param_2);
        if (iVar2 == 0) {
          iVar4 = *param_3;
          uVar3 = mnt_context_get_cache(param_1);
          mnt_table_set_cache(iVar4,uVar3);
        }
        else {
          mnt_unref_table(*param_3);
        }
        iVar1 = mnt_context_switch_ns(param_1,iVar1);
        if (iVar1 != 0) {
          return iVar2;
        }
      }
      iVar1 = -0x1391;
    }
  }
  return iVar1;
}



/* FUNCTION FUN_00028db4 @ 00028db4 */

int FUN_00028db4(int param_1)

{
  FILE *pFVar1;
  int iVar2;
  char *__s2;
  int iVar3;
  int iVar4;
  char *__s1;
  int iVar5;
  undefined4 uVar6;
  __pid_t _Var7;
  undefined4 local_28;
  undefined4 uStack_24;
  
  pFVar1 = stderr;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context.c",0x6eb,"mnt_context_prepare_srcpath");
  }
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->fs","libmount/src/context.c",0x6ec,"mnt_context_prepare_srcpath");
  }
  if (-1 < *(int *)(param_1 + 0x74) << 9) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)","libmount/src/context.c",0x6ed,
                  "mnt_context_prepare_srcpath");
  }
  if (DAT_00058808 << 0x16 < 0) {
    _Var7 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","CXT");
    FUN_000264f4(param_1,"preparing source path");
    iVar2 = *(int *)(param_1 + 0x10);
  }
  __s2 = (char *)mnt_fs_get_source(iVar2);
  if (__s2 == (char *)0x0) {
    iVar2 = FUN_00027490(param_1);
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = mnt_fs_set_source(*(undefined4 *)(param_1 + 0x10),&DAT_00040488);
    return iVar2;
  }
  iVar2 = mnt_fs_is_netfs(*(undefined4 *)(param_1 + 0x10));
  pFVar1 = stderr;
  if (iVar2 != 0) {
    return 0;
  }
  if (DAT_00058808 << 0x16 < 0) {
    _Var7 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","CXT");
    FUN_000264f4(param_1,"srcpath \'%s\'",__s2);
  }
  iVar2 = mnt_context_switch_target_ns(param_1);
  if (iVar2 == 0) {
    return -0x1391;
  }
  iVar3 = mnt_context_get_cache(param_1);
  iVar4 = mnt_fs_get_tag(*(undefined4 *)(param_1 + 0x10),&local_28,&uStack_24);
  if (iVar4 == 0) {
    if ((iVar3 == 0) ||
       (__s1 = (char *)mnt_resolve_tag(local_28,uStack_24,iVar3), __s1 == (char *)0x0)) {
      iVar3 = -0x138a;
    }
    else {
      iVar3 = mnt_fs_set_source(*(undefined4 *)(param_1 + 0x10),__s1);
joined_r0x00028ef0:
      __s2 = __s1;
      if (iVar3 == 0) goto LAB_00028e4e;
    }
    pFVar1 = stderr;
    if (DAT_00058808 << 0x16 < 0) {
      _Var7 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","CXT");
      FUN_000264f4(param_1,"failed to prepare srcpath [rc=%d]",iVar3);
    }
  }
  else {
    if (iVar3 != 0) {
      iVar4 = mnt_fs_is_pseudofs(*(undefined4 *)(param_1 + 0x10));
      if (iVar4 == 0) {
        __s1 = (char *)mnt_resolve_path(__s2,iVar3);
        if (__s1 != (char *)0x0) {
          iVar3 = strcmp(__s1,__s2);
          __s2 = __s1;
          if (iVar3 != 0) {
            iVar3 = mnt_fs_set_source(*(undefined4 *)(param_1 + 0x10),__s1);
            goto joined_r0x00028ef0;
          }
        }
      }
    }
LAB_00028e4e:
    iVar4 = 0;
    iVar3 = iVar4;
    if (((*(uint *)(param_1 + 0x40) & 0x3020) == 0) &&
       (iVar5 = mnt_fs_is_pseudofs(*(undefined4 *)(param_1 + 0x10)), iVar5 == 0)) {
      iVar3 = FUN_0002b090(param_1);
      if (iVar3 != -0x5f) {
        if (iVar3 == 0) {
          iVar3 = FUN_0002a0d4(param_1);
          if ((iVar3 != 0) && (iVar3 = FUN_0002a268(param_1), iVar3 != 0)) goto LAB_00028e62;
        }
        else {
          iVar3 = FUN_0002b088(param_1);
          if (iVar3 != 0) goto LAB_00028e62;
        }
        pFVar1 = stderr;
        iVar3 = iVar4;
        if (DAT_00058808 << 0x16 < 0) {
          iVar3 = 0;
          _Var7 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","CXT");
          uVar6 = mnt_fs_get_source(*(undefined4 *)(param_1 + 0x10));
          FUN_000264f4(param_1,"final srcpath \'%s\'",uVar6);
        }
      }
    }
    else {
      pFVar1 = stderr;
      if (DAT_00058808 << 0x16 < 0) {
        _Var7 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","CXT");
        FUN_000264f4(param_1,"REMOUNT/BIND/MOVE/pseudo FS source: %s",__s2);
      }
    }
  }
LAB_00028e62:
  iVar2 = mnt_context_switch_ns(param_1,iVar2);
  if (iVar2 == 0) {
    return -0x1391;
  }
  return iVar3;
}



/* FUNCTION FUN_00029108 @ 00029108 */

int FUN_00029108(int *param_1)

{
  char cVar1;
  FILE *pFVar2;
  char *param3;
  char *pcVar3;
  int iVar4;
  int iVar5;
  __pid_t _Var6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  long lVar10;
  char *local_9c;
  int local_98;
  char *local_94;
  char *local_90 [27];
  
  pFVar2 = stderr;
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context.c",0x775,"mnt_context_prepare_target");
  }
  if (param_1[4] == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->fs","libmount/src/context.c",0x776,"mnt_context_prepare_target");
  }
  if (-1 < param_1[0x1d] << 9) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)","libmount/src/context.c",0x777,
                  "mnt_context_prepare_target");
  }
  if (DAT_00058808 << 0x16 < 0) {
    _Var6 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"libmount","CXT");
    FUN_000264f4(param_1,"preparing target path");
    param3 = (char *)mnt_fs_get_target(param_1[4]);
  }
  else {
    param3 = (char *)mnt_fs_get_target();
  }
  if (param3 == (char *)0x0) {
    return 0;
  }
  pcVar3 = (char *)mnt_context_get_target_prefix(param_1);
  if (pcVar3 != (char *)0x0) {
    cVar1 = *param3;
    if (cVar1 == '/') {
      cVar1 = param3[1];
      param3 = param3 + 1;
    }
    if (cVar1 == '\0') {
      iVar4 = mnt_fs_set_target(param_1[4],pcVar3);
    }
    else {
      local_90[0] = (char *)0x0;
      iVar4 = asprintf(local_90,"%s/%s",pcVar3,param3);
      if (iVar4 < 1) {
        return -0xc;
      }
      iVar4 = mnt_fs_set_target(param_1[4],local_90[0]);
      free(local_90[0]);
    }
    if (iVar4 != 0) {
      return iVar4;
    }
    param3 = (char *)mnt_fs_get_target(param_1[4]);
  }
  iVar4 = mnt_context_switch_target_ns(param_1);
  if (iVar4 == 0) {
    return -0x1391;
  }
  if ((*param_1 == 1) && ((param_1[0x12] & 0x22000U) != 0)) {
    iVar5 = param_1[4];
    local_9c = (char *)0x0;
    local_98 = 0;
    if (param3 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("tgt","libmount/src/context.c",0x748,"is_mkdir_required");
    }
    if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("fs","libmount/src/context.c",0x749,"is_mkdir_required");
    }
    iVar8 = mnt_optstr_get_option(*(undefined4 *)(iVar5 + 0x4c),"X-mount.mkdir",&local_9c,&local_98)
    ;
    if (((iVar8 == 0) ||
        (iVar5 = mnt_optstr_get_option
                           (*(undefined4 *)(iVar5 + 0x4c),"x-mount.mkdir",&local_9c,&local_98),
        iVar5 == 0)) && (iVar5 = FUN_000249a0(param3,local_90), pFVar2 = stderr, iVar5 != 0)) {
      if (DAT_00058808 << 0x16 < 0) {
        _Var6 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"libmount","CXT");
        FUN_00026550("mkdir %s (%s) wanted",param3,local_9c);
      }
      pcVar3 = local_9c;
      if ((local_9c == (char *)0x0) || (local_98 == 0)) {
LAB_000292e4:
        lVar10 = 0x1ed;
      }
      else {
        local_94 = (char *)0x0;
        piVar9 = __errno_location();
        *piVar9 = 0;
        lVar10 = strtol(pcVar3,&local_94,8);
        pFVar2 = stderr;
        if ((*piVar9 != 0) || ((local_94 == (char *)0x0 || (local_94 != local_9c + local_98)))) {
          if (DAT_00058808 << 0x16 < 0) {
            _Var6 = getpid();
            fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"libmount","CXT");
            FUN_00026550("failed to parse mkdir mode \'%s\'",local_9c);
          }
          iVar5 = -0x138c;
          goto LAB_0002922a;
        }
        if (lVar10 == 0) goto LAB_000292e4;
      }
      iVar5 = mnt_context_is_restricted(param_1);
      if (iVar5 != 0) {
        iVar5 = -1;
        goto LAB_0002922a;
      }
      iVar5 = FUN_00033088(param3,lVar10);
      pFVar2 = stderr;
      if (iVar5 != 0) {
        if (DAT_00058808 << 0x16 < 0) {
          _Var6 = getpid();
          fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"libmount","CXT");
          FUN_00026550("mkdir %s failed: %m",param3);
        }
        goto LAB_0002922a;
      }
    }
  }
  iVar5 = mnt_context_get_cache(param_1);
  if (((iVar5 == 0) || (pcVar3 = (char *)mnt_resolve_path(param3,iVar5), pcVar3 == (char *)0x0)) ||
     (iVar5 = strcmp(pcVar3,param3), iVar5 == 0)) {
    iVar5 = 0;
  }
  else {
    iVar5 = mnt_fs_set_target(param_1[4],pcVar3);
  }
LAB_0002922a:
  iVar4 = mnt_context_switch_ns(param_1,iVar4);
  pFVar2 = stderr;
  if (iVar4 == 0) {
    return -0x1391;
  }
  if (DAT_00058808 << 0x16 < 0) {
    _Var6 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"libmount","CXT");
    uVar7 = mnt_fs_get_target(param_1[4]);
    FUN_000264f4(param_1,"final target \'%s\' [rc=%d]",uVar7,iVar5);
    return iVar5;
  }
  return iVar5;
}



/* FUNCTION FUN_00029510 @ 00029510 */

undefined4 FUN_00029510(int param_1,undefined4 *param_2)

{
  FILE *param0;
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  __pid_t param2;
  int local_24 [2];
  
  if (param_2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("type","libmount/src/context.c",0x7c6,"mnt_context_guess_srcpath_fstype");
  }
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context.c",0x7c7,"mnt_context_guess_srcpath_fstype");
  }
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  *param_2 = 0;
  pcVar2 = (char *)mnt_fs_get_srcpath(uVar1);
  if (pcVar2 == (char *)0x0) {
    return 0;
  }
  iVar3 = mnt_context_switch_target_ns(param_1);
  if (iVar3 == 0) {
    return 0xffffec6f;
  }
  iVar4 = access(pcVar2,0);
  param0 = stderr;
  if (iVar4 == 0) {
    iVar6 = mnt_context_get_cache(param_1);
    local_24[0] = iVar4;
    pcVar2 = (char *)mnt_get_fstype(pcVar2,local_24,iVar6);
    uVar1 = 0;
    if (local_24[0] != 0) {
      uVar1 = 0xffffec72;
    }
    *param_2 = pcVar2;
    if (pcVar2 != (char *)0x0 && iVar6 != 0) {
      pcVar2 = strdup(pcVar2);
      *param_2 = pcVar2;
      if (pcVar2 == (char *)0x0) {
        uVar1 = 0xfffffff4;
      }
    }
    goto LAB_00029576;
  }
  if (DAT_00058808 << 0x16 < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CXT");
    FUN_000264f4(param_1,"access(%s) failed [%m]",pcVar2);
  }
  pcVar5 = strchr(pcVar2,0x3a);
  if (pcVar5 == (char *)0x0) {
    if ((*pcVar2 == '/') && (pcVar2[1] == '/')) {
      pcVar2 = strdup("cifs");
      *param_2 = pcVar2;
      goto joined_r0x000295e2;
    }
  }
  else {
    pcVar2 = strdup("nfs");
    *param_2 = pcVar2;
joined_r0x000295e2:
    if (pcVar2 == (char *)0x0) {
      uVar1 = 0xfffffff4;
      goto LAB_00029576;
    }
  }
  uVar1 = 0;
LAB_00029576:
  iVar3 = mnt_context_switch_ns(param_1,iVar3);
  if (iVar3 == 0) {
    return 0xffffec6f;
  }
  return uVar1;
}



/* FUNCTION FUN_00029694 @ 00029694 */

int FUN_00029694(int param_1)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  __pid_t _Var4;
  undefined4 uVar5;
  char *local_1c;
  
  pFVar1 = stderr;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context.c",0x7fc,"mnt_context_guess_fstype");
  }
  if (*(int *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->fs","libmount/src/context.c",0x7fd,"mnt_context_guess_fstype");
  }
  if (-1 < *(int *)(param_1 + 0x74) << 9) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)","libmount/src/context.c",0x7fe,
                  "mnt_context_guess_fstype");
  }
  if (DAT_00058808 << 0x16 < 0) {
    _Var4 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
    FUN_000264f4(param_1,"preparing fstype");
  }
  if (((*(uint *)(param_1 + 0x40) & 0x3000) == 0) && (iVar2 = FUN_00027490(param_1), iVar2 == 0)) {
    local_1c = (char *)mnt_fs_get_fstype(*(undefined4 *)(param_1 + 0x10));
    iVar2 = 0;
    if (local_1c == (char *)0x0) {
LAB_00029772:
      if (*(int *)(param_1 + 0x40) << 0x1a < 0) goto LAB_000296c6;
      if (*(int *)(param_1 + 8) == 0) {
        iVar2 = FUN_00029510(param_1,&local_1c);
        if ((iVar2 == 0) && (local_1c != (char *)0x0)) {
          FUN_0001a8f0(*(undefined4 *)(param_1 + 0x10),local_1c);
        }
        else {
          free(local_1c);
        }
      }
    }
    else {
      iVar3 = strcmp(local_1c,"auto");
      if (iVar3 == 0) {
        mnt_fs_set_fstype(*(undefined4 *)(param_1 + 0x10),0);
        local_1c = (char *)0x0;
        goto LAB_00029772;
      }
    }
    pFVar1 = stderr;
    if (DAT_00058808 << 0x16 < 0) {
      _Var4 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
      uVar5 = mnt_fs_get_fstype(*(undefined4 *)(param_1 + 0x10));
      FUN_000264f4(param_1,"FS type: %s [rc=%d]",uVar5,iVar2);
    }
  }
  else {
LAB_000296c6:
    iVar2 = mnt_fs_set_fstype(*(undefined4 *)(param_1 + 0x10),&DAT_00040488);
  }
  return iVar2;
}



/* FUNCTION FUN_00029840 @ 00029840 */

undefined4 FUN_00029840(int param_1)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  __pid_t _Var6;
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context.c",0x8d8,"mnt_context_update_tabs");
  }
  iVar2 = mnt_context_is_nomtab();
  pFVar1 = stderr;
  if (iVar2 != 0) {
    if (DAT_00058808 << 0x16 < 0) {
      _Var6 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var6,"libmount","CXT");
      FUN_000264f4(param_1,"don\'t update: NOMTAB flag");
      return 0;
    }
    return 0;
  }
  if ((*(int *)(param_1 + 0x5c) == 0) || (iVar2 = mnt_update_is_ready(), iVar2 == 0)) {
    pFVar1 = stderr;
    if (DAT_00058808 << 0x16 < 0) {
      _Var6 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var6,"libmount","CXT");
      FUN_000264f4(param_1,"don\'t update: no update prepared");
      return 0;
    }
    return 0;
  }
  iVar2 = mnt_context_switch_target_ns(param_1);
  if (iVar2 == 0) {
    return 0xffffec6f;
  }
  iVar3 = mnt_context_helper_executed(param_1);
  uVar5 = 0;
  if (((iVar3 == 0) || (iVar3 = mnt_context_get_helper_status(param_1), iVar3 != 0)) ||
     (iVar3 = FUN_00028698(param_1), iVar3 == 0)) {
    pFVar1 = stderr;
    if (*(int *)(param_1 + 0x78) != 0) {
      if (DAT_00058808 << 0x16 < 0) {
        _Var6 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var6,"libmount","CXT");
        FUN_000264f4(param_1,"don\'t update: external helper");
      }
      goto LAB_0002988a;
    }
  }
  else {
    iVar3 = FUN_00024034(*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x58));
    pFVar1 = stderr;
    if (iVar3 != 0) {
      if (DAT_00058808 << 0x16 < 0) {
        uVar5 = 0;
        _Var6 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var6,"libmount","CXT");
        FUN_000264f4(param_1,"don\'t update: error evaluate or already updated");
      }
      goto LAB_0002988a;
    }
  }
  if ((*(int *)(param_1 + 0x94) == 0) ||
     ((iVar3 = mnt_context_helper_executed(param_1), iVar3 != 0 &&
      (iVar3 = mnt_context_get_helper_status(param_1), iVar3 == 0)))) {
    uVar4 = mnt_update_get_mflags(*(undefined4 *)(param_1 + 0x5c));
    if ((int)((uVar4 ^ *(uint *)(param_1 + 0x40)) << 0x1f) < 0) {
      mnt_update_force_rdonly(*(undefined4 *)(param_1 + 0x5c),*(uint *)(param_1 + 0x40) & 1);
    }
    uVar5 = mnt_update_table(*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x58));
  }
  else {
    pFVar1 = stderr;
    if (DAT_00058808 << 0x16 < 0) {
      _Var6 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var6,"libmount","CXT");
      FUN_000264f4(param_1,"don\'t update: syscall/helper failed/not called");
    }
  }
LAB_0002988a:
  iVar2 = mnt_context_switch_ns(param_1,iVar2);
  if (iVar2 == 0) {
    return 0xffffec6f;
  }
  return uVar5;
}



/* FUNCTION mnt_context_apply_fstab @ 00029aa4 */

undefined4 mnt_context_apply_fstab(int *param_1)

{
  uint uVar1;
  FILE *pFVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  __pid_t _Var7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint local_38;
  undefined4 local_30;
  uint local_2c [2];
  
  local_30 = 0;
  local_2c[0] = 0;
  if ((param_1 == (int *)0x0) || (param_1[4] == 0)) {
    return 0xffffffea;
  }
  iVar3 = mnt_context_tab_applied();
  pFVar2 = stderr;
  if (iVar3 != 0) {
    if (DAT_00058808 << 0x16 < 0) {
      _Var7 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var7,"libmount","CXT");
      FUN_000264f4(param_1,"fstab already applied -- skip");
      return 0;
    }
    return 0;
  }
  iVar3 = mnt_context_is_restricted(param_1);
  pFVar2 = stderr;
  if (iVar3 == 0) {
    uVar11 = param_1[0xe];
    if (uVar11 == 0) {
      if (DAT_00058808 << 0x16 < 0) {
        _Var7 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var7,"libmount","CXT");
        FUN_000264f4(param_1,"use default optsmode");
      }
      param_1[0xe] = 0xc08;
    }
    else if ((int)(uVar11 << 0x13) < 0) {
      param_1[0xe] = uVar11 & 0xfffff3df;
    }
  }
  else {
    if (DAT_00058808 << 0x16 < 0) {
      _Var7 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var7,"libmount","CXT");
      FUN_000264f4(param_1,"force fstab usage for non-root users!");
    }
    param_1[0xe] = 0x430;
  }
  iVar3 = mnt_context_get_mflags(param_1,local_2c);
  if (iVar3 == 0) {
    iVar3 = param_1[4];
    local_38 = (local_2c[0] & 0x3f) >> 5;
    uVar11 = (local_2c[0] & 0x1fff) >> 0xc;
    if (iVar3 != 0) goto LAB_00029b2a;
LAB_00029c32:
    uVar4 = 0;
    uVar5 = uVar4;
    uVar1 = uVar4;
    uVar10 = uVar4;
  }
  else {
    iVar3 = param_1[4];
    uVar11 = 0;
    local_38 = 0;
    if (iVar3 == 0) goto LAB_00029c32;
LAB_00029b2a:
    uVar4 = mnt_fs_get_source(iVar3);
    uVar5 = mnt_fs_get_target(param_1[4]);
    uVar10 = (uint)(uVar5 != 0);
    uVar1 = uVar10;
    if (uVar4 == 0) {
      uVar1 = 0;
    }
  }
  pFVar2 = stderr;
  if (DAT_00058808 << 0x16 < 0) {
    _Var7 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var7,"libmount","CXT");
    uVar8 = param_1[0xe];
    FUN_000264f4(param_1,"OPTSMODE (file-part): force=%d, fstab=%d, mtab=%d",(uVar8 & 0x3f) >> 5,
                 (uVar8 & 0x7ff) >> 10,(uVar8 & 0xfff) >> 0xb);
  }
  pFVar2 = stderr;
  if (uVar1 == 0) {
    if (uVar4 != 0) {
      uVar10 = 0;
    }
    if ((uVar10 != 0) && ((param_1[0xe] & 0xc00U) == 0)) {
      if (DAT_00058808 << 0x16 < 0) {
        _Var7 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var7,"libmount","CXT");
        FUN_000264f4(param_1,"only target; fstab/mtab not required -- skip, probably MS_PROPAGATION"
                    );
        return 0;
      }
      return 0;
    }
  }
  else {
    if ((param_1[0xe] & 0x20U) == 0) {
      if (DAT_00058808 << 0x16 < 0) {
        _Var7 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var7,"libmount","CXT");
        FUN_000264f4(param_1,"fstab not required -- skip");
        return 0;
      }
      return 0;
    }
    uVar10 = 0;
  }
  mnt_context_get_fs(param_1);
  iVar3 = mnt_context_switch_target_ns(param_1);
  pFVar2 = stderr;
  if (iVar3 == 0) {
    return 0xffffec6f;
  }
  iVar9 = param_1[0xe];
  if (iVar9 << 0x15 < 0) {
    if (DAT_00058808 << 0x16 < 0) {
      _Var7 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var7,"libmount","CXT");
      FUN_000264f4(param_1,"trying to apply fstab (src=%s, target=%s)",uVar4,uVar5);
    }
    iVar6 = mnt_context_get_fstab(param_1,&local_30);
    if (iVar6 == 0) {
      iVar6 = FUN_00027378(param_1,local_30,0);
    }
    if (iVar6 < 0) {
      iVar9 = param_1[0xe];
      goto LAB_00029cd6;
    }
LAB_00029ba8:
    iVar3 = mnt_context_switch_ns(param_1,iVar3);
    if (iVar3 == 0) {
      return 0xffffec6f;
    }
    if (iVar6 == 0) {
      if (((uVar11 ^ 1) & local_38) == 0) {
        return 0;
      }
      mnt_optstr_remove_option(param_1[4] + 0x3c,"bind");
      return 0;
    }
  }
  else {
    iVar6 = -1;
LAB_00029cd6:
    pFVar2 = stderr;
    if (iVar9 << 0x14 < 0) {
      if ((local_38 == 0) && (*param_1 != 2)) {
        iVar3 = mnt_context_switch_ns(param_1,iVar3);
        if (iVar3 == 0) {
          return 0xffffec6f;
        }
        mnt_context_is_restricted(param_1);
        goto LAB_00029db0;
      }
      if (DAT_00058808 << 0x16 < 0) {
        _Var7 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var7,"libmount","CXT");
        FUN_000264f4(param_1,"trying to apply mtab (src=%s, target=%s)",uVar4,uVar5);
      }
      if (uVar5 == 0) {
        iVar6 = mnt_context_get_mtab(param_1,&local_30);
      }
      else {
        iVar6 = FUN_00028c6c();
      }
      if (iVar6 == 0) {
        iVar6 = FUN_00027378(param_1,local_30,1);
        goto LAB_00029ba8;
      }
    }
    iVar3 = mnt_context_switch_ns(param_1,iVar3);
    if (iVar3 == 0) {
      return 0xffffec6f;
    }
  }
  iVar3 = mnt_context_is_restricted(param_1);
  pFVar2 = stderr;
  uVar10 = uVar10 & local_38;
  if (iVar3 != 0) {
    uVar10 = 0;
  }
  if (uVar10 != 0) {
    if (DAT_00058808 << 0x16 < 0) {
      _Var7 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var7,"libmount","CXT");
      FUN_000264f4(param_1,"only target; ignore missing mtab entry on remount");
      return 0;
    }
    return 0;
  }
LAB_00029db0:
  pFVar2 = stderr;
  if (DAT_00058808 << 0x16 < 0) {
    _Var7 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var7,"libmount","CXT");
    FUN_000264f4(param_1,"failed to find entry in fstab/mtab [rc=%d]: %m",iVar6);
    return 0xffffec78;
  }
  return 0xffffec78;
}



/* FUNCTION mnt_context_is_fs_mounted @ 00029fc0 */

int mnt_context_is_fs_mounted(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_24 [2];
  
  if (param_1 == 0 || (param_2 == 0 || param_3 == (undefined4 *)0x0)) {
    return -0x16;
  }
  iVar1 = mnt_context_switch_target_ns();
  if (iVar1 != 0) {
    iVar4 = *(int *)(param_1 + 0x1c);
    iVar2 = mnt_context_get_mtab(param_1,local_24);
    if (iVar2 == -2) {
      iVar1 = mnt_fs_streq_target(param_2,"/proc");
      if (iVar1 == 0) {
        return -2;
      }
      if ((*(char **)(param_1 + 0x60) != (char *)0x0) &&
         (iVar1 = strncmp(*(char **)(param_1 + 0x60),"/proc/",6), iVar1 != 0)) {
        return -2;
      }
      if (iVar4 == 0) {
        mnt_unref_table(*(undefined4 *)(param_1 + 0x1c));
        *(undefined4 *)(param_1 + 0x1c) = 0;
      }
      *param_3 = 0;
      return 0;
    }
    if (iVar2 != 0) {
      return iVar2;
    }
    uVar3 = mnt_context_get_target_prefix(param_1);
    uVar3 = FUN_0001f840(local_24[0],param_2,uVar3);
    *param_3 = uVar3;
    iVar1 = mnt_context_switch_ns(param_1,iVar1);
    if (iVar1 != 0) {
      return 0;
    }
  }
  return -0x1391;
}



/* FUNCTION FUN_0002a078 @ 0002a078 */

void FUN_0002a078(void *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  if ((param_1 != (void *)0x0) && (-1 < DAT_00058808 << 7)) {
    fprintf(stderr,"[%p]: ",param_1);
  }
  vfprintf(stderr,param_2,&uStack_8);
  fputc(10,stderr);
  return;
}



/* FUNCTION FUN_0002a0d4 @ 0002a0d4 */

undefined4 FUN_0002a0d4(int param_1)

{
  FILE *pFVar1;
  char *__filename;
  int iVar2;
  char *__s1;
  __pid_t _Var3;
  stat64 sStack_80;
  
  if (-1 < *(int *)(param_1 + 0x74) << 9) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)","libmount/src/context_loopdev.c",0x21,
                  "mnt_context_is_loopdev");
  }
  if ((*(int *)(param_1 + 0x10) != 0) &&
     (__filename = (char *)mnt_fs_get_srcpath(), pFVar1 = stderr, __filename != (char *)0x0)) {
    if ((*(uint *)(param_1 + 0x48) & 0xc200) != 0) {
      if (DAT_00058808 << 0x12 < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","LOOP");
        FUN_0002a078(param_1,"loopdev specific options detected");
        return 1;
      }
      return 1;
    }
    if (((*(uint *)(param_1 + 0x40) & 0x3000) == 0) && (iVar2 = FUN_00027490(param_1), iVar2 == 0))
    {
      __s1 = (char *)mnt_fs_get_fstype(*(undefined4 *)(param_1 + 0x10));
      iVar2 = mnt_fs_is_pseudofs(*(undefined4 *)(param_1 + 0x10));
      if (((iVar2 == 0) &&
          ((iVar2 = mnt_fs_is_netfs(*(undefined4 *)(param_1 + 0x10)), iVar2 == 0 &&
           (iVar2 = mnt_fs_is_swaparea(*(undefined4 *)(param_1 + 0x10)), iVar2 == 0)))) &&
         ((__s1 == (char *)0x0 ||
          ((iVar2 = strcmp(__s1,"auto"), iVar2 == 0 ||
           (iVar2 = blkid_known_fstype(__s1), iVar2 != 0)))))) {
        iVar2 = __xstat64(3,__filename,&sStack_80);
        pFVar1 = stderr;
        if (iVar2 != 0) {
          return 0;
        }
        if ((sStack_80.st_mode & 0xf000) != 0x8000) {
          return 0;
        }
        if ((int)(-(uint)(0x400 < (uint)sStack_80.st_size) - sStack_80.st_size._4_4_) < 0 ==
            (SBORROW4(0,sStack_80.st_size._4_4_) !=
            SBORROW4(-sStack_80.st_size._4_4_,(uint)(0x400 < (uint)sStack_80.st_size)))) {
          return 0;
        }
        if (DAT_00058808 << 0x12 < 0) {
          _Var3 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","LOOP");
          FUN_0002a078(param_1,"automatically enabling loop= option");
        }
        *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) | 0x200;
        mnt_optstr_append_option(*(int *)(param_1 + 0x10) + 0x4c,&DAT_0004080c,0);
        return 1;
      }
    }
  }
  return 0;
}



/* FUNCTION FUN_0002a268 @ 0002a268 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_0002a268(int param_1)

{
  FILE *pFVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  char *__s1;
  int iVar7;
  int *piVar8;
  int iVar9;
  __pid_t _Var10;
  uint uVar11;
  undefined4 uVar12;
  char *__ptr;
  uint local_230;
  int local_20c;
  char *local_208;
  size_t local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  char *local_1f8;
  size_t local_1f4;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined1 auStack_1e0 [444];
  
  local_1f0 = 0;
  local_208 = (char *)0x0;
  local_1e8 = 0;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context_loopdev.c",0xa1,"mnt_context_setup_loopdev");
  }
  if (*(int *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->fs","libmount/src/context_loopdev.c",0xa2,"mnt_context_setup_loopdev");
  }
  if (-1 < *(int *)(param_1 + 0x74) << 9) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)","libmount/src/context_loopdev.c",0xa3,
                  "mnt_context_setup_loopdev");
  }
  iVar2 = mnt_fs_get_srcpath();
  pFVar1 = stderr;
  if (iVar2 == 0) {
    return -0x16;
  }
  if (DAT_00058808 << 0x12 < 0) {
    _Var10 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var10,"libmount","LOOP");
    FUN_0002a078(param_1,"trying to setup device for %s",iVar2);
  }
  pFVar1 = stderr;
  local_230 = 0;
  if ((*(uint *)(param_1 + 0x40) & 1) != 0) {
    if (DAT_00058808 << 0x12 < 0) {
      local_230 = 1;
      _Var10 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var10,"libmount","LOOP");
      FUN_0002a078(param_1,"enabling READ-ONLY flag");
    }
    else {
      local_230 = 1;
    }
  }
  uVar3 = mnt_fs_get_user_options(*(undefined4 *)(param_1 + 0x10));
  uVar11 = *(uint *)(param_1 + 0x48);
  if (-1 < (int)(uVar11 << 0x16)) {
    __ptr = (char *)0x0;
    if ((uVar11 & 0x4000) == 0) goto joined_r0x0002a2e0;
LAB_0002a3c8:
    __ptr = (char *)0x0;
LAB_0002a3cc:
    iVar4 = mnt_optstr_get_option(uVar3,"offset",&local_208,&local_204);
    if (iVar4 != 0) {
LAB_0002a3e2:
      uVar11 = *(uint *)(param_1 + 0x48);
      goto joined_r0x0002a2e0;
    }
    iVar4 = FUN_00024964(local_208,local_204,&local_1f0);
    pFVar1 = stderr;
    if (iVar4 == 0) goto LAB_0002a3e2;
    if (DAT_00058808 << 0x12 < 0) {
      iVar4 = -0x138c;
      _Var10 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var10,"libmount","LOOP");
      FUN_0002a078(param_1,"failed to parse offset=");
      goto LAB_0002a36e;
    }
LAB_0002a58a:
    iVar4 = -0x138c;
    goto LAB_0002a36e;
  }
  iVar4 = mnt_optstr_get_option(uVar3,&DAT_0004080c,&local_208,&local_204);
  if (iVar4 == 0) {
    if (local_208 != (char *)0x0) {
      __ptr = strndup(local_208,local_204);
      if (__ptr == (char *)0x0) {
        iVar4 = -0xc;
        goto LAB_0002a36e;
      }
      uVar11 = *(uint *)(param_1 + 0x48);
      if (-1 < (int)(uVar11 << 0x11)) goto joined_r0x0002a2e0;
      goto LAB_0002a3cc;
    }
    uVar11 = *(uint *)(param_1 + 0x48);
    __ptr = (char *)0x0;
    if ((int)(uVar11 << 0x11) < 0) goto LAB_0002a3c8;
  }
  else {
    uVar11 = *(uint *)(param_1 + 0x48);
    __ptr = (char *)0x0;
    if ((uVar11 & 0x4000) != 0) goto LAB_0002a3c8;
  }
joined_r0x0002a2e0:
  if ((int)(uVar11 << 0x10) < 0) {
    iVar4 = mnt_optstr_get_option(uVar3,"sizelimit",&local_208,&local_204);
    if (iVar4 == 0) {
      iVar4 = FUN_00024964(local_208,local_204,&local_1e8);
      pFVar1 = stderr;
      if (iVar4 != 0) {
        if (DAT_00058808 << 0x12 < 0) {
          iVar4 = -0x138c;
          _Var10 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var10,"libmount","LOOP");
          FUN_0002a078(param_1,"failed to parse sizelimit=");
          goto LAB_0002a36e;
        }
        goto LAB_0002a58a;
      }
    }
    uVar11 = *(uint *)(param_1 + 0x48);
  }
  if ((int)(uVar11 << 0xf) < 0) {
    iVar4 = mnt_optstr_get_option(uVar3,"encryption",&local_208,&local_204);
    pFVar1 = stderr;
    if (iVar4 == 0) {
      if (DAT_00058808 << 0x12 < 0) {
        iVar4 = -0x138c;
        _Var10 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var10,"libmount","LOOP");
        FUN_0002a078(param_1,"encryption no longer supported");
        goto LAB_0002a36e;
      }
      goto LAB_0002a58a;
    }
  }
  uVar5 = mnt_context_get_target(param_1);
  uVar3 = (int)local_1f0;
  uVar12 = local_1f0._4_4_;
  if (*(int *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->fs","libmount/src/context_loopdev.c",100,"is_mounted_same_loopfile");
  }
  if (-1 < *(int *)(param_1 + 0x74) << 9) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)","libmount/src/context_loopdev.c",0x65,
                  "is_mounted_same_loopfile");
  }
  iVar4 = mnt_context_get_mtab(param_1,&local_200);
  if (iVar4 == 0) {
    iVar4 = mnt_context_switch_target_ns(param_1);
    pFVar1 = stderr;
    if (iVar4 != 0) {
      if (DAT_00058808 << 0x12 < 0) {
        _Var10 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var10,"libmount","LOOP");
        FUN_0002a078(param_1,"checking if %s mounted on %s",iVar2,uVar5);
      }
      iVar9 = mnt_context_get_cache(param_1);
      mnt_reset_iter(auStack_1e0,1);
      if (iVar9 == 0) {
        local_20c = iVar2;
      }
      else {
        local_20c = mnt_resolve_path(iVar2,iVar9);
      }
LAB_0002a4d2:
      do {
        do {
          iVar6 = mnt_table_next_fs(local_200,auStack_1e0,&local_1fc);
          if (iVar6 != 0) {
            iVar4 = mnt_context_switch_ns(param_1,iVar4);
            if (iVar4 != 0) goto LAB_0002a334;
            goto LAB_0002a57a;
          }
          __s1 = (char *)mnt_fs_get_source(local_1fc);
          iVar6 = mnt_fs_get_user_options(local_1fc);
        } while ((__s1 == (char *)0x0) ||
                (iVar7 = mnt_fs_match_target(local_1fc,uVar5,iVar9), iVar7 == 0));
        iVar7 = strncmp(__s1,"/dev/loop",9);
        if (iVar7 == 0) {
          iVar6 = FUN_0003bfcc(__s1,local_20c,uVar3,uVar12,0,0x10);
        }
        else {
          if ((((iVar6 == 0) || (-1 < *(int *)(param_1 + 0x48) << 0x16)) ||
              (iVar6 = mnt_optstr_get_option(iVar6,&DAT_0004080c,&local_1f8), iVar6 != 0)) ||
             (local_1f8 == (char *)0x0)) goto LAB_0002a4d2;
          local_1f8 = strndup(local_1f8,local_1f4);
          iVar6 = FUN_0003bfcc(local_1f8,local_20c,uVar3,uVar12,0,0x10);
          free(local_1f8);
        }
        pFVar1 = stderr;
      } while (iVar6 == 0);
      if (DAT_00058808 << 0x12 < 0) {
        _Var10 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var10,"libmount","LOOP");
        FUN_0002a078(param_1,"%s already mounted",iVar2);
      }
      mnt_context_switch_ns(param_1,iVar4);
    }
LAB_0002a57a:
    iVar4 = -0x10;
    goto LAB_0002a36e;
  }
LAB_0002a334:
  iVar4 = FUN_00039438(auStack_1e0,0);
  if (iVar4 != 0) goto LAB_0002a36e;
  iVar4 = FUN_0003c114(auStack_1e0,iVar2,(int)local_1f0,local_1f0._4_4_,(int)local_1e8);
  pFVar1 = stderr;
  if (iVar4 == 1) {
    if (-1 < DAT_00058808 << 0x12) goto LAB_0002a766;
    iVar4 = -0x138f;
    _Var10 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var10,"libmount","LOOP");
    uVar3 = FUN_0003971c(auStack_1e0);
    FUN_0002a078(param_1,"overlapping %s detected",uVar3);
  }
  else if (iVar4 == 2) {
    if (DAT_00058808 << 0x12 < 0) {
      _Var10 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var10,"libmount","LOOP");
      uVar3 = FUN_0003971c(auStack_1e0);
      FUN_0002a078(param_1,"re-using existing loop device %s",uVar3);
    }
    iVar2 = FUN_0003a7d0(auStack_1e0);
    pFVar1 = stderr;
    local_230 = local_230 ^ 1;
    if (iVar2 == 0) {
      local_230 = 0;
    }
    if (local_230 == 0) {
      iVar2 = FUN_0003a4fc(auStack_1e0,&local_1f4);
      pFVar1 = stderr;
      if ((iVar2 == 0) && (local_1f4 != 0)) {
        if (-1 < DAT_00058808 << 0x12) goto LAB_0002a766;
        iVar4 = -0x138f;
        _Var10 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var10,"libmount","LOOP");
        uVar3 = FUN_0003971c(auStack_1e0);
        FUN_0002a078(param_1,"encryption no longer supported for device %s",uVar3);
      }
      else if (__ptr == (char *)0x0) {
        uVar12 = *(undefined4 *)(param_1 + 0x10);
        uVar3 = FUN_0003971c(auStack_1e0);
        iVar4 = mnt_fs_set_source(uVar12,uVar3);
        if (iVar4 == 0) {
          *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | 0x4000000;
LAB_0002a5f6:
          pFVar1 = stderr;
          if (DAT_00058808 << 0x12 < 0) {
            _Var10 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var10,"libmount","LOOP");
            FUN_0002a078(param_1,"removing unnecessary loop= from mtab");
          }
          *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) & 0xfffffdff;
          mnt_optstr_remove_option(*(int *)(param_1 + 0x10) + 0x4c,&DAT_0004080c);
LAB_0002a616:
          if ((-1 < *(int *)(param_1 + 0x40) << 0x1f) &&
             (iVar2 = FUN_0003a7d0(auStack_1e0), iVar2 != 0)) {
            mnt_context_set_mflags(param_1,*(uint *)(param_1 + 0x40) | 1);
          }
          iVar2 = FUN_0003972c(auStack_1e0);
          *(int *)(param_1 + 0x3c) = iVar2;
          pFVar1 = stderr;
          if (iVar2 < 0) {
            if (DAT_00058808 << 0x12 < 0) {
              _Var10 = getpid();
              fprintf(pFVar1,"%d: %s: %8s: ",_Var10,"libmount","LOOP");
              FUN_0002a078(param_1,"failed to get loopdev FD");
            }
            piVar8 = __errno_location();
            iVar4 = -*piVar8;
          }
          else {
            iVar4 = 0;
            FUN_000397e4(auStack_1e0,0xffffffff);
          }
        }
      }
      else {
LAB_0002a766:
        iVar4 = -0x138f;
      }
    }
    else if (DAT_00058808 << 0x12 < 0) {
      iVar4 = -0x1e;
      _Var10 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var10,"libmount","LOOP");
      uVar3 = FUN_0003971c(auStack_1e0);
      FUN_0002a078(param_1,"%s is read-only",uVar3);
    }
    else {
      iVar4 = -0x1e;
    }
  }
  else if (iVar4 == 0) {
    if (DAT_00058808 << 0x12 < 0) {
      _Var10 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var10,"libmount","LOOP");
      FUN_0002a078(param_1,"not found overlapping loopdev");
    }
    FUN_00039994(auStack_1e0);
    pFVar1 = stderr;
    if (DAT_00058808 << 0x12 < 0) {
      _Var10 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var10,"libmount","LOOP");
      FUN_0002a078(param_1,"not found; create a new loop device");
    }
    iVar4 = FUN_00039438(auStack_1e0,0);
    if (iVar4 != 0) goto LAB_0002a36e;
    if (__ptr == (char *)0x0) {
      iVar9 = 0;
    }
    else {
      iVar4 = FUN_000392c0(auStack_1e0,__ptr);
      if (iVar4 != 0) goto LAB_0002a368;
      iVar9 = FUN_0003971c(auStack_1e0);
    }
    iVar4 = FUN_00038f14();
    if ((0x20624 < iVar4) || (iVar4 = FUN_0002865c(param_1), iVar4 == 0)) {
      pFVar1 = stderr;
      if (DAT_00058808 << 0x12 < 0) {
        _Var10 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var10,"libmount","LOOP");
        FUN_0002a078(param_1,"enabling AUTOCLEAR flag");
      }
      local_230 = local_230 | 4;
    }
LAB_0002a6ce:
    if (iVar9 == 0) {
      iVar4 = FUN_0003bc54(auStack_1e0);
      pFVar1 = stderr;
      if (iVar4 != 0) goto LAB_0002a368;
      if (DAT_00058808 << 0x12 < 0) {
        _Var10 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var10,"libmount","LOOP");
        uVar3 = FUN_0003971c(auStack_1e0);
        FUN_0002a078(param_1,"trying to use %s",uVar3);
      }
    }
    iVar4 = FUN_0003abc0(auStack_1e0,iVar2);
    if (iVar4 != 0) {
LAB_0002a9e8:
      pFVar1 = stderr;
      if (DAT_00058808 << 0x12 < 0) {
        _Var10 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var10,"libmount","LOOP");
        FUN_0002a078(param_1,"failed to set loop attributes");
      }
      goto LAB_0002a368;
    }
    if (((int)local_1f0 != 0 || local_1f0._4_4_ != 0) &&
       (iVar4 = FUN_0003a9bc(auStack_1e0), iVar4 != 0)) goto LAB_0002a9e8;
    if (((int)local_1e8 != 0 || local_1e8._4_4_ != 0) &&
       (iVar4 = FUN_0003aa40(auStack_1e0), iVar4 != 0)) goto LAB_0002a9e8;
    FUN_0003ab48(auStack_1e0,local_230);
    iVar4 = FUN_0003b05c(auStack_1e0);
    pFVar1 = stderr;
    if (iVar4 == 0) {
      uVar12 = *(undefined4 *)(param_1 + 0x10);
      uVar3 = FUN_0003971c(auStack_1e0);
      iVar4 = mnt_fs_set_source(uVar12,uVar3);
      if (iVar4 != 0) goto LAB_0002a368;
      *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | 0x4000000;
      if ((-1 < *(int *)(param_1 + 0x48) << 0x16) || (iVar2 = FUN_0003a78c(auStack_1e0), iVar2 == 0)
         ) goto LAB_0002a616;
      goto LAB_0002a5f6;
    }
    if (iVar4 == -0x10 && iVar9 == 0) {
      if (DAT_00058808 << 0x12 < 0) {
        _Var10 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var10,"libmount","LOOP");
        FUN_0002a078(param_1,"device stolen...trying again");
      }
      goto LAB_0002a6ce;
    }
    if (DAT_00058808 << 0x12 < 0) {
      iVar4 = -0x138b;
      _Var10 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var10,"libmount","LOOP");
      FUN_0002a078(param_1,"failed to setup device");
    }
    else {
      iVar4 = -0x138b;
    }
  }
LAB_0002a368:
  FUN_00039994(auStack_1e0);
LAB_0002a36e:
  free(__ptr);
  return iVar4;
}



/* FUNCTION FUN_0002ae94 @ 0002ae94 */

undefined4 FUN_0002ae94(int param_1)

{
  FILE *param0;
  int iVar1;
  undefined4 uVar2;
  __pid_t param2;
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context_loopdev.c",0x193,"mnt_context_delete_loopdev");
  }
  if (*(int *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->fs","libmount/src/context_loopdev.c",0x194,"mnt_context_delete_loopdev");
  }
  iVar1 = mnt_fs_get_srcpath();
  if (iVar1 == 0) {
    uVar2 = 0xffffffea;
  }
  else {
    if (-1 < *(int *)(param_1 + 0x3c)) {
      close(*(int *)(param_1 + 0x3c));
    }
    uVar2 = FUN_0003c058(iVar1);
    *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
    *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) & 0xfbffffff;
    param0 = stderr;
    if (DAT_00058808 << 0x12 < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libmount","LOOP");
      FUN_0002a078(param_1,"deleted [rc=%d]",uVar2);
      return uVar2;
    }
  }
  return uVar2;
}



/* FUNCTION FUN_0002af7c @ 0002af7c */

undefined4 FUN_0002af7c(int param_1)

{
  FILE *param0;
  int iVar1;
  __pid_t param2;
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context_loopdev.c",0x1ab,"mnt_context_clear_loopdev");
  }
  iVar1 = mnt_context_get_status();
  param0 = stderr;
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x74) << 5 < 0) {
      FUN_0002ae94(param_1);
      goto LAB_0002afaa;
    }
  }
  iVar1 = *(int *)(param_1 + 0x3c);
  if (-1 < iVar1) {
    if (DAT_00058808 << 0x12 < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libmount","LOOP");
      FUN_0002a078(param_1,"closing FD");
      iVar1 = *(int *)(param_1 + 0x3c);
    }
    close(iVar1);
  }
LAB_0002afaa:
  *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
  return 0;
}



/* FUNCTION FUN_0002b02c @ 0002b02c */

void FUN_0002b02c(void *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  if ((param_1 != (void *)0x0) && (-1 < DAT_00058808 << 7)) {
    fprintf(stderr,"[%p]: ",param_1);
  }
  vfprintf(stderr,param_2,&uStack_8);
  fputc(10,stderr);
  return;
}



/* FUNCTION FUN_0002b088 @ 0002b088 */

undefined4 FUN_0002b088(void)

{
  return 0;
}



/* FUNCTION FUN_0002b08c @ 0002b08c */

undefined4 FUN_0002b08c(void)

{
  return 0;
}



/* FUNCTION FUN_0002b090 @ 0002b090 */

undefined4 FUN_0002b090(int param_1)

{
  FILE *pFVar1;
  char *__s1;
  int iVar2;
  undefined4 uVar3;
  __pid_t _Var4;
  
  if (-1 < *(int *)(param_1 + 0x74) << 9) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)","libmount/src/context_veritydev.c",0x1e9
                  ,"mnt_context_is_veritydev");
  }
  if ((*(int *)(param_1 + 0x10) == 0) ||
     (__s1 = (char *)mnt_fs_get_srcpath(), pFVar1 = stderr, __s1 == (char *)0x0)) {
LAB_0002b0be:
    uVar3 = 0;
  }
  else {
    if ((*(uint *)(param_1 + 0x48) & 0x1c0000) == 0) {
      iVar2 = strncmp(__s1,"/dev/mapper/libmnt_",0x13);
      pFVar1 = stderr;
      if (iVar2 != 0) goto LAB_0002b0be;
      if (DAT_00058808 << 0x11 < 0) {
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","VERITY");
        FUN_0002b02c(param_1,
                     "veritydev prefix detected in source device but libmount built without libcryptsetup"
                    );
        return 0xffffffa1;
      }
    }
    else if (DAT_00058808 << 0x11 < 0) {
      _Var4 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","VERITY");
      FUN_0002b02c(param_1,
                   "veritydev specific options detected but libmount built without libcryptsetup");
      return 0xffffffa1;
    }
    uVar3 = 0xffffffa1;
  }
  return uVar3;
}



/* FUNCTION FUN_0002b190 @ 0002b190 */

void FUN_0002b190(void *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  if ((param_1 != (void *)0x0) && (-1 < DAT_00058808 << 7)) {
    fprintf(stderr,"[%p]: ",param_1);
  }
  vfprintf(stderr,param_2,&uStack_8);
  fputc(10,stderr);
  return;
}



/* FUNCTION FUN_0002b1ec @ 0002b1ec */

int FUN_0002b1ec(int param_1,char *param_2,uint param_3,int *param_4)

{
  FILE *pFVar1;
  int iVar2;
  __pid_t _Var3;
  int *piVar4;
  char *pcVar5;
  int *piVar6;
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context_mount.c",0x2d6,"do_mount_additional");
  }
  if (param_2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("target","libmount/src/context_mount.c",0x2d7,"do_mount_additional");
  }
  if (param_4 != (int *)0x0) {
    *param_4 = 0;
  }
  piVar4 = (int *)(param_1 + 0x4c);
  piVar6 = (int *)*piVar4;
  if (piVar6 != piVar4) {
    do {
      pFVar1 = stderr;
      if (DAT_00058808 << 0x16 < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","CXT");
        if (piVar6[-1] << 0x11 < 0) {
          pcVar5 = " (recursive)";
        }
        else {
          pcVar5 = "";
        }
        FUN_0002b190(param_1,"mount(2) changing flag: 0x%08lx %s",piVar6[-1],pcVar5);
      }
      iVar2 = mount("none",param_2,(char *)0x0,piVar6[-1] | param_3 & 0x8000,(void *)0x0);
      if (iVar2 != 0) {
        if (param_4 != (int *)0x0) {
          piVar4 = __errno_location();
          *param_4 = -*piVar4;
        }
        pFVar1 = stderr;
        if (DAT_00058808 << 0x16 < 0) {
          _Var3 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","CXT");
          piVar4 = __errno_location();
          FUN_0002b190(param_1,"mount(2) failed [errno=%d %m]",*piVar4);
          return iVar2;
        }
        return iVar2;
      }
      piVar6 = (int *)*piVar6;
    } while (piVar6 != piVar4);
  }
  return 0;
}



/* FUNCTION FUN_0002b368 @ 0002b368 */

int FUN_0002b368(int param_1,char *param_2)

{
  FILE *pFVar1;
  char *pcVar2;
  char *pcVar3;
  int *piVar4;
  __pid_t _Var5;
  __gid_t __gid;
  __uid_t __uid;
  int iVar6;
  size_t sVar7;
  size_t __n;
  char *__fstype;
  char *pcVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  char *pcVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  ulong local_94;
  char *local_80;
  char *local_7c;
  char *local_78;
  char *local_74;
  int iStack_70;
  int local_6c;
  int local_68;
  int local_64;
  char *local_60 [15];
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context_mount.c",0x302,"do_mount");
  }
  iVar10 = *(int *)(param_1 + 0x10);
  if (iVar10 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->fs","libmount/src/context_mount.c",0x303,"do_mount");
  }
  if (-1 < *(int *)(param_1 + 0x74) << 9) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)","libmount/src/context_mount.c",0x304,
                  "do_mount");
  }
  if ((param_2 != (char *)0x0) && (*(int *)(param_1 + 0x78) == 0)) {
    iVar10 = FUN_00028188(param_1,"mount",param_2);
    if (iVar10 != 0) {
      return iVar10;
    }
    iVar10 = *(int *)(param_1 + 0x10);
  }
  local_94 = *(uint *)(param_1 + 0x40);
  pcVar2 = (char *)mnt_fs_get_srcpath(iVar10);
  pcVar3 = (char *)mnt_fs_get_target(*(undefined4 *)(param_1 + 0x10));
  pFVar1 = stderr;
  if (*(int *)(param_1 + 0x78) == 0) {
    if (pcVar3 == (char *)0x0) {
      return -0x16;
    }
    if (pcVar2 == (char *)0x0) {
      if ((int)(DAT_00058808 << 0x16) < 0) {
        pcVar2 = "none";
        _Var5 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
        FUN_0002b190(param_1,"WARNING: source is NULL -- using \"none\"!");
      }
      else {
        pcVar2 = "none";
      }
    }
    if (param_2 == (char *)0x0) {
      __fstype = (char *)mnt_fs_get_fstype(*(undefined4 *)(param_1 + 0x10));
    }
    else {
      local_94 = local_94 | 0x8000;
      __fstype = param_2;
    }
    pFVar1 = stderr;
    if ((int)(DAT_00058808 << 0x16) < 0) {
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
      iVar10 = mnt_context_is_fake(param_1);
      if (iVar10 == 0) {
        pcVar8 = "";
      }
      else {
        pcVar8 = "(FAKE) ";
      }
      if (*(int *)(param_1 + 0x44) == 0) {
        pcVar12 = "<none>";
      }
      else {
        pcVar12 = "yes";
      }
      FUN_0002b190(param_1,
                   "%smount(2) [source=%s, target=%s, type=%s,  mountflags=0x%08lx, mountdata=%s]",
                   pcVar8,pcVar2,pcVar3,__fstype,local_94,pcVar12);
    }
    iVar10 = mnt_context_is_fake(param_1);
    if (iVar10 == 0) {
      iVar10 = FUN_00027490(param_1);
      if (iVar10 == 0) {
        iVar10 = mount(pcVar2,pcVar3,__fstype,local_94,*(void **)(param_1 + 0x44));
        pFVar1 = stderr;
        if (iVar10 != 0) {
          piVar4 = __errno_location();
          uVar11 = DAT_00058808;
          iVar10 = *piVar4;
          *(int *)(param_1 + 0x94) = -iVar10;
          pFVar1 = stderr;
          if ((int)(uVar11 << 0x16) < 0) {
            _Var5 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
            FUN_0002b190(param_1,"mount(2) failed [errno=%d %m]",-*(int *)(param_1 + 0x94));
            return -*(int *)(param_1 + 0x94);
          }
          return iVar10;
        }
        if ((int)(DAT_00058808 << 0x16) < 0) {
          _Var5 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
          FUN_0002b190(param_1,"  success");
        }
        *(undefined4 *)(param_1 + 0x94) = 0;
        if (*(int *)(param_1 + 0x4c) == param_1 + 0x4c) goto LAB_0002b75c;
        iVar10 = FUN_0002b1ec(param_1,pcVar3,local_94);
      }
      else {
        iVar10 = FUN_0002b1ec(param_1,pcVar3,local_94,param_1 + 0x94);
      }
      if (iVar10 != 0) goto LAB_0002b99a;
    }
    else {
      *(undefined4 *)(param_1 + 0x94) = 0;
    }
LAB_0002b75c:
    if (((param_2 == (char *)0x0) || (*(int *)(param_1 + 0x5c) == 0)) ||
       (iVar10 = mnt_update_get_fs(), iVar10 == 0)) {
      iVar10 = 0;
    }
    else {
      iVar10 = mnt_fs_set_fstype(iVar10,param_2);
    }
  }
  else {
    local_80 = (char *)0x0;
    local_7c = (char *)0x0;
    piVar4 = (int *)mnt_context_get_target_ns(param_1);
    pFVar1 = stderr;
    iVar10 = *(int *)(param_1 + 0x10);
    if (iVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("cxt->fs","libmount/src/context_mount.c",0x26c,"exec_helper");
    }
    if (*(int *)(param_1 + 0x78) == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("cxt->helper","libmount/src/context_mount.c",0x26d,"exec_helper");
    }
    if (-1 < *(int *)(param_1 + 0x74) << 9) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)","libmount/src/context_mount.c",0x26e,
                    "exec_helper");
    }
    if ((int)(DAT_00058808 << 0x16) < 0) {
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
      FUN_0002b190(param_1,"mount: executing helper %s",*(undefined4 *)(param_1 + 0x78));
      pFVar1 = stderr;
      iVar10 = *(int *)(param_1 + 0x10);
      if (iVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("cxt->fs","libmount/src/context_mount.c",0x18c,"generate_helper_optstr");
      }
      if ((int)(DAT_00058808 << 0x16) < 0) {
        _Var5 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
        FUN_0002b190(param_1,"mount: generate helper mount options");
        iVar10 = *(int *)(param_1 + 0x10);
      }
    }
    iVar14 = -0x16;
    local_80 = (char *)mnt_fs_strdup_options(iVar10);
    if (local_80 != (char *)0x0) {
      if ((*(uint *)(param_1 + 0x48) & 0x18) != 0) {
        uVar11 = *(uint *)(param_1 + 0x40);
        if ((uVar11 & 8) == 0) {
          mnt_optstr_append_option(&local_80,&DAT_00040cbc);
          uVar11 = *(uint *)(param_1 + 0x40);
        }
        if ((uVar11 & 2) == 0) {
          mnt_optstr_append_option(&local_80,&DAT_00040ccc);
          uVar11 = *(uint *)(param_1 + 0x40);
        }
        if ((uVar11 & 4) == 0) {
          mnt_optstr_append_option(&local_80,"dev");
        }
      }
      if ((-1 < *(int *)(param_1 + 0x74) << 8) ||
         (iVar10 = mnt_optstr_set_option(&local_80,&DAT_00040f1c,*(undefined4 *)(param_1 + 0x84)),
         iVar10 == 0)) {
        local_60[0] = (char *)mnt_get_builtin_optmap(2);
        local_60[1] = (char *)mnt_get_builtin_optmap(1);
        local_78 = local_80;
        do {
          do {
            iVar10 = mnt_optstr_next_option(&local_78,&local_74,&local_6c,&iStack_70,&local_68);
            if (iVar10 != 0) {
              if (*piVar4 != -1) {
                _Var5 = getpid();
                iVar10 = asprintf(&local_7c,"/proc/%i/fd/%i",_Var5,*piVar4);
                if (iVar10 == -1) {
                  iVar14 = -0xc;
                  free(local_80);
                  goto LAB_0002b4aa;
                }
              }
              if ((DAT_00058808 & 0xfffffffd) != 0) {
                fflush(stderr);
              }
              _Var5 = fork();
              if (_Var5 == -1) {
                piVar4 = __errno_location();
                iVar10 = DAT_00058808 << 0x16;
                iVar14 = -*piVar4;
                *(int *)(param_1 + 0x80) = iVar14;
                pFVar1 = stderr;
                if (iVar10 < 0) {
                  _Var5 = getpid();
                  fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
                  FUN_0002b190(param_1,"fork() failed");
                }
                goto LAB_0002b862;
              }
              if (_Var5 == 0) {
                __gid = getgid();
                iVar10 = setgid(__gid);
                if (-1 < iVar10) {
                  __uid = getuid();
                  iVar10 = setuid(__uid);
                  if ((-1 < iVar10) && (iVar10 = mnt_context_switch_origin_ns(param_1), iVar10 != 0)
                     ) {
                    iVar14 = 3;
                    pcVar2 = (char *)mnt_fs_get_fstype(*(undefined4 *)(param_1 + 0x10));
                    local_60[0] = *(char **)(param_1 + 0x78);
                    local_60[1] = (char *)mnt_fs_get_srcpath(*(undefined4 *)(param_1 + 0x10));
                    local_60[2] = (char *)mnt_fs_get_target(*(undefined4 *)(param_1 + 0x10));
                    iVar10 = mnt_context_is_sloppy(param_1);
                    if (iVar10 != 0) {
                      iVar14 = 4;
                      local_60[3] = "-s";
                    }
                    iVar6 = mnt_context_is_fake(param_1);
                    iVar10 = iVar14;
                    if (iVar6 != 0) {
                      iVar10 = iVar14 + 1;
                      local_60[iVar14] = "-f";
                    }
                    iVar6 = mnt_context_is_nomtab(param_1);
                    iVar14 = iVar10;
                    if (iVar6 != 0) {
                      iVar14 = iVar10 + 1;
                      local_60[iVar10] = "-n";
                    }
                    iVar6 = mnt_context_is_verbose(param_1);
                    iVar10 = iVar14;
                    if (iVar6 != 0) {
                      iVar10 = iVar14 + 1;
                      local_60[iVar14] = "-v";
                    }
                    iVar14 = iVar10;
                    if (local_80 != (char *)0x0) {
                      iVar14 = iVar10 + 2;
                      local_60[iVar10] = "-o";
                      local_60[iVar10 + 1] = local_80;
                    }
                    iVar10 = iVar14;
                    if ((pcVar2 != (char *)0x0) &&
                       (pcVar3 = strchr(pcVar2,0x2e), pcVar3 != (char *)0x0)) {
                      pcVar3 = *(char **)(param_1 + 0x78);
                      if (pcVar3 != (char *)0x0) {
                        sVar7 = strlen(pcVar3);
                        __n = strlen(pcVar2);
                        if ((__n == 0) ||
                           ((__n <= sVar7 &&
                            (iVar6 = memcmp(pcVar3 + (sVar7 - __n),pcVar2,__n), iVar6 == 0))))
                        goto LAB_0002b66e;
                      }
                      iVar10 = iVar14 + 2;
                      local_60[iVar14] = "-t";
                      local_60[iVar14 + 1] = pcVar2;
                    }
LAB_0002b66e:
                    iVar14 = iVar10;
                    if (local_7c != (char *)0x0) {
                      iVar14 = iVar10 + 2;
                      local_60[iVar10] = "-N";
                      local_60[iVar10 + 1] = local_7c;
                    }
                    uVar11 = DAT_00058808;
                    local_60[iVar14] = (char *)0x0;
                    if (local_60[0] != (char *)0x0) {
                      iVar10 = 0;
                      do {
                        pFVar1 = stderr;
                        if ((int)(uVar11 << 0x16) < 0) {
                          _Var5 = getpid();
                          fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
                          FUN_0002b190(param_1,"argv[%d] = \"%s\"",iVar10,local_60[iVar10]);
                          pcVar2 = local_60[iVar10 + 1];
                          uVar11 = DAT_00058808;
                        }
                        else {
                          pcVar2 = local_60[iVar10 + 1];
                        }
                        iVar10 = iVar10 + 1;
                      } while (pcVar2 != (char *)0x0);
                    }
                    if ((uVar11 & 0xfffffffd) != 0) {
                      fflush(stderr);
                    }
                    execv(*(char **)(param_1 + 0x78),local_60);
                  }
                }
                    /* WARNING: Subroutine does not return */
                _exit(1);
              }
              _Var5 = waitpid(_Var5,(int *)local_60,0);
              if (_Var5 == -1) {
                *(undefined4 *)(param_1 + 0x7c) = 0xffffffff;
                piVar4 = __errno_location();
                pFVar1 = stderr;
                iVar10 = *piVar4;
                iVar14 = -iVar10;
                if ((int)(DAT_00058808 << 0x16) < 0) {
                  _Var5 = getpid();
                  fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
                  uVar9 = *(undefined4 *)(param_1 + 0x78);
                  uVar13 = *(undefined4 *)(param_1 + 0x7c);
                  pcVar2 = " waitpid failed";
                  if (iVar10 == 0) {
                    pcVar2 = "";
                    iVar14 = 0;
                  }
                  goto LAB_0002b9ec;
                }
              }
              else {
                if (((uint)local_60[0] & 0x7f) == 0) {
                  uVar11 = ((uint)local_60[0] & 0xffff) >> 8;
                }
                else {
                  uVar11 = 0xffffffff;
                }
                uVar15 = DAT_00058808 & 0x200;
                *(uint *)(param_1 + 0x7c) = uVar11;
                *(undefined4 *)(param_1 + 0x80) = 0;
                pFVar1 = stderr;
                iVar14 = 0;
                if (uVar15 != 0) {
                  iVar14 = 0;
                  _Var5 = getpid();
                  fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
                  uVar9 = *(undefined4 *)(param_1 + 0x78);
                  uVar13 = *(undefined4 *)(param_1 + 0x7c);
                  pcVar2 = "";
LAB_0002b9ec:
                  FUN_0002b190(param_1,"%s executed [status=%d, rc=%d%s]",uVar9,uVar13,iVar14,pcVar2
                              );
                }
              }
LAB_0002b862:
              free(local_80);
              iVar10 = mnt_context_helper_executed(param_1);
              goto joined_r0x0002b870;
            }
            FUN_0001c4a0(local_60,2,local_74,local_6c,&local_64);
          } while (((local_64 == 0) || (*(int *)(local_64 + 4) == 0)) ||
                  (-1 < *(int *)(local_64 + 8) << 0x1b));
          local_78 = local_74;
          if (iStack_70 == 0) {
            pcVar2 = local_74 + local_6c;
          }
          else {
            pcVar2 = (char *)(iStack_70 + local_68);
          }
          iVar10 = FUN_0001cbbc(&local_80,local_74,pcVar2);
        } while (iVar10 == 0);
      }
      iVar14 = -0x16;
      free(local_80);
    }
LAB_0002b4aa:
    iVar10 = mnt_context_helper_executed(param_1);
joined_r0x0002b870:
    if (iVar10 == 0) {
      return iVar14;
    }
    iVar10 = mnt_context_get_helper_status(param_1);
    if (iVar10 != 0) {
      return iVar14;
    }
    if (*(int *)(param_1 + 0x4c) == param_1 + 0x4c) {
      return iVar14;
    }
    iVar10 = FUN_0002b1ec(param_1,pcVar3,local_94,0);
    if (iVar10 == 0) {
      return iVar14;
    }
LAB_0002b99a:
    iVar10 = -0x138d;
  }
  return iVar10;
}



/* FUNCTION FUN_0002bce8 @ 0002bce8 */

int FUN_0002bce8(int param_1,char *param_2)

{
  FILE *pFVar1;
  char *__ptr;
  char *pcVar2;
  int iVar3;
  int iVar4;
  __pid_t _Var5;
  char *__s;
  char *local_2c [2];
  
  pFVar1 = stderr;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context_mount.c",0x363,"do_mount_by_types");
  }
  if (-1 < *(int *)(param_1 + 0x74) << 9) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)","libmount/src/context_mount.c",0x364,
                  "do_mount_by_types");
  }
  if (DAT_00058808 << 0x16 < 0) {
    _Var5 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
    FUN_0002b190(param_1,"trying to mount by FS list \'%s\'",param_2);
  }
  __ptr = strdup(param_2);
  __s = __ptr;
  if (__ptr == (char *)0x0) {
    iVar3 = -0xc;
  }
  else {
    do {
      local_2c[0] = (char *)0x0;
      pcVar2 = strchr(__s,0x2c);
      if (pcVar2 != (char *)0x0) {
        *pcVar2 = '\0';
      }
      pFVar1 = stderr;
      if (DAT_00058808 << 0x16 < 0) {
        _Var5 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
        FUN_0002b190(param_1,"-->trying \'%s\'",__s);
      }
      iVar3 = strcmp(__s,"auto");
      if (iVar3 == 0) {
        iVar3 = FUN_00029510(param_1,local_2c);
        __s = local_2c[0];
        pFVar1 = stderr;
        if (iVar3 != 0) {
          if (DAT_00058808 << 0x16 < 0) {
            _Var5 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
            FUN_0002b190(param_1,"failed to guess FS type [rc=%d]",iVar3);
          }
          free(__ptr);
          free(local_2c[0]);
          return iVar3;
        }
        if (DAT_00058808 << 0x16 < 0) {
          _Var5 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
          FUN_0002b190(param_1,"   --> \'%s\'",__s);
          if (__s == (char *)0x0) goto LAB_0002bdc4;
          goto LAB_0002bd5e;
        }
        if (local_2c[0] != (char *)0x0) goto LAB_0002bd5e;
LAB_0002bdc4:
        iVar3 = 0;
      }
      else {
LAB_0002bd5e:
        iVar3 = FUN_0002b368(param_1,__s);
      }
      if (pcVar2 == (char *)0x0) {
        free(local_2c[0]);
        mnt_context_get_status(param_1);
        break;
      }
      free(local_2c[0]);
      iVar4 = mnt_context_get_status(param_1);
      __s = pcVar2 + 1;
    } while (iVar4 == 0);
    free(__ptr);
  }
  return iVar3;
}



/* FUNCTION FUN_0002bf30 @ 0002bf30 */

undefined4 FUN_0002bf30(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 auStack_24 [16];
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context_mount.c",0x46c,"get_already_mounted_source");
  }
  iVar1 = mnt_fs_get_srcpath(*(undefined4 *)(param_1 + 0x10));
  if ((iVar1 == 0) || (iVar2 = mnt_context_get_mtab(param_1,&local_2c), iVar2 != 0)) {
LAB_0002bf7e:
    local_28 = 0;
  }
  else {
    mnt_reset_iter(auStack_24,0);
    do {
      iVar2 = mnt_table_next_fs(local_2c,auStack_24,&local_28);
      if (iVar2 != 0) goto LAB_0002bf7e;
      iVar2 = mnt_fs_get_srcpath(local_28);
      iVar3 = mnt_fs_get_target(local_28);
    } while ((iVar3 == 0 || iVar2 == 0) ||
            (iVar2 = mnt_fs_streq_srcpath(local_28,iVar1), iVar2 == 0));
  }
  return local_28;
}



/* FUNCTION FUN_0002bfb8 @ 0002bfb8 */

undefined4 FUN_0002bfb8(int param_1,undefined4 *param_2)

{
  FILE *param0;
  undefined4 uVar1;
  __pid_t param2;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  param0 = stderr;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context_mount.c",0x3c,"mnt_context_append_additional_mount");
  }
  if (param_2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("ad","libmount/src/context_mount.c",0x3d,"mnt_context_append_additional_mount");
  }
  puVar3 = param_2 + 1;
  if (puVar3 == (undefined4 *)param_2[1]) {
    if (DAT_00058808 << 0x16 < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CXT");
      FUN_0002b190(param_1,"mount: add additional flag: 0x%08lx",*param_2);
    }
    puVar2 = *(undefined4 **)(param_1 + 0x50);
    uVar1 = 0;
    *(undefined4 **)(param_1 + 0x50) = puVar3;
    param_2[1] = param_1 + 0x4c;
    param_2[2] = puVar2;
    *puVar2 = puVar3;
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}



/* FUNCTION FUN_0002c088 @ 0002c088 */

void FUN_0002c088(void)

{
  void *pvVar1;
  
  pvVar1 = calloc(1,0xc);
  if (pvVar1 != (void *)0x0) {
    *(int *)((int)pvVar1 + 4) = (int)pvVar1 + 4;
    *(int *)((int)pvVar1 + 8) = (int)pvVar1 + 4;
  }
  return;
}



/* FUNCTION FUN_0002c09c @ 0002c09c */

void FUN_0002c09c(void *param_1)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 == (void *)0x0) {
    return;
  }
  iVar1 = *(int *)((int)param_1 + 4);
  piVar2 = *(int **)((int)param_1 + 8);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  free(param_1);
  return;
}



/* FUNCTION mnt_context_prepare_mount @ 0002c1ac */

/* WARNING: Type propagation algorithm not settling */

char * mnt_context_prepare_mount(undefined4 *param_1)

{
  FILE *pFVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  __pid_t _Var7;
  undefined4 *puVar8;
  uint *puVar9;
  __uid_t _Var10;
  uint uVar11;
  undefined4 uVar12;
  int local_c0;
  int local_bc;
  char *local_a8;
  size_t local_a4;
  undefined4 local_a0;
  int local_9c;
  undefined4 local_98;
  char *local_94;
  stat64 local_90;
  
  if ((((param_1 == (undefined4 *)0x0) || (param_1[4] == 0)) ||
      (iVar2 = mnt_fs_is_swaparea(), iVar2 != 0)) ||
     ((iVar2 = mnt_fs_get_source(param_1[4]), iVar2 == 0 &&
      (iVar2 = mnt_fs_get_target(param_1[4]), iVar2 == 0)))) {
    return (char *)0xffffffea;
  }
  if ((int)(param_1[0x1d] << 7) < 0) {
    return (char *)0x0;
  }
  if (param_1[0x20] != 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->helper_exec_status == 1","libmount/src/context_mount.c",0x3cf,
                  "mnt_context_prepare_mount");
  }
  if (param_1[0x25] != 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->syscall_status == 1","libmount/src/context_mount.c",0x3d0,
                  "mnt_context_prepare_mount");
  }
  *param_1 = 1;
  iVar2 = mnt_context_switch_target_ns(param_1);
  pFVar1 = stderr;
  if (iVar2 == 0) {
    return (char *)0xffffec6f;
  }
  if ((int)(DAT_00058808 << 0x16) < 0) {
    _Var7 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","CXT");
    FUN_0002b190(param_1,"mount: preparing");
    pcVar3 = (char *)mnt_context_apply_fstab(param_1);
    if (pcVar3 == (char *)0x0) goto LAB_0002c244;
joined_r0x0002caa6:
    if ((DAT_00058808 & 0x200) != 0) {
LAB_0002c4b2:
      pFVar1 = stderr;
      _Var7 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","CXT");
      FUN_0002b190(param_1,"mount: preparing failed");
    }
  }
  else {
    pcVar3 = (char *)mnt_context_apply_fstab(param_1);
    if (pcVar3 != (char *)0x0) goto joined_r0x0002caa6;
LAB_0002c244:
    pcVar3 = (char *)FUN_00026f48(param_1);
    pFVar1 = stderr;
    if (pcVar3 != (char *)0x0) goto joined_r0x0002caa6;
    local_94 = pcVar3;
    if (-1 < (int)(param_1[0x1d] << 9)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)","libmount/src/context_mount.c",0x1d6,
                    "evaluate_permissions");
    }
    if (param_1[4] == 0) {
LAB_0002c412:
      pcVar3 = (char *)FUN_00028db4(param_1);
      if ((((pcVar3 == (char *)0x0) &&
           (pcVar3 = (char *)FUN_00029694(param_1), pcVar3 == (char *)0x0)) &&
          (pcVar3 = (char *)FUN_00029108(param_1), pcVar3 == (char *)0x0)) &&
         (pcVar3 = (char *)FUN_00028188(param_1,"mount",0), pcVar3 == (char *)0x0)) {
        param_1[0x1d] = param_1[0x1d] | 0x1000000;
        iVar2 = mnt_context_switch_ns(param_1,iVar2);
        goto joined_r0x0002c464;
      }
      goto joined_r0x0002caa6;
    }
    if ((int)(DAT_00058808 << 0x16) < 0) {
      _Var7 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","CXT");
      FUN_0002b190(param_1,"mount: evaluating permissions");
    }
    mnt_context_get_user_mflags(param_1,&local_94);
    iVar4 = mnt_context_is_restricted(param_1);
    if (iVar4 != 0) {
      iVar4 = mnt_context_tab_applied(param_1);
      pFVar1 = stderr;
      if (iVar4 == 0) {
        if ((int)(DAT_00058808 << 0x16) < 0) {
          pcVar3 = (char *)0xffffffff;
          _Var7 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","CXT");
          FUN_0002b190(param_1,"perms: fstab not applied, ignore user mount");
          goto joined_r0x0002caa6;
        }
LAB_0002c526:
        pcVar3 = (char *)0xffffffff;
        goto LAB_0002c22e;
      }
      if ((int)(param_1[0x12] << 0x1c) < 0) {
        local_90.st_dev._0_4_ = (undefined4 *)0x0;
        iVar4 = mnt_optstr_get_option(*(undefined4 *)(param_1[4] + 0x4c),&DAT_00040f1c,0,&local_90);
        pFVar1 = stderr;
        if ((iVar4 == 0) && ((undefined4 *)local_90.st_dev != (undefined4 *)0x0)) {
          if ((int)(DAT_00058808 << 0x16) < 0) {
            _Var7 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","CXT");
            FUN_0002b190(param_1,"perms: user=<name> detected, ignore");
          }
          param_1[0x12] = param_1[0x12] & 0xfffffff7;
        }
      }
      if (((uint)local_94 & 0x60) != 0) {
        pcVar3 = (char *)mnt_fs_get_srcpath(param_1[4]);
        if (pcVar3 == (char *)0x0) {
          iVar4 = mnt_context_get_cache(param_1);
          uVar5 = mnt_context_get_source(param_1);
          pcVar3 = (char *)mnt_resolve_spec(uVar5,iVar4);
          pFVar1 = stderr;
          if (pcVar3 == (char *)0x0) {
            if ((int)(DAT_00058808 << 0x16) < 0) {
              _Var7 = getpid();
              fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","CXT");
              FUN_0002b190(param_1,"perms: src undefined");
            }
            pcVar3 = (char *)0xffffffff;
            goto joined_r0x0002caa6;
          }
          iVar6 = strncmp(pcVar3,"/dev/",5);
          if ((iVar6 == 0) && (iVar6 = __xstat64(3,pcVar3,&local_90), iVar6 == 0)) {
LAB_0002c5d4:
            if ((((int)local_94 << 0x1a < 0) && (_Var10 = getuid(), _Var10 == local_90.st_uid)) ||
               (((int)local_94 << 0x19 < 0 && (iVar6 = FUN_00025914(local_90.st_gid), iVar6 != 0))))
            {
              param_1[0x12] = param_1[0x12] | 8;
            }
          }
          if (iVar4 != 0) goto LAB_0002c514;
        }
        else {
          iVar4 = strncmp(pcVar3,"/dev/",5);
          if (iVar4 == 0) {
            iVar6 = __xstat64(3,pcVar3,&local_90);
            pcVar3 = (char *)0x0;
            iVar4 = 0;
            if (iVar6 == 0) goto LAB_0002c5d4;
          }
          pcVar3 = (char *)0x0;
        }
        free(pcVar3);
      }
LAB_0002c514:
      pFVar1 = stderr;
      uVar11 = param_1[0x12];
      if ((uVar11 & 0x18) != 0) goto LAB_0002c28a;
      if (-1 < (int)(DAT_00058808 << 0x16)) goto LAB_0002c526;
      pcVar3 = (char *)0xffffffff;
      _Var7 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","CXT");
      FUN_0002b190(param_1,"permissions evaluation ends with -EPERMS");
joined_r0x0002cb10:
      if ((DAT_00058808 & 0x200) == 0) goto LAB_0002c22e;
      goto LAB_0002c4b2;
    }
    uVar11 = param_1[0x12] & 0xffffff9f;
    param_1[0x12] = uVar11;
LAB_0002c28a:
    pFVar1 = stderr;
    if (-1 < (int)(param_1[0x1d] << 9)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)","libmount/src/context_mount.c",0xdf,
                    "fix_optstr");
    }
    iVar4 = param_1[4];
    if ((iVar4 == 0) || ((int)(param_1[0x1d] << 4) < 0)) goto LAB_0002c412;
    if ((int)(DAT_00058808 << 0x16) < 0) {
      _Var7 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","CXT");
      FUN_0002b190(param_1,
                   "mount: fixing options, current vfs: \'%s\' fs: \'%s\' user: \'%s\', optstr: \'%s\'"
                   ,*(undefined4 *)(iVar4 + 0x40),*(undefined4 *)(iVar4 + 0x48),
                   *(undefined4 *)(iVar4 + 0x4c),*(undefined4 *)(iVar4 + 0x3c));
      if ((int)(param_1[0x12] << 0x1c) < 0) goto LAB_0002c6f6;
LAB_0002c6b4:
      pFVar1 = stderr;
      if ((int)(DAT_00058808 << 0x16) < 0) {
        _Var7 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","CXT");
        FUN_0002b190(param_1,"mount: fixing vfs optstr");
      }
LAB_0002c2b2:
      uVar12 = param_1[0x10];
      uVar5 = mnt_get_builtin_optmap(1);
      local_c0 = mnt_optstr_apply_flags(iVar4 + 0x40,uVar12,uVar5);
      pFVar1 = stderr;
      if (local_c0 == 0) {
        if ((int)(DAT_00058808 << 0x16) < 0) {
          _Var7 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","CXT");
          FUN_0002b190(param_1,"mount: fixing user optstr");
        }
        uVar12 = param_1[0x12];
        uVar5 = mnt_get_builtin_optmap(2);
        local_c0 = mnt_optstr_apply_flags(iVar4 + 0x4c,uVar12,uVar5);
        if (local_c0 == 0) {
          pcVar3 = *(char **)(iVar4 + 0x40);
          if ((pcVar3 != (char *)0x0) && (*pcVar3 == '\0')) {
            free(pcVar3);
            *(undefined4 *)(iVar4 + 0x40) = 0;
          }
          pcVar3 = *(char **)(iVar4 + 0x4c);
          if ((pcVar3 != (char *)0x0) && (*pcVar3 == '\0')) {
            free(pcVar3);
            *(undefined4 *)(iVar4 + 0x4c) = 0;
          }
          uVar11 = param_1[0x10];
          if ((uVar11 & 0x1e0000) != 0) {
            local_9c = mnt_fs_get_vfs_options(param_1[4]);
            pFVar1 = stderr;
            if (local_9c != 0) {
              if ((int)(DAT_00058808 << 0x16) < 0) {
                _Var7 = getpid();
                fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","CXT");
                FUN_0002b190(param_1,"mount: initialize additional propagation mounts");
              }
              local_bc = 0;
              local_94 = (char *)mnt_get_builtin_optmap(1);
              while (iVar6 = mnt_optstr_next_option(&local_9c,&local_a0,&local_98,0,0), iVar6 == 0)
              {
                iVar6 = FUN_0001c4a0(&local_94,1,local_a0,local_98,&local_90);
                pFVar1 = stderr;
                if ((iVar6 != 0) && ((undefined4 *)local_90.st_dev != (undefined4 *)0x0)) {
                  if ((int)(DAT_00058808 << 0x16) < 0) {
                    _Var7 = getpid();
                    fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","CXT");
                    FUN_0002b190(param_1," checking %s",*(undefined4 *)local_90.st_dev);
                  }
                  if ((int)(((undefined4 *)local_90.st_dev)[1] << 0x11) < 0) {
                    local_bc = local_bc + 1;
                  }
                  if ((((undefined4 *)local_90.st_dev)[1] & 0x1e0000) != 0) {
                    puVar8 = (undefined4 *)FUN_0002c088();
                    if (puVar8 == (undefined4 *)0x0) {
                      pcVar3 = (char *)0xfffffff4;
                      goto joined_r0x0002caa6;
                    }
                    iVar6 = DAT_00058808 << 0x16;
                    *puVar8 = ((undefined4 *)local_90.st_dev)[1];
                    pFVar1 = stderr;
                    if (iVar6 < 0) {
                      _Var7 = getpid();
                      fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","CXT");
                      FUN_0002b190(param_1," adding extra mount(2) call for %s",
                                   *(undefined4 *)local_90.st_dev);
                    }
                    pcVar3 = (char *)FUN_0002bfb8(param_1,puVar8);
                    pFVar1 = stderr;
                    if (pcVar3 != (char *)0x0) goto joined_r0x0002caa6;
                    if ((int)(DAT_00058808 << 0x16) < 0) {
                      _Var7 = getpid();
                      fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","CXT");
                      FUN_0002b190(param_1," removing %s from primary mount(2) call",
                                   *(undefined4 *)local_90.st_dev);
                    }
                    uVar11 = ((undefined4 *)local_90.st_dev)[1];
                    param_1[0x10] = param_1[0x10] & ~uVar11;
                    if ((int)(uVar11 << 0x11) < 0) {
                      local_bc = local_bc + -1;
                    }
                  }
                }
              }
              if (local_bc != 0) {
                uVar11 = param_1[0x10] | 0x4000;
                param_1[0x10] = uVar11;
                goto LAB_0002c324;
              }
            }
            uVar11 = param_1[0x10];
          }
LAB_0002c324:
          pFVar1 = stderr;
          if ((((int)(uVar11 << 0x13) < 0) && ((uVar11 & 0x200c0f) != 0)) &&
             (-1 < (int)(uVar11 << 0x1a))) {
            if ((int)(DAT_00058808 << 0x16) < 0) {
              _Var7 = getpid();
              fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","CXT");
              FUN_0002b190(param_1,"mount: initialize additional ro,bind mount");
            }
            puVar9 = (uint *)FUN_0002c088();
            if (puVar9 == (uint *)0x0) {
              pcVar3 = (char *)0xfffffff4;
              goto joined_r0x0002cb10;
            }
            *puVar9 = param_1[0x10] | 0x1020;
            pcVar3 = (char *)FUN_0002bfb8(param_1);
            if (pcVar3 != (char *)0x0) goto joined_r0x0002caa6;
          }
          puVar8 = (undefined4 *)(iVar4 + 0x48);
          local_98 = *puVar8;
LAB_0002c356:
          do {
            do {
              iVar6 = mnt_optstr_next_option(&local_98,&local_94,&local_90,&local_a8,&local_a4);
              if (iVar6 != 0) {
                iVar6 = mnt_context_is_restricted(param_1);
                if (iVar6 == 0) {
                  local_c0 = 0;
                }
                else if ((int)(param_1[0x12] << 0x1c) < 0) {
                  iVar6 = mnt_context_switch_origin_ns(param_1);
                  if (iVar6 != 0) {
                    local_c0 = FUN_0001d6b0(iVar4 + 0x4c);
                    iVar6 = mnt_context_switch_ns(param_1,iVar6);
                    if (iVar6 != 0) goto LAB_0002c8ca;
                  }
                  pcVar3 = (char *)0xffffec6f;
                  goto joined_r0x0002cb10;
                }
LAB_0002c8ca:
                free(*(void **)(iVar4 + 0x3c));
                *(undefined4 *)(iVar4 + 0x3c) = 0;
                uVar5 = mnt_fs_strdup_options(iVar4);
                uVar11 = param_1[0x1d];
                iVar6 = DAT_00058808 << 0x16;
                *(undefined4 *)(iVar4 + 0x3c) = uVar5;
                param_1[0x1d] = uVar11 | 0x8000000;
                if (-1 < iVar6) goto LAB_0002c40a;
                goto LAB_0002c3ba;
              }
            } while ((undefined4 *)local_90.st_dev != (undefined4 *)0x3);
            if (((*local_94 == 'u') && (local_94[1] == 'i')) && (local_94[2] == 'd')) {
              iVar6 = FUN_0001d468(puVar8,local_a8,local_a4,&local_98);
            }
            else {
              if (((*local_94 != 'g') || (local_94[1] != 'i')) || (local_94[2] != 'd'))
              goto LAB_0002c356;
              iVar6 = FUN_0001d58c(puVar8,local_a8,local_a4,&local_98);
            }
          } while (iVar6 == 0);
          local_c0 = iVar6;
        }
      }
    }
    else {
      if (-1 < (int)(uVar11 << 0x1c)) goto LAB_0002c2b2;
LAB_0002c6f6:
      iVar6 = mnt_optstr_get_option(*(undefined4 *)(iVar4 + 0x4c),&DAT_00040f1c,&local_a8,&local_a4)
      ;
      if ((iVar6 != 0) || (local_a8 == (char *)0x0)) {
LAB_0002c71e:
        param_1[0x1d] = param_1[0x1d] | 0x800000;
        goto LAB_0002c6b4;
      }
      pcVar3 = strndup(local_a8,local_a4);
      param_1[0x21] = pcVar3;
      if (pcVar3 != (char *)0x0) goto LAB_0002c71e;
      local_c0 = -0xc;
    }
    iVar6 = DAT_00058808 << 0x16;
    param_1[0x1d] = param_1[0x1d] | 0x8000000;
    if (iVar6 < 0) {
LAB_0002c3ba:
      pFVar1 = stderr;
      _Var7 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","CXT");
      FUN_0002b190(param_1,
                   "fixed options [rc=%d]: vfs: \'%s\' fs: \'%s\' user: \'%s\', optstr: \'%s\'",
                   local_c0,*(undefined4 *)(iVar4 + 0x40),*(undefined4 *)(iVar4 + 0x48),
                   *(undefined4 *)(iVar4 + 0x4c),*(undefined4 *)(iVar4 + 0x3c));
LAB_0002c40a:
      if (local_c0 != 0) {
        pcVar3 = (char *)0xffffec74;
        goto joined_r0x0002caa6;
      }
      goto LAB_0002c412;
    }
    pcVar3 = (char *)0xffffec74;
  }
LAB_0002c22e:
  iVar2 = mnt_context_switch_ns(param_1,iVar2);
joined_r0x0002c464:
  if (iVar2 == 0) {
    return (char *)0xffffec6f;
  }
  return pcVar3;
}



/* FUNCTION mnt_context_do_mount @ 0002cd0c */

int mnt_context_do_mount(int *param_1)

{
  bool bVar1;
  FILE *pFVar2;
  char *__s;
  char *pcVar3;
  int iVar4;
  int iVar5;
  __pid_t _Var6;
  int iVar7;
  int *piVar8;
  int *local_24 [2];
  
  pFVar2 = stderr;
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context_mount.c",0x413,"mnt_context_do_mount");
  }
  if (param_1[4] == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->fs","libmount/src/context_mount.c",0x414,"mnt_context_do_mount");
  }
  if (param_1[0x20] != 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->helper_exec_status == 1","libmount/src/context_mount.c",0x415,
                  "mnt_context_do_mount");
  }
  if (param_1[0x25] != 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->syscall_status == 1","libmount/src/context_mount.c",0x416,
                  "mnt_context_do_mount");
  }
  iVar7 = param_1[0x1d];
  if (-1 < iVar7 << 9) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)","libmount/src/context_mount.c",0x417,
                  "mnt_context_do_mount");
  }
  if (-1 < iVar7 << 7) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(cxt->flags & MNT_FL_PREPARED)","libmount/src/context_mount.c",0x418,
                  "mnt_context_do_mount");
  }
  if (*param_1 != 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(cxt->action == MNT_ACT_MOUNT)","libmount/src/context_mount.c",0x419,
                  "mnt_context_do_mount");
  }
  if (DAT_00058808 << 0x16 < 0) {
    _Var6 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"libmount","CXT");
    FUN_0002b190(param_1,"mount: do mount");
    iVar7 = param_1[0x1d];
  }
  if (-1 < iVar7 << 0xb) {
    iVar7 = mnt_fs_get_fs_options(param_1[4]);
    param_1[0x11] = iVar7;
  }
  iVar7 = mnt_context_switch_target_ns(param_1);
  if (iVar7 == 0) {
    return -0x1391;
  }
  __s = (char *)mnt_fs_get_fstype(param_1[4]);
  pFVar2 = stderr;
  if (__s == (char *)0x0) {
    __s = (char *)param_1[2];
    if (__s == (char *)0x0) {
      if (-1 < param_1[0x1d] << 9) goto LAB_0002ceda;
      bVar1 = false;
    }
    else {
      if ((*__s != 'n') || (__s[1] != 'o')) {
        if (-1 < param_1[0x1d] << 9) goto LAB_0002ceda;
        if (DAT_00058808 << 0x16 < 0) {
          _Var6 = getpid();
          fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"libmount","CXT");
          FUN_0002b190(param_1,"use FS pattern as FS list");
        }
        goto LAB_0002cd8a;
      }
      bVar1 = true;
      if (-1 < param_1[0x1d] << 9) {
LAB_0002ceda:
                    /* WARNING: Subroutine does not return */
        __assert_fail("(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)","libmount/src/context_mount.c",0x394
                      ,"do_mount_by_pattern");
      }
    }
    if (DAT_00058808 << 0x16 < 0) {
      _Var6 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"libmount","CXT");
      FUN_0002b190(param_1,"trying to mount by FS pattern \'%s\'",__s);
    }
    iVar5 = mnt_context_switch_origin_ns(param_1);
    if (iVar5 != 0) {
      if (!bVar1) {
        __s = (char *)0x0;
      }
      iVar4 = FUN_000256e8(local_24,__s);
      iVar5 = mnt_context_switch_ns(param_1,iVar5);
      if (iVar5 != 0) {
        if (iVar4 == 0) {
          if (local_24[0] == (int *)0x0) {
            iVar4 = -0x1389;
          }
          else {
            piVar8 = local_24[0];
            if (*local_24[0] != 0) {
              while( true ) {
                iVar4 = FUN_0002b368(param_1);
                iVar5 = mnt_context_get_status(param_1);
                if (iVar5 != 0) break;
                iVar5 = mnt_context_get_syscall_errno(param_1);
                if (((iVar5 != 0x16) &&
                    (iVar5 = mnt_context_get_syscall_errno(param_1), iVar5 != 0x13)) ||
                   (piVar8 = piVar8 + 1, *piVar8 == 0)) break;
              }
            }
            FUN_00025510(local_24[0]);
          }
        }
        goto LAB_0002cd94;
      }
    }
    iVar4 = -0x1391;
  }
  else {
    pcVar3 = strchr(__s,0x2c);
    if (pcVar3 == (char *)0x0) {
      iVar4 = FUN_0002b368(param_1,0);
      goto LAB_0002cd94;
    }
LAB_0002cd8a:
    iVar4 = FUN_0002bce8(param_1,__s);
  }
LAB_0002cd94:
  iVar5 = FUN_0002b090(param_1);
  if (iVar5 != 0) {
    FUN_0002b08c(param_1);
  }
  iVar7 = mnt_context_switch_ns(param_1,iVar7);
  if (iVar7 == 0) {
    return -0x1391;
  }
  return iVar4;
}



/* FUNCTION mnt_context_finalize_mount @ 0002d078 */

void mnt_context_finalize_mount(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context_mount.c",0x499,"mnt_context_finalize_mount");
  }
  if (*(int *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->fs","libmount/src/context_mount.c",0x49a,"mnt_context_finalize_mount");
  }
  if (-1 < *(int *)(param_1 + 0x74) << 9) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)","libmount/src/context_mount.c",0x49b,
                  "mnt_context_finalize_mount");
  }
  if (-1 < *(int *)(param_1 + 0x74) << 7) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(cxt->flags & MNT_FL_PREPARED)","libmount/src/context_mount.c",0x49c,
                  "mnt_context_finalize_mount");
  }
  iVar1 = FUN_00028748();
  if (iVar1 == 0) {
    FUN_00029840(param_1);
    return;
  }
  return;
}



/* FUNCTION mnt_context_mount @ 0002d130 */

int mnt_context_mount(int param_1)

{
  FILE *param0;
  int iVar1;
  int iVar2;
  int iVar3;
  __pid_t param2;
  uint local_2c [2];
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context_mount.c",0x4de,"mnt_context_mount");
  }
  if (*(int *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->fs","libmount/src/context_mount.c",0x4df,"mnt_context_mount");
  }
  if (*(int *)(param_1 + 0x80) != 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->helper_exec_status == 1","libmount/src/context_mount.c",0x4e0,
                  "mnt_context_mount");
  }
  if (*(int *)(param_1 + 0x94) != 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->syscall_status == 1","libmount/src/context_mount.c",0x4e1,
                  "mnt_context_mount");
  }
  iVar1 = mnt_context_switch_target_ns();
  if (iVar1 != 0) {
    iVar2 = mnt_context_prepare_mount(param_1);
    while( true ) {
      if (((iVar2 == 0) && (iVar2 = FUN_00028748(param_1), iVar2 == 0)) &&
         (iVar2 = mnt_context_do_mount(param_1), iVar2 == 0)) {
        iVar2 = FUN_00029840(param_1);
      }
      if ((((iVar2 != -0x1e) || (iVar3 = mnt_context_syscall_called(param_1), iVar3 != 0)) &&
          ((iVar3 = mnt_context_get_syscall_errno(param_1), iVar3 != 0x1e &&
           (iVar3 = mnt_context_get_syscall_errno(param_1), iVar3 != 0xd)))) &&
         (((iVar3 = mnt_context_get_syscall_errno(param_1), iVar3 != 0x10 ||
           (iVar3 = FUN_0002bf30(param_1), iVar3 == 0)) ||
          ((iVar3 = mnt_fs_get_fs_options(), iVar3 == 0 ||
           (iVar3 = mnt_optstr_get_option(iVar3,&DAT_00040518,0), iVar3 != 0)))))) break;
      local_2c[0] = 0;
      mnt_context_get_mflags(param_1,local_2c);
      if (((local_2c[0] & 0x1021) != 0) ||
         (iVar3 = mnt_context_is_rwonly_mount(param_1), param0 = stderr, iVar3 != 0)) break;
      if (*(int *)(param_1 + 0x74) << 2 < 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("!(cxt->flags & MNT_FL_FORCED_RDONLY)","libmount/src/context_mount.c",0x503,
                      "mnt_context_mount");
      }
      if (DAT_00058808 << 0x16 < 0) {
        param2 = getpid();
        fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CXT");
        FUN_0002b190(param_1,"write-protected source, trying RDONLY.");
      }
      mnt_context_reset_status(param_1);
      mnt_context_set_mflags(param_1,local_2c[0] | 1);
      *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | 0x20000000;
      iVar2 = mnt_context_prepare_mount(param_1);
    }
    iVar1 = mnt_context_switch_ns(param_1,iVar1);
    if (iVar1 != 0) {
      return iVar2;
    }
  }
  return -0x1391;
}



/* FUNCTION mnt_context_next_mount @ 0002d364 */

int mnt_context_next_mount
              (int param_1,int param_2,undefined4 *param_3,int *param_4,undefined4 *param_5)

{
  FILE *pFVar1;
  int iVar2;
  char *__s1;
  int iVar3;
  __pid_t _Var4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 local_30;
  int local_2c [2];
  
  local_2c[0] = 0;
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = 0;
  }
  if (param_1 == 0 || (param_3 == (undefined4 *)0x0 || param_2 == 0)) {
    return -0x16;
  }
  iVar2 = mnt_context_get_fstab(param_1,&local_30);
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = mnt_table_next_fs(local_30,param_2,param_3);
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = mnt_fs_get_user_options(*param_3);
  __s1 = (char *)mnt_fs_get_target(*param_3);
  pFVar1 = stderr;
  if ((int)(DAT_00058808 << 0x16) < 0) {
    _Var4 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
    FUN_0002b190(param_1,"next-mount: trying %s",__s1);
  }
  iVar3 = mnt_fs_is_swaparea(*param_3);
  if ((((iVar3 != 0) ||
       (((__s1 != (char *)0x0 &&
         (((*__s1 == '/' && (__s1[1] == '\0')) || (iVar3 = strcmp(__s1,"root"), iVar3 == 0)))) ||
        ((iVar2 != 0 && (iVar2 = mnt_optstr_get_option(iVar2,"noauto",0), iVar2 == 0)))))) ||
      ((*(int *)(param_1 + 8) != 0 && (iVar2 = mnt_fs_match_fstype(*param_3), iVar2 == 0)))) ||
     ((*(int *)(param_1 + 0xc) != 0 && (iVar2 = mnt_fs_match_options(*param_3), iVar2 == 0)))) {
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = 1;
    }
    pFVar1 = stderr;
    if ((int)(DAT_00058808 << 0x16) < 0) {
      _Var4 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
      uVar5 = mnt_fs_get_fstype(*param_3);
      uVar8 = *(undefined4 *)(param_1 + 8);
      uVar6 = mnt_fs_get_options(*param_3);
      FUN_0002b190(param_1,
                   "next-mount: not-match [fstype: %s, t-pattern: %s, options: %s, O-pattern: %s]",
                   uVar5,uVar8,uVar6,*(undefined4 *)(param_1 + 0xc));
      return 0;
    }
    return 0;
  }
  iVar2 = mnt_context_is_fs_mounted(param_1,*param_3,local_2c);
  if (iVar2 == 0) {
    if (local_2c[0] != 0) {
      if (param_5 == (undefined4 *)0x0) {
        return 0;
      }
      *param_5 = 2;
      return 0;
    }
    iVar2 = FUN_00026738(param_1);
    if (iVar2 == 0) {
      mnt_context_set_source(param_1,0);
      mnt_context_set_target(param_1,0);
      mnt_context_set_fstype(param_1,0);
      FUN_000266b0(param_1);
    }
    uVar5 = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 0x1c) = 0;
    mnt_reset_context(param_1);
    *(undefined4 *)(param_1 + 0x1c) = uVar5;
    iVar2 = mnt_context_is_fork(param_1);
    if (iVar2 != 0) {
      iVar2 = FUN_00027910(param_1);
      if (iVar2 != 0) goto LAB_0002d3b4;
      iVar2 = mnt_context_is_parent(param_1);
      if (iVar2 != 0) {
        return 0;
      }
    }
    iVar3 = FUN_00027058(param_1,*param_3);
    if (iVar3 == 0) {
      uVar5 = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(param_1 + 8) = 0;
      iVar3 = mnt_context_mount(param_1);
      *(undefined4 *)(param_1 + 8) = uVar5;
      if (param_4 != (int *)0x0) {
        *param_4 = iVar3;
      }
    }
    iVar7 = mnt_context_is_child(param_1);
    pFVar1 = stderr;
    iVar2 = 0;
    if (iVar7 != 0) {
      if ((int)(DAT_00058808 << 0x16) < 0) {
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
        FUN_0002b190(param_1,"next-mount: child exit [rc=%d]",iVar3);
      }
      if ((DAT_00058808 & 0xfffffffd) != 0) {
        fflush(stderr);
      }
                    /* WARNING: Subroutine does not return */
      _exit(iVar3);
    }
  }
LAB_0002d3b4:
  return iVar2;
}



/* FUNCTION mnt_context_next_remount @ 0002d634 */

int mnt_context_next_remount
              (int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,undefined4 *param_5)

{
  FILE *pFVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  __pid_t _Var5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_2c [2];
  
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  if (param_1 == 0 || (param_3 == (undefined4 *)0x0 || param_2 == 0)) {
    iVar2 = -0x16;
  }
  else {
    iVar2 = mnt_context_get_mtab(param_1,local_2c);
    if ((iVar2 == 0) && (iVar2 = mnt_table_next_fs(local_2c[0],param_2,param_3), iVar2 == 0)) {
      uVar3 = mnt_fs_get_target(*param_3);
      pFVar1 = stderr;
      if (DAT_00058808 << 0x16 < 0) {
        _Var5 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
        FUN_0002b190(param_1,"next-remount: trying %s",uVar3);
      }
      if (((*(int *)(param_1 + 8) == 0) || (iVar4 = mnt_fs_match_fstype(*param_3), iVar4 != 0)) &&
         ((*(int *)(param_1 + 0xc) == 0 || (iVar4 = mnt_fs_match_options(*param_3), iVar4 != 0)))) {
        iVar4 = FUN_00026738(param_1);
        if (iVar4 == 0) {
          mnt_context_set_source(param_1,0);
          mnt_context_set_target(param_1,0);
          mnt_context_set_fstype(param_1,0);
          FUN_000266b0(param_1);
        }
        *(undefined4 *)(param_1 + 0x1c) = 0;
        mnt_reset_context(param_1);
        *(undefined4 *)(param_1 + 0x1c) = local_2c[0];
        iVar4 = mnt_context_set_target(param_1,uVar3);
        if (iVar4 == 0) {
          uVar7 = *(undefined4 *)(param_1 + 8);
          *(undefined4 *)(param_1 + 8) = 0;
          uVar3 = mnt_context_mount(param_1);
          *(undefined4 *)(param_1 + 8) = uVar7;
          if (param_4 != (undefined4 *)0x0) {
            *param_4 = uVar3;
            iVar2 = iVar4;
          }
        }
        else {
          iVar2 = iVar4;
        }
      }
      else {
        if (param_5 != (undefined4 *)0x0) {
          *param_5 = 1;
        }
        pFVar1 = stderr;
        if (DAT_00058808 << 0x16 < 0) {
          _Var5 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
          uVar3 = mnt_fs_get_fstype(*param_3);
          uVar6 = *(undefined4 *)(param_1 + 8);
          uVar7 = mnt_fs_get_options(*param_3);
          FUN_0002b190(param_1,
                       "next-remount: not-match [fstype: %s, t-pattern: %s, options: %s, O-pattern: %s]"
                       ,uVar3,uVar6,uVar7,*(undefined4 *)(param_1 + 0xc));
        }
      }
    }
  }
  return iVar2;
}



/* FUNCTION FUN_0002d7fc @ 0002d7fc */

undefined4 FUN_0002d7fc(undefined4 param_1,int param_2,char *param_3,size_t param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  char *pcVar7;
  __uid_t _Var8;
  uint uVar9;
  char *pcVar10;
  char *local_a4;
  int local_9c;
  uint local_98;
  uint local_94;
  stat64 local_90;
  
  local_9c = 0;
  local_98 = 0;
  iVar1 = mnt_context_is_restricted();
  iVar2 = mnt_context_get_target(param_1);
  pcVar3 = (char *)mnt_context_get_source(param_1);
  iVar4 = mnt_context_helper_executed(param_1);
  if (iVar4 != 0) {
    if (param_3 != (char *)0x0 && param_2 == -0x138d) {
      pcVar3 = (char *)dcgettext("util-linux","WARNING: failed to apply propagation flags",5);
      snprintf(param_3,param_4,pcVar3);
    }
    uVar5 = mnt_context_get_helper_status(param_1);
    return uVar5;
  }
  if (param_2 != 0) {
    mnt_context_get_mflags(param_1,&local_98);
    mnt_context_get_user_mflags(param_1,&local_9c);
    iVar4 = mnt_context_syscall_called(param_1);
    if (iVar4 != 0) {
      iVar1 = mnt_context_get_syscall_errno(param_1);
      if (iVar1 == 0) {
        if (param_2 == -0x1390) {
          if (param_3 == (char *)0x0) {
            return 0x10;
          }
          uVar5 = 0x10;
          pcVar3 = "filesystem was mounted, but failed to update userspace mount table";
          goto LAB_0002daa0;
        }
        if (param_2 == -0x1391) {
          if (param_3 == (char *)0x0) {
            return 2;
          }
          uVar5 = 2;
          pcVar3 = "filesystem was mounted, but failed to switch namespace back";
          goto LAB_0002daa0;
        }
        if (-1 < param_2) {
          return 4;
        }
        pcVar3 = "filesystem was mounted, but any subsequent operation failed: %m";
        goto LAB_0002da76;
      }
      goto LAB_0002d8c4;
    }
    if (-5000 < param_2) {
      if (param_2 == -0x10) {
        if (param_3 == (char *)0x0) {
          return 1;
        }
        uVar5 = 1;
        pcVar10 = "%s is already mounted";
        goto LAB_0002dae2;
      }
      if (param_2 == -1) {
        if (param_3 == (char *)0x0) {
          return 1;
        }
        pcVar3 = "operation permitted for root only";
        goto LAB_0002d994;
      }
switchD_0002d87a_caseD_ffffec73:
      pcVar3 = "mount failed: %m";
LAB_0002da76:
      uVar5 = dcgettext("util-linux",pcVar3,5);
      uVar5 = FUN_000276e0(param_2,param_3,param_4,uVar5);
      return uVar5;
    }
    if (param_2 < -0x1391) goto switchD_0002d87a_caseD_ffffec73;
    switch(param_2) {
    case -0x1391:
      if (param_3 == (char *)0x0) {
        return 2;
      }
      uVar5 = 2;
      pcVar3 = "failed to switch namespace";
      break;
    case -0x1390:
      if (param_3 == (char *)0x0) {
        return 0x10;
      }
      uVar5 = 0x10;
      pcVar3 = "locking failed";
      break;
    case -0x138f:
      if (param_3 == (char *)0x0) {
        return 0x20;
      }
      pcVar10 = "overlapping loop device exists for %s";
      goto LAB_0002dae0;
    case -0x138e:
      if (param_3 == (char *)0x0) {
        return 1;
      }
      uVar5 = 1;
      pcVar10 = "more filesystems detected on %s; use -t <type> or wipefs(8)";
      goto LAB_0002dae2;
    default:
      goto switchD_0002d87a_caseD_ffffec73;
    case -0x138c:
      if (param_3 == (char *)0x0) {
        return 1;
      }
      piVar6 = __errno_location();
      if (*piVar6 == 0) {
        local_a4 = (char *)dcgettext("util-linux","failed to parse mount options",5);
      }
      else {
        local_a4 = (char *)dcgettext("util-linux","failed to parse mount options: %m",5);
      }
      snprintf(param_3,param_4,local_a4);
      return 1;
    case -0x138b:
      if (param_3 == (char *)0x0) {
        return 0x20;
      }
      pcVar10 = "failed to setup loop device for %s";
      goto LAB_0002dae0;
    case -0x138a:
      if (local_9c << 0x15 < 0) {
        return 0;
      }
      if (param_3 == (char *)0x0) {
        return 1;
      }
      if (pcVar3 != (char *)0x0) {
        uVar5 = 1;
        pcVar10 = "can\'t find %s";
        goto LAB_0002dae2;
      }
      pcVar3 = "no mount source specified";
LAB_0002d994:
      uVar5 = 1;
      break;
    case -0x1389:
      if (param_3 == (char *)0x0) {
        return 1;
      }
      if (iVar1 == 0) {
        pcVar3 = (char *)dcgettext("util-linux","no filesystem type specified",5);
      }
      else {
        pcVar3 = (char *)dcgettext("util-linux","failed to determine filesystem type",5);
      }
      snprintf(param_3,param_4,pcVar3);
      return 1;
    case -5000:
      if (param_3 == (char *)0x0) {
        return 1;
      }
      iVar1 = mnt_context_is_swapmatch(param_1);
      if (iVar1 == 0) {
        if (iVar2 == 0) {
          if (pcVar3 == (char *)0x0) {
            return 1;
          }
          pcVar10 = (char *)dcgettext("util-linux","can\'t find mount source %s in %s",5);
          uVar5 = mnt_get_fstab_path();
          snprintf(param_3,param_4,pcVar10,pcVar3,uVar5);
          return 1;
        }
        pcVar3 = "can\'t find mount point in %s";
      }
      else {
        pcVar3 = "can\'t find in %s";
      }
      pcVar3 = (char *)dcgettext("util-linux",pcVar3,5);
      uVar5 = mnt_get_fstab_path();
      snprintf(param_3,param_4,pcVar3,uVar5);
      return 1;
    }
    goto LAB_0002daa0;
  }
  iVar1 = mnt_context_get_status(param_1);
  if (iVar1 == 1) {
    if (param_3 == (char *)0x0) {
      return 0;
    }
    iVar1 = mnt_context_forced_rdonly(param_1);
    if (iVar1 == 0) {
      return 0;
    }
    pcVar3 = "WARNING: source write-protected, mounted read-only";
    uVar5 = 0;
    goto LAB_0002daa0;
  }
  mnt_context_get_mflags(param_1,&local_98);
  mnt_context_get_user_mflags(param_1,&local_9c);
  iVar1 = mnt_context_syscall_called(param_1);
  if (iVar1 == 0) goto switchD_0002d87a_caseD_ffffec73;
  iVar1 = mnt_context_get_syscall_errno(param_1);
  if (iVar1 == 0) {
    return 4;
  }
LAB_0002d8c4:
  iVar1 = mnt_context_get_syscall_errno(param_1);
  if (0x4a < iVar1) {
    if (iVar1 == 0x7b) {
      if (local_9c << 0x15 < 0) {
        return 0;
      }
      if (param_3 == (char *)0x0) {
        return 0x20;
      }
      pcVar10 = "no medium found on %s";
      goto LAB_0002dae0;
    }
switchD_0002d8e0_caseD_3:
    if (param_3 == (char *)0x0) {
      return 0x20;
    }
LAB_0002dbd6:
    piVar6 = __errno_location();
    uVar5 = 0x20;
    pcVar3 = "mount(2) system call failed: %m";
    *piVar6 = iVar1;
    goto LAB_0002daa0;
  }
  if (iVar1 < 1) goto switchD_0002d8e0_caseD_3;
  switch(iVar1) {
  case 1:
    if (param_3 == (char *)0x0) {
      return 0x20;
    }
    _Var8 = geteuid();
    if (_Var8 == 0) {
      iVar1 = FUN_000249a0(iVar2,&local_90);
      if ((iVar1 == 0) && ((local_90.st_mode & 0xf000) == 0x4000)) {
        uVar5 = 0x20;
        pcVar3 = "permission denied";
      }
      else {
        uVar5 = 0x20;
        pcVar3 = "mount point is not a directory";
      }
    }
    else {
      uVar5 = 0x20;
      pcVar3 = "must be superuser to use mount";
    }
    goto LAB_0002daa0;
  case 2:
    if (iVar2 != 0) {
      iVar1 = FUN_000249c0(iVar2,&local_90);
      if (iVar1 != 0) {
        if (param_3 == (char *)0x0) {
          return 0x20;
        }
        uVar5 = 0x20;
        pcVar3 = "mount point does not exist";
        goto LAB_0002daa0;
      }
      iVar1 = FUN_000249a0(iVar2,&local_90);
      if (iVar1 != 0) {
        if (param_3 == (char *)0x0) {
          return 0x20;
        }
        uVar5 = 0x20;
        pcVar3 = "mount point is a symbolic link to nowhere";
        goto LAB_0002daa0;
      }
    }
    if ((pcVar3 == (char *)0x0) || (iVar1 = __xstat64(3,pcVar3,&local_90), iVar1 == 0)) {
      if (param_3 == (char *)0x0) {
        return 0x20;
      }
      piVar6 = __errno_location();
      pcVar3 = "mount(2) system call failed: %m";
      uVar5 = 0x20;
      *piVar6 = 2;
      goto LAB_0002daa0;
    }
    if (local_9c << 0x15 < 0) {
      return 0;
    }
    if (param_3 == (char *)0x0) {
      return 0x20;
    }
    pcVar10 = "special device %s does not exist";
    break;
  default:
    goto switchD_0002d8e0_caseD_3;
  case 5:
    if (param_3 == (char *)0x0) {
      return 0x20;
    }
    pcVar10 = "can\'t read superblock on %s";
    break;
  case 6:
    if (local_9c << 0x15 < 0) {
      return 0;
    }
    if (param_3 == (char *)0x0) {
      return 0x20;
    }
    pcVar10 = "%s is not a valid block device";
    break;
  case 0xd:
  case 0x1e:
    if (param_3 == (char *)0x0) {
      return 0x20;
    }
    if ((int)(local_98 << 0x1f) < 0) {
      pcVar10 = "cannot mount %s read-only";
    }
    else {
      iVar2 = mnt_context_is_rwonly_mount(param_1);
      if (iVar2 == 0) {
        if ((int)(local_98 << 0x1a) < 0) {
          pcVar10 = "cannot remount %s read-write, is write-protected";
        }
        else {
          if (-1 < (int)(local_98 << 0x13)) {
            piVar6 = __errno_location();
            uVar5 = 0x20;
            pcVar3 = "mount(2) system call failed: %m";
            *piVar6 = iVar1;
            goto LAB_0002daa0;
          }
          pcVar10 = "bind %s failed";
        }
      }
      else {
        pcVar10 = "%s is write-protected but explicit read-write mode requested";
      }
    }
    break;
  case 0xf:
    if (local_9c << 0x15 < 0) {
      return 0;
    }
    if (param_3 == (char *)0x0) {
      return 0x20;
    }
    if (pcVar3 == (char *)0x0) {
LAB_0002dd96:
      pcVar10 = "%s is not a block device";
    }
    else {
      iVar1 = __xstat64(3,pcVar3,&local_90);
      if (iVar1 == 0) {
        if ((local_90.st_mode & 0xf000) == 0x6000) {
          pcVar10 = 
          "the kernel does not recognize %s as a block device; maybe \"modprobe driver\" is necessary"
          ;
        }
        else {
          if ((local_90.st_mode & 0xf000) != 0x8000) goto LAB_0002dd96;
          pcVar10 = "%s is not a block device; try \"-o loop\"";
        }
      }
      else {
        pcVar10 = "%s is not a block device, and stat(2) fails?";
      }
    }
    break;
  case 0x10:
    if (param_3 == (char *)0x0) {
      return 0x20;
    }
    if ((int)(local_98 << 0x1a) < 0) {
      uVar5 = 0x20;
      pcVar3 = "mount point is busy";
      goto LAB_0002daa0;
    }
    if (((pcVar3 != (char *)0x0) && (iVar1 = FUN_0002bf30(param_1), iVar1 != 0)) &&
       (iVar2 = mnt_fs_get_target(), iVar2 != 0)) {
      pcVar10 = (char *)dcgettext("util-linux","%s already mounted on %s",5);
      uVar5 = mnt_fs_get_target(iVar1);
      snprintf(param_3,param_4,pcVar10,pcVar3,uVar5);
    }
    if (*param_3 != '\0') {
      return 0x20;
    }
    pcVar10 = "%s already mounted or mount point busy";
    break;
  case 0x13:
    if (param_3 == (char *)0x0) {
      return 0x20;
    }
    iVar1 = mnt_context_get_fstype(param_1);
    if (iVar1 != 0) {
      pcVar3 = (char *)dcgettext("util-linux","unknown filesystem type \'%s\'",5);
      uVar5 = mnt_context_get_fstype(param_1);
      snprintf(param_3,param_4,pcVar3,uVar5);
      return 0x20;
    }
    uVar5 = 0x20;
    pcVar3 = "unknown filesystem type";
    goto LAB_0002daa0;
  case 0x14:
    iVar1 = FUN_000249a0(iVar2,&local_90);
    if ((iVar1 != 0) || ((local_90.st_mode & 0xf000) != 0x4000)) {
      if (param_3 == (char *)0x0) {
        return 0x20;
      }
      uVar5 = 0x20;
      pcVar3 = "mount point is not a directory";
      goto LAB_0002daa0;
    }
    if (((pcVar3 == (char *)0x0) || (iVar1 = __xstat64(3,pcVar3,&local_90), iVar1 == 0)) ||
       (piVar6 = __errno_location(), *piVar6 != 0x14)) {
      if (param_3 == (char *)0x0) {
        return 0x20;
      }
      piVar6 = __errno_location();
      pcVar3 = "mount(2) system call failed: %m";
      uVar5 = 0x20;
      *piVar6 = 0x14;
      goto LAB_0002daa0;
    }
    if (local_9c << 0x15 < 0) {
      return 0;
    }
    if (param_3 == (char *)0x0) {
      return 0x20;
    }
    pcVar10 = "special device %s does not exist (a path prefix is not a directory)";
    break;
  case 0x16:
    if (param_3 == (char *)0x0) {
      return 0x20;
    }
    uVar9 = local_98 & 0x20;
    if (uVar9 != 0) {
      uVar5 = 0x20;
      pcVar3 = "mount point not mounted or bad option";
      goto LAB_0002daa0;
    }
    if (param_2 == -0x138d) {
      uVar5 = 0x20;
      pcVar3 = "not mount point or bad option";
      goto LAB_0002daa0;
    }
    if ((int)(local_98 << 0x12) < 0) {
      local_94 = uVar9;
      local_90.st_dev._0_4_ = uVar9;
      iVar1 = mnt_context_switch_target_ns(param_1);
      if (iVar1 == 0) {
LAB_0002e0a6:
        uVar5 = 0x20;
        pcVar3 = "bad option; moving a mount residing under a shared mount is unsupported";
        goto LAB_0002daa0;
      }
      if (pcVar3 != (char *)0x0) {
        iVar2 = mnt_context_get_mtab(param_1,&local_94);
        uVar9 = local_94;
        if (((iVar2 == 0) && (local_94 != 0)) && (pcVar10 = strdup(pcVar3), pcVar10 != (char *)0x0))
        {
          pcVar7 = strrchr(pcVar10,0x2f);
          if (pcVar7 != (char *)0x0) {
            if (pcVar10 < pcVar7) {
              *pcVar7 = '\0';
            }
            iVar2 = mnt_table_find_mountpoint(uVar9,pcVar10,1);
            if (((iVar2 != 0) && (iVar4 = mnt_fs_is_kernel(), iVar4 != 0)) &&
               ((iVar2 = mnt_fs_get_propagation(iVar2,&local_90), iVar2 == 0 &&
                ((int)((uint)local_90.st_dev << 0xb) < 0)))) {
              free(pcVar10);
              mnt_context_switch_ns(param_1,iVar1);
              goto LAB_0002e0a6;
            }
          }
        }
        else {
          pcVar10 = (char *)0x0;
        }
        free(pcVar10);
        iVar1 = mnt_context_switch_ns(param_1,iVar1);
        if (iVar1 == 0) goto LAB_0002e0a6;
      }
    }
    mnt_context_get_fs(param_1);
    iVar1 = mnt_fs_is_netfs();
    if (iVar1 != 0) {
      uVar5 = 0x20;
      pcVar3 = 
      "bad option; for several filesystems (e.g. nfs, cifs) you might need a /sbin/mount.<type> helper program"
      ;
      goto LAB_0002daa0;
    }
    pcVar10 = 
    "wrong fs type, bad option, bad superblock on %s, missing codepage or helper program, or other error"
    ;
    break;
  case 0x18:
    if (param_3 == (char *)0x0) {
      return 0x20;
    }
    uVar5 = 0x20;
    pcVar3 = "mount table full";
LAB_0002daa0:
    pcVar3 = (char *)dcgettext("util-linux",pcVar3,5);
    snprintf(param_3,param_4,pcVar3);
    return uVar5;
  case 0x4a:
    if (param_3 == (char *)0x0 || pcVar3 == (char *)0x0) goto switchD_0002d8e0_caseD_3;
    iVar2 = __xstat64(3,pcVar3,&local_90);
    if (((local_90.st_mode & 0xf000) - 0x6000 & 0xffffdfff) == 0 && iVar2 == 0) {
      pcVar10 = "cannot mount; probably corrupted filesystem on %s";
      break;
    }
    goto LAB_0002dbd6;
  }
LAB_0002dae0:
  uVar5 = 0x20;
LAB_0002dae2:
  pcVar10 = (char *)dcgettext("util-linux",pcVar10,5);
  snprintf(param_3,param_4,pcVar10,pcVar3);
  return uVar5;
}



/* FUNCTION FUN_0002e300 @ 0002e300 */

void FUN_0002e300(void *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  if ((param_1 != (void *)0x0) && (-1 < DAT_00058808 << 7)) {
    fprintf(stderr,"[%p]: ",param_1);
  }
  vfprintf(stderr,param_2,&uStack_8);
  fputc(10,stderr);
  return;
}



/* FUNCTION FUN_0002e35c @ 0002e35c */

int FUN_0002e35c(int param_1,char *param_2,int *param_3)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  __pid_t _Var4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 local_98;
  char *local_94;
  undefined1 auStack_90 [16];
  uint local_80;
  
  local_98 = 0;
  local_94 = (char *)0x0;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context_umount.c",0x39,"__mtab_find_umount_fs");
  }
  if (param_2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tgt","libmount/src/context_umount.c",0x3a,"__mtab_find_umount_fs");
  }
  if (param_3 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("pfs","libmount/src/context_umount.c",0x3b,"__mtab_find_umount_fs");
  }
  *param_3 = 0;
  pFVar1 = stderr;
  if (DAT_00058808 << 0x16 < 0) {
    _Var4 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
    FUN_0002e300(param_1," search %s in mountinfo",param_2);
  }
  iVar2 = mnt_context_is_nocanonicalize(param_1);
  if (((iVar2 == 0) || (iVar2 = FUN_0002865c(param_1), iVar2 != 0)) || (*param_2 != '/')) {
    iVar2 = mnt_context_get_mtab(param_1,&local_98);
  }
  else {
    iVar2 = FUN_00028c6c(param_1,&local_98,param_2);
  }
  pFVar1 = stderr;
  if (iVar2 == 0) {
    iVar2 = mnt_table_get_nents(local_98);
    pFVar1 = stderr;
    if (iVar2 == 0) {
      if (DAT_00058808 << 0x16 < 0) {
        iVar2 = 1;
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
        FUN_0002e300(param_1,"umount: mtab empty");
      }
      else {
        iVar2 = 1;
      }
    }
    else {
      iVar2 = mnt_context_switch_target_ns(param_1);
      if (iVar2 != 0) {
        while (iVar3 = mnt_table_find_target(local_98,param_2,1), iVar3 == 0) {
          iVar3 = mnt_context_is_swapmatch(param_1);
          if ((iVar3 != 0) &&
             (iVar8 = mnt_table_find_source(local_98,param_2,1), uVar7 = local_98, iVar8 != 0)) {
            uVar6 = mnt_fs_get_target();
            iVar3 = mnt_table_find_target(uVar7,uVar6,1);
            pFVar1 = stderr;
            if (iVar3 == 0) {
              if (DAT_00058808 << 0x16 < 0) {
                _Var4 = getpid();
                fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
                FUN_0002e300(param_1,"mtab is broken?!?!");
              }
            }
            else {
              if (iVar8 == iVar3) break;
              if (DAT_00058808 << 0x16 < 0) {
                _Var4 = getpid();
                fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
                uVar7 = mnt_fs_get_source(iVar3);
                FUN_0002e300(param_1,"umount: %s: %s is mounted over it on the same point",param_2,
                             uVar7);
              }
            }
            free(local_94);
            iVar2 = mnt_context_switch_ns(param_1,iVar2);
            if (iVar2 != 0) {
              return -0x16;
            }
            goto LAB_0002e600;
          }
          if ((local_94 != (char *)0x0) || (iVar3 = mnt_context_is_swapmatch(param_1), iVar3 == 0))
          {
            iVar3 = 0;
            iVar8 = 1;
            goto LAB_0002e478;
          }
          iVar3 = FUN_000249a0(param_2,auStack_90);
          if ((iVar3 != 0) || ((local_80 & 0xf000) != 0x8000)) {
LAB_0002e648:
            iVar8 = 1;
            iVar3 = 0;
            goto LAB_0002e478;
          }
          iVar3 = mnt_context_get_cache(param_1);
          pcVar5 = param_2;
          if (iVar3 != 0) {
            pcVar5 = (char *)mnt_resolve_path(param_2);
          }
          iVar3 = FUN_0003c4f0(pcVar5,&local_94);
          pFVar1 = stderr;
          if (iVar3 != 1) {
            if ((1 < iVar3) && (DAT_00058808 << 0x16 < 0)) {
              _Var4 = getpid();
              fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
              FUN_0002e300(param_1,"umount: warning: %s is associated with more than one loopdev",
                           param_2);
            }
            goto LAB_0002e648;
          }
          if (DAT_00058808 << 0x16 < 0) {
            _Var4 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
            FUN_0002e300(param_1,"umount: %s --> %s (retry)",param_2,local_94);
          }
          param_2 = local_94;
        }
        iVar8 = 0;
LAB_0002e478:
        *param_3 = iVar3;
        free(local_94);
        iVar2 = mnt_context_switch_ns(param_1,iVar2);
        pFVar1 = stderr;
        if (iVar2 != 0) {
          if (DAT_00058808 << 0x16 < 0) {
            _Var4 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
            if (iVar3 == 0) {
              pcVar5 = "<not found>";
            }
            else {
              pcVar5 = (char *)mnt_fs_get_target(iVar3);
            }
            FUN_0002e300(param_1,"umount fs: %s",pcVar5);
          }
          return iVar8;
        }
      }
LAB_0002e600:
      iVar2 = -0x1391;
    }
  }
  else if (DAT_00058808 << 0x16 < 0) {
    _Var4 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
    FUN_0002e300(param_1,"umount: failed to read mtab");
    return iVar2;
  }
  return iVar2;
}



/* FUNCTION FUN_0002e7b8 @ 0002e7b8 */

undefined4 FUN_0002e7b8(int param_1,undefined4 param_2)

{
  FILE *param0;
  int iVar1;
  __pid_t param2;
  undefined4 uVar2;
  char *local_20;
  size_t asStack_1c [2];
  
  local_20 = (char *)0x0;
  iVar1 = mnt_context_is_nohelpers();
  if (((iVar1 == 0) &&
      (iVar1 = mnt_fs_get_user_options(*(undefined4 *)(param_1 + 0x10)), iVar1 != 0)) &&
     (iVar1 = mnt_optstr_get_option(iVar1,param_2,&local_20,asStack_1c), iVar1 == 0)) {
    local_20 = strndup(local_20,asStack_1c[0]);
    param0 = stderr;
    if (local_20 != (char *)0x0) {
      if (DAT_00058808 << 0x16 < 0) {
        param2 = getpid();
        fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CXT");
        FUN_0002e300(param_1,"umount: umount.%s %s requested",local_20,param_2);
      }
      uVar2 = FUN_00028188(param_1,"umount",local_20);
      free(local_20);
      return uVar2;
    }
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* FUNCTION mnt_context_find_umount_fs @ 0002e878 */

undefined4 mnt_context_find_umount_fs(int param_1,char *param_2,undefined4 *param_3)

{
  FILE *param0;
  undefined4 uVar1;
  __pid_t param2;
  
  if (param_3 == (undefined4 *)0x0) {
    return 0xffffffea;
  }
  *param_3 = 0;
  param0 = stderr;
  if (param_2 == (char *)0x0 || param_1 == 0) {
    return 0xffffffea;
  }
  if (DAT_00058808 << 0x16 < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CXT");
    FUN_0002e300(param_1,"umount: lookup FS for \'%s\'",param_2);
  }
  if (*param_2 == '\0') {
    return 1;
  }
  uVar1 = FUN_0002e35c(param_1,param_2,param_3);
  return uVar1;
}



/* FUNCTION mnt_context_prepare_umount @ 0002e9f8 */

uint mnt_context_prepare_umount(undefined4 *param_1)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  __uid_t _Var6;
  undefined4 uVar7;
  undefined4 uVar8;
  __pid_t _Var9;
  int iVar10;
  void *__ptr;
  int iVar11;
  int *piVar12;
  undefined4 *puVar13;
  char *local_10c;
  undefined4 local_108;
  undefined4 local_f4;
  uint local_f0;
  char *local_ec;
  statfs64 local_e8;
  undefined8 local_90;
  uint local_80;
  
  if ((((param_1 == (undefined4 *)0x0) || (param_1[4] == 0)) ||
      (iVar2 = mnt_fs_is_swaparea(), iVar2 != 0)) ||
     ((iVar2 = mnt_context_get_source(param_1), iVar2 == 0 &&
      (iVar2 = mnt_context_get_target(param_1), iVar2 == 0)))) {
    return 0xffffffea;
  }
  if ((param_1[0x1d] & 0x1000000) != 0) {
    return 0;
  }
  if (param_1[0x20] != 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->helper_exec_status == 1","libmount/src/context_umount.c",0x3ae,
                  "mnt_context_prepare_umount");
  }
  if (param_1[0x25] != 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->syscall_status == 1","libmount/src/context_umount.c",0x3af,
                  "mnt_context_prepare_umount");
  }
  free((void *)param_1[0x1e]);
  param_1[0x1e] = 0;
  *param_1 = 2;
  iVar2 = mnt_context_switch_target_ns(param_1);
  pFVar1 = stderr;
  if (iVar2 == 0) {
    return 0xffffec6f;
  }
  iVar3 = param_1[4];
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->fs","libmount/src/context_umount.c",0x166,"lookup_umount_fs");
  }
  if (DAT_00058808 << 0x16 < 0) {
    _Var9 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var9,"libmount","CXT");
    FUN_0002e300(param_1,"umount: lookup FS");
    iVar3 = param_1[4];
  }
  pcVar4 = (char *)mnt_fs_get_target(iVar3);
  pFVar1 = stderr;
  if (pcVar4 == (char *)0x0) {
    if (-1 < DAT_00058808 << 0x16) {
      return 0xffffffea;
    }
    uVar5 = 0xffffffea;
    _Var9 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var9,"libmount","CXT");
    FUN_0002e300(param_1," undefined target");
    goto LAB_0002eee8;
  }
  if (DAT_00058808 << 0x16 < 0) {
    _Var9 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var9,"libmount","CXT");
    FUN_0002e300(param_1," lookup by statfs");
    iVar3 = mnt_context_is_restricted(param_1);
    if (iVar3 == 0) goto LAB_0002ea9c;
LAB_0002eab0:
    pFVar1 = stderr;
    local_90 = local_90 & 0xffffffff00000000;
    if (DAT_00058808 << 0x16 < 0) {
      _Var9 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var9,"libmount","CXT");
      FUN_0002e300(param_1," lookup by mountinfo");
      uVar5 = FUN_0002e35c(param_1,pcVar4,&local_90);
      if (uVar5 == 0) goto LAB_0002ead0;
LAB_0002ee72:
      if ((int)uVar5 < 0) goto LAB_0002eee8;
    }
    else {
      uVar5 = FUN_0002e35c(param_1,pcVar4,&local_90);
      if (uVar5 != 0) goto LAB_0002ee72;
LAB_0002ead0:
      if (param_1[4] == (size_t)local_90) {
LAB_0002eafe:
        param_1[0x1d] = param_1[0x1d] | 0x200000;
        goto LAB_0002eb06;
      }
      mnt_fs_set_source(param_1[4],0);
      mnt_fs_set_target(param_1[4],0);
      iVar3 = mnt_copy_fs(param_1[4],(size_t)local_90);
      pFVar1 = stderr;
      if (iVar3 != 0) {
        if (DAT_00058808 << 0x16 < 0) {
          _Var9 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var9,"libmount","CXT");
          FUN_0002e300(param_1,"  mtab applied");
        }
        goto LAB_0002eafe;
      }
      if (DAT_00058808 << 0x16 < 0) {
        _Var9 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var9,"libmount","CXT");
        FUN_0002e300(param_1,"  failed to copy FS");
      }
      piVar12 = __errno_location();
      iVar3 = *piVar12;
      if (-1 < iVar3) {
        if (iVar3 != 0) {
          uVar5 = -iVar3;
          goto LAB_0002eee8;
        }
        goto LAB_0002eb06;
      }
    }
    pFVar1 = stderr;
    if (DAT_00058808 << 0x16 < 0) {
      _Var9 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var9,"libmount","CXT");
      FUN_0002e300(param_1," cannot find \'%s\'",pcVar4);
    }
  }
  else {
    iVar3 = mnt_context_is_restricted(param_1);
    if (iVar3 != 0) goto LAB_0002eab0;
LAB_0002ea9c:
    if (((*pcVar4 != '/') || ((int)(param_1[0x1d] << 6) < 0)) ||
       ((iVar3 = FUN_0002865c(param_1), iVar3 != 0 ||
        (((iVar3 = mnt_context_is_force(param_1), iVar3 != 0 ||
          (iVar3 = mnt_context_is_lazy(param_1), iVar3 != 0)) ||
         (iVar3 = mnt_context_is_nocanonicalize(param_1), iVar3 != 0)))))) goto LAB_0002eab0;
    iVar3 = mnt_context_is_loopdel(param_1);
    if (((iVar3 != 0) || (iVar3 = FUN_000249a0(pcVar4,&local_90), iVar3 != 0)) ||
       ((local_80 & 0xf000) != 0x4000)) goto LAB_0002eab0;
    if (param_1[8] != 0) {
LAB_0002ef94:
      iVar3 = mnt_context_get_cache(param_1);
      __ptr = (void *)mnt_resolve_path(pcVar4,iVar3);
      mnt_reset_iter(&local_e8,1);
      do {
        iVar10 = mnt_table_next_fs(param_1[8],&local_e8,&local_ec);
        if (iVar10 != 0) {
          if (iVar3 == 0) {
            free(__ptr);
          }
          goto LAB_0002efe8;
        }
        iVar10 = mnt_fs_streq_target(local_ec,__ptr);
      } while (iVar10 == 0);
      if (iVar3 == 0) {
        free(__ptr);
      }
      goto LAB_0002eab0;
    }
    iVar3 = FUN_00025b84();
    if ((iVar3 != 0) && (iVar10 = FUN_00024860(), iVar10 == 0)) {
      puVar13 = (undefined4 *)mnt_new_table();
      param_1[8] = puVar13;
      if (puVar13 != (undefined4 *)0x0) {
        *puVar13 = 3;
        iVar3 = mnt_table_parse_file(puVar13,iVar3);
        if (iVar3 == 0) goto LAB_0002ef94;
      }
    }
LAB_0002efe8:
    iVar3 = mnt_fs_get_fstype(param_1[4]);
    pFVar1 = stderr;
    if (DAT_00058808 << 0x16 < 0) {
      _Var9 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var9,"libmount","CXT");
      FUN_0002e300(param_1,"  umount: disabling mtab");
    }
    mnt_context_disable_mtab(param_1,1);
    pFVar1 = stderr;
    if (iVar3 == 0) {
      if (DAT_00058808 << 0x16 < 0) {
        _Var9 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var9,"libmount","CXT");
        FUN_0002e300(param_1,"  trying fstatfs()");
      }
      iVar10 = open64(pcVar4,0x200000);
      if (-1 < iVar10) {
        iVar3 = fstatfs64(iVar10,&local_e8);
        if (iVar3 == 0) {
          iVar3 = FUN_00024df4(&local_e8);
          close(iVar10);
          if (iVar3 != 0) {
            uVar5 = mnt_fs_set_fstype(param_1[4],iVar3);
            if (uVar5 == 0) goto LAB_0002f00a;
            if ((int)uVar5 < 1) goto LAB_0002eee8;
          }
        }
        else {
          close(iVar10);
        }
      }
      goto LAB_0002eab0;
    }
LAB_0002f00a:
    pFVar1 = stderr;
    if (DAT_00058808 << 0x16 < 0) {
      _Var9 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var9,"libmount","CXT");
      FUN_0002e300(param_1,"  mountinfo unnecessary [type=%s]",iVar3);
    }
  }
LAB_0002eb06:
  uVar5 = FUN_00026f48(param_1);
  if (uVar5 != 0) goto LAB_0002eee8;
  local_f0 = uVar5;
  if (param_1[4] == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->fs","libmount/src/context_umount.c",0x1fb,"evaluate_permissions");
  }
  if (-1 < (int)(param_1[0x1d] << 9)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)","libmount/src/context_umount.c",0x1fc,
                  "evaluate_permissions");
  }
  iVar3 = mnt_context_is_restricted(param_1);
  pFVar1 = stderr;
  if (iVar3 == 0) goto LAB_0002ed50;
  if (DAT_00058808 << 0x16 < 0) {
    _Var9 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var9,"libmount","CXT");
    FUN_0002e300(param_1,"umount: evaluating permissions");
  }
  iVar3 = mnt_context_tab_applied(param_1);
  pFVar1 = stderr;
  if (iVar3 == 0) {
    if (-1 < DAT_00058808 << 0x16) {
      return 0xffffffff;
    }
    _Var9 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var9,"libmount","CXT");
    uVar7 = mnt_fs_get_target(param_1[4]);
    FUN_0002e300(param_1,"cannot find %s in mtab and you are not root",uVar7);
    goto LAB_0002f1e0;
  }
  if ((int)(param_1[0x12] << 0x14) < 0) {
    uVar5 = FUN_0002e7b8(param_1,"uhelper");
    if (uVar5 != 0) goto LAB_0002eee8;
    if (param_1[0x1e] != 0) goto LAB_0002ed58;
  }
  pcVar4 = (char *)mnt_fs_get_fstype(param_1[4]);
  local_ec = (char *)0x0;
  if ((pcVar4 != (char *)0x0) &&
     (((((iVar3 = strcmp(pcVar4,"fuse"), iVar3 == 0 ||
         (iVar3 = strcmp(pcVar4,"fuseblk"), iVar3 == 0)) ||
        (iVar3 = strncmp(pcVar4,"fuse.",5), iVar3 == 0)) ||
       (iVar3 = strncmp(pcVar4,"fuseblk.",8), iVar3 == 0)) &&
      (((iVar3 = mnt_fs_get_fs_options(param_1[4]), iVar3 != 0 &&
        (iVar3 = mnt_optstr_get_option(iVar3,"user_id",&local_ec,&local_e8), iVar3 == 0)) &&
       (((char *)local_e8.f_type != (char *)0x0 && (local_ec != (char *)0x0)))))))) {
    iVar3 = mnt_context_switch_origin_ns(param_1);
    if (iVar3 != 0) {
      _Var6 = getuid();
      iVar3 = mnt_context_switch_ns(param_1,iVar3);
      if (iVar3 != 0) {
        snprintf((char *)&local_90,0x1a,"%lu",_Var6);
        iVar3 = strncmp(local_ec,(char *)&local_90,local_e8.f_type);
        pFVar1 = stderr;
        if (iVar3 == 0) {
          if (DAT_00058808 << 0x16 < 0) {
            _Var9 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var9,"libmount","CXT");
            FUN_0002e300(param_1,"fuse user mount, umount is allowed");
          }
          goto LAB_0002ed50;
        }
        goto LAB_0002ec14;
      }
    }
    goto LAB_0002f342;
  }
LAB_0002ec14:
  uVar5 = mnt_context_get_fstab(param_1,&local_f4);
  if (uVar5 != 0) goto LAB_0002eee8;
  uVar7 = mnt_fs_get_target(param_1[4]);
  uVar8 = mnt_fs_get_source(param_1[4]);
  iVar3 = mnt_fs_get_bindsrc(param_1[4]);
  if (iVar3 != 0) {
    uVar8 = mnt_fs_get_bindsrc(param_1[4]);
    pFVar1 = stderr;
    if (DAT_00058808 << 0x16 < 0) {
      _Var9 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var9,"libmount","CXT");
      FUN_0002e300(param_1,"umount: using bind source: %s",uVar8);
    }
  }
  iVar3 = mnt_table_find_pair(local_f4,uVar8,uVar7,0);
  if (iVar3 == 0) {
    iVar3 = mnt_table_find_target(local_f4,uVar7,0);
    if (iVar3 != 0) {
      iVar10 = mnt_context_get_cache(param_1);
      local_10c = (char *)mnt_fs_get_srcpath(param_1[4]);
      if (local_10c != (char *)0x0 && iVar10 != 0) {
        local_10c = (char *)mnt_resolve_path();
      }
      if (local_10c != (char *)0x0) {
        local_90 = 0;
        iVar10 = strncmp(local_10c,"/dev/loop",9);
        if ((iVar10 == 0) && (iVar10 = mnt_fs_get_srcpath(iVar3), iVar10 != 0)) {
          iVar11 = mnt_fs_get_user_options(iVar3);
          local_108 = 0;
          if ((iVar11 != 0) &&
             (iVar11 = mnt_optstr_get_option(iVar11,"offset",&local_ec,&local_e8), iVar11 == 0)) {
            iVar11 = FUN_00024964(local_ec,local_e8.f_type,&local_90);
            if (iVar11 != 0) goto LAB_0002f1a2;
            local_108 = 0x10;
          }
          iVar10 = FUN_0003bfcc(local_10c,iVar10,(size_t)local_90,local_90._4_4_,0,local_108);
          if (iVar10 != 0) goto LAB_0002ec60;
        }
      }
    }
LAB_0002f1a2:
    pFVar1 = stderr;
    if (-1 < DAT_00058808 << 0x16) {
      return 0xffffffff;
    }
    _Var9 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var9,"libmount","CXT");
    FUN_0002e300(param_1,"umount %s: mtab disagrees with fstab",uVar7);
  }
  else {
LAB_0002ec60:
    iVar3 = mnt_fs_get_user_options(iVar3);
    if (iVar3 != 0) {
      uVar8 = mnt_get_builtin_optmap(2);
      iVar3 = mnt_optstr_get_flags(iVar3,&local_f0,uVar8);
      pFVar1 = stderr;
      if (iVar3 == 0) {
        pcVar4 = (char *)(local_f0 & 0x10);
        if (pcVar4 != (char *)0x0) {
          if (DAT_00058808 << 0x16 < 0) {
            _Var9 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var9,"libmount","CXT");
            FUN_0002e300(param_1,"umount: promiscuous setting (\'users\') in fstab");
          }
LAB_0002ed50:
          if (param_1[0x1e] != 0) {
LAB_0002ed58:
            if ((int)(param_1[0x12] << 0x16) < 0) {
              mnt_context_enable_loopdel(param_1,1);
            }
            iVar3 = mnt_context_is_loopdel(param_1);
            if (((iVar3 != 0) && (param_1[4] != 0)) &&
               ((iVar3 = mnt_fs_get_srcpath(), iVar3 != 0 &&
                ((iVar10 = FUN_00039a20(), iVar10 == 0 || (iVar3 = FUN_0003bf50(iVar3), iVar3 != 0))
                )))) {
              mnt_context_enable_loopdel(param_1,0);
            }
            param_1[0x1d] = param_1[0x1d] | 0x1000000;
            iVar2 = mnt_context_switch_ns(param_1,iVar2);
            if (iVar2 == 0) {
              return 0xffffec6f;
            }
            return 0;
          }
          if ((int)(param_1[0x12] << 0x13) < 0) {
            uVar5 = FUN_0002e7b8(param_1,"helper");
            if (uVar5 != 0) goto LAB_0002eee8;
            if (param_1[0x1e] != 0) goto LAB_0002ed58;
          }
          uVar5 = FUN_00028188(param_1,"umount",0);
          if (uVar5 == 0) goto LAB_0002ed58;
          goto LAB_0002eee8;
        }
        if ((local_f0 & 0x68) != 0) {
          local_e8.f_type = (int)pcVar4;
          if (DAT_00058808 << 0x16 < 0) {
            _Var9 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var9,"libmount","CXT");
            FUN_0002e300(param_1,"umount: checking user=<username> from mtab");
          }
          iVar3 = mnt_context_switch_origin_ns(param_1);
          if (iVar3 != 0) {
            getuid();
            pcVar4 = (char *)FUN_00025730();
            iVar3 = mnt_context_switch_ns(param_1,iVar3);
            pFVar1 = stderr;
            if (iVar3 != 0) {
              if (pcVar4 == (char *)0x0) {
                if (DAT_00058808 << 0x16 < 0) {
                  _Var9 = getpid();
                  fprintf(pFVar1,"%d: %s: %8s: ",_Var9,"libmount","CXT");
                  _Var6 = getuid();
                  FUN_0002e300(param_1,"umount %s: cannot convert %d to username",uVar7,_Var6);
                }
              }
              else {
                iVar3 = mnt_fs_get_user_options(param_1[4]);
                if (((iVar3 == 0) ||
                    (iVar3 = mnt_optstr_get_option(iVar3,&DAT_00040f1c,&local_e8,&local_90),
                    iVar3 != 0)) || ((size_t)local_90 == 0)) {
                  free(pcVar4);
                }
                else {
                  iVar3 = strncmp(pcVar4,(char *)local_e8.f_type,(size_t)local_90);
                  free(pcVar4);
                  pFVar1 = stderr;
                  if (iVar3 == 0) {
                    if (DAT_00058808 << 0x16 < 0) {
                      _Var9 = getpid();
                      fprintf(pFVar1,"%d: %s: %8s: ",_Var9,"libmount","CXT");
                      FUN_0002e300(param_1,"umount %s is allowed",uVar7);
                    }
                    goto LAB_0002ed50;
                  }
                }
              }
              goto LAB_0002f1e0;
            }
            free(pcVar4);
          }
LAB_0002f342:
          uVar5 = 0xffffec6f;
          goto LAB_0002eee8;
        }
      }
    }
  }
LAB_0002f1e0:
  pFVar1 = stderr;
  if (-1 < DAT_00058808 << 0x16) {
    return 0xffffffff;
  }
  uVar5 = 0xffffffff;
  _Var9 = getpid();
  fprintf(pFVar1,"%d: %s: %8s: ",_Var9,"libmount","CXT");
  FUN_0002e300(param_1,"umount is not allowed for you");
LAB_0002eee8:
  pFVar1 = stderr;
  if (DAT_00058808 << 0x16 < 0) {
    _Var9 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var9,"libmount","CXT");
    FUN_0002e300(param_1,"umount: preparing failed");
    return uVar5;
  }
  return uVar5;
}



/* FUNCTION mnt_context_do_umount @ 0002f774 */

/* WARNING: Type propagation algorithm not settling */

int mnt_context_do_umount(int *param_1)

{
  FILE *pFVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  __pid_t _Var5;
  __gid_t __gid;
  __uid_t __uid;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  size_t sVar9;
  size_t __n;
  uint uVar10;
  int iVar11;
  char *pcVar12;
  int iVar13;
  char *local_60;
  char *local_5c;
  char *local_58 [13];
  
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context_umount.c",0x3f8,"mnt_context_do_umount");
  }
  if (param_1[4] == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->fs","libmount/src/context_umount.c",0x3f9,"mnt_context_do_umount");
  }
  if (param_1[0x20] != 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->helper_exec_status == 1","libmount/src/context_umount.c",0x3fa,
                  "mnt_context_do_umount");
  }
  if (param_1[0x25] != 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->syscall_status == 1","libmount/src/context_umount.c",0x3fb,
                  "mnt_context_do_umount");
  }
  if (-1 < param_1[0x1d] << 7) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(cxt->flags & MNT_FL_PREPARED)","libmount/src/context_umount.c",0x3fc,
                  "mnt_context_do_umount");
  }
  if (*param_1 != 2) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(cxt->action == MNT_ACT_UMOUNT)","libmount/src/context_umount.c",0x3fd,
                  "mnt_context_do_umount");
  }
  if (-1 < param_1[0x1d] << 9) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)","libmount/src/context_umount.c",0x3fe,
                  "mnt_context_do_umount");
  }
  iVar2 = mnt_context_switch_target_ns();
  if (iVar2 == 0) {
    return -0x1391;
  }
  local_60 = (char *)0x0;
  if (param_1[4] == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->fs","libmount/src/context_umount.c",0x33f,"do_umount");
  }
  if (-1 < param_1[0x1d] << 9) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)","libmount/src/context_umount.c",0x340,
                  "do_umount");
  }
  if (param_1[0x25] != 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->syscall_status == 1","libmount/src/context_umount.c",0x341,"do_umount");
  }
  if (param_1[0x1e] == 0) {
    pcVar8 = (char *)mnt_fs_get_srcpath();
    pcVar6 = (char *)mnt_fs_get_target(param_1[4]);
    pFVar1 = stderr;
    if (pcVar6 == (char *)0x0) {
      iVar4 = -0x16;
      goto LAB_0002fa9a;
    }
    if ((int)(DAT_00058808 << 0x16) < 0) {
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
      FUN_0002e300(param_1,"do umount");
    }
    iVar4 = mnt_context_is_restricted(param_1);
    uVar10 = 0;
    if (iVar4 != 0) {
      iVar4 = mnt_context_is_fake(param_1);
      if (iVar4 == 0) {
        iVar4 = umount2("",-0x80000000);
        uVar10 = 0;
        if ((((iVar4 == -1) && (piVar3 = __errno_location(), *piVar3 == 0x16)) &&
            (iVar4 = umount2("",8), iVar4 == -1)) && (*piVar3 == 2)) {
          uVar10 = 8;
        }
        iVar4 = FUN_000249e0(pcVar6,&local_60);
        if (iVar4 != 0) goto LAB_0002fa9a;
        pcVar6 = local_60;
      }
      else {
        uVar10 = 0;
      }
    }
    iVar4 = mnt_context_is_lazy(param_1);
    if (iVar4 != 0) {
      uVar10 = uVar10 | 2;
    }
    iVar4 = mnt_context_is_force(param_1);
    pFVar1 = stderr;
    if (iVar4 != 0) {
      uVar10 = uVar10 | 1;
    }
    if ((int)(DAT_00058808 << 0x16) < 0) {
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
      iVar4 = mnt_context_is_fake(param_1);
      if (iVar4 == 0) {
        pcVar12 = "";
      }
      else {
        pcVar12 = " (FAKE)";
      }
      FUN_0002e300(param_1,"umount(2) [target=\'%s\', flags=0x%08x]%s",pcVar6,uVar10,pcVar12);
    }
    iVar4 = mnt_context_is_fake(param_1);
    if (iVar4 == 0) {
      if (uVar10 == 0) {
        iVar4 = umount(pcVar6);
      }
      else {
        iVar4 = umount2(pcVar6,uVar10);
      }
      if (iVar4 < 0) {
        piVar3 = __errno_location();
        param_1[0x25] = -*piVar3;
        free(local_60);
        if ((param_1[0x25] == -0x10) &&
           (iVar4 = mnt_context_is_rdonly_umount(param_1), iVar4 != 0 && pcVar8 != (char *)0x0)) {
          mnt_context_set_mflags(param_1,param_1[0x10] | 0x21);
          mnt_context_enable_loopdel(param_1,0);
          pFVar1 = stderr;
          if ((int)(DAT_00058808 << 0x16) < 0) {
            _Var5 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
            FUN_0002e300(param_1,"umount(2) failed [errno=%d] -- trying to remount read-only",
                         -param_1[0x25]);
          }
          pcVar6 = (char *)mnt_fs_get_target(param_1[4]);
          iVar4 = mount(pcVar8,pcVar6,(char *)0x0,0x21,(void *)0x0);
          uVar10 = DAT_00058808;
          if (-1 < iVar4) {
            param_1[0x25] = 0;
            pFVar1 = stderr;
            if ((int)(uVar10 << 0x16) < 0) {
              _Var5 = getpid();
              fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
              FUN_0002e300(param_1,"read-only re-mount(2) success");
            }
            goto LAB_0002fa90;
          }
          iVar4 = *piVar3;
          iVar13 = DAT_00058808 << 0x16;
          param_1[0x25] = -iVar4;
          pFVar1 = stderr;
          iVar7 = iVar4;
          if (iVar13 < 0) {
            _Var5 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
            FUN_0002e300(param_1,"read-only re-mount(2) failed [errno=%d]",-param_1[0x25]);
            iVar4 = -param_1[0x25];
            iVar7 = param_1[0x25];
          }
        }
        else {
          pFVar1 = stderr;
          if ((int)(DAT_00058808 << 0x16) < 0) {
            _Var5 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
            FUN_0002e300(param_1,"umount(2) failed [errno=%d]",-param_1[0x25]);
          }
          iVar4 = -param_1[0x25];
          iVar7 = param_1[0x25];
        }
        goto joined_r0x0002fd98;
      }
      free(local_60);
    }
    uVar10 = DAT_00058808;
    param_1[0x25] = 0;
    pFVar1 = stderr;
    if ((int)(uVar10 << 0x16) < 0) {
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
      FUN_0002e300(param_1,"umount(2) success");
    }
LAB_0002fa90:
    iVar4 = mnt_context_get_status(param_1);
  }
  else {
    local_5c = (char *)0x0;
    piVar3 = (int *)mnt_context_get_target_ns(param_1);
    if (param_1[4] == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("cxt->fs","libmount/src/context_umount.c",0x29b,"exec_helper");
    }
    if (param_1[0x1e] == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("cxt->helper","libmount/src/context_umount.c",0x29c,"exec_helper");
    }
    if (-1 < param_1[0x1d] << 9) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)","libmount/src/context_umount.c",0x29d,
                    "exec_helper");
    }
    if (param_1[0x20] != 1) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("cxt->helper_exec_status == 1","libmount/src/context_umount.c",0x29e,
                    "exec_helper");
    }
    iVar4 = mnt_context_is_fake(param_1);
    pFVar1 = stderr;
    if (iVar4 == 0) {
      if (*piVar3 != -1) {
        _Var5 = getpid();
        iVar4 = asprintf(&local_5c,"/proc/%i/fd/%i",_Var5,*piVar3);
        if (iVar4 == -1) {
          iVar4 = -0xc;
          goto LAB_0002fa9a;
        }
      }
      if ((DAT_00058808 & 0xfffffffd) != 0) {
        fflush(stderr);
      }
      _Var5 = fork();
      if (_Var5 == -1) {
        piVar3 = __errno_location();
        iVar11 = *piVar3;
        iVar13 = DAT_00058808 << 0x16;
        iVar4 = -iVar11;
        param_1[0x20] = iVar4;
        pFVar1 = stderr;
        iVar7 = iVar4;
        if (iVar13 < 0) {
          _Var5 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
          FUN_0002e300(param_1,"fork() failed");
          iVar7 = iVar11;
        }
      }
      else {
        if (_Var5 == 0) {
          __gid = getgid();
          iVar2 = setgid(__gid);
          if (iVar2 < 0) goto LAB_0002fd22;
          __uid = getuid();
          iVar2 = setuid(__uid);
          if ((iVar2 < 0) || (iVar2 = mnt_context_switch_origin_ns(param_1), iVar2 == 0))
          goto LAB_0002fd22;
          pcVar6 = (char *)mnt_fs_get_fstype(param_1[4]);
          local_58[0] = (char *)param_1[0x1e];
          local_58[1] = (char *)mnt_fs_get_target(param_1[4]);
          iVar4 = mnt_context_is_nomtab(param_1);
          iVar2 = 2;
          if (iVar4 != 0) {
            iVar2 = 3;
            local_58[2] = "-n";
          }
          iVar7 = mnt_context_is_lazy(param_1);
          iVar4 = iVar2;
          if (iVar7 != 0) {
            iVar4 = iVar2 + 1;
            local_58[iVar2] = "-l";
          }
          iVar7 = mnt_context_is_force(param_1);
          iVar2 = iVar4;
          if (iVar7 != 0) {
            iVar2 = iVar4 + 1;
            local_58[iVar4] = "-f";
          }
          iVar7 = mnt_context_is_verbose(param_1);
          iVar4 = iVar2;
          if (iVar7 != 0) {
            iVar4 = iVar2 + 1;
            local_58[iVar2] = "-v";
          }
          iVar7 = mnt_context_is_rdonly_umount(param_1);
          iVar2 = iVar4;
          if (iVar7 != 0) {
            iVar2 = iVar4 + 1;
            local_58[iVar4] = "-r";
          }
          iVar4 = iVar2;
          if ((pcVar6 != (char *)0x0) && (pcVar8 = strchr(pcVar6,0x2e), pcVar8 != (char *)0x0)) {
            pcVar8 = (char *)param_1[0x1e];
            if (pcVar8 != (char *)0x0) {
              sVar9 = strlen(pcVar8);
              __n = strlen(pcVar6);
              if ((__n == 0) ||
                 ((__n <= sVar9 && (iVar7 = memcmp(pcVar8 + (sVar9 - __n),pcVar6,__n), iVar7 == 0)))
                 ) goto LAB_0002f964;
            }
            iVar4 = iVar2 + 2;
            local_58[iVar2] = "-t";
            local_58[iVar2 + 1] = pcVar6;
          }
LAB_0002f964:
          iVar2 = iVar4;
          if (local_5c != (char *)0x0) {
            iVar2 = iVar4 + 2;
            local_58[iVar4] = "-N";
            local_58[iVar4 + 1] = local_5c;
          }
          uVar10 = DAT_00058808;
          local_58[iVar2] = (char *)0x0;
          if (local_58[0] != (char *)0x0) {
            iVar2 = 0;
            do {
              pFVar1 = stderr;
              if ((int)(uVar10 << 0x16) < 0) {
                _Var5 = getpid();
                fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
                FUN_0002e300(param_1,"argv[%d] = \"%s\"",iVar2,local_58[iVar2]);
                uVar10 = DAT_00058808;
              }
              iVar2 = iVar2 + 1;
            } while (local_58[iVar2] != (char *)0x0);
          }
          if ((uVar10 & 0xfffffffd) != 0) {
            fflush(stderr);
          }
          execv((char *)param_1[0x1e],local_58);
LAB_0002fd22:
                    /* WARNING: Subroutine does not return */
          _exit(1);
        }
        _Var5 = waitpid(_Var5,(int *)local_58,0);
        if (_Var5 == -1) {
          param_1[0x1f] = -1;
          piVar3 = __errno_location();
          pFVar1 = stderr;
          iVar13 = *piVar3;
          iVar4 = -iVar13;
          iVar7 = iVar4;
          if (-1 < (int)(DAT_00058808 << 0x16)) goto joined_r0x0002fd98;
          _Var5 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
          iVar7 = param_1[0x1e];
          iVar11 = param_1[0x1f];
          pcVar6 = " waitpid failed";
          if (iVar13 == 0) {
            pcVar6 = "";
            iVar4 = 0;
          }
        }
        else {
          if (((uint)local_58[0] & 0x7f) == 0) {
            uVar10 = ((uint)local_58[0] & 0xffff) >> 8;
          }
          else {
            uVar10 = 0xffffffff;
          }
          iVar4 = DAT_00058808 << 0x16;
          param_1[0x1f] = uVar10;
          param_1[0x20] = 0;
          pFVar1 = stderr;
          if (-1 < iVar4) goto LAB_0002fa90;
          _Var5 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
          iVar7 = param_1[0x1e];
          iVar11 = param_1[0x1f];
          pcVar6 = "";
          iVar4 = 0;
        }
        FUN_0002e300(param_1,"%s executed [status=%d, rc=%d%s]",iVar7,iVar11,iVar4,pcVar6);
        iVar7 = iVar4;
      }
joined_r0x0002fd98:
      if (iVar7 != 0) goto LAB_0002fa9a;
      goto LAB_0002fa90;
    }
    if ((int)(DAT_00058808 << 0x16) < 0) {
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
      FUN_0002e300(param_1,"fake mode: does not execute helper");
    }
    param_1[0x20] = 0;
    iVar4 = mnt_context_get_status(param_1);
  }
  if ((iVar4 != 0) && (iVar4 = mnt_context_is_fake(param_1), iVar4 == 0)) {
    iVar7 = mnt_context_is_loopdel(param_1);
    iVar4 = 0;
    if (iVar7 != 0) {
      if (param_1[0x10] << 0x1a < 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_0002ae94(param_1);
      }
    }
    iVar7 = mnt_context_is_nomtab(param_1);
    if ((((iVar7 != 0) || (iVar7 = mnt_context_get_status(param_1), iVar7 == 0)) ||
        (param_1[0x1e] != 0)) ||
       (((iVar7 = mnt_context_is_rdonly_umount(param_1), iVar7 == 0 || (-1 < param_1[0x10] << 0x1a))
        || (iVar4 != 0)))) goto LAB_0002fa9a;
    if ((param_1[0x17] != 0) && (iVar4 = FUN_0002865c(param_1), iVar4 != 0)) {
      iVar4 = mnt_update_set_fs(param_1[0x17],param_1[0x10],0,param_1[4]);
      goto LAB_0002fa9a;
    }
  }
  iVar4 = 0;
LAB_0002fa9a:
  iVar2 = mnt_context_switch_ns(param_1,iVar2);
  if (iVar2 == 0) {
    return -0x1391;
  }
  return iVar4;
}



/* FUNCTION mnt_context_finalize_umount @ 00030280 */

void mnt_context_finalize_umount(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context_umount.c",0x433,"mnt_context_finalize_umount");
  }
  if (*(int *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->fs","libmount/src/context_umount.c",0x434,"mnt_context_finalize_umount");
  }
  if (-1 < *(int *)(param_1 + 0x74) << 7) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(cxt->flags & MNT_FL_PREPARED)","libmount/src/context_umount.c",0x435,
                  "mnt_context_finalize_umount");
  }
  if (-1 < *(int *)(param_1 + 0x74) << 9) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)","libmount/src/context_umount.c",0x436,
                  "mnt_context_finalize_umount");
  }
  iVar1 = FUN_00028748();
  if (iVar1 == 0) {
    FUN_00029840(param_1);
    return;
  }
  return;
}



/* FUNCTION mnt_context_umount @ 00030330 */

int mnt_context_umount(int param_1)

{
  FILE *param0;
  int iVar1;
  int iVar2;
  __pid_t param2;
  undefined4 uVar3;
  
  param0 = stderr;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context_umount.c",0x45b,"mnt_context_umount");
  }
  if (*(int *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->fs","libmount/src/context_umount.c",0x45c,"mnt_context_umount");
  }
  if (*(int *)(param_1 + 0x80) != 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->helper_exec_status == 1","libmount/src/context_umount.c",0x45d,
                  "mnt_context_umount");
  }
  if (*(int *)(param_1 + 0x94) != 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->syscall_status == 1","libmount/src/context_umount.c",0x45e,
                  "mnt_context_umount");
  }
  if (DAT_00058808 << 0x16 < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CXT");
    uVar3 = mnt_context_get_target(param_1);
    FUN_0002e300(param_1,"umount: %s",uVar3);
  }
  iVar1 = mnt_context_switch_target_ns(param_1);
  if (iVar1 != 0) {
    iVar2 = mnt_context_prepare_umount(param_1);
    if (((iVar2 == 0) && (iVar2 = FUN_00028748(param_1), iVar2 == 0)) &&
       (iVar2 = mnt_context_do_umount(param_1), iVar2 == 0)) {
      iVar2 = FUN_00029840(param_1);
    }
    iVar1 = mnt_context_switch_ns(param_1,iVar1);
    if (iVar1 != 0) {
      return iVar2;
    }
  }
  return -0x1391;
}



/* FUNCTION mnt_context_next_umount @ 00030488 */

int mnt_context_next_umount
              (int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,undefined4 *param_5)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  __pid_t _Var5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_2c [2];
  
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  if (param_1 == 0 || (param_3 == (undefined4 *)0x0 || param_2 == 0)) {
    iVar2 = -0x16;
  }
  else {
    iVar2 = mnt_context_get_mtab(param_1,local_2c);
    *(undefined4 *)(param_1 + 0x1c) = 0;
    mnt_reset_context(param_1);
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x1c) = local_2c[0];
      do {
        iVar2 = mnt_table_next_fs(local_2c[0],param_2,param_3);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = mnt_fs_get_target(*param_3);
        pFVar1 = stderr;
      } while (iVar2 == 0);
      if (DAT_00058808 << 0x16 < 0) {
        _Var5 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
        uVar4 = mnt_fs_get_fstype(*param_3);
        uVar7 = *(undefined4 *)(param_1 + 8);
        uVar6 = mnt_fs_get_options(*param_3);
        FUN_0002e300(param_1,
                     "next-umount: trying %s [fstype: %s, t-pattern: %s, options: %s, O-pattern: %s]"
                     ,iVar2,uVar4,uVar7,uVar6,*(undefined4 *)(param_1 + 0xc));
      }
      iVar2 = 0;
      if (((*(int *)(param_1 + 8) == 0) || (iVar3 = mnt_fs_match_fstype(*param_3), iVar3 != 0)) &&
         ((*(int *)(param_1 + 0xc) == 0 || (iVar3 = mnt_fs_match_options(*param_3), iVar3 != 0)))) {
        iVar3 = mnt_context_set_fs(param_1,*param_3);
        if (iVar3 != 0) {
          return iVar3;
        }
        uVar4 = mnt_context_umount(param_1);
        if (param_4 != (undefined4 *)0x0) {
          *param_4 = uVar4;
          iVar2 = 0;
        }
      }
      else {
        if (param_5 != (undefined4 *)0x0) {
          *param_5 = 1;
        }
        pFVar1 = stderr;
        if (DAT_00058808 << 0x16 < 0) {
          _Var5 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
          FUN_0002e300(param_1,"next-umount: not-match");
        }
      }
    }
  }
  return iVar2;
}



/* FUNCTION FUN_00030638 @ 00030638 */

undefined4 FUN_00030638(undefined4 param_1,int param_2,char *param_3,size_t param_4)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  iVar1 = mnt_context_helper_executed();
  if (iVar1 != 0) {
    uVar2 = mnt_context_get_helper_status(param_1);
    return uVar2;
  }
  if (param_2 == 0) {
    iVar1 = mnt_context_get_status();
    if (iVar1 == 1) {
      return 0;
    }
    iVar1 = mnt_context_syscall_called(param_1);
    if (iVar1 == 0) {
LAB_00030666:
      pcVar3 = "umount failed: %m";
      goto LAB_00030670;
    }
    iVar1 = mnt_context_get_syscall_errno(param_1);
    if (iVar1 == 0) {
      return 4;
    }
  }
  else {
    iVar1 = mnt_context_syscall_called(param_1);
    if (iVar1 == 0) {
      if (param_2 == -1) {
        iVar1 = mnt_context_tab_applied(param_1);
        if (iVar1 == 0) {
          if (param_3 == (char *)0x0) {
            return 1;
          }
          pcVar3 = (char *)dcgettext("util-linux","not mounted",5);
          snprintf(param_3,param_4,pcVar3);
          return 1;
        }
      }
      else {
        if (param_2 == -0x1390) {
          if (param_3 == (char *)0x0) {
            return 0x10;
          }
          pcVar3 = "locking failed";
          goto LAB_00030794;
        }
        if (param_2 == -0x1391) {
          if (param_3 == (char *)0x0) {
            return 2;
          }
          pcVar3 = "failed to switch namespace";
          goto LAB_000306b4;
        }
      }
      goto LAB_00030666;
    }
    iVar1 = mnt_context_get_syscall_errno(param_1);
    if (iVar1 == 0) {
      if (param_2 == -0x1390) {
        if (param_3 == (char *)0x0) {
          return 0x10;
        }
        pcVar3 = "filesystem was unmounted, but failed to update userspace mount table";
LAB_00030794:
        pcVar3 = (char *)dcgettext("util-linux",pcVar3,5);
        snprintf(param_3,param_4,pcVar3);
        return 0x10;
      }
      if (param_2 == -0x1391) {
        if (param_3 == (char *)0x0) {
          return 2;
        }
        pcVar3 = "filesystem was unmounted, but failed to switch namespace back";
LAB_000306b4:
        pcVar3 = (char *)dcgettext("util-linux",pcVar3,5);
        snprintf(param_3,param_4,pcVar3);
        return 2;
      }
      if (-1 < param_2) {
        return 4;
      }
      pcVar3 = "filesystem was unmounted, but any subsequent operation failed: %m";
      goto LAB_00030670;
    }
  }
  if (param_3 != (char *)0x0) {
    param_2 = mnt_context_get_syscall_errno(param_1);
    switch(param_2) {
    case 1:
      pcVar3 = "must be superuser to unmount";
      break;
    case 2:
      pcVar3 = "no mount point specified";
      break;
    default:
      pcVar3 = "umount(2) system call failed: %m";
LAB_00030670:
      uVar2 = dcgettext("util-linux",pcVar3,5);
      uVar2 = FUN_000276e0(param_2,param_3,param_4,uVar2);
      return uVar2;
    case 5:
      pcVar3 = "can\'t write superblock";
      break;
    case 6:
      pcVar3 = "invalid block device";
      break;
    case 0xd:
      pcVar3 = "block devices are not permitted on filesystem";
      break;
    case 0x10:
      pcVar3 = "target is busy";
      break;
    case 0x16:
      pcVar3 = "not mounted";
    }
    pcVar3 = (char *)dcgettext("util-linux",pcVar3,5);
    snprintf(param_3,param_4,pcVar3);
  }
  return 0x20;
}



/* FUNCTION FUN_00030894 @ 00030894 */

void FUN_00030894(void *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  if ((param_1 != (void *)0x0) && (-1 < DAT_00058808 << 7)) {
    fprintf(stderr,"[%p]: ",param_1);
  }
  vfprintf(stderr,param_2,&uStack_8);
  fputc(10,stderr);
  return;
}



/* FUNCTION FUN_000308f0 @ 000308f0 */

void FUN_000308f0(int *param_1)

{
  int __fd;
  int iVar1;
  int *piVar2;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar1 = param_1[6];
  piVar2 = (int *)param_1[7];
  __fd = *param_1;
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  if (-1 < __fd) {
    close(__fd);
  }
  free((void *)param_1[1]);
  free(param_1);
  return;
}



/* FUNCTION FUN_0003091c @ 0003091c */

undefined4 FUN_0003091c(int param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mn","libmount/src/monitor.c",0xac,"monitor_next_entry");
  }
  iVar5 = param_2[1];
  *param_3 = 0;
  if (iVar5 == 0) {
    piVar3 = *(int **)(param_1 + 8);
    iVar5 = param_1 + 8;
    piVar2 = *(int **)(param_1 + 0xc);
    param_2[1] = iVar5;
    if (param_2[2] != 0) {
      piVar3 = piVar2;
    }
    *param_2 = (int)piVar3;
  }
  else {
    piVar3 = (int *)*param_2;
  }
  if (piVar3 == (int *)iVar5) {
    uVar1 = 1;
  }
  else {
    iVar5 = *piVar3;
    iVar4 = piVar3[1];
    uVar1 = 0;
    *param_3 = (int)(piVar3 + -6);
    if (param_2[2] != 0) {
      iVar5 = iVar4;
    }
    *param_2 = iVar5;
  }
  return uVar1;
}



/* FUNCTION FUN_00030980 @ 00030980 */

int FUN_00030980(undefined4 param_1,int param_2)

{
  int iVar1;
  int local_28;
  undefined1 auStack_24 [16];
  
  mnt_reset_iter(auStack_24,0);
  do {
    iVar1 = FUN_0003091c(param_1,auStack_24,&local_28);
    if (iVar1 != 0) {
      return 0;
    }
  } while (*(int *)(local_28 + 8) != param_2);
  return local_28;
}



/* FUNCTION FUN_000309b4 @ 000309b4 */

int FUN_000309b4(int param_1,undefined4 param_2,int param_3)

{
  FILE *pFVar1;
  int *piVar2;
  __pid_t _Var3;
  int __fd;
  byte bVar4;
  int iVar5;
  epoll_event local_38;
  epoll_event eStack_28;
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mn","libmount/src/monitor.c",0x22a,"monitor_modify_epoll");
  }
  if ((int *)param_2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("me","libmount/src/monitor.c",0x22b,"monitor_modify_epoll");
  }
  iVar5 = *(int *)(param_1 + 4);
  bVar4 = *(byte *)(param_2 + 0x14) & 0xfc;
  if (param_3 != 0) {
    bVar4 = bVar4 | 1;
  }
  *(byte *)(param_2 + 0x14) = bVar4;
  pFVar1 = stderr;
  if (-1 < iVar5) {
    if (param_3 == 0) {
      __fd = *(int *)param_2;
      if (__fd != 0) {
        if (DAT_00058808 << 0x14 < 0) {
          _Var3 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","MONITOR");
          FUN_00030894(param_1," remove fd=%d (for %s)",*(int *)param_2,*(int *)(param_2 + 4));
          iVar5 = *(int *)(param_1 + 4);
          __fd = *(int *)param_2;
        }
        iVar5 = epoll_ctl(iVar5,2,__fd,(epoll_event *)0x0);
        if (iVar5 < 0) {
          piVar2 = __errno_location();
          iVar5 = *piVar2;
          if (iVar5 != 2) goto LAB_00030a76;
        }
      }
    }
    else {
      local_38.events = *(uint32_t *)(param_2 + 0xc);
      local_38._4_4_ = 0;
      local_38.data.ptr = (void *)0x0;
      local_38.data.u64._4_4_ = 0;
      iVar5 = (*(code *)**(undefined4 **)(param_2 + 0x10))();
      pFVar1 = stderr;
      if (iVar5 < 0) {
        piVar2 = __errno_location();
        iVar5 = *piVar2;
LAB_00030a76:
        return -iVar5;
      }
      if (DAT_00058808 << 0x14 < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","MONITOR");
        FUN_00030894(param_1," add fd=%d (for %s)",iVar5,*(int *)(param_2 + 4));
      }
      local_38.data._0_4_ = param_2;
      iVar5 = epoll_ctl(*(int *)(param_1 + 4),1,iVar5,&local_38);
      if (iVar5 < 0) {
        piVar2 = __errno_location();
        iVar5 = *piVar2;
        if (iVar5 != 0x11) goto LAB_00030a76;
      }
      if ((*(uint *)(param_2 + 0xc) & 0x80000001) != 0) {
        do {
          iVar5 = epoll_wait(*(int *)(param_1 + 4),&eStack_28,1,0);
        } while (0 < iVar5);
      }
    }
  }
  return 0;
}



/* FUNCTION FUN_00030b5c @ 00030b5c */

undefined4 FUN_00030b5c(undefined4 param_1,int *param_2)

{
  if (param_2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("me","libmount/src/monitor.c",0xd2,"userspace_monitor_close_fd");
  }
  if (-1 < *param_2) {
    close(*param_2);
  }
  *param_2 = -1;
  return 0;
}



/* FUNCTION FUN_00030b98 @ 00030b98 */

void FUN_00030b98(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mn","libmount/src/monitor.c",0x99,"monitor_new_entry");
  }
  puVar1 = calloc(1,0x20);
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = *(undefined4 **)(param_1 + 0xc);
    *(undefined4 **)(param_1 + 0xc) = puVar1 + 6;
    puVar1[6] = param_1 + 8;
    puVar1[7] = puVar2;
    *puVar2 = puVar1 + 6;
    *puVar1 = 0xffffffff;
  }
  return;
}



/* FUNCTION FUN_00030be4 @ 00030be4 */

undefined4 FUN_00030be4(undefined4 param_1,int *param_2)

{
  if (param_2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("me","libmount/src/monitor.c",0x1ba,"kernel_monitor_close_fd");
  }
  if (-1 < *param_2) {
    close(*param_2);
  }
  *param_2 = -1;
  return 0;
}



/* FUNCTION FUN_00030c20 @ 00030c20 */

int FUN_00030c20(undefined4 param_1,int *param_2)

{
  FILE *pFVar1;
  char *__file;
  int *piVar2;
  __pid_t _Var3;
  int iVar4;
  
  pFVar1 = stderr;
  if ((param_2 == (int *)0x0) || (-1 < (int)((uint)*(byte *)(param_2 + 5) << 0x1f))) {
    iVar4 = -0x16;
  }
  else {
    iVar4 = *param_2;
    if (iVar4 < 0) {
      __file = (char *)param_2[1];
      if (__file == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("me->path","libmount/src/monitor.c",0x1cc,"kernel_monitor_get_fd");
      }
      if (DAT_00058808 << 0x14 < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","MONITOR");
        FUN_00030894(param_1," open kernel monitor for %s",param_2[1]);
        __file = (char *)param_2[1];
      }
      iVar4 = open64(__file,0x80000);
      *param_2 = iVar4;
      if (iVar4 < 0) {
        piVar2 = __errno_location();
        pFVar1 = stderr;
        iVar4 = -*piVar2;
        if (DAT_00058808 << 0x14 < 0) {
          _Var3 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","MONITOR");
          FUN_00030894(param_1,"failed to create kernel  monitor [rc=%d]",iVar4);
        }
      }
    }
  }
  return iVar4;
}



/* FUNCTION FUN_00030d30 @ 00030d30 */

void FUN_00030d30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  vfprintf(stderr," added inotify watch for %s [fd=%d]",&uStack_c);
  fputc(10,stderr);
  return;
}



/* FUNCTION FUN_00030d6c @ 00030d6c */

int * FUN_00030d6c(int *param_1,undefined4 *param_2,int *param_3)

{
  FILE *pFVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  __pid_t _Var5;
  char *__ptr;
  char *local_24;
  
  local_24 = (char *)0x0;
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("me","libmount/src/monitor.c",0xdf,"userspace_add_watch");
  }
  if ((char *)param_1[1] == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("me->path","libmount/src/monitor.c",0xe0,"userspace_add_watch");
  }
  iVar2 = asprintf(&local_24,"%s.lock",(char *)param_1[1]);
  if (iVar2 < 1) {
    piVar3 = __errno_location();
    piVar3 = (int *)-*piVar3;
    __ptr = local_24;
LAB_00030e4e:
    free(__ptr);
    return piVar3;
  }
  piVar3 = __errno_location();
  *piVar3 = 0;
  iVar2 = inotify_add_watch(*param_1,local_24,0x10);
  pFVar1 = stderr;
  if (iVar2 < 0) {
    iVar2 = *piVar3;
    if (iVar2 != 2) {
      free(local_24);
      return (int *)-iVar2;
    }
    do {
      __ptr = local_24;
      pcVar4 = strchr(local_24,0x2f);
      if ((pcVar4 == (char *)0x0) || (FUN_00033134(__ptr), __ptr = local_24, *local_24 == '\0')) {
        piVar3 = (int *)0xffffffea;
        goto LAB_00030e4e;
      }
      *piVar3 = 0;
      iVar2 = inotify_add_watch(*param_1,local_24,0x40000100);
      pFVar1 = stderr;
      if (-1 < iVar2) {
        if (DAT_00058808 << 0x14 < 0) {
          _Var5 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","MONITOR");
          FUN_00030d30(" added inotify watch for %s [fd=%d]",local_24,iVar2);
        }
        if (param_3 == (int *)0x0) goto LAB_00030e92;
        *param_3 = iVar2;
        piVar3 = (int *)0x0;
        __ptr = local_24;
        goto LAB_00030e4e;
      }
    } while (*piVar3 == 2);
    param_3 = (int *)-*piVar3;
  }
  else {
    if (DAT_00058808 << 0x14 < 0) {
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","MONITOR");
      FUN_00030d30(" added inotify watch for %s [fd=%d]",local_24,iVar2);
    }
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 1;
    }
    if (param_3 != (int *)0x0) {
      *param_3 = iVar2;
      free(local_24);
      return (int *)0x0;
    }
  }
LAB_00030e92:
  free(local_24);
  return param_3;
}



/* FUNCTION FUN_00030f5c @ 00030f5c */

int FUN_00030f5c(undefined4 param_1,int *param_2)

{
  FILE *pFVar1;
  int iVar2;
  ssize_t sVar3;
  __pid_t _Var4;
  char *pcVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int local_140;
  int local_13c;
  int local_138 [69];
  
  pFVar1 = stderr;
  local_140 = 0;
  if (param_2 == (int *)0x0) {
    return 0;
  }
  iVar2 = *param_2;
  if (iVar2 < 0) {
    local_140 = 0;
  }
  else {
    if (DAT_00058808 << 0x14 < 0) {
      _Var4 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","MONITOR");
      FUN_00030894(param_1,"drain and verify userspace monitor inotify");
      iVar2 = *param_2;
    }
    while( true ) {
      sVar3 = read(iVar2,local_138,0x110);
      pFVar1 = stderr;
      if (sVar3 < 0) break;
      piVar8 = (int *)((int)local_138 + sVar3);
      if (local_138 < piVar8) {
        piVar7 = local_138;
        do {
          while( true ) {
            pFVar1 = stderr;
            local_13c = -1;
            if (DAT_00058808 << 0x14 < 0) break;
            if (-1 < piVar7[1] << 0x1b) goto LAB_0003102c;
LAB_00030fd6:
            local_140 = 1;
LAB_00030fdc:
            piVar7 = (int *)((int)piVar7 + piVar7[3] + 0x10);
            if (piVar8 <= piVar7) goto LAB_00031056;
          }
          _Var4 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","MONITOR");
          if (piVar7[3] == 0) {
            piVar6 = (int *)0x406d4;
          }
          else {
            piVar6 = piVar7 + 4;
          }
          FUN_00030894(param_1," inotify event 0x%x [%s]\n",piVar7[1],piVar6);
          if (piVar7[1] << 0x1b < 0) goto LAB_00030fd6;
LAB_0003102c:
          FUN_00030d6c(param_2,&local_140,&local_13c);
          pFVar1 = stderr;
          iVar2 = *piVar7;
          if (iVar2 == local_13c) goto LAB_00030fdc;
          if (DAT_00058808 << 0x14 < 0) {
            _Var4 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","MONITOR");
            FUN_00030894(param_1," removing watch [fd=%d]",*piVar7);
            iVar2 = *piVar7;
          }
          inotify_rm_watch(*param_2,iVar2);
          piVar7 = (int *)((int)piVar7 + piVar7[3] + 0x10);
        } while (piVar7 < piVar8);
      }
LAB_00031056:
      iVar2 = *param_2;
    }
    if (DAT_00058808 << 0x14 < 0) {
      _Var4 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","MONITOR");
      if (local_140 == 1) {
        pcVar5 = " success";
      }
      else {
        pcVar5 = " nothing";
      }
      FUN_00030894(param_1,"%s",pcVar5);
    }
  }
  return local_140;
}



/* FUNCTION FUN_0003117c @ 0003117c */

int FUN_0003117c(undefined4 param_1,int *param_2)

{
  int iVar1;
  FILE *pFVar2;
  __pid_t _Var3;
  int *piVar4;
  int iVar5;
  
  pFVar2 = stderr;
  if ((param_2 == (int *)0x0) || (-1 < (int)((uint)*(byte *)(param_2 + 5) << 0x1f))) {
    iVar5 = -0x16;
  }
  else {
    iVar5 = *param_2;
    if (iVar5 < 0) {
      if (param_2[1] == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("me->path","libmount/src/monitor.c",0x120,"userspace_monitor_get_fd");
      }
      if (DAT_00058808 << 0x14 < 0) {
        _Var3 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","MONITOR");
        FUN_00030894(param_1," open userspace monitor for %s",param_2[1]);
      }
      iVar5 = inotify_init1(0x80800);
      *param_2 = iVar5;
      if (iVar5 < 0) {
        piVar4 = __errno_location();
        iVar5 = -*piVar4;
      }
      else {
        iVar5 = FUN_00030d6c(param_2,0);
        if (-1 < iVar5) {
          return *param_2;
        }
        piVar4 = __errno_location();
        iVar5 = -*piVar4;
        if (-1 < *param_2) {
          close(*param_2);
        }
      }
      iVar1 = DAT_00058808;
      *param_2 = -1;
      pFVar2 = stderr;
      if (iVar1 << 0x14 < 0) {
        _Var3 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libmount","MONITOR");
        FUN_00030894(param_1,"failed to create userspace monitor [rc=%d]",iVar5);
        return iVar5;
      }
    }
  }
  return iVar5;
}



/* FUNCTION mnt_new_monitor @ 000312bc */

undefined4 * mnt_new_monitor(void)

{
  FILE *param0;
  undefined4 *puVar1;
  __pid_t param2;
  
  puVar1 = calloc(1,0x10);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 1;
    puVar1[1] = 0xffffffff;
    puVar1[2] = puVar1 + 2;
    puVar1[3] = puVar1 + 2;
    param0 = stderr;
    if (DAT_00058808 << 0x14 < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libmount","MONITOR");
      FUN_00030894(puVar1,"alloc");
      return puVar1;
    }
  }
  return puVar1;
}



/* FUNCTION mnt_ref_monitor @ 00031340 */

void mnt_ref_monitor(int *param_1)

{
  if (param_1 != (int *)0x0) {
    *param_1 = *param_1 + 1;
  }
  return;
}



/* FUNCTION mnt_monitor_enable_userspace @ 0003134c */

int mnt_monitor_enable_userspace(int param_1,int param_2,char *param_3)

{
  FILE *pFVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  __pid_t _Var5;
  int iVar6;
  
  if (param_1 != 0) {
    iVar2 = FUN_00030980(param_1,1);
    pFVar1 = stderr;
    if (iVar2 != 0) {
      iVar6 = FUN_000309b4(param_1,iVar2,param_2);
      if (param_2 == 0) {
        FUN_00030b5c(param_1,iVar2);
        return iVar6;
      }
      return iVar6;
    }
    if (param_2 == 0) {
      return 0;
    }
    if (DAT_00058808 << 0x14 < 0) {
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","MONITOR");
      FUN_00030894(param_1,"allocate new userspace monitor");
    }
    if ((param_3 != (char *)0x0) ||
       (param_3 = (char *)FUN_00025b84(), pFVar1 = stderr, param_3 != (char *)0x0)) {
      iVar2 = FUN_00030b98(param_1);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 8) = 1;
        *(undefined4 *)(iVar2 + 0xc) = 1;
        *(undefined ***)(iVar2 + 0x10) = &PTR_FUN_0003117c_1_00057a78;
        pcVar3 = strdup(param_3);
        *(char **)(iVar2 + 4) = pcVar3;
        if (pcVar3 != (char *)0x0) {
          iVar2 = FUN_000309b4(param_1,iVar2,1);
          return iVar2;
        }
      }
      piVar4 = __errno_location();
      iVar6 = *piVar4;
      FUN_000308f0(iVar2);
      pFVar1 = stderr;
      iVar6 = -iVar6;
      if (DAT_00058808 << 0x14 < 0) {
        _Var5 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","MONITOR");
        FUN_00030894(param_1,"failed to allocate userspace monitor [rc=%d]",iVar6);
        return iVar6;
      }
      return iVar6;
    }
    if (DAT_00058808 << 0x14 < 0) {
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","MONITOR");
      FUN_00030894(param_1,"failed to get userspace mount table path");
      return -0x16;
    }
  }
  return -0x16;
}



/* FUNCTION mnt_monitor_enable_kernel @ 000314d8 */

int mnt_monitor_enable_kernel(int param_1,int param_2)

{
  FILE *pFVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  __pid_t _Var6;
  
  if (param_1 == 0) {
    iVar4 = -0x16;
  }
  else {
    iVar2 = FUN_00030980(param_1,2);
    pFVar1 = stderr;
    if (iVar2 == 0) {
      if (param_2 == 0) {
        iVar4 = 0;
      }
      else {
        if (DAT_00058808 << 0x14 < 0) {
          _Var6 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var6,"libmount","MONITOR");
          FUN_00030894(param_1,"allocate new kernel monitor");
          iVar2 = FUN_00030b98(param_1);
        }
        else {
          iVar2 = FUN_00030b98(param_1);
        }
        if (iVar2 != 0) {
          *(undefined4 *)(iVar2 + 0xc) = 0x80000001;
          *(undefined **)(iVar2 + 0x10) = &DAT_00057a84;
          *(undefined4 *)(iVar2 + 8) = 2;
          pcVar3 = strdup("/proc/self/mountinfo");
          *(char **)(iVar2 + 4) = pcVar3;
          if (pcVar3 != (char *)0x0) {
            iVar4 = FUN_000309b4(param_1,iVar2,1);
            return iVar4;
          }
        }
        piVar5 = __errno_location();
        iVar4 = *piVar5;
        FUN_000308f0(iVar2);
        pFVar1 = stderr;
        iVar4 = -iVar4;
        if (DAT_00058808 << 0x14 < 0) {
          _Var6 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var6,"libmount","MONITOR");
          FUN_00030894(param_1,"failed to allocate kernel monitor [rc=%d]",iVar4);
        }
      }
    }
    else {
      iVar4 = FUN_000309b4(param_1,iVar2,param_2);
      if (param_2 == 0) {
        FUN_00030be4(param_1,iVar2);
        return iVar4;
      }
    }
  }
  return iVar4;
}



/* FUNCTION mnt_monitor_close_fd @ 00031624 */

undefined4 mnt_monitor_close_fd(int param_1)

{
  FILE *param0;
  int iVar1;
  undefined4 uVar2;
  __pid_t param2;
  int local_28;
  undefined1 auStack_24 [16];
  
  if (param_1 == 0) {
    uVar2 = 0xffffffea;
  }
  else {
    mnt_reset_iter(auStack_24,0);
    while (iVar1 = FUN_0003091c(param_1,auStack_24,&local_28), param0 = stderr, iVar1 == 0) {
      if (-1 < *(int *)(param_1 + 4)) {
        FUN_000309b4(param_1,local_28,0);
      }
      (**(code **)(*(int *)(local_28 + 0x10) + 4))(param_1);
    }
    iVar1 = *(int *)(param_1 + 4);
    if (-1 < iVar1) {
      if (DAT_00058808 << 0x14 < 0) {
        param2 = getpid();
        fprintf(param0,"%d: %s: %8s: ",param2,"libmount","MONITOR");
        FUN_00030894(param_1,"closing top-level monitor fd");
        iVar1 = *(int *)(param_1 + 4);
      }
      close(iVar1);
    }
    uVar2 = 0;
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
  }
  return uVar2;
}



/* FUNCTION mnt_unref_monitor @ 000316d8 */

void mnt_unref_monitor(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar2 = *param_1;
  *param_1 = iVar2 + -1;
  if (0 < iVar2 + -1) {
    return;
  }
  mnt_monitor_close_fd();
  piVar1 = (int *)param_1[2];
  while (param_1 + 2 != piVar1) {
    FUN_000308f0(piVar1 + -6);
    piVar1 = (int *)param_1[2];
  }
  free(param_1);
  return;
}



/* FUNCTION mnt_monitor_get_fd @ 00031710 */

int mnt_monitor_get_fd(int param_1)

{
  int iVar1;
  FILE *pFVar2;
  int *piVar3;
  __pid_t _Var4;
  int iVar5;
  int local_30;
  undefined1 auStack_2c [16];
  
  pFVar2 = stderr;
  if (param_1 == 0) {
    iVar5 = -0x16;
  }
  else {
    iVar5 = *(int *)(param_1 + 4);
    if (iVar5 < 0) {
      if (DAT_00058808 << 0x14 < 0) {
        _Var4 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","MONITOR");
        FUN_00030894(param_1,"create top-level monitor fd");
        iVar5 = epoll_create1(0x80000);
        *(int *)(param_1 + 4) = iVar5;
      }
      else {
        iVar5 = epoll_create1(0x80000);
        *(int *)(param_1 + 4) = iVar5;
      }
      if (iVar5 < 0) {
        piVar3 = __errno_location();
        return -*piVar3;
      }
      mnt_reset_iter(auStack_2c,0);
      pFVar2 = stderr;
      if (DAT_00058808 << 0x14 < 0) {
        _Var4 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","MONITOR");
        FUN_00030894(param_1,"adding monitor entries to epoll (fd=%d)",*(undefined4 *)(param_1 + 4))
        ;
      }
      do {
        iVar5 = FUN_0003091c(param_1,auStack_2c,&local_30);
        pFVar2 = stderr;
        if (iVar5 != 0) {
          if (DAT_00058808 << 0x14 < 0) {
            _Var4 = getpid();
            fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","MONITOR");
            FUN_00030894(param_1,"successfully created monitor");
          }
          return *(int *)(param_1 + 4);
        }
      } while ((-1 < (int)((uint)*(byte *)(local_30 + 0x14) << 0x1f)) ||
              (iVar5 = FUN_000309b4(param_1,local_30,1), iVar5 == 0));
      piVar3 = __errno_location();
      if (*piVar3 == 0) {
        iVar5 = -0x16;
      }
      else {
        iVar5 = -*piVar3;
      }
      close(*(int *)(param_1 + 4));
      iVar1 = DAT_00058808;
      *(undefined4 *)(param_1 + 4) = 0xffffffff;
      pFVar2 = stderr;
      if (iVar1 << 0x14 < 0) {
        _Var4 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","MONITOR");
        FUN_00030894(param_1,"failed to create monitor [rc=%d]",iVar5);
      }
    }
  }
  return iVar5;
}



/* FUNCTION mnt_monitor_wait @ 000318e0 */

int mnt_monitor_wait(int param_1,int param_2)

{
  FILE *param0;
  undefined4 uVar1;
  int iVar2;
  __pid_t param2;
  int *piVar3;
  code *pcVar4;
  epoll_event eStack_38;
  
  if (param_1 == 0) {
    return -0x16;
  }
  if ((-1 < *(int *)(param_1 + 4)) || (iVar2 = mnt_monitor_get_fd(), -1 < iVar2)) {
    do {
      param0 = stderr;
      if (DAT_00058808 << 0x14 < 0) {
        param2 = getpid();
        fprintf(param0,"%d: %s: %8s: ",param2,"libmount","MONITOR");
        FUN_00030894(param_1,"calling epoll_wait(), timeout=%d",param_2);
      }
      iVar2 = epoll_wait(*(int *)(param_1 + 4),&eStack_38,1,param_2);
      uVar1 = eStack_38.data._0_4_;
      if (iVar2 < 0) {
        piVar3 = __errno_location();
        return -*piVar3;
      }
      if (iVar2 == 0) {
        return 0;
      }
      if (eStack_38.data.ptr == (void *)0x0) {
        return -0x16;
      }
      pcVar4 = *(code **)(*(int *)(eStack_38.data.fd + 0x10) + 8);
    } while ((pcVar4 != (code *)0x0) && (iVar2 = (*pcVar4)(param_1,eStack_38.data.ptr), iVar2 != 1))
    ;
    iVar2 = 1;
    *(byte *)(uVar1 + 0x14) = *(byte *)(uVar1 + 0x14) | 2;
  }
  return iVar2;
}



/* FUNCTION mnt_monitor_next_change @ 000319d0 */

/* WARNING: Type propagation algorithm not settling */

int mnt_monitor_next_change(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  epoll_event *__events;
  FILE *pFVar1;
  int iVar2;
  __pid_t _Var3;
  int *piVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined1 local_3c [12];
  epoll_data_t local_30;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 4) < 0)) {
    return -0x16;
  }
  __events = (epoll_event *)((int)local_3c + 4);
  mnt_reset_iter(__events,0);
  do {
    iVar2 = FUN_0003091c(param_1,__events,local_3c);
    if (iVar2 != 0) goto LAB_00031a54;
    uVar6 = local_3c._0_4_;
  } while (-1 < (int)((uint)*(byte *)(local_3c._0_4_ + 0x14) << 0x1e));
LAB_00031a88:
  *(byte *)(uVar6 + 0x14) = *(byte *)(uVar6 + 0x14) & 0xfd;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(uVar6 + 4);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(uVar6 + 8);
  }
  pFVar1 = stderr;
  if ((DAT_00058808 & 0x800) != 0) {
    _Var3 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","MONITOR");
    FUN_00030894(param_1," *** success [changed: %s]",*(undefined4 *)(uVar6 + 4));
  }
  return 0;
LAB_00031a54:
  do {
    pFVar1 = stderr;
    if ((int)(DAT_00058808 << 0x14) < 0) {
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","MONITOR");
      FUN_00030894(param_1,"asking for next changed");
    }
    iVar2 = epoll_wait(*(int *)(param_1 + 4),__events,1,0);
    uVar6 = local_30._0_4_;
    pFVar1 = stderr;
    if (iVar2 < 0) {
      if ((int)(DAT_00058808 << 0x14) < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","MONITOR");
        FUN_00030894(param_1," *** error");
      }
      piVar4 = __errno_location();
      return -*piVar4;
    }
    if (iVar2 == 0) {
      if ((int)(DAT_00058808 << 0x14) < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","MONITOR");
        FUN_00030894(param_1," *** nothing");
        return 1;
      }
      return 1;
    }
    if (local_30.ptr == (void *)0x0) {
      return -0x16;
    }
    pcVar5 = *(code **)(*(int *)(local_30.fd + 0x10) + 8);
  } while ((pcVar5 != (code *)0x0) && (iVar2 = (*pcVar5)(param_1,local_30.ptr), iVar2 != 1));
  goto LAB_00031a88;
}



/* FUNCTION mnt_monitor_event_cleanup @ 00031bb0 */

uint mnt_monitor_event_cleanup(int param_1)

{
  uint uVar1;
  
  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (*(int *)(param_1 + 4) < 0) {
    return 0xffffffea;
  }
  do {
    uVar1 = mnt_monitor_next_change(param_1,0);
  } while (uVar1 == 0);
  return uVar1 & (int)uVar1 >> 0x1f;
}



/* FUNCTION FUN_00031be0 @ 00031be0 */

void FUN_00031be0(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  vfprintf(stderr,param_1,&uStack_c);
  fputc(10,stderr);
  return;
}



/* FUNCTION FUN_00031c18 @ 00031c18 */

undefined8 FUN_00031c18(char *param_1)

{
  FILE *pFVar1;
  DIR *__dirp;
  int iVar2;
  __pid_t _Var3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined8 local_1028;
  undefined8 local_1020;
  undefined8 local_1018;
  undefined4 local_1008;
  undefined4 local_1004;
  undefined4 local_ff8;
  undefined4 local_ff4;
  undefined4 uStack_ff0;
  undefined4 local_fec;
  int local_fe8;
  int local_fa8;
  undefined4 local_fa0;
  undefined4 uStack_f9c;
  ushort local_f85;
  char acStack_f82 [3934];
  
  __dirp = opendir(param_1);
  pFVar1 = stderr;
  if (__dirp == (DIR *)0x0) {
    if ((int)(DAT_00058808 << 0x13) < 0) {
      uVar6 = 0xffffffff;
      uVar5 = 0xffffffff;
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","BTRFS");
      piVar4 = __errno_location();
      FUN_00031be0("opendir() failed for \"%s\" [errno=%d %m]",param_1,*piVar4);
    }
    else {
      uVar5 = 0xffffffff;
      uVar6 = uVar5;
    }
    goto LAB_00031ce0;
  }
  iVar2 = dirfd(__dirp);
  pFVar1 = stderr;
  if (iVar2 < 0) {
    if ((int)(DAT_00058808 << 0x13) < 0) {
      uVar6 = 0xffffffff;
      uVar5 = 0xffffffff;
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","BTRFS");
      piVar4 = __errno_location();
      FUN_00031be0("dirfd(opendir()) failed for \"%s\" [errno=%d %m]",param_1,*piVar4);
    }
    else {
LAB_00031cd4:
      uVar5 = 0xffffffff;
      uVar6 = 0xffffffff;
    }
  }
  else {
    uVar6 = 0xffffffff;
    uVar5 = 0xffffffff;
    memset(&local_1028,0,0x1000);
    local_fe8 = 1;
    local_1028 = 1;
    local_1008 = 0xffffffff;
    local_ff8 = 0xffffffff;
    local_1004 = 0xffffffff;
    local_ff4 = 0xffffffff;
    uStack_ff0 = 0x54;
    local_fec = 0x54;
    local_1020 = 6;
    local_1018 = 6;
    iVar2 = ioctl(iVar2,0xd0009411,&local_1028);
    pFVar1 = stderr;
    if (iVar2 < 0) {
      if (-1 < (int)(DAT_00058808 << 0x13)) goto LAB_00031cd4;
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","BTRFS");
      piVar4 = __errno_location();
      FUN_00031be0("ioctl() failed for \"%s\" [errno=%d %m]",param_1,*piVar4);
    }
    else if (local_fe8 == 0) {
      if (-1 < (int)(DAT_00058808 << 0x13)) goto LAB_00031cd4;
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","BTRFS");
      FUN_00031be0("root tree dir object id not found");
    }
    else if ((int)(DAT_00058808 << 0x13) < 0) {
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","BTRFS");
      FUN_00031be0("found %d root tree dir object id items",local_fe8);
      pFVar1 = stderr;
      if (local_fa8 == 0x54) {
        uVar7 = DAT_00058808 & 0x1000;
        iVar2 = strncmp("default",acStack_f82,(uint)local_f85);
        pFVar1 = stderr;
        if (iVar2 == 0) {
          uVar5 = uStack_f9c;
          uVar6 = local_fa0;
          if (uVar7 != 0) {
            _Var3 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","BTRFS");
            FUN_00031be0("\"default\" id is %llu");
          }
        }
        else {
          if (uVar7 == 0) goto LAB_00031cd4;
          _Var3 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","BTRFS");
          FUN_00031be0("\"default\" id not found in tree root");
        }
      }
      else {
        if (-1 < (int)(DAT_00058808 << 0x13)) goto LAB_00031cd4;
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","BTRFS");
        FUN_00031be0("unexpected type found: %d",local_fa8);
      }
    }
    else {
      if ((local_fa8 != 0x54) ||
         (iVar2 = strncmp("default",acStack_f82,(uint)local_f85), iVar2 != 0)) goto LAB_00031cd4;
      uVar5 = uStack_f9c;
      uVar6 = local_fa0;
    }
  }
  closedir(__dirp);
LAB_00031ce0:
  return CONCAT44(uVar5,uVar6);
}



/* FUNCTION FUN_00031f68 @ 00031f68 */

undefined4 FUN_00031f68(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  ssize_t sVar2;
  __off64_t _Var3;
  undefined1 auStack_11 [5];
  
  _Var3 = lseek64(param_1,CONCAT44(param_4,param_3),0);
  if (_Var3 < 0) {
    uVar1 = 0;
  }
  else {
    sVar2 = read(param_1,auStack_11,1);
    if (sVar2 < 1) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}



/* FUNCTION FUN_00031f9c @ 00031f9c */

bool FUN_00031f9c(int param_1)

{
  int iVar1;
  stat64 sStack_70;
  
  iVar1 = __fxstat64(3,param_1,&sStack_70);
  if (iVar1 == 0) {
    return (sStack_70.st_mode & 0xf000) == 0x6000;
  }
  return false;
}



/* FUNCTION FUN_00031fcc @ 00031fcc */

undefined8 FUN_00031fcc(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  undefined8 uVar8;
  
  uVar4 = 0x400;
  uVar1 = 0;
  uVar5 = 0;
  uVar6 = 0;
  while( true ) {
    uVar3 = uVar1;
    uVar2 = uVar4;
    uVar8 = FUN_00031f68(param_1,param_2,uVar2,uVar3);
    param_2 = (undefined4)((ulonglong)uVar8 >> 0x20);
    uVar4 = 0xff;
    uVar1 = 0;
    if ((int)uVar8 == 0) break;
    if (uVar3 == 0xffffffff && uVar2 == 0xffffffff) {
      return CONCAT44(uVar3,uVar2);
    }
    bVar7 = uVar3 < 0x80000000;
    if (uVar3 == 0x7fffffff) {
      bVar7 = uVar2 != 0xffffffff;
    }
    if (bVar7) {
      uVar4 = uVar2 * 2;
      uVar1 = uVar3 * 2 + (uint)CARRY4(uVar2,uVar2);
    }
    uVar5 = uVar2;
    uVar6 = uVar3;
  }
  while( true ) {
    uVar1 = (uVar3 - 1) + (uint)(uVar2 != 0);
    bVar7 = uVar1 <= uVar6;
    if (uVar6 == uVar1) {
      bVar7 = uVar2 - 1 <= uVar5;
    }
    if (bVar7) break;
    while( true ) {
      uVar4 = uVar6 + uVar3 + CARRY4(uVar5,uVar2);
      uVar1 = uVar5 + uVar2 >> 1 | uVar4 * -0x80000000;
      uVar4 = uVar4 >> 1;
      uVar8 = FUN_00031f68(param_1,param_2,uVar1,uVar4);
      param_2 = (undefined4)((ulonglong)uVar8 >> 0x20);
      if ((int)uVar8 != 0) break;
      uVar2 = (uVar4 - 1) + (uint)(uVar1 != 0);
      bVar7 = uVar2 <= uVar6;
      if (uVar6 == uVar2) {
        bVar7 = uVar1 - 1 <= uVar5;
      }
      uVar2 = uVar1;
      uVar3 = uVar4;
      if (bVar7) goto LAB_00032060;
    }
    uVar5 = uVar1;
    uVar6 = uVar4;
  }
LAB_00032060:
  FUN_00031f68(param_1,param_2,0,0);
  return CONCAT44(uVar6 + (0xfffffffe < uVar5),uVar5 + 1);
}



/* FUNCTION FUN_00032084 @ 00032084 */

undefined4 FUN_00032084(int param_1,int *param_2)

{
  int iVar1;
  undefined8 uVar2;
  uint local_94 [7];
  stat64 local_78;
  
  iVar1 = ioctl(param_1,0x80041272,param_2);
  if (-1 < iVar1) {
    return 0;
  }
  iVar1 = ioctl(param_1,0x1260,&local_78);
  if (iVar1 < 0) {
    iVar1 = ioctl(param_1,0x801c0204,local_94);
    if (iVar1 < 0) {
      iVar1 = __fxstat64(3,param_1,&local_78);
      if ((iVar1 == 0) && ((local_78.st_mode & 0xf000) == 0x8000)) {
        *param_2 = (int)local_78.st_size;
        param_2[1] = local_78.st_size._4_4_;
        return 0;
      }
      if ((local_78.st_mode & 0xf000) == 0x6000) {
        uVar2 = FUN_00031fcc(param_1);
        *(undefined8 *)param_2 = uVar2;
        return 0;
      }
      return 0xffffffff;
    }
    local_78.st_dev._0_4_ = local_94[0];
  }
  *param_2 = (uint)local_78.st_dev << 9;
  param_2[1] = (uint)local_78.st_dev >> 0x17;
  return 0;
}



/* FUNCTION FUN_00032128 @ 00032128 */

undefined4 FUN_00032128(undefined4 param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint local_10;
  uint uStack_c;
  
  iVar1 = FUN_00032084(param_1,&local_10);
  if (iVar1 == 0) {
    *param_2 = local_10 >> 9 | uStack_c << 0x17;
    param_2[1] = uStack_c >> 9;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* FUNCTION FUN_00032150 @ 00032150 */

int FUN_00032150(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = ioctl(param_1,0x1268,param_2,param_4,param_4);
  return iVar1 >> 0x1f;
}



/* FUNCTION FUN_00032178 @ 00032178 */

undefined4 FUN_00032178(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_c [2];
  
  iVar1 = ioctl(param_1,0x127a,local_c);
  if (iVar1 < 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    if (local_c[0] != 0) {
      uVar2 = 1;
    }
  }
  return uVar2;
}



/* FUNCTION FUN_0003219c @ 0003219c */

int FUN_0003219c(int *param_1,char *param_2,uint param_3)

{
  int __fildes;
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  stat64 local_78;
  
  if ((param_1[4] & 0xf000U) == 0x6000) {
    param_3 = param_3 | 0x80;
  }
  __fildes = open64(param_2,param_3);
  if (-1 < __fildes) {
    iVar1 = __fxstat64(3,__fildes,&local_78);
    if (((iVar1 < 0) || (local_78.st_dev._4_4_ != param_1[1] || (int)local_78.st_dev != *param_1))
       || (local_78.st_ino._4_4_ != param_1[0x19] || (int)local_78.st_ino != param_1[0x18])) {
      close(__fildes);
      piVar3 = __errno_location();
      *piVar3 = 0x4d;
      return -1;
    }
    if (((param_1[4] & 0xf000U) == 0x6000) && (iVar1 = FUN_00032178(__fildes), iVar1 != 0)) {
      uVar2 = dcgettext(0,"warning: %s is misaligned",5);
      warnx(uVar2,param_2);
    }
  }
  return __fildes;
}



/* FUNCTION FUN_00032250 @ 00032250 */

undefined4 FUN_00032250(int param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  byte local_18;
  byte local_17;
  
  iVar1 = ioctl(param_1,0x301,&local_18);
  if (iVar1 == 0) {
    *param_2 = (uint)local_18;
    *param_3 = (uint)local_17;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* FUNCTION FUN_000324ac @ 000324ac */

undefined4 FUN_000324ac(char *param_1,undefined4 *param_2)

{
  char *__s1;
  int iVar1;
  ushort **ppuVar2;
  undefined4 uVar3;
  stat64 sStack_78;
  
  __s1 = strrchr(param_1,0x2f);
  *param_2 = 0;
  if ((((__s1 == (char *)0x0) || (iVar1 = strncmp(__s1,"/dm-",4), iVar1 != 0)) ||
      (ppuVar2 = __ctype_b_loc(), -1 < (int)((uint)(*ppuVar2)[__s1[4]] << 0x14))) ||
     ((iVar1 = __xstat64(3,param_1,&sStack_78), iVar1 != 0 ||
      ((sStack_78.st_mode & 0xf000) != 0x6000)))) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
    *param_2 = __s1 + 1;
  }
  return uVar3;
}



/* FUNCTION FUN_000325bc @ 000325bc */

char * FUN_000325bc(char *param_1)

{
  FILE *__stream;
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  char *pcVar4;
  char acStack_20d [245];
  char acStack_118 [260];
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    return (char *)0x0;
  }
  snprintf(acStack_118,0x100,"%s/sys/block/%s/dm/name","",param_1);
  __stream = fopen64(acStack_118,"re");
  if (__stream == (FILE *)0x0) {
    return (char *)0x0;
  }
  pcVar4 = acStack_20d + 1;
  pcVar1 = fgets(pcVar4,0xf4,__stream);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar4), 1 < sVar2)) {
    acStack_20d[sVar2] = '\0';
    snprintf(acStack_118,0x100,"/dev/mapper/%s",pcVar4);
    iVar3 = access(acStack_118,0);
    if (iVar3 == 0) {
      pcVar4 = strdup(acStack_118);
      goto LAB_0003255a;
    }
  }
  pcVar4 = (char *)0x0;
LAB_0003255a:
  fclose(__stream);
  return pcVar4;
}



/* FUNCTION FUN_000325c4 @ 000325c4 */

char * FUN_000325c4(char *param_1)

{
  char *pcVar1;
  size_t __n;
  size_t sVar2;
  int *piVar3;
  char acStack_1018 [4096];
  
  if ((param_1 == (char *)0x0) || (*param_1 == '/')) {
    piVar3 = __errno_location();
    *piVar3 = 0x16;
    return (char *)0x0;
  }
  pcVar1 = getcwd(acStack_1018,0x1000);
  if (pcVar1 == (char *)0x0) {
    return (char *)0x0;
  }
  if (*param_1 == '.') {
    if (param_1[1] == '/') {
      param_1 = param_1 + 2;
    }
    else if (param_1[1] == '\0') goto LAB_000325f6;
  }
  if (*param_1 != '\0') {
    __n = strlen(acStack_1018);
    sVar2 = strlen(param_1);
    pcVar1 = malloc(__n + sVar2 + 2);
    if (pcVar1 == (char *)0x0) {
      return (char *)0x0;
    }
    memcpy(pcVar1,acStack_1018,__n);
    pcVar1[__n] = '/';
    memcpy(pcVar1 + __n + 1,param_1,sVar2 + 1);
    return pcVar1;
  }
LAB_000325f6:
  pcVar1 = strdup(acStack_1018);
  return pcVar1;
}



/* FUNCTION FUN_00032674 @ 00032674 */

char * FUN_00032674(char *param_1)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  undefined4 local_14 [2];
  
  if (param_1 == (char *)0x0) {
    pcVar1 = (char *)0x0;
  }
  else {
    pcVar1 = (char *)0x0;
    if (*param_1 != '\0') {
      pcVar1 = realpath(param_1,(char *)0x0);
      if (pcVar1 == (char *)0x0) {
        pcVar1 = strdup(param_1);
        return pcVar1;
      }
      iVar2 = FUN_000324ac(pcVar1,local_14);
      if ((iVar2 != 0) && (pcVar3 = (char *)FUN_000325bc(local_14[0]), pcVar3 != (char *)0x0)) {
        free(pcVar1);
        pcVar1 = pcVar3;
      }
    }
  }
  return pcVar1;
}



/* FUNCTION FUN_000326c0 @ 000326c0 */

void * FUN_000326c0(char *param_1)

{
  size_t sVar1;
  size_t __pid;
  int *piVar2;
  int iVar3;
  void *__s;
  int iVar4;
  __gid_t __gid;
  ssize_t sVar5;
  __uid_t __uid;
  char *pcVar6;
  int iVar7;
  void *pvVar8;
  char *__s_00;
  int iVar9;
  size_t sVar10;
  void *pvVar11;
  size_t *psVar12;
  int local_48;
  size_t local_3c;
  int local_38;
  int local_34;
  timespec local_30;
  
  if (((param_1 == (char *)0x0) || (*param_1 == '\0')) || (sVar1 = pipe(&local_38), sVar1 != 0)) {
    return (void *)0x0;
  }
  __pid = fork();
  if (__pid == 0xffffffff) {
    close(local_38);
    close(local_34);
    return (void *)0x0;
  }
  if (__pid == 0) {
    close(local_38);
    local_38 = -1;
    piVar2 = __errno_location();
    *piVar2 = 0;
    __gid = getgid();
    iVar7 = setgid(__gid);
    if (-1 < iVar7) {
      __uid = getuid();
      iVar7 = setuid(__uid);
      if (-1 < iVar7) {
        local_30.tv_sec = __pid;
        __s_00 = realpath(param_1,(char *)0x0);
        if (__s_00 != (char *)0x0) {
          iVar7 = FUN_000324ac(__s_00,&local_30);
          if (iVar7 != 0) {
            pcVar6 = (char *)FUN_000325bc(local_30.tv_sec);
            if (pcVar6 != (char *)0x0) {
              free(__s_00);
              __s_00 = pcVar6;
            }
          }
          local_3c = strlen(__s_00);
          goto LAB_0003285a;
        }
      }
    }
    local_3c = 0xffffffea;
    __s_00 = (char *)0x0;
    if (*piVar2 != 0) {
      local_3c = -*piVar2;
      __s_00 = (char *)0x0;
    }
LAB_0003285a:
    iVar7 = local_34;
    psVar12 = &local_3c;
    sVar1 = 4;
LAB_00032874:
    *piVar2 = 0;
    sVar5 = write(iVar7,psVar12,sVar1);
    iVar9 = *piVar2;
    if (sVar5 < 1) {
      if (iVar9 != 4 && iVar9 != 0xb) goto LAB_000328c8;
    }
    else {
      sVar1 = sVar1 - sVar5;
      if (sVar1 == 0) {
        if (iVar9 == 0xb) {
          local_30.tv_nsec = 250000000;
          local_30.tv_sec = sVar1;
          nanosleep(&local_30,(timespec *)0x0);
        }
LAB_000328c8:
        if ((__s_00 == (char *)0x0) || (local_3c == 0)) {
LAB_00032938:
                    /* WARNING: Subroutine does not return */
          exit(0);
        }
        sVar1 = local_3c;
        do {
          *piVar2 = 0;
          sVar5 = write(local_34,__s_00,sVar1);
          iVar7 = *piVar2;
          if (sVar5 < 1) {
            if (iVar7 != 4 && iVar7 != 0xb) goto LAB_00032938;
          }
          else {
            sVar1 = sVar1 - sVar5;
            if (sVar1 == 0) {
              if (iVar7 == 0xb) {
                local_30.tv_nsec = 250000000;
                local_30.tv_sec = sVar1;
                nanosleep(&local_30,(timespec *)0x0);
              }
              goto LAB_00032938;
            }
            __s_00 = __s_00 + sVar5;
          }
          if (iVar7 == 0xb) {
            local_30.tv_sec = 0;
            local_30.tv_nsec = 250000000;
            nanosleep(&local_30,(timespec *)0x0);
          }
        } while( true );
      }
      psVar12 = (size_t *)((int)psVar12 + sVar5);
    }
    if (iVar9 == 0xb) {
      local_30.tv_sec = 0;
      local_30.tv_nsec = 250000000;
      nanosleep(&local_30,(timespec *)0x0);
    }
    goto LAB_00032874;
  }
  close(local_34);
  local_34 = 0xffffffff;
  local_3c = sVar1;
  piVar2 = __errno_location();
  iVar4 = local_38;
  psVar12 = &local_3c;
  sVar1 = 4;
  iVar7 = 0;
  iVar9 = 0;
  while( true ) {
    iVar3 = read(iVar4,psVar12,sVar1);
    while (0 < iVar3) {
      sVar1 = sVar1 - iVar3;
      psVar12 = (size_t *)((int)psVar12 + iVar3);
      iVar9 = iVar9 + iVar3;
      if (sVar1 == 0) goto LAB_00032764;
      iVar7 = 0;
      iVar3 = read(iVar4,psVar12,sVar1);
    }
    if (((iVar3 == 0) || (*piVar2 != 4 && *piVar2 != 0xb)) || (4 < iVar7)) break;
    iVar7 = iVar7 + 1;
    local_30.tv_sec = 0;
    local_30.tv_nsec = 250000000;
    nanosleep(&local_30,(timespec *)0x0);
  }
  if (iVar9 != 0) {
LAB_00032764:
    if (iVar9 == 4) {
      if ((int)local_3c < 0) {
        pvVar11 = (void *)-local_3c;
        pvVar8 = (void *)0x0;
LAB_000329aa:
        __s = (void *)0x0;
        free(pvVar8);
      }
      else {
        __s = malloc(local_3c + 1);
        iVar7 = local_38;
        sVar1 = local_3c;
        pvVar8 = __s;
        if (__s == (void *)0x0) {
          pvVar11 = (void *)0xc;
          goto LAB_000329aa;
        }
        memset(__s,0,local_3c);
        sVar10 = 0;
        iVar9 = iVar7;
        if (sVar1 == 0) {
LAB_00032808:
          *(undefined1 *)((int)__s + sVar10) = 0;
          local_38 = iVar9;
          pvVar11 = (void *)0x0;
          goto LAB_0003295a;
        }
        sVar10 = 0;
        local_48 = 0;
        pvVar11 = __s;
        while( true ) {
          iVar4 = read(iVar7,pvVar11,sVar1);
          iVar9 = local_38;
          while (local_38 = iVar9, 0 < iVar4) {
            sVar1 = sVar1 - iVar4;
            pvVar11 = (void *)((int)pvVar11 + iVar4);
            sVar10 = sVar10 + iVar4;
            if (sVar1 == 0) goto LAB_000327fc;
            local_48 = 0;
            iVar4 = read(iVar7,pvVar11,sVar1);
            iVar9 = local_38;
          }
          if (((iVar4 == 0) || (*piVar2 != 4 && *piVar2 != 0xb)) || (4 < local_48)) break;
          local_48 = local_48 + 1;
          local_30.tv_sec = 0;
          local_30.tv_nsec = 250000000;
          nanosleep(&local_30,(timespec *)0x0);
        }
        if (sVar10 == 0) {
          sVar10 = 0xffffffff;
        }
LAB_000327fc:
        if (local_3c == sVar10) goto LAB_00032808;
        pvVar11 = (void *)*piVar2;
        if (pvVar11 != (void *)0x0) goto LAB_000329aa;
      }
      goto LAB_0003295a;
    }
  }
  __s = (void *)0x0;
  pvVar11 = __s;
LAB_0003295a:
  close(local_38);
  waitpid(__pid,(int *)0x0,0);
  *piVar2 = (int)pvVar11;
  return __s;
}



/* FUNCTION FUN_00032b90 @ 00032b90 */

undefined4 FUN_00032b90(undefined4 param_1)

{
  undefined4 uVar1;
  __uid_t _Var2;
  __gid_t _Var3;
  __gid_t _Var4;
  int iVar5;
  
  _Var2 = getuid();
  if ((_Var2 == 0) && (_Var2 = geteuid(), _Var2 == 0)) {
    _Var3 = getgid();
    _Var4 = getegid();
    if ((_Var3 == _Var4) && (iVar5 = prctl(3,0,0,0,0), iVar5 != 0)) {
      uVar1 = secure_getenv(param_1);
      return uVar1;
    }
  }
  return 0;
}



/* FUNCTION FUN_00032bd4 @ 00032bd4 */

void FUN_00032bd4(int *param_1,size_t *param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *__ptr;
  size_t sVar2;
  int iVar3;
  size_t sVar4;
  char *pcVar5;
  wchar_t awStack_424 [256];
  undefined4 local_24;
  
  __ptr = calloc(1,0xc);
  if (__ptr == (undefined4 *)0x0) {
    return;
  }
  *__ptr = param_4;
  if (param_3 == (char *)0x0) {
    sVar2 = 0;
  }
  else {
    sVar2 = mbstowcs(awStack_424,param_3,0x100);
    if (sVar2 == 0) {
      sVar2 = strlen(param_3);
    }
    else {
      local_24 = 0;
      sVar2 = wcswidth(awStack_424,0x100);
    }
    if (0 < (int)sVar2) {
      pcVar5 = strdup(param_3);
      __ptr[1] = pcVar5;
      if (pcVar5 == (char *)0x0) goto LAB_00018138;
      goto LAB_00032c24;
    }
  }
  iVar3 = asprintf((char **)(__ptr + 1),"%lu",param_4);
  if (iVar3 < 0) {
LAB_00018138:
    free(__ptr);
    return;
  }
LAB_00032c24:
  iVar3 = *param_1;
  do {
    iVar1 = iVar3;
    if (iVar1 == 0) {
      *param_1 = (int)__ptr;
      goto joined_r0x00032c8e;
    }
    iVar3 = *(int *)(iVar1 + 8);
  } while (*(int *)(iVar1 + 8) != 0);
  *(undefined4 **)(iVar1 + 8) = __ptr;
joined_r0x00032c8e:
  if ((int)sVar2 < 1) {
    sVar2 = 0;
    if ((char *)__ptr[1] != (char *)0x0) {
      sVar4 = strlen((char *)__ptr[1]);
      sVar2 = *param_2;
      if ((int)*param_2 < (int)sVar4) {
        sVar2 = sVar4;
      }
      *param_2 = sVar2;
      return;
    }
  }
  sVar4 = *param_2;
  if ((int)*param_2 < (int)sVar2) {
    sVar4 = sVar2;
  }
  *param_2 = sVar4;
  return;
}



/* FUNCTION FUN_00032cac @ 00032cac */

void FUN_00032cac(int *param_1,int param_2)

{
  if (param_1 != (int *)0x0) {
    for (param_1 = (int *)*param_1; (param_1 != (int *)0x0 && (*param_1 != param_2));
        param_1 = (int *)param_1[2]) {
    }
  }
  return;
}



/* FUNCTION FUN_00032cf0 @ 00032cf0 */

void FUN_00032cf0(int param_1,__uid_t param_2)

{
  int iVar1;
  passwd *ppVar2;
  char *pcVar3;
  
  iVar1 = FUN_00032cac();
  if (iVar1 != 0) {
    return;
  }
  ppVar2 = getpwuid(param_2);
  pcVar3 = (char *)0x0;
  if (ppVar2 != (passwd *)0x0) {
    pcVar3 = ppVar2->pw_name;
  }
  FUN_00032bd4(param_1,param_1 + 4,pcVar3,param_2);
  return;
}



/* FUNCTION FUN_00032d18 @ 00032d18 */

void FUN_00032d18(int param_1,__gid_t param_2)

{
  int iVar1;
  group *pgVar2;
  char *pcVar3;
  
  iVar1 = FUN_00032cac();
  if (iVar1 != 0) {
    return;
  }
  pgVar2 = getgrgid(param_2);
  pcVar3 = (char *)0x0;
  if (pgVar2 != (group *)0x0) {
    pcVar3 = pgVar2->gr_name;
  }
  FUN_00032bd4(param_1,param_1 + 4,pcVar3,param_2);
  return;
}



/* FUNCTION FUN_00032d40 @ 00032d40 */

uint FUN_00032d40(uint param_1,undefined1 *param_2,uint param_3,int param_4,uint param_5)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_5 == 0) {
    uVar2 = 0;
  }
  else {
    uVar4 = 0;
    uVar2 = 0;
    do {
      while (param_1 == 1) {
        if (param_5 < uVar4 + 2) goto LAB_00032dee;
        uVar1 = CONCAT11(*(undefined1 *)(param_4 + uVar4 + 1),*(undefined1 *)(param_4 + uVar4));
LAB_00032d6e:
        uVar3 = (uint)uVar1;
        uVar6 = uVar4 + 1;
        uVar5 = uVar6;
        if (uVar3 < 0xd800 || 1 < param_1) goto LAB_00032dd6;
        if ((uVar3 < 0xdc00) && (uVar5 = uVar4 + 3, uVar5 < param_5)) {
          if (param_1 == 1) {
            uVar1 = CONCAT11(*(undefined1 *)(param_4 + uVar5),*(undefined1 *)(param_4 + uVar6 + 1));
          }
          else {
            uVar1 = CONCAT11(*(undefined1 *)(param_4 + uVar6 + 1),*(undefined1 *)(param_4 + uVar5));
          }
          if (0x3ff < (uVar1 + 0x2400 & 0xffff)) goto LAB_00032d84;
          uVar6 = uVar2 + 4;
          uVar4 = (uint)uVar1 + uVar3 * 0x400 + 0xfca02400;
          if (param_3 <= uVar6) goto LAB_00032dee;
          param_2[uVar2] = (byte)(uVar4 >> 0x12) | 0xf0;
          param_2[uVar2 + 1] = (byte)((uVar4 & 0x3ffff) >> 0xc) | 0x80;
          param_2[uVar2 + 2] = (byte)((uVar4 & 0xfff) >> 6) | 0x80;
          param_2[uVar2 + 3] = (byte)uVar4 & 0x3f | 0x80;
        }
        else {
LAB_00032d84:
          uVar5 = uVar6;
          uVar6 = uVar2 + 3;
          if (param_3 <= uVar6) goto LAB_00032dee;
          param_2[uVar2] = (byte)(uVar3 >> 0xc) | 0xe0;
          param_2[uVar2 + 1] = (byte)((uVar3 & 0xfff) >> 6) | 0x80;
          param_2[uVar2 + 2] = (byte)uVar3 & 0x3f | 0x80;
        }
LAB_00032db2:
        uVar4 = uVar5 + 1;
        uVar2 = uVar6;
        if (param_5 <= uVar4) goto LAB_00032dee;
      }
      if (param_1 == 0) {
        if (uVar4 + 2 <= param_5) {
          uVar1 = CONCAT11(*(undefined1 *)(param_4 + uVar4),*(undefined1 *)(param_4 + uVar4 + 1));
          goto LAB_00032d6e;
        }
        break;
      }
      if (param_1 != 2) {
        return 0;
      }
      uVar3 = (uint)*(byte *)(param_4 + uVar4);
      uVar5 = uVar4;
LAB_00032dd6:
      if (uVar3 == 0) {
        param_2 = param_2 + uVar2;
        *param_2 = 0;
        goto LAB_00032df0;
      }
      if (0x7f < uVar3) {
        uVar6 = uVar5;
        if (0x7ff < uVar3) goto LAB_00032d84;
        uVar6 = uVar2 + 2;
        if (uVar6 < param_3) {
          param_2[uVar2] = (byte)(uVar3 >> 6) | 0xc0;
          param_2[uVar2 + 1] = (byte)uVar3 & 0x3f | 0x80;
          goto LAB_00032db2;
        }
        break;
      }
      uVar6 = uVar2 + 1;
      if (param_3 <= uVar6) break;
      param_2[uVar2] = (byte)uVar3;
      uVar4 = uVar5 + 1;
      uVar2 = uVar6;
    } while (uVar4 < param_5);
LAB_00032dee:
    param_2 = param_2 + uVar2;
  }
LAB_00032df0:
  *param_2 = 0;
  return uVar2;
}



/* FUNCTION FUN_00032eb4 @ 00032eb4 */

void FUN_00032eb4(char *param_1)

{
  mkostemp64(param_1,0x800c2);
  return;
}



/* FUNCTION FUN_00032ec0 @ 00032ec0 */

int FUN_00032ec0(undefined4 *param_1,char *param_2,char *param_3)

{
  int iVar1;
  __mode_t __mask;
  char *local_14;
  
  if ((param_2 == (char *)0x0) && (param_2 = getenv("TMPDIR"), param_2 == (char *)0x0)) {
    param_2 = "/tmp/";
  }
  iVar1 = asprintf(&local_14,"%s/%s.XXXXXX",param_2,param_3);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  else {
    __mask = umask(0x3f);
    iVar1 = FUN_00032eb4(local_14);
    umask(__mask);
    if (iVar1 == -1) {
      free(local_14);
      local_14 = (char *)0x0;
    }
    *param_1 = local_14;
  }
  return iVar1;
}



/* FUNCTION FUN_00032f30 @ 00032f30 */

int FUN_00032f30(int param_1,undefined4 param_2)

{
  int iVar1;
  int __fd;
  uint uVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = fcntl64(param_1,0x406,param_2);
  if (((iVar1 < 0) && (__fd = dup(param_1), iVar1 = __fd, -1 < __fd)) &&
     ((uVar2 = fcntl64(__fd,1), (int)uVar2 < 0 || (iVar3 = fcntl64(__fd,2,uVar2 | 1), iVar3 < 0))))
  {
    piVar4 = __errno_location();
    iVar3 = *piVar4;
    iVar1 = -1;
    close(__fd);
    *piVar4 = iVar3;
  }
  return iVar1;
}



/* FUNCTION FUN_00033088 @ 00033088 */

int FUN_00033088(char *param_1,__mode_t param_2)

{
  char cVar1;
  char *__s;
  char *__path;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    iVar3 = -0x16;
  }
  else {
    __path = strdup(param_1);
    if (__path == (char *)0x0) {
      iVar3 = -0xc;
    }
    else {
      cVar1 = *__path;
      __s = __path;
      if (cVar1 == '/') {
        cVar1 = __path[1];
        __s = __path + 1;
      }
      while (cVar1 != '\0') {
        pcVar2 = strchr(__s,0x2f);
        if (pcVar2 == (char *)0x0) {
          if (((*__s != '\0') && (iVar3 = mkdir(__path,param_2), iVar3 != 0)) &&
             (piVar4 = __errno_location(), *piVar4 != 0x11)) goto LAB_000330fe;
          break;
        }
        *pcVar2 = '\0';
        if (((*__s != '\0') && (iVar3 = mkdir(__path,param_2), iVar3 != 0)) &&
           (piVar4 = __errno_location(), *piVar4 != 0x11)) goto LAB_000330fe;
        *pcVar2 = '/';
        __s = pcVar2 + 1;
        cVar1 = pcVar2[1];
      }
      iVar3 = 0;
LAB_000330fe:
      free(__path);
    }
  }
  return iVar3;
}



/* FUNCTION FUN_00033134 @ 00033134 */

char * FUN_00033134(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar2 = (char *)0x0;
  if ((param_1 != (char *)0x0) &&
     (pcVar1 = strrchr(param_1,0x2f), pcVar2 = pcVar1, pcVar1 != (char *)0x0)) {
    pcVar2 = pcVar1 + 1;
    *pcVar1 = '\0';
  }
  return pcVar2;
}



/* FUNCTION FUN_00033148 @ 00033148 */

undefined4 FUN_00033148(char *param_1)

{
  int iVar1;
  FILE *__stream;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  stat64 sStack_488;
  int local_420;
  int local_41c;
  char local_418;
  
  iVar1 = __xstat64(3,param_1,&sStack_488);
  if ((iVar1 == 0) && ((sStack_488.st_mode & 0xf000) == 0x6000)) {
    iVar1 = (int)sStack_488.st_rdev;
    iVar5 = sStack_488.st_rdev._4_4_;
  }
  else {
    iVar1 = 0;
    iVar5 = 0;
  }
  __stream = fopen64("/proc/swaps","re");
  uVar4 = 0;
  if (__stream != (FILE *)0x0) {
    pcVar2 = fgets((char *)&local_420,0x400,__stream);
    if (pcVar2 != (char *)0x0) {
      if ((char)local_420 == '\0') goto LAB_000331e0;
      if (((local_420 == 0x656c6946) && (local_41c == 0x656d616e)) && (local_418 == '\t'))
      goto LAB_000331e0;
      do {
        pcVar2 = strchr((char *)&local_420,0x20);
        if (pcVar2 != (char *)0x0) {
          *pcVar2 = '\0';
        }
        pcVar2 = strchr((char *)&local_420,9);
        if (pcVar2 != (char *)0x0) {
          *pcVar2 = '\0';
        }
        iVar3 = strcmp((char *)&local_420,param_1);
        if ((iVar3 == 0) ||
           (((iVar5 != 0 || iVar1 != 0 &&
             (iVar3 = __xstat64(3,(char *)&local_420,&sStack_488), iVar3 == 0)) &&
            (((sStack_488.st_mode & 0xf000) == 0x6000 &&
             (sStack_488.st_rdev._4_4_ == iVar5 && (int)sStack_488.st_rdev == iVar1)))))) {
          uVar4 = 1;
          goto LAB_000331f2;
        }
LAB_000331e0:
        pcVar2 = fgets((char *)&local_420,0x400,__stream);
      } while (pcVar2 != (char *)0x0);
    }
    uVar4 = 0;
LAB_000331f2:
    fclose(__stream);
  }
  return uVar4;
}



/* FUNCTION FUN_00033250 @ 00033250 */

int FUN_00033250(undefined4 param_1,char *param_2,uint *param_3,char *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  char *__s2;
  uint local_b8;
  uint uStack_b4;
  uint local_b0;
  uint uStack_ac;
  int local_a8;
  int iStack_a4;
  stat64 local_98;
  
  *param_3 = 0;
  iVar1 = setmntent(param_1,"r");
  if (iVar1 == 0) {
    piVar4 = __errno_location();
    return *piVar4;
  }
  iVar2 = __xstat64(3,param_2,&local_98);
  if (iVar2 == 0) {
    if ((local_98.st_mode & 0xf000) == 0x6000) {
      local_a8 = 0;
      iStack_a4 = 0;
      local_b0 = (uint)local_98.st_rdev;
      uStack_ac = local_98.st_rdev._4_4_;
      local_b8 = 0;
      uStack_b4 = 0;
    }
    else {
      local_b8 = (uint)local_98.st_dev;
      uStack_b4 = local_98.st_dev._4_4_;
      local_b0 = 0;
      uStack_ac = 0;
      local_a8 = (int)local_98.st_ino;
      iStack_a4 = local_98.st_ino._4_4_;
    }
  }
  else {
    local_a8 = 0;
    iStack_a4 = 0;
    local_b0 = 0;
    uStack_ac = 0;
    local_b8 = 0;
    uStack_b4 = 0;
  }
LAB_000332a6:
  puVar3 = (undefined4 *)getmntent(iVar1);
  do {
    if (puVar3 == (undefined4 *)0x0) {
      if (((local_b0 != 0 || uStack_ac != 0) && (iVar2 = __xstat64(3,"/",&local_98), iVar2 == 0)) &&
         (local_98.st_dev._4_4_ == uStack_ac && (uint)local_98.st_dev == local_b0)) {
        *param_3 = 1;
        if (param_4 == (char *)0x0) {
          uVar5 = 3;
        }
        else {
          strncpy(param_4,"/",param_5 - 1U);
          param_4[param_5 - 1U] = '\0';
          uVar5 = *param_3 | 2;
        }
LAB_0003337c:
        *param_3 = uVar5;
        iVar2 = open64("/.ismount-test-file",0x80042,0x180);
        if (iVar2 < 0) {
          piVar4 = __errno_location();
          if (*piVar4 == 0x1e) {
            *param_3 = *param_3 | 4;
          }
        }
        else {
          close(iVar2);
        }
        iVar2 = 0;
        unlink("/.ismount-test-file");
        goto LAB_00033442;
      }
LAB_00033440:
      iVar2 = 0;
LAB_00033442:
      endmntent(iVar1);
      return iVar2;
    }
    __s2 = (char *)*puVar3;
    if (*__s2 != '/') goto LAB_000332a6;
    iVar2 = strcmp(param_2,__s2);
    if (iVar2 == 0) {
LAB_00033308:
      iVar2 = __xstat64(3,(char *)puVar3[1],&local_98);
      if (iVar2 < 0) {
LAB_000334d6:
        piVar4 = __errno_location();
        iVar2 = *piVar4;
        if (iVar2 != 2) goto LAB_00033442;
      }
      else {
        if (uStack_ac != 0 || local_b0 != 0) {
LAB_00033320:
          if (local_98.st_dev._4_4_ != uStack_ac || (uint)local_98.st_dev != local_b0)
          goto LAB_00033440;
        }
        *param_3 = 1;
        iVar2 = hasmntopt(puVar3,&DAT_00040518);
        if (iVar2 != 0) {
          *param_3 = *param_3 | 4;
        }
        if (param_4 != (char *)0x0) {
          strncpy(param_4,(char *)puVar3[1],param_5 - 1U);
          param_4[param_5 - 1U] = '\0';
        }
        if ((*(char *)puVar3[1] == '/') && (((char *)puVar3[1])[1] == '\0')) {
          uVar5 = *param_3 | 2;
          goto LAB_0003337c;
        }
      }
      goto LAB_00033440;
    }
    iVar2 = __xstat64(3,__s2,&local_98);
    if (iVar2 != 0) goto LAB_000332a6;
    if ((local_98.st_mode & 0xf000) != 0x6000) {
      if (((local_b8 != 0 || uStack_b4 != 0) &&
          (local_98.st_dev._4_4_ == uStack_b4 && (uint)local_98.st_dev == local_b8)) &&
         (local_98.st_ino._4_4_ == iStack_a4 && (int)local_98.st_ino == local_a8))
      goto LAB_00033308;
      goto LAB_000332a6;
    }
    if ((local_b0 != 0 || uStack_ac != 0) &&
       (local_98.st_rdev._4_4_ == uStack_ac && (uint)local_98.st_rdev == local_b0)) {
      iVar2 = __xstat64(3,(char *)puVar3[1],&local_98);
      if (-1 < iVar2) goto LAB_00033320;
      goto LAB_000334d6;
    }
    if ((uStack_b4 == 0 && local_b8 == 0) ||
       ((local_98.st_rdev._4_4_ & 0xfffff000 | (uint)local_98.st_rdev >> 8 & 0xfff) != 7))
    goto LAB_000332a6;
    iVar2 = FUN_0003bfcc(*puVar3,param_2,0,0,0,0);
    if (iVar2 != 0) goto LAB_00033308;
    puVar3 = (undefined4 *)getmntent(iVar1);
  } while( true );
}



/* FUNCTION FUN_00033618 @ 00033618 */

undefined * FUN_00033618(char *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 != (char *)0x0) {
    uVar3 = 0;
    uVar4 = 0x16;
    while (uVar3 < uVar4) {
      while( true ) {
        uVar2 = uVar3 + uVar4 >> 1;
        iVar1 = strcmp(param_1,(&PTR_s_black_00057ad4)[uVar2 * 2]);
        if (iVar1 < 0) break;
        if (iVar1 == 0) {
          return (&PTR_DAT_00057ad8)[uVar2 * 2];
        }
        uVar3 = uVar2 + 1;
        if (uVar4 <= uVar3) {
          return (undefined *)0x0;
        }
      }
      uVar4 = uVar2;
    }
  }
  return (undefined *)0x0;
}



/* FUNCTION FUN_0003366c @ 0003366c */

byte * FUN_0003366c(char *param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  size_t sVar4;
  byte *pbVar5;
  char *pcVar6;
  uint __c;
  byte *pbVar7;
  byte *pbVar8;
  
  if (param_1 != (char *)0x0) {
    sVar4 = strlen(param_1);
    pbVar5 = malloc(sVar4 * 4 + 1);
    if (pbVar5 != (byte *)0x0) {
      __c = (uint)*param_1;
      if (__c == 0) {
        pbVar8 = pbVar5;
      }
      else {
        pbVar7 = pbVar5;
        do {
          while( true ) {
            pcVar6 = strchr(" \t\n\\",__c);
            uVar2 = __c & 0xff;
            uVar3 = __c & 0x3f;
            bVar1 = (byte)__c;
            if (pcVar6 != (char *)0x0) break;
            *pbVar7 = bVar1;
            param_1 = param_1 + 1;
            __c = (uint)*param_1;
            pbVar8 = pbVar7 + 1;
            pbVar7 = pbVar7 + 1;
            if (__c == 0) goto LAB_000336d4;
          }
          param_1 = param_1 + 1;
          __c = (uint)*param_1;
          pbVar7[1] = (char)(uVar2 >> 6) + 0x30;
          pbVar7[2] = (char)(uVar3 >> 3) + 0x30;
          pbVar7[3] = (bVar1 & 7) + 0x30;
          *pbVar7 = 0x5c;
          pbVar8 = pbVar7 + 4;
          pbVar7 = pbVar7 + 4;
        } while (__c != 0);
      }
LAB_000336d4:
      *pbVar8 = 0;
      return pbVar5;
    }
  }
  return (byte *)0x0;
}



/* FUNCTION FUN_000336f0 @ 000336f0 */

void FUN_000336f0(char *param_1,char *param_2,int param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  char cVar5;
  char *pcVar6;
  
  if (param_1 == (char *)0x0) {
    return;
  }
  cVar5 = *param_1;
  if (cVar5 == '\0') {
    *param_2 = '\0';
    return;
  }
  if (param_3 != 1) {
    pcVar6 = param_2 + -1;
    uVar4 = 0;
    do {
      param_2 = pcVar6 + 2;
      if ((((cVar5 == '\\') && (uVar4 + 3 < param_3 - 1U)) &&
          (pbVar1 = (byte *)(param_1 + 1), (*pbVar1 & 0xf8) == 0x30)) &&
         ((pbVar2 = (byte *)(param_1 + 2), (*pbVar2 & 0xf8) == 0x30 &&
          (pbVar3 = (byte *)(param_1 + 3), (*pbVar3 & 0xf8) == 0x30)))) {
        param_1 = param_1 + 4;
        uVar4 = uVar4 + 4;
        cVar5 = (*pbVar3 & 7) + ((*pbVar1 & 7) * '\b' + (*pbVar2 & 7)) * '\b';
      }
      else {
        param_1 = param_1 + 1;
        uVar4 = uVar4 + 1;
      }
      pcVar6 = pcVar6 + 1;
      *pcVar6 = cVar5;
      cVar5 = *param_1;
    } while ((cVar5 != '\0') && (uVar4 < param_3 - 1U));
  }
  *param_2 = '\0';
  return;
}



/* FUNCTION FUN_00033784 @ 00033784 */

byte * FUN_00033784(byte *param_1,byte *param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  byte bVar3;
  ushort **ppuVar4;
  __int32_t **pp_Var5;
  byte *pbVar6;
  byte bVar7;
  byte bVar8;
  byte *pbVar9;
  uint uVar10;
  
  pbVar6 = (byte *)0x0;
  if (param_1 != (byte *)0x0) {
    bVar8 = *param_1;
    if ((bVar8 == 0) || (param_3 == 1)) {
      pbVar6 = (byte *)0x1;
    }
    else {
      uVar10 = 0;
      pbVar6 = param_2;
      do {
        pbVar9 = pbVar6 + 1;
        if (((bVar8 == 0x5c) && (uVar10 + 3 < param_3 - 1U)) && (param_1[1] == 0x78)) {
          ppuVar4 = __ctype_b_loc();
          bVar3 = param_1[2];
          uVar1 = (*ppuVar4)[(char)bVar3];
          if ((uVar1 & 0x1000) == 0) goto LAB_000337a6;
          bVar7 = param_1[3];
          uVar2 = (*ppuVar4)[(char)bVar7];
          if ((uVar2 & 0x1000) == 0) goto LAB_000337a6;
          if ((int)((uint)uVar1 << 0x14) < 0) {
            bVar8 = (byte)((((int)(char)bVar3 << 0x1c) >> 0x1c) << 4);
          }
          else {
            pp_Var5 = __ctype_tolower_loc();
            bVar8 = ((char)(*pp_Var5)[(short)(char)bVar3] + -0x57) * '\x10';
          }
          if ((uVar2 & 0x800) == 0) {
            pp_Var5 = __ctype_tolower_loc();
            bVar7 = (char)(*pp_Var5)[(short)(char)bVar7] + 0xa9;
          }
          else {
            bVar7 = bVar7 - 0x30;
          }
          param_1 = param_1 + 4;
          *pbVar6 = bVar7 | bVar8;
          uVar10 = uVar10 + 4;
        }
        else {
LAB_000337a6:
          param_1 = param_1 + 1;
          uVar10 = uVar10 + 1;
          *pbVar6 = bVar8;
        }
        bVar8 = *param_1;
        if (bVar8 == 0) {
          pbVar6 = pbVar9 + (1 - (int)param_2);
          param_2 = pbVar9;
          goto LAB_00033852;
        }
        pbVar6 = pbVar9;
      } while (uVar10 < param_3 - 1U);
      pbVar6 = pbVar9 + (1 - (int)param_2);
      param_2 = pbVar9;
    }
LAB_00033852:
    *param_2 = 0;
  }
  return pbVar6;
}



/* FUNCTION FUN_0003386c @ 0003386c */

void * FUN_0003386c(char *param_1,undefined4 *param_2)

{
  void *pvVar1;
  char cVar2;
  char *pcVar3;
  char *__size;
  
  if (param_1 == (char *)0x0) {
    return (void *)0x0;
  }
  cVar2 = *param_1;
  pcVar3 = param_1;
  if (cVar2 == '\0') {
    __size = (char *)0x1;
    if (param_2 == (undefined4 *)0x0) {
      return (void *)0x0;
    }
  }
  else {
    do {
      if (cVar2 == ' ' || cVar2 == '\t') break;
      pcVar3 = pcVar3 + 1;
      cVar2 = *pcVar3;
    } while (cVar2 != '\0');
    __size = pcVar3 + (1 - (int)param_1);
    if (param_2 == (undefined4 *)0x0) goto LAB_00033892;
  }
  *param_2 = pcVar3;
LAB_00033892:
  if (param_1 == pcVar3) {
    return (void *)0x0;
  }
  pvVar1 = malloc((size_t)__size);
  if (pvVar1 != (void *)0x0) {
    FUN_000336f0(param_1,pvVar1,__size);
  }
  return pvVar1;
}



/* FUNCTION FUN_000338bc @ 000338bc */

uint FUN_000338bc(char *param_1,byte *param_2)

{
  size_t __n;
  char *pcVar1;
  int iVar2;
  byte *__s1;
  uint uVar3;
  uint uVar4;
  
  if (param_2 == (byte *)0x0 && param_1 == (char *)0x0) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
    if (param_2 != (byte *)0x0) {
      iVar2 = *param_2 - 0x6e;
      if ((iVar2 == 0) && (iVar2 = param_2[1] - 0x6f, iVar2 == 0)) {
        __s1 = param_2 + 2;
        uVar4 = 1;
        iVar2 = *__s1 - 0x6e;
        if (iVar2 == 0) {
          iVar2 = param_2[3] - 0x6f;
        }
      }
      else {
        uVar4 = 0;
        __s1 = param_2;
      }
      __n = strlen(param_1);
LAB_00033902:
      if (iVar2 != 0) goto LAB_0003391e;
      while( true ) {
        uVar3 = 0;
        iVar2 = strncasecmp((char *)(__s1 + 2),param_1,__n);
        if ((iVar2 == 0) && (__s1[__n + 2] == 0x2c || __s1[__n + 2] == 0)) break;
LAB_0003391e:
        do {
          iVar2 = strncasecmp((char *)__s1,param_1,__n);
          if ((iVar2 == 0) && (__s1[__n] == 0x2c || __s1[__n] == 0)) {
            return uVar4 ^ 1;
          }
          pcVar1 = strchr((char *)__s1,0x2c);
          __s1 = (byte *)(pcVar1 + 1);
          if (pcVar1 == (char *)0x0) {
            return uVar4;
          }
          iVar2 = (byte)pcVar1[1] - 0x6e;
          if (iVar2 != 0) goto LAB_00033902;
        } while (pcVar1[2] != 'o');
      }
    }
  }
  return uVar3;
}



/* FUNCTION FUN_00033974 @ 00033974 */

uint FUN_00033974(wchar_t *param_1,uint param_2)

{
  wchar_t __c;
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  __c = *param_1;
  if (__c == L'\0') {
    uVar3 = 0;
  }
  else {
    uVar3 = 0;
    do {
      iVar1 = wcwidth(__c);
      if (iVar1 == -1) {
        *param_1 = L'�';
        iVar1 = 1;
      }
      uVar2 = iVar1 + uVar3;
      if (param_2 < uVar2) break;
      param_1 = param_1 + 1;
      __c = *param_1;
      uVar3 = uVar2;
    } while (__c != L'\0');
  }
  *param_1 = L'\0';
  return uVar3;
}



/* FUNCTION FUN_00033bbc @ 00033bbc */

/* WARNING: Removing unreachable block (ram,0x00033b9a) */

int FUN_00033bbc(byte *param_1)

{
  wchar_t __c;
  ushort **ppuVar1;
  int iVar2;
  size_t sVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  wchar_t local_34;
  mbstate_t local_30 [2];
  
  if (param_1 == (byte *)0x0) {
    return 0;
  }
  if (*param_1 == 0) {
    return 0;
  }
  sVar3 = strlen((char *)param_1);
  local_30[0].__count = 0;
  local_30[0].__value.__wch = 0;
  if (param_1 != (byte *)0x0) {
    uVar6 = (uint)(char)*param_1;
    bVar7 = uVar6 != 0;
    if (sVar3 == 0 || uVar6 == 0) {
      pbVar4 = param_1;
    }
    else {
      pbVar4 = param_1 + (sVar3 - 1);
      bVar7 = !CARRY4((uint)param_1,sVar3 - 1);
    }
    if (bVar7) {
      iVar5 = 0;
      do {
        if ((uVar6 == 0x5c && param_1 < pbVar4) && (param_1[1] == 0x78)) {
          uVar6 = 0x78;
LAB_00033af2:
          iVar5 = iVar5 + 4;
          param_1 = param_1 + 1;
        }
        else {
          ppuVar1 = __ctype_b_loc();
          if ((int)((uint)(*ppuVar1)[uVar6 & 0xff] << 0x1e) < 0) {
            uVar6 = (uint)(char)param_1[1];
            goto LAB_00033af2;
          }
          sVar3 = __ctype_get_mb_cur_max();
          sVar3 = mbrtowc(&local_34,(char *)param_1,sVar3,local_30);
          __c = local_34;
          if (sVar3 == 0) {
            return iVar5;
          }
          if (sVar3 < 0xfffffffe) {
            iVar2 = iswprint(local_34);
            if (iVar2 == 0) {
              iVar5 = iVar5 + sVar3 * 4;
            }
            else {
              iVar2 = wcwidth(__c);
              iVar5 = iVar5 + iVar2;
            }
          }
          else {
            sVar3 = 1;
            if ((int)((uint)(*ppuVar1)[*param_1] << 0x11) < 0) {
              iVar5 = iVar5 + 1;
            }
            else {
              iVar5 = iVar5 + 4;
            }
          }
          param_1 = param_1 + sVar3;
          uVar6 = (uint)(char)*param_1;
        }
        if (uVar6 == 0 || pbVar4 < param_1) {
          return iVar5;
        }
      } while( true );
    }
  }
  return 0;
}



/* FUNCTION FUN_00033be4 @ 00033be4 */

byte * FUN_00033be4(byte *param_1,int *param_2,byte *param_3,char *param_4)

{
  wchar_t __c;
  size_t sVar1;
  char *pcVar2;
  ushort **ppuVar3;
  int iVar4;
  byte *pbVar5;
  byte *param0;
  byte *pbVar6;
  byte *param0_00;
  byte *__s;
  uint uVar7;
  wchar_t local_34;
  mbstate_t local_30;
  
  if (param_1 != (byte *)0x0) {
    sVar1 = strlen((char *)param_1);
    local_30.__count = 0;
    local_30.__value.__wch = 0;
    if (sVar1 != 0 && param_3 != (byte *)0x0) {
      *param_2 = 0;
      pbVar6 = param_3;
      while (uVar7 = (uint)(char)*param_1, param0 = pbVar6, __s = param_1, uVar7 != 0) {
        while ((param_4 != (char *)0x0 && (pcVar2 = strchr(param_4,uVar7), pcVar2 != (char *)0x0)))
        {
          __s = __s + 1;
          pbVar6 = param0 + 1;
          *param0 = (byte)uVar7;
          uVar7 = (uint)(char)*__s;
          param0 = pbVar6;
          if (uVar7 == 0) goto LAB_00033c52;
        }
        if ((uVar7 == 0x5c) && (__s[1] == 0x78)) {
          uVar7 = 0x5c;
LAB_00033c7c:
          sprintf((char *)param0,"\\x%02x",uVar7);
          param_1 = __s + 1;
          pbVar6 = param0 + 4;
          *param_2 = *param_2 + 4;
        }
        else {
          ppuVar3 = __ctype_b_loc();
          uVar7 = uVar7 & 0xff;
          if ((int)((uint)(*ppuVar3)[uVar7] << 0x1e) < 0) goto LAB_00033c7c;
          sVar1 = __ctype_get_mb_cur_max();
          sVar1 = mbrtowc(&local_34,(char *)__s,sVar1,&local_30);
          __c = local_34;
          if (sVar1 == 0) break;
          if (sVar1 < 0xfffffffe) {
            iVar4 = iswprint(local_34);
            if (iVar4 == 0) {
              pbVar6 = __s + -1;
              pbVar5 = pbVar6 + sVar1;
              param0_00 = param0;
              do {
                pbVar6 = pbVar6 + 1;
                sprintf((char *)param0_00,"\\x%02x",(uint)*pbVar6);
                *param_2 = *param_2 + 4;
                param0_00 = param0_00 + 4;
              } while (pbVar6 != pbVar5);
              pbVar6 = param0 + sVar1 * 4;
              param_1 = __s + sVar1;
            }
            else {
              param_1 = __s + sVar1;
              memcpy(param0,__s,sVar1);
              iVar4 = wcwidth(__c);
              pbVar6 = param0 + sVar1;
              *param_2 = *param_2 + iVar4;
            }
          }
          else if ((int)((uint)(*ppuVar3)[*__s] << 0x11) < 0) {
            *param_2 = *param_2 + 1;
            param_1 = __s + 1;
            pbVar6 = param0 + 1;
            *param0 = *__s;
          }
          else {
            sprintf((char *)param0,"\\x%02x",(uint)*__s);
            pbVar6 = param0 + 4;
            param_1 = __s + 1;
            *param_2 = *param_2 + 4;
          }
        }
      }
LAB_00033c52:
      *param0 = 0;
      return param_3;
    }
  }
  return (byte *)0x0;
}



/* FUNCTION FUN_00033d74 @ 00033d74 */

byte * FUN_00033d74(byte *param_1,int *param_2,byte *param_3)

{
  byte bVar1;
  byte *param0;
  size_t sVar2;
  ushort **ppuVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  wchar_t local_34;
  mbstate_t local_30;
  
  if (param_1 == (byte *)0x0) {
    return (byte *)0x0;
  }
  sVar2 = strlen((char *)param_1);
  local_30.__count = 0;
  local_30.__value.__wch = 0;
  if (sVar2 == 0 || param_3 == (byte *)0x0) {
    return (byte *)0x0;
  }
  *param_2 = 0;
  bVar1 = *param_1;
  param0 = param_3;
  while (bVar1 != 0) {
    sVar2 = __ctype_get_mb_cur_max();
    sVar2 = mbrtowc(&local_34,(char *)param_1,sVar2,&local_30);
    if (sVar2 == 0) break;
    if (sVar2 < 0xfffffffe) {
      if ((*param_1 == 0x5c) && (param_1[1] == 0x78)) {
        sprintf((char *)param0,"\\x%02x",0x5c);
        pbVar6 = param0 + 4;
        pbVar5 = param_1 + sVar2;
        *param_2 = *param_2 + 4;
      }
      else {
        pbVar5 = param_1 + sVar2;
        memcpy(param0,param_1,sVar2);
        iVar4 = wcwidth(local_34);
        pbVar6 = param0 + sVar2;
        *param_2 = *param_2 + iVar4;
      }
    }
    else {
      ppuVar3 = __ctype_b_loc();
      if ((int)((uint)(*ppuVar3)[*param_1] << 0x11) < 0) {
        *param_2 = *param_2 + 1;
        pbVar5 = param_1 + 1;
        pbVar6 = param0 + 1;
        *param0 = *param_1;
      }
      else {
        sprintf((char *)param0,"\\x%02x",(uint)*param_1);
        pbVar6 = param0 + 4;
        pbVar5 = param_1 + 1;
        *param_2 = *param_2 + 4;
      }
    }
    param_1 = pbVar5;
    param0 = pbVar6;
    bVar1 = *pbVar5;
  }
  *param0 = 0;
  return param_3;
}



/* FUNCTION FUN_00033e74 @ 00033e74 */

int FUN_00033e74(int param_1)

{
  return param_1 * 4 + 1;
}



/* FUNCTION FUN_00033e7c @ 00033e7c */

int FUN_00033e7c(char *param_1,undefined4 param_2)

{
  size_t sVar1;
  void *__ptr;
  int iVar2;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  sVar1 = strlen(param_1);
  iVar2 = 0;
  if (sVar1 != 0) {
    sVar1 = FUN_00033e74();
    __ptr = malloc(sVar1);
    if ((__ptr == (void *)0x0) || (iVar2 = FUN_00033be4(param_1,param_2,__ptr,0), iVar2 == 0)) {
      free(__ptr);
      return 0;
    }
  }
  return iVar2;
}



/* FUNCTION FUN_00033eb0 @ 00033eb0 */

int FUN_00033eb0(char *param_1,undefined4 param_2)

{
  size_t sVar1;
  void *__ptr;
  int iVar2;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  sVar1 = strlen(param_1);
  iVar2 = 0;
  if (sVar1 != 0) {
    sVar1 = FUN_00033e74();
    __ptr = malloc(sVar1);
    if ((__ptr == (void *)0x0) || (iVar2 = FUN_00033d74(param_1,param_2,__ptr), iVar2 == 0)) {
      free(__ptr);
      return 0;
    }
  }
  return iVar2;
}



/* FUNCTION FUN_00033ee4 @ 00033ee4 */

size_t FUN_00033ee4(char *param_1,undefined4 *param_2)

{
  size_t __n;
  size_t sVar1;
  wchar_t *__pwcs;
  undefined4 uVar2;
  
  __n = strlen(param_1);
  sVar1 = mbstowcs((wchar_t *)0x0,param_1,0);
  if ((sVar1 == 0xffffffff) || (__pwcs = calloc(1,(sVar1 + 1) * 4), __pwcs == (wchar_t *)0x0)) {
    __pwcs = (wchar_t *)0x0;
  }
  else {
    sVar1 = mbstowcs(__pwcs,param_1,sVar1);
    if (sVar1 != 0) {
      uVar2 = FUN_00033974(__pwcs,*param_2);
      *param_2 = uVar2;
      __n = wcstombs(param_1,__pwcs,__n);
      free(__pwcs);
      if ((int)__n < 0) {
        return __n;
      }
      goto LAB_00033f22;
    }
  }
  free(__pwcs);
LAB_00033f22:
  param_1[__n] = '\0';
  return __n;
}



/* FUNCTION FUN_00033f5c @ 00033f5c */

size_t FUN_00033f5c(char *param_1,undefined1 *param_2,int param_3,uint *param_4,int param_5,
                   int param_6,undefined1 param_7)

{
  uint uVar1;
  size_t sVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  size_t sVar5;
  wchar_t wVar6;
  int iVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *puVar11;
  wchar_t *pwVar12;
  uint uVar13;
  undefined1 *puVar14;
  wchar_t *__pwcs;
  char *__s;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  bool bVar18;
  
  uVar1 = strlen(param_1);
  sVar2 = __ctype_get_mb_cur_max();
  uVar13 = uVar1;
  if (sVar2 < 2) {
LAB_00033f78:
    __pwcs = (wchar_t *)0x0;
    __s = (char *)0x0;
LAB_00033f80:
    uVar9 = *param_4;
    if (uVar13 <= uVar9) goto LAB_0003403c;
    uVar15 = 0;
    uVar13 = uVar9;
    uVar1 = uVar9;
  }
  else {
    sVar2 = mbstowcs((wchar_t *)0x0,param_1,0);
    if (sVar2 == 0xffffffff) {
      if (-1 < param_6 << 0x1f) {
LAB_0003406e:
        __pwcs = (wchar_t *)0x0;
        uVar9 = 0xffffffff;
        __s = (char *)0x0;
        goto LAB_00034024;
      }
      goto LAB_00033f78;
    }
    __pwcs = malloc((sVar2 + 1) * 4);
    if (__pwcs == (wchar_t *)0x0) {
      if (-1 < param_6 << 0x1f) goto LAB_0003406e;
      __s = (char *)0x0;
      goto LAB_00033f80;
    }
    sVar5 = mbstowcs(__pwcs,param_1,sVar2 + 1);
    if (sVar5 == 0) {
      __s = (char *)0x0;
      goto LAB_00033f80;
    }
    __pwcs[sVar2] = L'\0';
    wVar6 = *__pwcs;
    if (wVar6 == L'\0') {
      wVar6 = L'\0';
      bVar18 = false;
    }
    else {
      bVar18 = false;
      pwVar12 = __pwcs;
      do {
        iVar7 = iswprint(wVar6);
        if (iVar7 == 0) {
          bVar18 = true;
          *pwVar12 = L'�';
        }
        pwVar12 = pwVar12 + 1;
        wVar6 = *pwVar12;
      } while (wVar6 != L'\0');
      wVar6 = *__pwcs;
    }
    uVar13 = 0;
    pwVar12 = __pwcs;
    while (wVar6 != L'\0') {
      iVar7 = wcwidth(wVar6);
      if ((iVar7 == -1) || (0x7fffffff - iVar7 < (int)uVar13)) {
        uVar13 = 0xffffffff;
        break;
      }
      uVar13 = uVar13 + iVar7;
      if (sVar2 == 0) break;
      pwVar12 = pwVar12 + 1;
      sVar2 = sVar2 - 1;
      wVar6 = *pwVar12;
    }
    if (bVar18) {
      sVar2 = wcstombs((char *)0x0,__pwcs,0);
LAB_0003415c:
      __s = malloc(sVar2 + 1);
      if (__s == (char *)0x0) {
        if (-1 < param_6 << 0x1f) {
          uVar9 = 0xffffffff;
          goto LAB_00034024;
        }
      }
      else {
        uVar13 = FUN_00033974(__pwcs,*param_4);
        uVar1 = wcstombs(__s,__pwcs,sVar2 + 1);
        param_1 = __s;
      }
      goto LAB_00033f80;
    }
    uVar9 = *param_4;
    sVar2 = uVar1;
    if (uVar9 < uVar13) goto LAB_0003415c;
    __s = (char *)0x0;
LAB_0003403c:
    if (uVar13 < uVar9) {
      uVar15 = uVar9 - uVar13;
      uVar9 = uVar15 + uVar1;
    }
    else {
      uVar15 = 0;
      uVar9 = uVar1;
    }
  }
  *param_4 = uVar13;
  if (param_3 == 0) goto LAB_00034024;
  uVar13 = param_3 - 1;
  puVar14 = param_2 + uVar13;
  if (param_5 == 1) {
    if (uVar15 != 0 && param_2 < puVar14) {
      uVar10 = 0;
      uVar13 = uVar10;
      uVar16 = uVar15;
LAB_00033fca:
      puVar4 = param_2;
      do {
        puVar3 = puVar4 + 1;
        *puVar4 = param_7;
        bVar18 = (uint)((int)param_2 - (int)puVar3) <= -uVar16;
        bVar17 = -((int)param_2 - (int)puVar3) != uVar16;
        if (bVar17) {
          bVar18 = puVar3 <= puVar14;
        }
        puVar4 = puVar3;
        uVar15 = uVar13;
      } while (bVar18 && (bVar17 && puVar14 != puVar3));
      goto LAB_00033fe4;
    }
    *param_2 = 0;
    if (uVar1 <= uVar13) {
      uVar13 = uVar1;
    }
    puVar3 = mempcpy(param_2,param_1,uVar13);
  }
  else {
    puVar3 = param_2;
    if (param_5 == 2) {
      uVar13 = uVar15 >> 1;
      uVar10 = (uint)(uVar13 != 0);
      uVar16 = (uVar15 & 1) + uVar13;
      uVar15 = uVar13;
      if (param_2 < puVar14 && uVar16 != 0) goto LAB_00033fca;
    }
    else {
      if (param_5 != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar10 = (uint)(uVar15 != 0);
    }
LAB_00033fe4:
    *puVar3 = 0;
    uVar13 = (int)puVar14 - (int)puVar3;
    if (uVar1 <= (uint)((int)puVar14 - (int)puVar3)) {
      uVar13 = uVar1;
    }
    puVar4 = mempcpy(puVar3,param_1,uVar13);
    if (puVar14 <= puVar4) {
      uVar10 = 0;
    }
    if (uVar10 == 0) {
      puVar3 = puVar4;
    }
    else {
      puVar11 = puVar4;
      do {
        puVar3 = puVar11 + 1;
        *puVar11 = param_7;
        puVar8 = puVar3 + -uVar15;
        bVar18 = puVar8 <= puVar4;
        if (puVar4 != puVar8) {
          bVar18 = puVar3 <= puVar14;
        }
        puVar11 = puVar3;
      } while (bVar18 && (puVar4 != puVar8 && puVar14 != puVar3));
    }
  }
  *puVar3 = 0;
LAB_00034024:
  free(__pwcs);
  free(__s);
  return uVar9;
}



/* FUNCTION FUN_000341c8 @ 000341c8 */

void FUN_000341c8(void)

{
  FUN_00033f5c();
  return;
}



/* FUNCTION FUN_000341e0 @ 000341e0 */

size_t FUN_000341e0(char *param_1,int *param_2)

{
  size_t sVar1;
  int iVar2;
  wchar_t local_14 [2];
  
  sVar1 = __ctype_get_mb_cur_max();
  sVar1 = mbrtowc(local_14,param_1,sVar1,(mbstate_t *)0x0);
  iVar2 = wcwidth(local_14[0]);
  *param_2 = iVar2;
  return sVar1;
}



/* FUNCTION FUN_0003427c @ 0003427c */

undefined4 * FUN_0003427c(char *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  size_t sVar3;
  
  puVar1 = calloc(1,0x1c);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    uVar2 = FUN_00033bbc(param_1);
    puVar1[3] = uVar2;
    sVar3 = strlen(param_1);
    puVar1[4] = sVar3;
  }
  return puVar1;
}



/* FUNCTION FUN_000342ac @ 000342ac */

undefined4 FUN_000342ac(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = *param_1;
  }
  free(param_1);
  return uVar1;
}



/* FUNCTION FUN_000344c0 @ 000344c0 */

void FUN_000344c0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  
  iVar1 = *param_2;
  iVar10 = param_2[1];
  uVar6 = ((param_1[3] ^ param_1[2]) & param_1[1] ^ param_1[3]) + iVar1 + -0x28955b88 + *param_1;
  uVar7 = param_1[1] + (uVar6 >> 0x19 | uVar6 * 0x80);
  iVar13 = param_2[2];
  uVar6 = ((param_1[1] ^ param_1[2]) & uVar7 ^ param_1[2]) + iVar10 + -0x173848aa + param_1[3];
  iVar2 = param_2[3];
  uVar15 = uVar7 + (uVar6 >> 0x14 | uVar6 * 0x1000);
  iVar14 = param_2[4];
  uVar6 = ((param_1[1] ^ uVar7) & uVar15 ^ param_1[1]) + iVar13 + 0x242070db + param_1[2];
  uVar11 = uVar15 + (uVar6 >> 0xf | uVar6 * 0x20000);
  uVar6 = ((uVar7 ^ uVar15) & uVar11 ^ uVar7) + iVar2 + -0x3e423112 + param_1[1];
  iVar20 = param_2[7];
  uVar21 = uVar11 + (uVar6 >> 10 | uVar6 * 0x400000);
  iVar3 = param_2[5];
  uVar6 = ((uVar15 ^ uVar11) & uVar21 ^ uVar15) + uVar7 + iVar14 + -0xa83f051;
  uVar7 = uVar21 + (uVar6 >> 0x19 | uVar6 * 0x80);
  iVar8 = param_2[6];
  uVar6 = ((uVar11 ^ uVar21) & uVar7 ^ uVar11) + iVar3 + 0x4787c62a + uVar15;
  uVar6 = uVar7 + (uVar6 >> 0x14 | uVar6 * 0x1000);
  uVar11 = ((uVar21 ^ uVar7) & uVar6 ^ uVar21) + uVar11 + iVar8 + -0x57cfb9ed;
  uVar15 = uVar6 + (uVar11 >> 0xf | uVar11 * 0x20000);
  iVar9 = param_2[8];
  uVar11 = ((uVar7 ^ uVar6) & uVar15 ^ uVar7) + iVar20 + -0x2b96aff + uVar21;
  uVar21 = uVar15 + (uVar11 >> 10 | uVar11 * 0x400000);
  iVar18 = param_2[0xc];
  iVar19 = param_2[0xe];
  iVar12 = param_2[9];
  uVar7 = ((uVar6 ^ uVar15) & uVar21 ^ uVar6) + uVar7 + iVar9 + 0x698098d8;
  uVar11 = uVar21 + (uVar7 >> 0x19 | uVar7 * 0x80);
  iVar4 = param_2[10];
  uVar6 = ((uVar15 ^ uVar21) & uVar11 ^ uVar15) + iVar12 + -0x74bb0851 + uVar6;
  uVar16 = uVar11 + (uVar6 >> 0x14 | uVar6 * 0x1000);
  iVar5 = param_2[0xb];
  uVar6 = uVar15 + iVar4 + -0xa44f + ((uVar21 ^ uVar11) & uVar16 ^ uVar21);
  uVar15 = uVar16 + (uVar6 >> 0xf | uVar6 * 0x20000);
  uVar6 = ((uVar11 ^ uVar16) & uVar15 ^ uVar11) + uVar21 + iVar5 + -0x76a32842;
  iVar22 = param_2[0xd];
  uVar7 = uVar15 + (uVar6 >> 10 | uVar6 * 0x400000);
  uVar6 = ((uVar16 ^ uVar15) & uVar7 ^ uVar16) + uVar11 + iVar18 + 0x6b901122;
  uVar11 = uVar7 + (uVar6 >> 0x19 | uVar6 * 0x80);
  uVar6 = ((uVar15 ^ uVar7) & uVar11 ^ uVar15) + uVar16 + iVar22 + -0x2678e6d;
  iVar17 = param_2[0xf];
  uVar21 = uVar11 + (uVar6 >> 0x14 | uVar6 * 0x1000);
  uVar6 = ((uVar7 ^ uVar11) & uVar21 ^ uVar7) + uVar15 + iVar19 + -0x5986bc72;
  uVar6 = uVar21 + (uVar6 >> 0xf | uVar6 * 0x20000);
  uVar7 = ((uVar11 ^ uVar21) & uVar6 ^ uVar11) + uVar7 + iVar17 + 0x49b40821;
  uVar16 = uVar6 + (uVar7 >> 10 | uVar7 * 0x400000);
  uVar7 = ((uVar6 ^ uVar16) & uVar21 ^ uVar6) + uVar11 + iVar10 + -0x9e1da9e;
  uVar15 = uVar16 + (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar7 = iVar8 + -0x3fbf4cc0 + uVar21 + ((uVar16 ^ uVar15) & uVar6 ^ uVar16);
  uVar21 = uVar15 + (uVar7 >> 0x17 | uVar7 * 0x200);
  uVar6 = iVar5 + 0x265e5a51 + uVar6 + ((uVar15 ^ uVar21) & uVar16 ^ uVar15);
  uVar7 = uVar21 + (uVar6 >> 0x12 | uVar6 * 0x4000);
  uVar6 = iVar1 + -0x16493856 + uVar16 + ((uVar21 ^ uVar7) & uVar15 ^ uVar21);
  uVar11 = uVar7 + (uVar6 >> 0xc | uVar6 * 0x100000);
  uVar6 = ((uVar7 ^ uVar11) & uVar21 ^ uVar7) + iVar3 + -0x29d0efa3 + uVar15;
  uVar6 = uVar11 + (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar15 = iVar4 + 0x2441453 + uVar21 + ((uVar11 ^ uVar6) & uVar7 ^ uVar11);
  uVar16 = uVar6 + (uVar15 >> 0x17 | uVar15 * 0x200);
  uVar7 = iVar17 + -0x275e197f + uVar7 + ((uVar6 ^ uVar16) & uVar11 ^ uVar6);
  uVar15 = uVar16 + (uVar7 >> 0x12 | uVar7 * 0x4000);
  uVar7 = iVar14 + -0x182c0438 + uVar11 + ((uVar16 ^ uVar15) & uVar6 ^ uVar16);
  uVar21 = uVar15 + (uVar7 >> 0xc | uVar7 * 0x100000);
  uVar6 = ((uVar15 ^ uVar21) & uVar16 ^ uVar15) + iVar12 + 0x21e1cde6 + uVar6;
  uVar7 = uVar21 + (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar6 = iVar19 + -0x3cc8f82a + uVar16 + ((uVar21 ^ uVar7) & uVar15 ^ uVar21);
  uVar11 = uVar7 + (uVar6 >> 0x17 | uVar6 * 0x200);
  uVar6 = iVar2 + -0xb2af279 + uVar15 + ((uVar7 ^ uVar11) & uVar21 ^ uVar7);
  uVar6 = uVar11 + (uVar6 >> 0x12 | uVar6 * 0x4000);
  uVar15 = iVar9 + 0x455a14ed + uVar21 + ((uVar11 ^ uVar6) & uVar7 ^ uVar11);
  uVar15 = uVar6 + (uVar15 >> 0xc | uVar15 * 0x100000);
  uVar7 = ((uVar6 ^ uVar15) & uVar11 ^ uVar6) + iVar22 + -0x561c16fb + uVar7;
  uVar21 = uVar15 + (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar7 = iVar13 + -0x3105c08 + uVar11 + ((uVar15 ^ uVar21) & uVar6 ^ uVar15);
  uVar11 = uVar21 + (uVar7 >> 0x17 | uVar7 * 0x200);
  uVar6 = iVar20 + 0x676f02d9 + uVar6 + ((uVar21 ^ uVar11) & uVar15 ^ uVar21);
  uVar7 = uVar11 + (uVar6 >> 0x12 | uVar6 * 0x4000);
  uVar6 = iVar18 + -0x72d5b376 + uVar15 + (uVar21 & (uVar11 ^ uVar7) ^ uVar11);
  uVar15 = uVar7 + (uVar6 >> 0xc | uVar6 * 0x100000);
  uVar6 = (uVar11 ^ uVar7 ^ uVar15) + iVar3 + -0x5c6be + uVar21;
  uVar6 = uVar15 + (uVar6 >> 0x1c | uVar6 * 0x10);
  uVar11 = (uVar7 ^ uVar15 ^ uVar6) + iVar9 + -0x788e097f + uVar11;
  uVar11 = uVar6 + (uVar11 >> 0x15 | uVar11 * 0x800);
  uVar7 = (uVar15 ^ uVar6 ^ uVar11) + iVar5 + 0x6d9d6122 + uVar7;
  uVar21 = uVar11 + (uVar7 >> 0x10 | uVar7 * 0x10000);
  uVar7 = (uVar6 ^ uVar11 ^ uVar21) + iVar19 + -0x21ac7f4 + uVar15;
  uVar7 = uVar21 + (uVar7 >> 9 | uVar7 * 0x800000);
  uVar6 = (uVar11 ^ uVar21 ^ uVar7) + iVar10 + -0x5b4115bc + uVar6;
  uVar15 = uVar7 + (uVar6 >> 0x1c | uVar6 * 0x10);
  uVar6 = (uVar21 ^ uVar7 ^ uVar15) + iVar14 + 0x4bdecfa9 + uVar11;
  uVar16 = uVar15 + (uVar6 >> 0x15 | uVar6 * 0x800);
  uVar6 = (uVar7 ^ uVar15 ^ uVar16) + iVar20 + -0x944b4a0 + uVar21;
  uVar6 = uVar16 + (uVar6 >> 0x10 | uVar6 * 0x10000);
  uVar7 = (uVar15 ^ uVar16 ^ uVar6) + iVar4 + -0x41404390 + uVar7;
  uVar11 = uVar6 + (uVar7 >> 9 | uVar7 * 0x800000);
  uVar7 = (uVar16 ^ uVar6 ^ uVar11) + iVar22 + 0x289b7ec6 + uVar15;
  uVar21 = uVar11 + (uVar7 >> 0x1c | uVar7 * 0x10);
  uVar7 = (uVar6 ^ uVar11 ^ uVar21) + iVar1 + -0x155ed806 + uVar16;
  uVar7 = uVar21 + (uVar7 >> 0x15 | uVar7 * 0x800);
  uVar6 = (uVar11 ^ uVar21 ^ uVar7) + iVar2 + -0x2b10cf7b + uVar6;
  uVar15 = uVar7 + (uVar6 >> 0x10 | uVar6 * 0x10000);
  uVar6 = (uVar21 ^ uVar7 ^ uVar15) + iVar8 + 0x4881d05 + uVar11;
  uVar11 = uVar15 + (uVar6 >> 9 | uVar6 * 0x800000);
  uVar6 = (uVar7 ^ uVar15 ^ uVar11) + iVar12 + -0x262b2fc7 + uVar21;
  uVar6 = uVar11 + (uVar6 >> 0x1c | uVar6 * 0x10);
  uVar7 = (uVar15 ^ uVar11 ^ uVar6) + iVar18 + -0x1924661b + uVar7;
  uVar7 = uVar6 + (uVar7 >> 0x15 | uVar7 * 0x800);
  uVar15 = (uVar11 ^ uVar6 ^ uVar7) + iVar17 + 0x1fa27cf8 + uVar15;
  uVar15 = uVar7 + (uVar15 >> 0x10 | uVar15 * 0x10000);
  uVar11 = iVar13 + -0x3b53a99b + uVar11 + (uVar6 ^ uVar7 ^ uVar15);
  uVar21 = uVar15 + (uVar11 >> 9 | uVar11 * 0x800000);
  uVar6 = ((uVar21 | ~uVar7) ^ uVar15) + iVar1 + -0xbd6ddbc + uVar6;
  uVar11 = uVar21 + (uVar6 >> 0x1a | uVar6 * 0x40);
  uVar6 = iVar20 + 0x432aff97 + uVar7 + ((uVar11 | ~uVar15) ^ uVar21);
  uVar6 = uVar11 + (uVar6 >> 0x16 | uVar6 * 0x400);
  uVar7 = iVar19 + -0x546bdc59 + uVar15 + ((uVar6 | ~uVar21) ^ uVar11);
  uVar15 = uVar6 + (uVar7 >> 0x11 | uVar7 * 0x8000);
  uVar7 = iVar3 + -0x36c5fc7 + uVar21 + ((uVar15 | ~uVar11) ^ uVar6);
  uVar7 = uVar15 + (uVar7 >> 0xb | uVar7 * 0x200000);
  uVar11 = iVar18 + 0x655b59c3 + uVar11 + ((uVar7 | ~uVar6) ^ uVar15);
  uVar11 = uVar7 + (uVar11 >> 0x1a | uVar11 * 0x40);
  uVar6 = iVar2 + -0x70f3336e + uVar6 + ((uVar11 | ~uVar15) ^ uVar7);
  uVar21 = uVar11 + (uVar6 >> 0x16 | uVar6 * 0x400);
  uVar6 = iVar4 + -0x100b83 + uVar15 + ((uVar21 | ~uVar7) ^ uVar11);
  uVar6 = uVar21 + (uVar6 >> 0x11 | uVar6 * 0x8000);
  uVar7 = ((uVar6 | ~uVar11) ^ uVar21) + iVar10 + -0x7a7ba22f + uVar7;
  uVar15 = uVar6 + (uVar7 >> 0xb | uVar7 * 0x200000);
  uVar7 = ((uVar15 | ~uVar21) ^ uVar6) + iVar9 + 0x6fa87e4f + uVar11;
  uVar16 = uVar15 + (uVar7 >> 0x1a | uVar7 * 0x40);
  uVar7 = ((uVar16 | ~uVar6) ^ uVar15) + iVar17 + -0x1d31920 + uVar21;
  uVar11 = uVar16 + (uVar7 >> 0x16 | uVar7 * 0x400);
  uVar6 = iVar8 + -0x5cfebcec + uVar6 + ((uVar11 | ~uVar15) ^ uVar16);
  uVar21 = uVar11 + (uVar6 >> 0x11 | uVar6 * 0x8000);
  uVar6 = iVar22 + 0x4e0811a1 + uVar15 + ((uVar21 | ~uVar16) ^ uVar11);
  uVar15 = uVar21 + (uVar6 >> 0xb | uVar6 * 0x200000);
  uVar6 = iVar14 + -0x8ac817e + uVar16 + ((uVar15 | ~uVar11) ^ uVar21);
  uVar7 = uVar15 + (uVar6 >> 0x1a | uVar6 * 0x40);
  *param_1 = *param_1 + uVar7;
  uVar6 = iVar5 + -0x42c50dcb + uVar11 + ((uVar7 | ~uVar21) ^ uVar15);
  uVar11 = uVar7 + (uVar6 >> 0x16 | uVar6 * 0x400);
  param_1[3] = param_1[3] + uVar11;
  uVar6 = iVar13 + 0x2ad7d2bb + uVar21 + ((uVar11 | ~uVar15) ^ uVar7);
  uVar6 = uVar11 + (uVar6 >> 0x11 | uVar6 * 0x8000);
  uVar7 = iVar12 + -0x14792c6f + uVar15 + ((uVar6 | ~uVar7) ^ uVar11);
  param_1[2] = uVar6 + param_1[2];
  param_1[1] = param_1[1] + uVar6 + (uVar7 >> 0xb | uVar7 * 0x200000);
  return;
}



/* FUNCTION FUN_00034d34 @ 00034d34 */

void FUN_00034d34(void)

{
  __pid_t __pid;
  int *piVar1;
  __pid_t _Var2;
  undefined4 uVar3;
  char *pcVar4;
  int iStack_14;
  
  fflush(stdout);
  fflush(stderr);
  close(1);
  close(2);
  __pid = DAT_00058810;
  do {
    _Var2 = waitpid(__pid,&iStack_14,0);
    if (-1 < _Var2) {
      return;
    }
    piVar1 = __errno_location();
  } while (*piVar1 == 4);
  uVar3 = dcgettext(0,"waitpid failed (%s)",5);
  pcVar4 = strerror(*piVar1);
                    /* WARNING: Subroutine does not return */
  err(1,uVar3,pcVar4);
}



/* FUNCTION FUN_00035780 @ 00035780 */

char * FUN_00035780(char *param_1,undefined4 *param_2)

{
  char *pcVar1;
  
  *param_2 = 0;
  if (param_1 == (char *)0x0) {
    return (char *)0x0;
  }
  if (*param_1 == '/') {
    while (param_1[1] == '/') {
      param_1 = param_1 + 1;
    }
  }
  else if (*param_1 == '\0') {
    return (char *)0x0;
  }
  *param_2 = 1;
  pcVar1 = param_1 + 1;
  if (param_1[1] != '/' && param_1[1] != '\0') {
    do {
      *param_2 = pcVar1 + (1 - (int)param_1);
      pcVar1 = pcVar1 + 1;
    } while (*pcVar1 != '\0' && *pcVar1 != '/');
  }
  return param_1;
}



/* FUNCTION FUN_000357d8 @ 000357d8 */

int FUN_000357d8(char *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  int __c;
  int iVar3;
  
  iVar2 = (int)*param_1;
  __c = iVar2;
  iVar3 = 0;
  do {
    if (__c == 0) {
      return iVar2;
    }
    while (__c == 0x5c) {
      if (param_1[iVar3 + 1] == '\0') {
        return iVar3;
      }
      iVar3 = iVar3 + 2;
      __c = (int)param_1[iVar3];
      if (__c == 0) {
        return iVar3;
      }
    }
    pcVar1 = strchr(param_2,__c);
    if (pcVar1 != (char *)0x0) {
      return iVar3;
    }
    iVar2 = iVar3 + 1;
    __c = (int)param_1[iVar2];
    iVar3 = iVar2;
  } while( true );
}



/* FUNCTION FUN_00035818 @ 00035818 */

void FUN_00035818(char *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  char *local_1c;
  
  local_1c = (char *)0x0;
  piVar1 = __errno_location();
  *piVar1 = 0;
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) goto LAB_00035848;
  do {
    while( true ) {
      piVar1 = (int *)errx(DAT_000587f8,"%s: \'%s\'",param_2,param_1);
LAB_00035848:
      __strtoull_internal(param_1,&local_1c,param_3,0);
      if (*piVar1 == 0) break;
      if (*piVar1 == 0x22) {
                    /* WARNING: Subroutine does not return */
        err(DAT_000587f8,"%s: \'%s\'",param_2,param_1);
      }
    }
  } while ((local_1c == param_1) || ((local_1c != (char *)0x0 && (*local_1c != '\0'))));
  return;
}



/* FUNCTION FUN_00035e30 @ 00035e30 */

/* WARNING: Removing unreachable block (ram,0x00035bb4) */

int FUN_00035e30(char *param_1,ulonglong *param_2)

{
  byte bVar1;
  char cVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  ushort **ppuVar6;
  int *piVar7;
  lconv *plVar8;
  size_t __n;
  uint uVar9;
  uint extraout_r2;
  int iVar10;
  uint uVar11;
  uint extraout_r3;
  uint uVar12;
  uint uVar13;
  char *pcVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  char *pcVar18;
  uint uVar19;
  char *pcVar20;
  uint uVar21;
  bool bVar22;
  bool bVar23;
  ulonglong uVar24;
  longlong lVar25;
  undefined8 uVar26;
  longlong lVar27;
  uint local_60;
  uint uStack_5c;
  uint local_48;
  char *local_3c;
  char *local_2c [2];
  
  *param_2 = 0;
  if ((param_1 != (char *)0x0) && (uVar13 = (uint)*param_1, uVar13 != 0)) {
    ppuVar6 = __ctype_b_loc();
    pcVar20 = param_1;
    while (pcVar18 = (char *)((*ppuVar6)[uVar13 & 0xff] & 0x2000),
          ((*ppuVar6)[uVar13 & 0xff] & 0x2000) != 0) {
      pcVar20 = pcVar20 + 1;
      uVar13 = (uint)*pcVar20;
    }
    if (uVar13 != 0x2d) {
      piVar7 = __errno_location();
      *piVar7 = (int)pcVar18;
      local_2c[0] = pcVar18;
      uVar24 = __strtoull_internal(param_1,local_2c,pcVar18,pcVar18);
      uVar13 = (uint)(uVar24 >> 0x20);
      iVar16 = *piVar7;
      if (local_2c[0] == param_1) {
        if (iVar16 == 0) {
LAB_00035a5a:
          iVar10 = 0x16;
          iVar16 = -0x16;
          goto LAB_00035a6e;
        }
      }
      else if ((iVar16 == 0) || ((int)(uVar24 - 1 >> 0x20) != -1 || (uint)(uVar24 - 1) < 0xfffffffe)
              ) {
        if (local_2c[0] == (char *)0x0) {
          *param_2 = uVar24;
          return 0;
        }
        if (*local_2c[0] == '\0') {
          *param_2 = uVar24;
          return 0;
        }
        pcVar20 = (char *)0x0;
        lVar25 = 0;
LAB_0003598a:
        do {
          do {
            pcVar18 = local_2c[0];
            uStack_5c = (uint)((ulonglong)lVar25 >> 0x20);
            local_60 = (uint)lVar25;
            bVar1 = local_2c[0][1];
            if (bVar1 != 0x69) {
              if ((bVar1 & 0xdf) != 0x42) goto joined_r0x00035abc;
              if (local_2c[0][2] != '\0') goto LAB_000359a8;
              local_48 = 1000;
LAB_00035ace:
              cVar2 = *local_2c[0];
              pcVar18 = strchr("KMGTPEZY",(int)cVar2);
              if (pcVar18 == (char *)0x0) {
                pcVar18 = strchr("kmgtpezy",(int)cVar2);
                if (pcVar18 == (char *)0x0) goto LAB_00035a5a;
                local_3c = pcVar18 + -0x46360;
                pcVar18 = pcVar18 + -0x4635f;
              }
              else {
                local_3c = pcVar18 + -0x46354;
                pcVar18 = pcVar18 + -0x46353;
              }
              if (pcVar18 == (char *)0x0) {
                *param_2 = uVar24;
                return 0;
              }
              bVar22 = false;
              if ((uVar13 != 0) &&
                 ((int)((ulonglong)uVar13 * (ulonglong)local_48 +
                        ((uVar24 & 0xffffffff) * (ulonglong)local_48 >> 0x20) >> 0x20) != 0)) {
                bVar22 = true;
              }
              if (bVar22) goto LAB_00035bac;
              pcVar14 = local_3c;
              goto LAB_00035b22;
            }
            if ((local_2c[0][2] & 0xdfU) == 0x42) {
              bVar1 = local_2c[0][3];
joined_r0x00035abc:
              if (bVar1 == 0) {
                local_48 = 0x400;
                goto LAB_00035ace;
              }
            }
LAB_000359a8:
            plVar8 = localeconv();
            if ((((plVar8 == (lconv *)0x0) ||
                 (pcVar14 = plVar8->decimal_point, pcVar14 == (char *)0x0)) ||
                (__n = strlen(pcVar14), lVar25 != 0)) ||
               ((*pcVar18 == '\0' || (iVar16 = strncmp(pcVar14,pcVar18,__n), iVar16 != 0))))
            goto LAB_00035a5a;
            iVar16 = (int)pcVar18[__n];
            pcVar18 = pcVar18 + __n;
            if (iVar16 == 0x30) {
              pcVar14 = pcVar20 + (1 - (int)pcVar18);
              do {
                pcVar20 = pcVar18 + (int)pcVar14;
                pcVar18 = pcVar18 + 1;
                iVar16 = (int)*pcVar18;
              } while (iVar16 == 0x30);
            }
            local_2c[0] = pcVar18;
          } while (-1 < (int)((uint)(*ppuVar6)[iVar16] << 0x14));
          *piVar7 = 0;
          local_2c[0] = (char *)0x0;
          lVar25 = __strtoull_internal(pcVar18,local_2c,0);
          iVar16 = *piVar7;
          if (local_2c[0] == pcVar18) {
            if (iVar16 != 0) {
LAB_00035b92:
              iVar16 = -iVar16;
              goto LAB_00035a9c;
            }
            goto LAB_00035a5a;
          }
          if (iVar16 == 0) {
            if (lVar25 == 0) goto LAB_0003598a;
          }
          else if ((int)((ulonglong)(lVar25 + -1) >> 0x20) == -1 && 0xfffffffd < (uint)(lVar25 + -1)
                  ) goto LAB_00035b92;
          if ((local_2c[0] == (char *)0x0) || (*local_2c[0] == '\0')) goto LAB_00035a5a;
        } while( true );
      }
      iVar16 = -iVar16;
      goto LAB_00035a9c;
    }
  }
  piVar7 = __errno_location();
  iVar16 = -0x16;
  iVar10 = 0x16;
  goto LAB_00035a6e;
  while( true ) {
    if ((uVar13 != 0) &&
       ((int)((ulonglong)local_48 * (ulonglong)uVar13 >> 0x20) +
        (uint)CARRY4((uint)((uVar3 & 0xffffffff) * (ulonglong)local_48 >> 0x20),
                     (uint)((ulonglong)local_48 * (ulonglong)uVar13)) != 0)) {
      bVar22 = true;
    }
    if (bVar22) break;
LAB_00035b22:
    pcVar14 = pcVar14 + -1;
    uVar3 = (uVar24 & 0xffffffff) * (ulonglong)local_48;
    bVar22 = false;
    uVar13 = local_48 * (int)(uVar24 >> 0x20) + (int)(uVar3 >> 0x20);
    uVar24 = CONCAT44(uVar13,(int)uVar3);
    if (pcVar14 == (char *)0xffffffff) {
      iVar16 = 0;
      goto LAB_00035bb0;
    }
  }
LAB_00035bac:
  iVar16 = -0x22;
LAB_00035bb0:
  if (pcVar18 != (char *)0x0 && lVar25 != 0) {
    uVar13 = 1;
    uVar11 = 0;
    do {
      local_3c = local_3c + -1;
      uVar3 = (ulonglong)uVar13 * (ulonglong)local_48;
      uVar13 = (uint)uVar3;
      bVar22 = false;
      uVar11 = local_48 * uVar11 + (int)(uVar3 >> 0x20);
      if (local_3c == (char *)0xffffffff) break;
      if ((uVar11 != 0) &&
         ((int)((ulonglong)local_48 * (ulonglong)uVar11 >> 0x20) +
          (uint)CARRY4((uint)((uVar3 & 0xffffffff) * (ulonglong)local_48 >> 0x20),
                       (uint)((ulonglong)local_48 * (ulonglong)uVar11)) != 0)) {
        bVar22 = true;
      }
    } while (!bVar22);
    uVar19 = 10;
    uVar21 = 0;
    if (uStack_5c != 0 || 10 < local_60) {
      iVar10 = 0x12;
      do {
        bVar22 = CARRY4(uVar19,uVar19);
        uVar17 = uVar19 * 2;
        bVar23 = CARRY4(uVar19,uVar19 * 4);
        uVar4 = uVar19 * 5;
        uVar19 = uVar19 * 10;
        uVar21 = (uVar21 * 5 + (uint)bVar22 * 2 + (uint)CARRY4(uVar17,uVar17) + (uint)bVar23) * 2 +
                 (uint)CARRY4(uVar4,uVar4);
        bVar22 = uStack_5c <= uVar21;
        if (uVar21 == uStack_5c) {
          bVar22 = local_60 <= uVar19;
        }
        if (bVar22) goto LAB_00035c9a;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
      lVar25 = FUN_00040198(local_60,uStack_5c,10,0);
    }
LAB_00035c9a:
    if (pcVar20 != (char *)0x0) {
      pcVar18 = (char *)0x0;
      do {
        bVar22 = uVar21 < 0x1999999a;
        if (uVar21 == 0x19999999) {
          bVar22 = uVar19 < 0x9999999a;
        }
        if (bVar22) {
          bVar22 = CARRY4(uVar19,uVar19);
          uVar17 = uVar19 * 2;
          bVar23 = CARRY4(uVar19,uVar19 * 4);
          uVar4 = uVar19 * 5;
          uVar19 = uVar19 * 10;
          uVar21 = (uVar21 * 5 + (uint)bVar22 * 2 + (uint)CARRY4(uVar17,uVar17) + (uint)bVar23) * 2
                   + (uint)CARRY4(uVar4,uVar4);
        }
        else {
          lVar25 = FUN_00040198((int)lVar25,(int)((ulonglong)lVar25 >> 0x20),10,0);
        }
        pcVar18 = pcVar18 + 1;
      } while (pcVar20 != pcVar18);
    }
    uVar17 = 1;
    iVar10 = 0;
    do {
      iVar15 = (int)((ulonglong)lVar25 >> 0x20);
      uVar12 = (uint)lVar25;
      FUN_00040198(uVar12,iVar15,10,0);
      uVar26 = FUN_00040198(uVar19,uVar21,uVar17,iVar10);
      uVar9 = (uint)((ulonglong)uVar26 >> 0x20);
      lVar25 = FUN_00040198(uVar12,iVar15,10,0);
      bVar22 = CARRY4(uVar17,uVar17);
      uVar4 = uVar17 * 2;
      bVar23 = CARRY4(uVar17,uVar17 * 4);
      uVar5 = uVar17 * 5;
      uVar17 = uVar17 * 10;
      iVar10 = (iVar10 * 5 + (uint)bVar22 * 2 + (uint)CARRY4(uVar4,uVar4) + (uint)bVar23) * 2 +
               (uint)CARRY4(uVar5,uVar5);
      bVar22 = extraout_r3 <= uVar9;
      if (uVar9 == extraout_r3) {
        bVar22 = extraout_r2 <= (uint)uVar26;
      }
      if (extraout_r2 == 0) {
        bVar22 = false;
      }
      if (bVar22) {
        uVar26 = FUN_00040198((uint)uVar26,uVar9,extraout_r2,extraout_r3);
        lVar27 = FUN_00040198(uVar13,uVar11,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
        uVar24 = lVar27 + uVar24;
      }
    } while (iVar15 != 0 || 9 < uVar12);
  }
  *param_2 = uVar24;
LAB_00035a9c:
  if (-1 < iVar16) {
    return iVar16;
  }
  iVar10 = -iVar16;
LAB_00035a6e:
  *piVar7 = iVar10;
  return iVar16;
}



/* FUNCTION FUN_00035e38 @ 00035e38 */

undefined4 FUN_00035e38(byte *param_1,undefined4 *param_2)

{
  byte bVar1;
  byte *pbVar2;
  ushort **ppuVar3;
  byte *pbVar4;
  
  if (param_1 == (byte *)0x0) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 0;
    }
  }
  else {
    pbVar2 = param_1;
    do {
      pbVar4 = pbVar2;
      bVar1 = *pbVar4;
      if (bVar1 == 0) break;
      ppuVar3 = __ctype_b_loc();
      pbVar2 = pbVar4 + 1;
    } while ((int)((uint)(*ppuVar3)[bVar1] << 0x14) < 0);
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = pbVar4;
    }
    if ((param_1 < pbVar4) && (*pbVar4 == 0)) {
      return 1;
    }
  }
  return 0;
}



/* FUNCTION FUN_00035e8c @ 00035e8c */

undefined4 FUN_00035e8c(byte *param_1,undefined4 *param_2)

{
  byte bVar1;
  byte *pbVar2;
  ushort **ppuVar3;
  byte *pbVar4;
  
  if (param_1 == (byte *)0x0) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 0;
    }
  }
  else {
    pbVar2 = param_1;
    do {
      pbVar4 = pbVar2;
      bVar1 = *pbVar4;
      if (bVar1 == 0) break;
      ppuVar3 = __ctype_b_loc();
      pbVar2 = pbVar4 + 1;
    } while ((int)((uint)(*ppuVar3)[bVar1] << 0x13) < 0);
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = pbVar4;
    }
    if ((param_1 < pbVar4) && (*pbVar4 == 0)) {
      return 1;
    }
  }
  return 0;
}



/* FUNCTION FUN_000360b8 @ 000360b8 */

void FUN_000360b8(char *param_1,undefined4 param_2)

{
  int *piVar1;
  char *local_1c [2];
  
  local_1c[0] = (char *)0x0;
  piVar1 = __errno_location();
  *piVar1 = 0;
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) goto LAB_000360e4;
  do {
    while( true ) {
      piVar1 = (int *)errx(DAT_000587f8,"%s: \'%s\'",param_2,param_1);
LAB_000360e4:
      strtod(param_1,local_1c);
      if (*piVar1 == 0) break;
      if (*piVar1 == 0x22) {
                    /* WARNING: Subroutine does not return */
        err(DAT_000587f8,"%s: \'%s\'",param_2,param_1);
      }
    }
  } while ((local_1c[0] == param_1) || ((local_1c[0] != (char *)0x0 && (*local_1c[0] != '\0'))));
  return;
}



/* FUNCTION FUN_0003612c @ 0003612c */

void FUN_0003612c(char *param_1,undefined4 param_2)

{
  int *piVar1;
  char *local_1c [2];
  
  local_1c[0] = (char *)0x0;
  piVar1 = __errno_location();
  *piVar1 = 0;
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) goto LAB_00036158;
  do {
    while( true ) {
      piVar1 = (int *)errx(DAT_000587f8,"%s: \'%s\'",param_2,param_1);
LAB_00036158:
      strtol(param_1,local_1c,10);
      if (*piVar1 == 0) break;
      if (*piVar1 == 0x22) {
                    /* WARNING: Subroutine does not return */
        err(DAT_000587f8,"%s: \'%s\'",param_2,param_1);
      }
    }
  } while ((local_1c[0] == param_1) || ((local_1c[0] != (char *)0x0 && (*local_1c[0] != '\0'))));
  return;
}



/* FUNCTION FUN_000361a4 @ 000361a4 */

void FUN_000361a4(char *param_1,undefined4 param_2)

{
  int *piVar1;
  char *local_1c [2];
  
  local_1c[0] = (char *)0x0;
  piVar1 = __errno_location();
  *piVar1 = 0;
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) goto LAB_000361d0;
  do {
    while( true ) {
      piVar1 = (int *)errx(DAT_000587f8,"%s: \'%s\'",param_2,param_1);
LAB_000361d0:
      strtoul(param_1,local_1c,10);
      if (*piVar1 == 0) break;
      if (*piVar1 == 0x22) {
                    /* WARNING: Subroutine does not return */
        err(DAT_000587f8,"%s: \'%s\'",param_2,param_1);
      }
    }
  } while ((local_1c[0] == param_1) || ((local_1c[0] != (char *)0x0 && (*local_1c[0] != '\0'))));
  return;
}



/* FUNCTION FUN_000363fc @ 000363fc */

void FUN_000363fc(uint param_1,undefined4 param_2,uint param_3,uint param_4)

{
  lconv *plVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  bool bVar9;
  ulonglong param5;
  undefined8 uVar10;
  char local_50;
  char local_4f [6];
  char acStack_49 [32];
  undefined1 local_29;
  
  pcVar3 = &local_50;
  if ((int)(param_1 << 0x1e) < 0) {
    pcVar3 = local_4f;
    local_50 = ' ';
  }
  uVar2 = 10;
  do {
    uVar5 = 0 << (uVar2 & 0xff) | 1 << (uVar2 - 0x20 & 0xff) | 1U >> (0x20 - uVar2 & 0xff);
    bVar9 = uVar5 <= param_4;
    if (param_4 == uVar5) {
      bVar9 = (uint)(1 << (uVar2 & 0xff)) <= param_3;
    }
    if (!bVar9) {
      uVar5 = uVar2 - 10;
      if (uVar5 != 0) goto LAB_00036454;
      pcVar3[1] = '\0';
      *pcVar3 = 'B';
      goto LAB_000365f0;
    }
    uVar2 = uVar2 + 10;
  } while (uVar2 != 0x46);
  uVar5 = 0x3c;
LAB_00036454:
  uVar4 = param_3 & ~(-1 << (uVar5 & 0xff));
  uVar6 = param_4 & ~(-1 << (uVar5 & 0xff) | -1 << (uVar5 - 0x20 & 0xff) |
                     0xffffffffU >> (0x20 - uVar5 & 0xff));
  param_3 = param_3 >> (uVar5 & 0xff) | param_4 << (0x20 - uVar5 & 0xff) |
            param_4 >> (uVar5 - 0x20 & 0xff);
  if ((&UNK_0004636c)[uVar5 / 10] == 'B') {
    uVar8 = 0;
  }
  else {
    uVar8 = param_1 & 1;
  }
  *pcVar3 = (&UNK_0004636c)[uVar5 / 10];
  pcVar7 = pcVar3 + 1;
  if (uVar8 != 0) {
    pcVar7 = pcVar3 + 3;
    pcVar3[1] = 'i';
    pcVar3[2] = 'B';
  }
  *pcVar7 = '\0';
  if (uVar4 != 0 || uVar6 != 0) {
    bVar9 = uVar6 < 0x418938;
    if (uVar6 == 0x418937) {
      bVar9 = uVar4 < 0x4bc6a7ef;
    }
    if (!bVar9) {
      uVar5 = uVar2 - 0x14;
      uVar4 = uVar4 >> 10 | uVar6 << 0x16;
      uVar6 = uVar6 >> 10;
    }
    uVar2 = ((uVar6 << 5 | uVar4 >> 0x1b) * 4 + uVar6 * -3 + (uint)(uVar4 * 0x20 < uVar4) * -4 +
             (uint)CARRY4(uVar4 * 0x1f,uVar4 * 0x1f) * 2 + (uint)CARRY4(uVar4 * 0x3e,uVar4 * 0x3e) +
            (uint)CARRY4(uVar4 * 0x7c,uVar4)) * 8 | uVar4 * 0x7d >> 0x1d;
    uVar6 = uVar2 >> (uVar5 & 0xff);
    uVar2 = uVar4 * 1000 >> (uVar5 & 0xff) | uVar2 << (0x20 - uVar5 & 0xff) |
            uVar2 >> (uVar5 - 0x20 & 0xff);
    if ((int)(param_1 << 0x1d) < 0) {
      param5 = FUN_00040198(uVar2 + 5,uVar6 + (0xfffffffa < uVar2),10,0);
    }
    else {
      uVar10 = FUN_00040198(uVar2 + 0x32,uVar6 + (0xffffffcd < uVar2),100,0);
      uVar2 = (uint)uVar10;
      param5 = CONCAT44(((int)((ulonglong)uVar10 >> 0x20) * 5 + (uint)CARRY4(uVar2,uVar2) * 2 +
                         (uint)CARRY4(uVar2 * 2,uVar2 * 2) + (uint)CARRY4(uVar2 * 4,uVar2)) * 2 +
                        (uint)CARRY4(uVar2 * 5,uVar2 * 5),uVar2 * 10);
    }
    if (param5 == 100) {
      param_3 = param_3 + 1;
    }
    else if (param5 != 0) {
      plVar1 = localeconv();
      if (plVar1 == (lconv *)0x0) {
        pcVar3 = ".";
      }
      else {
        pcVar3 = plVar1->decimal_point;
        if (pcVar3 == (char *)0x0) {
          pcVar3 = ".";
        }
        else if (*pcVar3 == '\0') {
          pcVar3 = ".";
        }
      }
      pcVar7 = acStack_49 + 1;
      uVar2 = snprintf(pcVar7,0x20,"%d%s%02llu",param_3,pcVar3,param5);
      if (uVar2 - 1 < 0x1f) {
        if (acStack_49[uVar2] == '0') {
          acStack_49[uVar2 + 1] = '\0';
          uVar2 = uVar2 - 1;
        }
        strncpy(pcVar7 + uVar2,&local_50,0x1f - uVar2);
        local_29 = 0;
        strdup(pcVar7);
        return;
      }
      acStack_49[1] = 0;
      goto LAB_00036604;
    }
  }
LAB_000365f0:
  snprintf(acStack_49 + 1,0x20,"%d%s",param_3,&local_50);
LAB_00036604:
  strdup(acStack_49 + 1);
  return;
}



/* FUNCTION FUN_00036914 @ 00036914 */

undefined4 FUN_00036914(char *param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  char *__s2;
  size_t local_28;
  size_t asStack_24 [2];
  
  if (param_2 == (char *)0x0 || param_1 == (char *)0x0) {
    return 0;
  }
  do {
    param_1 = (char *)FUN_00035780(param_1,&local_28);
    __s2 = (char *)FUN_00035780(param_2,asStack_24);
    sVar1 = local_28;
    if (local_28 + asStack_24[0] == 0) {
      return 1;
    }
    param_2 = __s2 + asStack_24[0];
    if (local_28 + asStack_24[0] == 1) {
      if ((param_1 != (char *)0x0) && (*param_1 == '/')) {
        return 1;
      }
      if (__s2 == (char *)0x0) {
        return 0;
      }
      if (*__s2 == '/') {
        return 1;
      }
    }
    if ((local_28 != asStack_24[0] || (param_1 == (char *)0x0 || __s2 == (char *)0x0)) ||
       (iVar2 = strncmp(param_1,__s2,local_28), iVar2 != 0)) {
      return 0;
    }
    param_1 = param_1 + sVar1;
  } while( true );
}



/* FUNCTION FUN_00036a2c @ 00036a2c */

char * FUN_00036a2c(char *param_1,char *param_2)

{
  size_t __n;
  size_t __n_00;
  char *pcVar1;
  
  __n_00 = 0;
  if (param_2 != (char *)0x0) {
    __n_00 = strlen(param_2);
  }
  if (param_1 == (char *)0x0 && param_2 == (char *)0x0) {
    param_1 = "";
  }
  else {
    if (param_1 == (char *)0x0) {
      pcVar1 = strndup(param_2,__n_00);
      return pcVar1;
    }
    if (param_2 != (char *)0x0) {
      __n = strlen(param_1);
      if (~__n < __n_00) {
        pcVar1 = (char *)0x0;
      }
      else {
        pcVar1 = malloc(__n_00 + __n + 1);
        if (pcVar1 != (char *)0x0) {
          memcpy(pcVar1,param_1,__n);
          memcpy(pcVar1 + __n,param_2,__n_00);
          pcVar1[__n_00 + __n] = '\0';
        }
      }
      return pcVar1;
    }
  }
  pcVar1 = strdup(param_1);
  return pcVar1;
}



/* FUNCTION FUN_00036a88 @ 00036a88 */

char * FUN_00036a88(int *param_1,size_t *param_2,char *param_3,int param_4)

{
  char cVar1;
  size_t sVar2;
  char *__s;
  char *pcVar3;
  int __c;
  char local_24 [8];
  
  pcVar3 = (char *)*param_1;
  if (*pcVar3 == '\0') {
    return (char *)0x0;
  }
  sVar2 = strspn(pcVar3,param_3);
  __s = pcVar3 + sVar2;
  cVar1 = pcVar3[sVar2];
  __c = (int)cVar1;
  if (__c != 0) {
    if (param_4 == 0) {
      sVar2 = strcspn(__s,param_3);
      *param_2 = sVar2;
      *param_1 = (int)(__s + sVar2);
      return __s;
    }
    pcVar3 = strchr("\'\"",__c);
    if (pcVar3 == (char *)0x0) {
      sVar2 = FUN_000357d8(__s,param_3);
      *param_2 = sVar2;
      if ((__s[sVar2] == 0) || (pcVar3 = strchr(param_3,(int)__s[sVar2]), pcVar3 != (char *)0x0)) {
        *param_1 = (int)(__s + sVar2);
        return __s;
      }
    }
    else {
      local_24[1] = 0;
      local_24[0] = cVar1;
      sVar2 = FUN_000357d8(__s + 1,local_24);
      *param_2 = sVar2;
      if (__s[sVar2 + 1] != 0 && __c == __s[sVar2 + 1]) {
        if ((__s[sVar2 + 2] == 0) ||
           (pcVar3 = strchr(param_3,(int)__s[sVar2 + 2]), pcVar3 != (char *)0x0)) {
          *param_1 = (int)(__s + sVar2 + 2);
          return __s + 1;
        }
      }
    }
  }
  *param_1 = (int)__s;
  return (char *)0x0;
}



/* FUNCTION FUN_000371c0 @ 000371c0 */

undefined4 FUN_000371c0(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x20) < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x24);
  }
  return uVar1;
}



/* FUNCTION FUN_000371cc @ 000371cc */

undefined4 FUN_000371cc(int *param_1,undefined4 param_2,uint param_3,char *param_4,size_t param_5)

{
  int iVar1;
  uint uVar2;
  char *__format;
  char cVar3;
  int param4;
  char *param0;
  
  if ((int)(param_3 << 0x1f) < 0) {
    uVar2 = snprintf(param_4,param_5,"%4ld-%.2d-%.2d",param_1[5] + 0x76c,param_1[4] + 1,param_1[3]);
    if (param_5 < uVar2 || (int)uVar2 < 0) goto LAB_00037276;
    param_5 = param_5 - uVar2;
    param_4 = param_4 + uVar2;
  }
  if ((param_3 & 3) == 3) {
    if (param_5 == 0) goto LAB_00037276;
    param_5 = param_5 - 1;
    if ((param_3 & 0x20) == 0) {
      cVar3 = ' ';
    }
    else {
      cVar3 = 'T';
    }
    param0 = param_4 + 1;
    *param_4 = cVar3;
    if ((int)(param_3 << 0x1e) < 0) goto LAB_000372a6;
LAB_000371ec:
    if ((int)(param_3 << 0x1c) < 0) goto LAB_000372d6;
LAB_000371f0:
    if ((int)(param_3 << 0x1b) < 0) {
      __format = ",%06ld";
      goto LAB_00037206;
    }
  }
  else {
    param0 = param_4;
    if (-1 < (int)(param_3 << 0x1e)) goto LAB_000371ec;
LAB_000372a6:
    uVar2 = snprintf(param0,param_5,"%02d:%02d:%02d",param_1[2],param_1[1],*param_1);
    if (param_5 < uVar2 || (int)uVar2 < 0) goto LAB_00037276;
    param_5 = param_5 - uVar2;
    param0 = param0 + uVar2;
    if (-1 < (int)(param_3 << 0x1c)) goto LAB_000371f0;
LAB_000372d6:
    __format = ".%06ld";
LAB_00037206:
    uVar2 = snprintf(param0,param_5,__format,param_2);
    if (param_5 < uVar2 || (int)uVar2 < 0) goto LAB_00037276;
    param_5 = param_5 - uVar2;
    param0 = param0 + uVar2;
  }
  if ((int)(param_3 << 0x1d) < 0) {
    iVar1 = FUN_000371c0(param_1);
    param4 = (iVar1 / 0x3c) % 0x3c;
    if (param4 < 0) {
      param4 = -param4;
    }
    uVar2 = snprintf(param0,param_5,"%+03d:%02d",(iVar1 / 0x3c) / 0x3c,param4);
    if (param_5 < uVar2 || (int)uVar2 < 0) {
LAB_00037276:
      dcgettext(0,"format_iso_time: buffer overflow.",5);
      warnx();
      return 0xffffffff;
    }
  }
  return 0;
}



/* FUNCTION FUN_0003732c @ 0003732c */

undefined4 FUN_0003732c(time_t *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  tm *ptVar1;
  undefined4 uVar2;
  tm tStack_44;
  
  if ((param_2 & 0x40) == 0) {
    ptVar1 = localtime_r(param_1,&tStack_44);
  }
  else {
    ptVar1 = gmtime_r(param_1,&tStack_44);
  }
  if (ptVar1 == (tm *)0x0) {
    uVar2 = dcgettext(0,"time %ld is out of range.",5);
    warnx(uVar2,*param_1);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_000371cc(&tStack_44,param_1[1],param_2,param_3,param_4);
  }
  return uVar2;
}



/* FUNCTION FUN_00037398 @ 00037398 */

undefined4 FUN_00037398(time_t *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  tm *ptVar1;
  undefined4 uVar2;
  tm tStack_44;
  
  if ((param_2 & 0x40) == 0) {
    ptVar1 = localtime_r(param_1,&tStack_44);
  }
  else {
    ptVar1 = gmtime_r(param_1,&tStack_44);
  }
  if (ptVar1 == (tm *)0x0) {
    uVar2 = dcgettext(0,"time %ld is out of range.",5);
    warnx(uVar2,param_1);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_000371cc(&tStack_44,0,param_2,param_3,param_4);
  }
  return uVar2;
}



/* FUNCTION FUN_000373ec @ 000373ec */

int FUN_000373ec(time_t *param_1,timeval *param_2,int param_3,char *param_4,size_t param_5)

{
  size_t sVar1;
  int iVar2;
  uint uVar3;
  tm tStack_70;
  tm tStack_44;
  
  if (param_2->tv_sec == 0) {
    gettimeofday(param_2,(__timezone_ptr_t)0x0);
  }
  localtime_r(param_1,&tStack_70);
  localtime_r(&param_2->tv_sec,&tStack_44);
  if (tStack_44.tm_yday == tStack_70.tm_yday) {
    if (tStack_70.tm_year == tStack_44.tm_year) {
      uVar3 = snprintf(param_4,param_5,"%02d:%02d",tStack_70.tm_hour,tStack_70.tm_min);
      return -((uint)(param_5 < uVar3) | uVar3 >> 0x1f);
    }
  }
  else if (tStack_70.tm_year == tStack_44.tm_year) {
    if (param_3 << 0x1e < 0) {
      sVar1 = strftime(param_4,param_5,"%b%d/%H:%M",&tStack_70);
    }
    else {
      sVar1 = strftime(param_4,param_5,"%b%d",&tStack_70);
    }
    goto LAB_00037432;
  }
  sVar1 = strftime(param_4,param_5,"%Y-%b%d",&tStack_70);
LAB_00037432:
  iVar2 = -1;
  if (0 < (int)sVar1) {
    iVar2 = 0;
  }
  return iVar2;
}



/* FUNCTION FUN_000374a4 @ 000374a4 */

long FUN_000374a4(char *param_1)

{
  char *__nptr;
  int *piVar1;
  long lVar2;
  char *local_14;
  
  __nptr = getenv(param_1);
  if (__nptr != (char *)0x0) {
    local_14 = (char *)0x0;
    piVar1 = __errno_location();
    *piVar1 = 0;
    lVar2 = strtol(__nptr,&local_14,10);
    if (((*piVar1 == 0) && (local_14 != (char *)0x0)) &&
       (0 < lVar2 && (*local_14 == '\0' && __nptr < local_14))) {
      return lVar2;
    }
  }
  return -1;
}



/* FUNCTION FUN_000374f8 @ 000374f8 */

undefined4 FUN_000374f8(uint *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  ushort local_18;
  ushort local_16;
  
  iVar1 = ioctl(1,0x5413,&local_18);
  if (iVar1 == 0) {
    if (param_1 != (uint *)0x0) {
      uVar2 = (uint)local_16;
      if (uVar2 == 0) {
        uVar2 = FUN_000374a4("COLUMNS");
      }
      *param_1 = uVar2;
    }
    if (param_2 == (uint *)0x0) {
      return 0;
    }
    if (local_18 != 0) {
      *param_2 = (uint)local_18;
      return 0;
    }
  }
  else {
    if (param_1 != (uint *)0x0) {
      uVar2 = FUN_000374a4("COLUMNS");
      *param_1 = uVar2;
    }
    if (param_2 == (uint *)0x0) {
      return 0;
    }
  }
  uVar2 = FUN_000374a4("LINES");
  *param_2 = uVar2;
  return 0;
}



/* FUNCTION FUN_00037564 @ 00037564 */

int FUN_00037564(int param_1)

{
  int local_c;
  
  local_c = 0;
  FUN_000374f8(&local_c);
  if (local_c < 1) {
    local_c = param_1;
  }
  return local_c;
}



/* FUNCTION FUN_000376e8 @ 000376e8 */

void FUN_000376e8(int *param_1)

{
  void *__ptr;
  int *piVar1;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  __ptr = (void *)*param_1;
  if (__ptr != (void *)0x0) {
    piVar1 = param_1;
    do {
      free(__ptr);
      piVar1 = piVar1 + 1;
      __ptr = (void *)*piVar1;
    } while (__ptr != (void *)0x0);
  }
  *param_1 = 0;
  return;
}



/* FUNCTION FUN_00037708 @ 00037708 */

undefined4 FUN_00037708(void *param_1)

{
  FUN_000376e8();
  free(param_1);
  return 0;
}



/* FUNCTION FUN_0003771c @ 0003771c */

int FUN_0003771c(int *param_1)

{
  int iVar1;
  
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    return 0;
  }
  iVar1 = 0;
  do {
    param_1 = param_1 + 1;
    iVar1 = iVar1 + 1;
  } while (*param_1 != 0);
  return iVar1;
}



/* FUNCTION FUN_00037734 @ 00037734 */

undefined4 * FUN_00037734(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  iVar1 = FUN_0003771c();
  puVar2 = malloc((iVar1 + 1) * 4);
  if (puVar2 != (undefined4 *)0x0) {
    if ((param_1 == (int *)0x0) || (pcVar3 = (char *)*param_1, pcVar3 == (char *)0x0)) {
      puVar4 = puVar2;
    }
    else {
      puVar5 = puVar2;
      do {
        pcVar3 = strdup(pcVar3);
        *puVar5 = pcVar3;
        if (pcVar3 == (char *)0x0) {
          FUN_00037708(puVar2);
          return (undefined4 *)0x0;
        }
        param_1 = param_1 + 1;
        pcVar3 = (char *)*param_1;
        puVar4 = puVar5 + 1;
        puVar5 = puVar5 + 1;
      } while (pcVar3 != (char *)0x0);
    }
    *puVar4 = 0;
  }
  return puVar2;
}



/* FUNCTION FUN_0003777c @ 0003777c */

undefined4 * FUN_0003777c(char *param_1,int *param_2)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  
  if (param_1 == (char *)0x0) {
    puVar3 = malloc(4);
    if (puVar3 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    puVar1 = puVar3;
LAB_000377f6:
    *puVar3 = 0;
    return puVar1;
  }
  uVar4 = (uint)(param_1 != (char *)0xffffffff);
  iVar5 = *param_2;
  piVar6 = param_2;
  while (iVar5 != 0) {
    piVar6 = piVar6 + 1;
    if (iVar5 != -1) {
      uVar4 = uVar4 + 1;
    }
    iVar5 = *piVar6;
  }
  puVar1 = malloc((uVar4 + 1) * 4);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  if (param_1 == (char *)0xffffffff) {
    iVar5 = 0;
  }
  else {
    pcVar2 = strdup(param_1);
    *puVar1 = pcVar2;
    if (pcVar2 == (char *)0x0) goto LAB_000377e4;
    iVar5 = 1;
  }
  puVar3 = puVar1 + iVar5;
  do {
    do {
      piVar6 = param_2 + 1;
      pcVar2 = (char *)*param_2;
      if (pcVar2 == (char *)0x0) {
        puVar3 = puVar1 + iVar5;
        goto LAB_000377f6;
      }
      param_2 = piVar6;
    } while (pcVar2 == (char *)0xffffffff);
    pcVar2 = strdup(pcVar2);
    iVar5 = iVar5 + 1;
    *puVar3 = pcVar2;
    puVar3 = puVar3 + 1;
  } while (pcVar2 != (char *)0x0);
LAB_000377e4:
  FUN_00037708(puVar1);
  return (undefined4 *)0x0;
}



/* FUNCTION FUN_00037830 @ 00037830 */

undefined4 * FUN_00037830(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  size_t __size;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  int local_28;
  size_t local_24 [2];
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("s","lib/strv.c",0xc1,"strv_split");
  }
  local_28 = param_1;
  iVar1 = FUN_00036a88(&local_28,local_24,param_2,0);
  if (iVar1 == 0) {
    __size = 4;
  }
  else {
    iVar1 = 0;
    do {
      iVar5 = iVar1;
      iVar2 = FUN_00036a88(&local_28,local_24,param_2,0);
      iVar1 = iVar5 + 1;
    } while (iVar2 != 0);
    __size = (iVar5 + 2) * 4;
  }
  puVar3 = malloc(__size);
  if (puVar3 != (undefined4 *)0x0) {
    local_28 = param_1;
    pcVar4 = (char *)FUN_00036a88(&local_28,local_24,param_2,0);
    if (pcVar4 == (char *)0x0) {
      puVar6 = puVar3;
    }
    else {
      puVar6 = puVar3 + -1;
      iVar1 = 0;
      do {
        pcVar4 = strndup(pcVar4,local_24[0]);
        puVar6 = puVar6 + 1;
        *puVar6 = pcVar4;
        if (pcVar4 == (char *)0x0) {
          FUN_00037708(puVar3);
          return (undefined4 *)0x0;
        }
        pcVar4 = (char *)FUN_00036a88(&local_28,local_24,param_2,0);
        iVar1 = iVar1 + 1;
      } while (pcVar4 != (char *)0x0);
      puVar6 = puVar3 + iVar1;
    }
    *puVar6 = 0;
  }
  return puVar3;
}



/* FUNCTION FUN_00037978 @ 00037978 */

undefined4 FUN_00037978(undefined4 *param_1,int param_2)

{
  uint uVar1;
  void *pvVar2;
  size_t __size;
  
  if (param_2 == 0) {
    return 0;
  }
  uVar1 = FUN_0003771c(*param_1);
  if (uVar1 < 0xfffffffe) {
    __size = (uVar1 + 2) * 4;
    pvVar2 = realloc((void *)*param_1,__size);
    if (pvVar2 != (void *)0x0) {
      *(int *)((int)pvVar2 + (__size - 8)) = param_2;
      *(undefined4 *)((int)pvVar2 + (__size - 4)) = 0;
      *param_1 = pvVar2;
      return 0;
    }
  }
  return 0xfffffff4;
}



/* FUNCTION FUN_000379b4 @ 000379b4 */

int FUN_000379b4(undefined4 param_1,int param_2,undefined4 param_3)

{
  void *__ptr;
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_2 + -4);
  if (param_2 != 0) {
    while( true ) {
      piVar2 = piVar2 + 1;
      if (*piVar2 == 0) break;
      __ptr = (void *)FUN_00036a2c(*piVar2,param_3);
      if (__ptr == (void *)0x0) {
        return -0xc;
      }
      iVar1 = FUN_00037978(param_1,__ptr);
      if (iVar1 < 0) {
        free(__ptr);
        return iVar1;
      }
    }
  }
  return 0;
}



/* FUNCTION FUN_00037a00 @ 00037a00 */

undefined4 FUN_00037a00(undefined4 *param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  void *__ptr;
  int *piVar3;
  int *piVar4;
  
  if (param_2 == 0) {
    return 0;
  }
  uVar1 = FUN_0003771c(*param_1);
  if (uVar1 < 0xfffffffe) {
    piVar2 = malloc((uVar1 + 2) * 4);
    if (piVar2 != (int *)0x0) {
      __ptr = (void *)*param_1;
      if (uVar1 != 0) {
        piVar3 = (int *)((int)__ptr + -4);
        piVar4 = piVar2;
        do {
          piVar3 = piVar3 + 1;
          piVar4 = piVar4 + 1;
          *piVar4 = *piVar3;
        } while (piVar4 != piVar2 + uVar1);
      }
      *piVar2 = param_2;
      piVar2[uVar1 + 1] = 0;
      free(__ptr);
      *param_1 = piVar2;
      return 0;
    }
  }
  return 0xfffffff4;
}



/* FUNCTION FUN_00037a64 @ 00037a64 */

int FUN_00037a64(undefined4 param_1,void *param_2)

{
  int iVar1;
  
  iVar1 = FUN_00037978();
  if (iVar1 < 0) {
    free(param_2);
    return iVar1;
  }
  return iVar1;
}



/* FUNCTION FUN_00037a80 @ 00037a80 */

int FUN_00037a80(undefined4 param_1,void *param_2)

{
  int iVar1;
  
  iVar1 = FUN_00037a00();
  if (iVar1 < 0) {
    free(param_2);
    return iVar1;
  }
  return iVar1;
}



/* FUNCTION FUN_00037a9c @ 00037a9c */

undefined4 FUN_00037a9c(undefined4 param_1,char *param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_2 != (char *)0x0) {
    pcVar1 = strdup(param_2);
    if (pcVar1 != (char *)0x0) {
      uVar2 = FUN_00037a64(param_1,pcVar1);
      return uVar2;
    }
    uVar2 = 0xfffffff4;
  }
  return uVar2;
}



/* FUNCTION FUN_00037ae0 @ 00037ae0 */

int * FUN_00037ae0(int *param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  char *__s1;
  int *piVar4;
  
  if (param_1 != (int *)0x0) {
    if (param_2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("s","lib/strv.c",0x15a,"strv_remove");
    }
    __s1 = (char *)*param_1;
    piVar4 = param_1;
    piVar3 = param_1;
    while (piVar2 = piVar3, __s1 != (char *)0x0) {
      while (iVar1 = strcmp(__s1,param_2), iVar1 != 0) {
        piVar3 = piVar2 + 1;
        *piVar2 = (int)__s1;
        piVar4 = piVar4 + 1;
        __s1 = (char *)*piVar4;
        piVar2 = piVar3;
        if (__s1 == (char *)0x0) goto LAB_00037b1e;
      }
      free(__s1);
      piVar4 = piVar4 + 1;
      piVar3 = piVar2;
      __s1 = (char *)*piVar4;
    }
LAB_00037b1e:
    *piVar3 = 0;
  }
  return param_1;
}



/* FUNCTION FUN_00037b80 @ 00037b80 */

undefined4 FUN_00037b80(undefined4 param_1,char *param_2,__gnuc_va_list param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *local_c;
  
  iVar1 = vasprintf(&local_c,param_2,param_3);
  if (iVar1 < 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = FUN_00037a64(param_1,local_c);
  }
  return uVar2;
}



/* FUNCTION FUN_00037ba4 @ 00037ba4 */

undefined4 * FUN_00037ba4(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  uVar1 = FUN_0003771c();
  if (1 < uVar1) {
    puVar3 = param_1 + uVar1;
    puVar4 = param_1;
    do {
      puVar3 = puVar3 + -1;
      uVar2 = *puVar4;
      puVar5 = puVar4 + 1;
      *puVar4 = *puVar3;
      *puVar3 = uVar2;
      puVar4 = puVar5;
    } while (puVar5 != param_1 + (uVar1 >> 1));
  }
  return param_1;
}



/* FUNCTION FUN_00037bd0 @ 00037bd0 */

void FUN_00037bd0(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint *puVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint local_68 [7];
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  
  puVar13 = param_2;
  puVar21 = local_68;
  do {
    puVar14 = puVar13 + 4;
    uVar3 = puVar13[1];
    uVar10 = puVar13[2];
    uVar12 = puVar13[3];
    *puVar21 = *puVar13;
    puVar21[1] = uVar3;
    puVar21[2] = uVar10;
    puVar21[3] = uVar12;
    puVar13 = puVar14;
    puVar21 = puVar21 + 4;
  } while (puVar14 != param_2 + 0x10);
  uVar11 = param_1[3];
  uVar18 = param_1[2];
  uVar24 = *param_1;
  uVar15 = param_1[1];
  uVar3 = uVar15 >> 2 | uVar15 << 0x1e;
  uVar29 = local_68[0] << 0x18 | (local_68[0] >> 8 & 0xff) << 0x10 |
           (local_68[0] >> 0x10 & 0xff) << 8 | local_68[0] >> 0x18;
  uVar22 = uVar29 + ((uVar18 ^ uVar11) & uVar15 ^ uVar11) +
                    param_1[4] + 0x5a827999 + (uVar24 >> 0x1b | uVar24 << 5);
  uVar16 = local_68[1] << 0x18 | (local_68[1] >> 8 & 0xff) << 0x10 |
           (local_68[1] >> 0x10 & 0xff) << 8 | local_68[1] >> 0x18;
  uVar10 = uVar24 >> 2 | uVar24 << 0x1e;
  uVar4 = ((uVar18 ^ uVar3) & uVar24 ^ uVar18) + uVar11 + 0x5a827999 + uVar16 +
          (uVar22 >> 0x1b | uVar22 * 0x20);
  uVar12 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar17 = local_68[2] << 0x18 | (local_68[2] >> 8 & 0xff) << 0x10 |
           (local_68[2] >> 0x10 & 0xff) << 8 | local_68[2] >> 0x18;
  uVar19 = local_68[3] << 0x18 | (local_68[3] >> 8 & 0xff) << 0x10 |
           (local_68[3] >> 0x10 & 0xff) << 8 | local_68[3] >> 0x18;
  uVar28 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar22 = ((uVar3 ^ uVar10) & uVar22 ^ uVar3) + uVar18 + 0x5a827999 + uVar17 +
           (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar5 = local_68[5] << 0x18 | (local_68[5] >> 8 & 0xff) << 0x10 |
          (local_68[5] >> 0x10 & 0xff) << 8 | local_68[5] >> 0x18;
  uVar20 = local_68[4] << 0x18 | (local_68[4] >> 8 & 0xff) << 0x10 |
           (local_68[4] >> 0x10 & 0xff) << 8 | local_68[4] >> 0x18;
  uVar26 = ((uVar10 ^ uVar12) & uVar4 ^ uVar10) + uVar3 + 0x5a827999 + uVar19 +
           (uVar22 >> 0x1b | uVar22 * 0x20);
  uVar3 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar6 = local_68[6] << 0x18 | (local_68[6] >> 8 & 0xff) << 0x10 |
          (local_68[6] >> 0x10 & 0xff) << 8 | local_68[6] >> 0x18;
  uVar4 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar22 = uVar10 + 0x5a827999 + uVar20 + ((uVar12 ^ uVar28) & uVar22 ^ uVar12) +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar10 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar32 = ((uVar28 ^ uVar3) & uVar26 ^ uVar28) + uVar12 + uVar5 + 0x5a827999 +
           (uVar22 >> 0x1b | uVar22 * 0x20);
  uVar7 = local_4c << 0x18 | (local_4c >> 8 & 0xff) << 0x10 | (local_4c >> 0x10 & 0xff) << 8 |
          local_4c >> 0x18;
  uVar26 = ((uVar3 ^ uVar4) & uVar22 ^ uVar3) + uVar28 + uVar6 + 0x5a827999 +
           (uVar32 >> 0x1b | uVar32 * 0x20);
  uVar12 = uVar32 >> 2 | uVar32 * 0x40000000;
  uVar23 = local_48 << 0x18 | (local_48 >> 8 & 0xff) << 0x10 | (local_48 >> 0x10 & 0xff) << 8 |
           local_48 >> 0x18;
  uVar22 = ((uVar4 ^ uVar10) & uVar32 ^ uVar4) + uVar3 + uVar7 + 0x5a827999 +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar3 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar32 = local_44 << 0x18 | (local_44 >> 8 & 0xff) << 0x10 | (local_44 >> 0x10 & 0xff) << 8 |
           local_44 >> 0x18;
  uVar28 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar26 = ((uVar10 ^ uVar12) & uVar26 ^ uVar10) + uVar23 + 0x5a827999 + uVar4 +
           (uVar22 >> 0x1b | uVar22 * 0x20);
  uVar1 = local_40 << 0x18 | (local_40 >> 8 & 0xff) << 0x10 | (local_40 >> 0x10 & 0xff) << 8 |
          local_40 >> 0x18;
  uVar4 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar22 = ((uVar12 ^ uVar3) & uVar22 ^ uVar12) + uVar10 + uVar32 + 0x5a827999 +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar8 = local_3c << 0x18 | (local_3c >> 8 & 0xff) << 0x10 | (local_3c >> 0x10 & 0xff) << 8 |
          local_3c >> 0x18;
  uVar30 = uVar1 + 0x5a827999 + uVar12 + ((uVar3 ^ uVar28) & uVar26 ^ uVar3) +
           (uVar22 >> 0x1b | uVar22 * 0x20);
  uVar9 = local_38 << 0x18 | (local_38 >> 8 & 0xff) << 0x10 | (local_38 >> 0x10 & 0xff) << 8 |
          local_38 >> 0x18;
  uVar10 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar2 = local_34 << 0x18 | (local_34 >> 8 & 0xff) << 0x10 | (local_34 >> 0x10 & 0xff) << 8 |
          local_34 >> 0x18;
  uVar12 = uVar30 >> 2 | uVar30 * 0x40000000;
  uVar25 = local_30 << 0x18 | (local_30 >> 8 & 0xff) << 0x10 | (local_30 >> 0x10 & 0xff) << 8 |
           local_30 >> 0x18;
  uVar26 = ((uVar28 ^ uVar4) & uVar22 ^ uVar28) + uVar3 + uVar8 + 0x5a827999 +
           (uVar30 >> 0x1b | uVar30 * 0x20);
  uVar22 = ((uVar4 ^ uVar10) & uVar30 ^ uVar4) + uVar28 + uVar9 + 0x5a827999 +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar27 = uVar29 ^ uVar17 ^ uVar23 ^ uVar2;
  uVar3 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar29 = local_2c << 0x18 | (local_2c >> 8 & 0xff) << 0x10 | (local_2c >> 0x10 & 0xff) << 8 |
           local_2c >> 0x18;
  uVar26 = ((uVar10 ^ uVar12) & uVar26 ^ uVar10) + uVar2 + 0x5a827999 + uVar4 +
           (uVar22 >> 0x1b | uVar22 * 0x20);
  uVar28 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar4 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar30 = ((uVar12 ^ uVar3) & uVar22 ^ uVar12) + uVar10 + uVar25 + 0x5a827999 +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar10 = uVar27 >> 0x1f | uVar27 << 1;
  uVar22 = uVar16 ^ uVar19 ^ uVar32 ^ uVar25;
  uVar26 = (uVar3 ^ (uVar3 ^ uVar28) & uVar26) + uVar12 + uVar29 + 0x5a827999 +
           (uVar30 >> 0x1b | uVar30 * 0x20);
  uVar12 = uVar30 >> 2 | uVar30 * 0x40000000;
  uVar22 = uVar22 >> 0x1f | uVar22 << 1;
  uVar27 = ((uVar28 ^ uVar4) & uVar30 ^ uVar28) + uVar3 + uVar10 + 0x5a827999 +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar16 = uVar17 ^ uVar20 ^ uVar1 ^ uVar29;
  uVar3 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar16 = uVar16 >> 0x1f | uVar16 << 1;
  uVar17 = uVar27 >> 2 | uVar27 * 0x40000000;
  uVar19 = uVar19 ^ uVar5 ^ uVar8 ^ uVar10;
  uVar30 = ((uVar4 ^ uVar12) & uVar26 ^ uVar4) + uVar28 + uVar22 + 0x5a827999 +
           (uVar27 >> 0x1b | uVar27 * 0x20);
  uVar26 = uVar20 ^ uVar6 ^ uVar9 ^ uVar22;
  uVar28 = uVar19 >> 0x1f | uVar19 << 1;
  uVar26 = uVar26 >> 0x1f | uVar26 << 1;
  uVar5 = uVar7 ^ uVar5 ^ uVar2 ^ uVar16;
  uVar5 = uVar5 >> 0x1f | uVar5 << 1;
  uVar19 = uVar16 + 0x5a827999 + uVar4 + ((uVar12 ^ uVar3) & uVar27 ^ uVar12) +
           (uVar30 >> 0x1b | uVar30 * 0x20);
  uVar4 = uVar30 >> 2 | uVar30 * 0x40000000;
  uVar6 = uVar6 ^ uVar23 ^ uVar25 ^ uVar28;
  uVar7 = uVar7 ^ uVar32 ^ uVar29 ^ uVar26;
  uVar6 = uVar6 >> 0x1f | uVar6 << 1;
  uVar7 = uVar7 >> 0x1f | uVar7 << 1;
  uVar20 = ((uVar3 ^ uVar17) & uVar30 ^ uVar3) + uVar28 + 0x5a827999 + uVar12 +
           (uVar19 >> 0x1b | uVar19 * 0x20);
  uVar12 = uVar19 >> 2 | uVar19 * 0x40000000;
  uVar19 = uVar3 + uVar26 + 0x6ed9eba1 + (uVar17 ^ uVar4 ^ uVar19) +
           (uVar20 >> 0x1b | uVar20 * 0x20);
  uVar3 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar27 = uVar5 + 0x6ed9eba1 + uVar17 + (uVar4 ^ uVar12 ^ uVar20) +
           (uVar19 >> 0x1b | uVar19 * 0x20);
  uVar30 = uVar23 ^ uVar1 ^ uVar10 ^ uVar5;
  uVar17 = uVar19 >> 2 | uVar19 * 0x40000000;
  uVar20 = uVar4 + uVar6 + 0x6ed9eba1 + (uVar12 ^ uVar3 ^ uVar19) + (uVar27 >> 0x1b | uVar27 * 0x20)
  ;
  uVar4 = uVar27 >> 2 | uVar27 * 0x40000000;
  uVar19 = uVar30 >> 0x1f | uVar30 << 1;
  uVar30 = uVar12 + uVar7 + 0x6ed9eba1 + (uVar3 ^ uVar17 ^ uVar27) +
           (uVar20 >> 0x1b | uVar20 * 0x20);
  uVar32 = uVar32 ^ uVar8 ^ uVar22 ^ uVar6;
  uVar12 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar32 = uVar32 >> 0x1f | uVar32 << 1;
  uVar1 = uVar1 ^ uVar9 ^ uVar16 ^ uVar7;
  uVar8 = uVar8 ^ uVar2 ^ uVar28 ^ uVar19;
  uVar20 = uVar3 + uVar19 + 0x6ed9eba1 + (uVar17 ^ uVar4 ^ uVar20) +
           (uVar30 >> 0x1b | uVar30 * 0x20);
  uVar3 = uVar1 >> 0x1f | uVar1 << 1;
  uVar1 = uVar8 >> 0x1f | uVar8 << 1;
  uVar9 = uVar9 ^ uVar25 ^ uVar26 ^ uVar32;
  uVar8 = uVar30 >> 2 | uVar30 * 0x40000000;
  uVar31 = (uVar4 ^ uVar12 ^ uVar30) + uVar17 + uVar32 + 0x6ed9eba1 +
           (uVar20 >> 0x1b | uVar20 * 0x20);
  uVar30 = uVar2 ^ uVar29 ^ uVar5 ^ uVar3;
  uVar17 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar2 = uVar9 >> 0x1f | uVar9 << 1;
  uVar9 = uVar30 >> 0x1f | uVar30 << 1;
  uVar23 = uVar25 ^ uVar10 ^ uVar6 ^ uVar1;
  uVar27 = (uVar12 ^ uVar8 ^ uVar20) + uVar4 + uVar3 + 0x6ed9eba1 + (uVar31 >> 0x1b | uVar31 * 0x20)
  ;
  uVar4 = uVar31 >> 2 | uVar31 * 0x40000000;
  uVar30 = uVar12 + uVar1 + 0x6ed9eba1 + (uVar8 ^ uVar17 ^ uVar31) +
           (uVar27 >> 0x1b | uVar27 * 0x20);
  uVar12 = uVar23 >> 0x1f | uVar23 << 1;
  uVar20 = uVar27 >> 2 | uVar27 * 0x40000000;
  uVar25 = uVar10 ^ uVar16 ^ uVar19 ^ uVar9;
  uVar29 = uVar29 ^ uVar22 ^ uVar7 ^ uVar2;
  uVar23 = uVar8 + uVar2 + 0x6ed9eba1 + (uVar17 ^ uVar4 ^ uVar27) + (uVar30 >> 0x1b | uVar30 * 0x20)
  ;
  uVar10 = uVar30 >> 2 | uVar30 * 0x40000000;
  uVar8 = uVar29 >> 0x1f | uVar29 << 1;
  uVar29 = uVar25 >> 0x1f | uVar25 << 1;
  uVar30 = uVar17 + uVar9 + 0x6ed9eba1 + (uVar4 ^ uVar20 ^ uVar30) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar17 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar22 = uVar22 ^ uVar28 ^ uVar32 ^ uVar12;
  uVar31 = uVar4 + uVar12 + 0x6ed9eba1 + (uVar20 ^ uVar10 ^ uVar23) +
           (uVar30 >> 0x1b | uVar30 * 0x20);
  uVar4 = uVar30 >> 2 | uVar30 * 0x40000000;
  uVar23 = uVar16 ^ uVar26 ^ uVar3 ^ uVar8;
  uVar22 = uVar22 >> 0x1f | uVar22 << 1;
  uVar25 = uVar20 + uVar8 + 0x6ed9eba1 + (uVar10 ^ uVar17 ^ uVar30) +
           (uVar31 >> 0x1b | uVar31 * 0x20);
  uVar16 = uVar31 >> 2 | uVar31 * 0x40000000;
  uVar20 = uVar23 >> 0x1f | uVar23 << 1;
  uVar27 = uVar28 ^ uVar5 ^ uVar1 ^ uVar29;
  uVar30 = uVar10 + uVar29 + 0x6ed9eba1 + (uVar17 ^ uVar4 ^ uVar31) +
           (uVar25 >> 0x1b | uVar25 * 0x20);
  uVar10 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar26 = uVar26 ^ uVar6 ^ uVar2 ^ uVar22;
  uVar23 = uVar17 + uVar22 + 0x6ed9eba1 + (uVar4 ^ uVar16 ^ uVar25) +
           (uVar30 >> 0x1b | uVar30 * 0x20);
  uVar28 = uVar30 >> 2 | uVar30 * 0x40000000;
  uVar17 = uVar27 >> 0x1f | uVar27 << 1;
  uVar26 = uVar26 >> 0x1f | uVar26 << 1;
  uVar5 = uVar5 ^ uVar7 ^ uVar9 ^ uVar20;
  uVar5 = uVar5 >> 0x1f | uVar5 << 1;
  uVar30 = uVar4 + uVar20 + 0x6ed9eba1 + (uVar16 ^ uVar10 ^ uVar30) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar4 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar6 = uVar6 ^ uVar19 ^ uVar12 ^ uVar17;
  uVar25 = uVar16 + uVar17 + 0x6ed9eba1 + (uVar10 ^ uVar28 ^ uVar23) +
           (uVar30 >> 0x1b | uVar30 * 0x20);
  uVar16 = uVar30 >> 2 | uVar30 * 0x40000000;
  uVar7 = uVar7 ^ uVar32 ^ uVar8 ^ uVar26;
  uVar6 = uVar6 >> 0x1f | uVar6 << 1;
  uVar7 = uVar7 >> 0x1f | uVar7 << 1;
  uVar23 = uVar10 + uVar26 + 0x6ed9eba1 + (uVar28 ^ uVar4 ^ uVar30) +
           (uVar25 >> 0x1b | uVar25 * 0x20);
  uVar10 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar19 = uVar19 ^ uVar3 ^ uVar29 ^ uVar5;
  uVar19 = uVar19 >> 0x1f | uVar19 << 1;
  uVar30 = uVar28 + uVar5 + 0x6ed9eba1 + (uVar4 ^ uVar16 ^ uVar25) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar25 = uVar32 ^ uVar1 ^ uVar22 ^ uVar6;
  uVar28 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar32 = uVar4 + uVar6 + 0x6ed9eba1 + (uVar16 ^ uVar10 ^ uVar23) +
           (uVar30 >> 0x1b | uVar30 * 0x20);
  uVar23 = uVar3 ^ uVar2 ^ uVar20 ^ uVar7;
  uVar3 = uVar30 >> 2 | uVar30 * 0x40000000;
  uVar4 = uVar25 >> 0x1f | uVar25 << 1;
  uVar30 = uVar16 + uVar7 + 0x6ed9eba1 + (uVar10 ^ uVar28 ^ uVar30) +
           (uVar32 >> 0x1b | uVar32 * 0x20);
  uVar16 = uVar32 >> 2 | uVar32 * 0x40000000;
  uVar1 = uVar1 ^ uVar9 ^ uVar17 ^ uVar19;
  uVar25 = uVar10 + uVar19 + 0x8f1bbcdc + ((uVar32 | uVar3) & uVar28 | uVar32 & uVar3) +
           (uVar30 >> 0x1b | uVar30 * 0x20);
  uVar10 = uVar23 >> 0x1f | uVar23 << 1;
  uVar32 = uVar30 >> 2 | uVar30 * 0x40000000;
  uVar1 = uVar1 >> 0x1f | uVar1 << 1;
  uVar2 = uVar2 ^ uVar12 ^ uVar26 ^ uVar4;
  uVar30 = ((uVar30 | uVar16) & uVar3 | uVar30 & uVar16) + uVar28 + uVar4 + 0x8f1bbcdc +
           (uVar25 >> 0x1b | uVar25 * 0x20);
  uVar28 = uVar2 >> 0x1f | uVar2 << 1;
  uVar9 = uVar9 ^ uVar8 ^ uVar5 ^ uVar10;
  uVar2 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar25 = uVar3 + uVar10 + 0x8f1bbcdc + ((uVar25 | uVar32) & uVar16 | uVar25 & uVar32) +
           (uVar30 >> 0x1b | uVar30 * 0x20);
  uVar3 = uVar9 >> 0x1f | uVar9 << 1;
  uVar9 = uVar30 >> 2 | uVar30 * 0x40000000;
  uVar27 = uVar12 ^ uVar29 ^ uVar6 ^ uVar1;
  uVar23 = uVar16 + uVar1 + 0x8f1bbcdc + ((uVar30 | uVar2) & uVar32 | uVar30 & uVar2) +
           (uVar25 >> 0x1b | uVar25 * 0x20);
  uVar12 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar16 = uVar27 >> 0x1f | uVar27 << 1;
  uVar30 = uVar32 + uVar28 + 0x8f1bbcdc + ((uVar25 | uVar9) & uVar2 | uVar25 & uVar9) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar32 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar25 = uVar8 ^ uVar22 ^ uVar7 ^ uVar28;
  uVar27 = uVar2 + uVar3 + 0x8f1bbcdc + ((uVar23 | uVar12) & uVar9 | uVar23 & uVar12) +
           (uVar30 >> 0x1b | uVar30 * 0x20);
  uVar8 = uVar30 >> 2 | uVar30 * 0x40000000;
  uVar2 = uVar25 >> 0x1f | uVar25 << 1;
  uVar29 = uVar29 ^ uVar20 ^ uVar19 ^ uVar3;
  uVar29 = uVar29 >> 0x1f | uVar29 << 1;
  uVar23 = uVar22 ^ uVar17 ^ uVar4 ^ uVar16;
  uVar22 = uVar27 >> 2 | uVar27 * 0x40000000;
  uVar25 = ((uVar30 | uVar32) & uVar12 | uVar30 & uVar32) + uVar9 + uVar16 + 0x8f1bbcdc +
           (uVar27 >> 0x1b | uVar27 * 0x20);
  uVar9 = uVar23 >> 0x1f | uVar23 << 1;
  uVar30 = ((uVar27 | uVar8) & uVar32 | uVar27 & uVar8) + uVar2 + 0x8f1bbcdc + uVar12 +
           (uVar25 >> 0x1b | uVar25 * 0x20);
  uVar12 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar20 = uVar20 ^ uVar26 ^ uVar10 ^ uVar2;
  uVar23 = ((uVar25 | uVar22) & uVar8 | uVar25 & uVar22) + uVar32 + uVar29 + 0x8f1bbcdc +
           (uVar30 >> 0x1b | uVar30 * 0x20);
  uVar32 = uVar30 >> 2 | uVar30 * 0x40000000;
  uVar20 = uVar20 >> 0x1f | uVar20 << 1;
  uVar17 = uVar17 ^ uVar5 ^ uVar1 ^ uVar29;
  uVar17 = uVar17 >> 0x1f | uVar17 << 1;
  uVar26 = uVar26 ^ uVar6 ^ uVar28 ^ uVar9;
  uVar26 = uVar26 >> 0x1f | uVar26 << 1;
  uVar30 = ((uVar30 | uVar12) & uVar22 | uVar30 & uVar12) + uVar8 + uVar9 + 0x8f1bbcdc +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar8 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar5 = uVar5 ^ uVar7 ^ uVar3 ^ uVar20;
  uVar25 = ((uVar23 | uVar32) & uVar12 | uVar23 & uVar32) + uVar20 + 0x8f1bbcdc + uVar22 +
           (uVar30 >> 0x1b | uVar30 * 0x20);
  uVar22 = uVar30 >> 2 | uVar30 * 0x40000000;
  uVar5 = uVar5 >> 0x1f | uVar5 << 1;
  uVar6 = uVar6 ^ uVar19 ^ uVar16 ^ uVar17;
  uVar23 = ((uVar30 | uVar8) & uVar32 | uVar30 & uVar8) + uVar12 + uVar17 + 0x8f1bbcdc +
           (uVar25 >> 0x1b | uVar25 * 0x20);
  uVar12 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar6 = uVar6 >> 0x1f | uVar6 << 1;
  uVar30 = uVar7 ^ uVar4 ^ uVar2 ^ uVar26;
  uVar25 = ((uVar25 | uVar22) & uVar8 | uVar25 & uVar22) + uVar32 + uVar26 + 0x8f1bbcdc +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar7 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar32 = uVar30 >> 0x1f | uVar30 << 1;
  uVar30 = ((uVar23 | uVar12) & uVar22 | uVar23 & uVar12) + uVar5 + 0x8f1bbcdc + uVar8 +
           (uVar25 >> 0x1b | uVar25 * 0x20);
  uVar8 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar23 = uVar19 ^ uVar10 ^ uVar29 ^ uVar5;
  uVar19 = uVar4 ^ uVar1 ^ uVar9 ^ uVar6;
  uVar25 = ((uVar25 | uVar7) & uVar12 | uVar25 & uVar7) + uVar22 + uVar6 + 0x8f1bbcdc +
           (uVar30 >> 0x1b | uVar30 * 0x20);
  uVar4 = uVar23 >> 0x1f | uVar23 << 1;
  uVar22 = uVar30 >> 2 | uVar30 * 0x40000000;
  uVar23 = ((uVar30 | uVar8) & uVar7 | uVar30 & uVar8) + uVar12 + uVar32 + 0x8f1bbcdc +
           (uVar25 >> 0x1b | uVar25 * 0x20);
  uVar12 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar19 = uVar19 >> 0x1f | uVar19 << 1;
  uVar30 = uVar10 ^ uVar28 ^ uVar20 ^ uVar32;
  uVar25 = ((uVar25 | uVar22) & uVar8 | uVar25 & uVar22) + uVar4 + 0x8f1bbcdc + uVar7 +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar10 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar7 = uVar30 >> 0x1f | uVar30 << 1;
  uVar30 = uVar1 ^ uVar3 ^ uVar17 ^ uVar4;
  uVar1 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar30 = uVar30 >> 0x1f | uVar30 << 1;
  uVar8 = ((uVar23 | uVar12) & uVar22 | uVar23 & uVar12) + uVar19 + 0x8f1bbcdc + uVar8 +
          (uVar25 >> 0x1b | uVar25 * 0x20);
  uVar23 = ((uVar25 | uVar10) & uVar12 | uVar25 & uVar10) + uVar22 + uVar7 + 0x8f1bbcdc +
           (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar28 = uVar28 ^ uVar16 ^ uVar26 ^ uVar19;
  uVar28 = uVar28 >> 0x1f | uVar28 << 1;
  uVar22 = uVar3 ^ uVar2 ^ uVar5 ^ uVar7;
  uVar3 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar22 = uVar22 >> 0x1f | uVar22 << 1;
  uVar16 = uVar29 ^ uVar16 ^ uVar6 ^ uVar30;
  uVar16 = uVar16 >> 0x1f | uVar16 << 1;
  uVar25 = ((uVar8 | uVar1) & uVar10 | uVar8 & uVar1) + uVar30 + 0x8f1bbcdc + uVar12 +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar12 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar8 = uVar2 ^ uVar9 ^ uVar32 ^ uVar28;
  uVar8 = uVar8 >> 0x1f | uVar8 << 1;
  uVar27 = (uVar1 ^ uVar3 ^ uVar23) + uVar10 + uVar28 + 0xca62c1d6 +
           (uVar25 >> 0x1b | uVar25 * 0x20);
  uVar2 = uVar29 ^ uVar20 ^ uVar4 ^ uVar22;
  uVar10 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar23 = (uVar3 ^ uVar12 ^ uVar25) + uVar1 + uVar22 + 0xca62c1d6 +
           (uVar27 >> 0x1b | uVar27 * 0x20);
  uVar1 = uVar27 >> 2 | uVar27 * 0x40000000;
  uVar2 = uVar2 >> 0x1f | uVar2 << 1;
  uVar29 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar25 = (uVar12 ^ uVar10 ^ uVar27) + uVar3 + uVar16 + 0xca62c1d6 +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar3 = uVar9 ^ uVar17 ^ uVar19 ^ uVar16;
  uVar3 = uVar3 >> 0x1f | uVar3 << 1;
  uVar23 = (uVar10 ^ uVar1 ^ uVar23) + uVar12 + uVar8 + 0xca62c1d6 +
           (uVar25 >> 0x1b | uVar25 * 0x20);
  uVar9 = uVar20 ^ uVar26 ^ uVar7 ^ uVar8;
  uVar12 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar20 = (uVar1 ^ uVar29 ^ uVar25) + uVar10 + uVar2 + 0xca62c1d6 +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar10 = uVar9 >> 0x1f | uVar9 << 1;
  uVar9 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar26 = uVar26 ^ uVar6 ^ uVar28 ^ uVar3;
  uVar17 = uVar17 ^ uVar5 ^ uVar30 ^ uVar2;
  uVar17 = uVar17 >> 0x1f | uVar17 << 1;
  uVar23 = uVar3 + 0xca62c1d6 + uVar1 + (uVar29 ^ uVar12 ^ uVar23) +
           (uVar20 >> 0x1b | uVar20 * 0x20);
  uVar26 = uVar26 >> 0x1f | uVar26 << 1;
  uVar1 = uVar32 ^ uVar5 ^ uVar22 ^ uVar10;
  uVar5 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar1 = uVar1 >> 0x1f | uVar1 << 1;
  uVar6 = uVar6 ^ uVar4 ^ uVar16 ^ uVar17;
  uVar29 = (uVar12 ^ uVar9 ^ uVar20) + uVar10 + 0xca62c1d6 + uVar29 +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar6 = uVar6 >> 0x1f | uVar6 << 1;
  uVar20 = uVar32 ^ uVar19 ^ uVar8 ^ uVar26;
  uVar32 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar20 = uVar20 >> 0x1f | uVar20 << 1;
  uVar23 = (uVar9 ^ uVar5 ^ uVar23) + uVar12 + uVar17 + 0xca62c1d6 +
           (uVar29 >> 0x1b | uVar29 * 0x20);
  uVar12 = uVar29 >> 2 | uVar29 * 0x40000000;
  uVar25 = uVar4 ^ uVar7 ^ uVar2 ^ uVar1;
  uVar9 = (uVar5 ^ uVar32 ^ uVar29) + uVar9 + uVar26 + 0xca62c1d6 + (uVar23 >> 0x1b | uVar23 * 0x20)
  ;
  uVar4 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar29 = (uVar32 ^ uVar12 ^ uVar23) + uVar1 + 0xca62c1d6 + uVar5 + (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar5 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar23 = uVar19 ^ uVar30 ^ uVar3 ^ uVar6;
  uVar9 = (uVar12 ^ uVar4 ^ uVar9) + uVar32 + uVar6 + 0xca62c1d6 + (uVar29 >> 0x1b | uVar29 * 0x20);
  uVar19 = uVar25 >> 0x1f | uVar25 << 1;
  uVar32 = uVar29 >> 2 | uVar29 * 0x40000000;
  uVar29 = (uVar4 ^ uVar5 ^ uVar29) + uVar12 + uVar20 + 0xca62c1d6 + (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar7 = uVar7 ^ uVar28 ^ uVar10 ^ uVar20;
  uVar17 = uVar30 ^ uVar22 ^ uVar17 ^ uVar19;
  uVar10 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar12 = uVar23 >> 0x1f | uVar23 << 1;
  uVar30 = uVar28 ^ uVar16 ^ uVar26 ^ uVar12;
  uVar26 = uVar4 + uVar19 + 0xca62c1d6 + (uVar5 ^ uVar32 ^ uVar9) + (uVar29 >> 0x1b | uVar29 * 0x20)
  ;
  uVar28 = uVar7 >> 0x1f | uVar7 << 1;
  uVar4 = uVar29 >> 2 | uVar29 * 0x40000000;
  uVar19 = uVar5 + uVar12 + 0xca62c1d6 + (uVar32 ^ uVar10 ^ uVar29) +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar12 = uVar17 >> 0x1f | uVar17 << 1;
  uVar17 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar7 = uVar32 + uVar28 + 0xca62c1d6 + (uVar10 ^ uVar4 ^ uVar26) +
          (uVar19 >> 0x1b | uVar19 * 0x20);
  uVar26 = uVar19 >> 2 | uVar19 * 0x40000000;
  uVar5 = uVar30 >> 0x1f | uVar30 << 1;
  uVar28 = uVar22 ^ uVar8 ^ uVar1 ^ uVar28;
  uVar16 = uVar2 ^ uVar16 ^ uVar6 ^ uVar12;
  uVar22 = uVar10 + uVar12 + 0xca62c1d6 + (uVar4 ^ uVar17 ^ uVar19) + (uVar7 >> 0x1b | uVar7 * 0x20)
  ;
  uVar10 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar4 = uVar4 + uVar5 + 0xca62c1d6 + (uVar17 ^ uVar26 ^ uVar7) + (uVar22 >> 0x1b | uVar22 * 0x20);
  uVar12 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar5 = uVar8 ^ uVar3 ^ uVar20 ^ uVar5;
  uVar28 = uVar17 + (uVar28 >> 0x1f | uVar28 << 1) + 0xca62c1d6 + (uVar26 ^ uVar10 ^ uVar22) +
           (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar3 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar4 = (uVar16 >> 0x1f | uVar16 << 1) + 0xca62c1d6 + uVar26 + (uVar10 ^ uVar12 ^ uVar4) +
          (uVar28 >> 0x1b | uVar28 * 0x20);
  param_1[4] = uVar12 + param_1[4];
  param_1[2] = uVar18 + (uVar28 >> 2 | uVar28 * 0x40000000);
  param_1[3] = uVar3 + uVar11;
  *param_1 = uVar10 + uVar24 + 0xca62c1d6 + (uVar5 >> 0x1f | uVar5 << 1) + (uVar12 ^ uVar3 ^ uVar28)
             + (uVar4 >> 0x1b | uVar4 * 0x20);
  param_1[1] = uVar15 + uVar4;
  return;
}



/* FUNCTION FUN_00038ba0 @ 00038ba0 */

void FUN_00038ba0(undefined4 *param_1)

{
  *param_1 = 0x67452301;
  param_1[1] = 0xefcdab89;
  param_1[2] = 0x98badcfe;
  param_1[3] = 0x10325476;
  param_1[4] = 0xc3d2e1f0;
  param_1[5] = 0;
  param_1[6] = 0;
  return;
}



/* FUNCTION FUN_00038bdc @ 00038bdc */

void FUN_00038bdc(int param_1,void *param_2,size_t param_3)

{
  uint uVar1;
  int iVar2;
  size_t __n;
  uint uVar3;
  
  uVar1 = *(uint *)(param_1 + 0x14);
  *(size_t *)(param_1 + 0x14) = param_3 * 8 + uVar1;
  iVar2 = *(int *)(param_1 + 0x18);
  uVar3 = (uVar1 & 0x1ff) >> 3;
  if (CARRY4(param_3 * 8,uVar1)) {
    iVar2 = iVar2 + 1;
  }
  *(size_t *)(param_1 + 0x18) = iVar2 + (param_3 >> 0x1d);
  if (param_3 + uVar3 < 0x40) {
    iVar2 = uVar3 + 0x1c;
  }
  else {
    __n = 0x40 - uVar3;
    memcpy((void *)(uVar3 + 0x1c + param_1),param_2,__n);
    FUN_00037bd0(param_1,param_1 + 0x1c);
    if (0x7f - uVar3 < param_3) {
      do {
        FUN_00037bd0(param_1,(int)param_2 + __n);
        uVar1 = __n + 0x7f;
        __n = __n + 0x40;
      } while (uVar1 < param_3);
      param_2 = (void *)((int)param_2 + __n);
      param_3 = param_3 - __n;
      iVar2 = 0x1c;
    }
    else {
      param_2 = (void *)((int)param_2 + __n);
      param_3 = param_3 + (uVar3 - 0x40);
      iVar2 = 0x1c;
    }
  }
  memcpy((void *)(iVar2 + param_1),param_2,param_3);
  return;
}



/* FUNCTION FUN_00038c6c @ 00038c6c */

void FUN_00038c6c(int param_1,void *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined1 local_21;
  undefined1 auStack_20 [8];
  
  uVar3 = 0;
  puVar2 = auStack_20;
  do {
    if (uVar3 < 4) {
      iVar1 = 0x14;
    }
    else {
      iVar1 = 0x10;
    }
    uVar4 = ~uVar3;
    uVar3 = uVar3 + 1;
    *puVar2 = (char)(*(uint *)((int)param_2 + iVar1 + 4) >> ((uVar4 & 3) << 3));
    puVar2 = puVar2 + 1;
  } while (uVar3 != 8);
  local_21 = 0x80;
  FUN_00038bdc(param_2,&local_21,1);
  uVar3 = *(uint *)((int)param_2 + 0x14);
  while ((uVar3 & 0x1f8) != 0x1c0) {
    local_21 = 0;
    FUN_00038bdc(param_2,&local_21,1);
    uVar3 = *(uint *)((int)param_2 + 0x14);
  }
  FUN_00038bdc(param_2,auStack_20,8);
  puVar2 = (undefined1 *)(param_1 + -1);
  uVar3 = 0;
  do {
    uVar4 = uVar3 + 1;
    puVar2 = puVar2 + 1;
    *puVar2 = (char)(*(uint *)((int)param_2 + (uVar3 & 0xfffffffc)) >> ((~uVar3 & 3) << 3));
    uVar3 = uVar4;
  } while (uVar4 != 0x14);
  memset(param_2,0,0x5c);
  return;
}



/* FUNCTION FUN_00038d1c @ 00038d1c */

void FUN_00038d1c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_74 [96];
  
  FUN_00038ba0(auStack_74);
  if (param_3 != 0) {
    iVar1 = param_2;
    do {
      iVar2 = iVar1 + 1;
      FUN_00038bdc(auStack_74,iVar1);
      iVar1 = iVar2;
    } while (iVar2 != param_3 + param_2);
  }
  FUN_00038c6c(param_1,auStack_74);
  *(undefined1 *)(param_1 + 0x14) = 0;
  return;
}



/* FUNCTION FUN_00038f14 @ 00038f14 */

int FUN_00038f14(void)

{
  int iVar1;
  int local_1ac;
  int local_1a8;
  int local_1a4;
  utsname uStack_1a0;
  
  local_1ac = 0;
  local_1a8 = 0;
  local_1a4 = 0;
  if (DAT_00058800 != -1) {
    return DAT_00058800;
  }
  iVar1 = uname(&uStack_1a0);
  if (iVar1 == 0) {
    iVar1 = __isoc99_sscanf(uStack_1a0.release,"%d.%d.%d",&local_1ac,&local_1a8,&local_1a4);
    if (iVar1 - 1U < 3) {
      DAT_00058800 = local_1a8 * 0x100 + local_1ac * 0x10000 + local_1a4;
      return DAT_00058800;
    }
  }
  DAT_00058800 = 0;
  return 0;
}



/* FUNCTION FUN_00038f9c @ 00038f9c */

void FUN_00038f9c(void *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  if ((param_1 != (void *)0x0) && (-1 < DAT_00058af4 << 7)) {
    fprintf(stderr,"[%p]: ",param_1);
  }
  vfprintf(stderr,param_2,&uStack_8);
  fputc(10,stderr);
  return;
}



/* FUNCTION FUN_00038ff8 @ 00038ff8 */

int FUN_00038ff8(char *param_1)

{
  FILE *pFVar1;
  __pid_t _Var2;
  int iVar3;
  longlong lVar4;
  
  if (((param_1 == (char *)0x0) || (*param_1 == '\0')) || (*(int *)(param_1 + 0x98) << 0x1a < 0)) {
    return 0;
  }
  iVar3 = *(int *)(param_1 + 0xa0);
  if (iVar3 == 0) {
    lVar4 = FUN_0003fba4();
    pFVar1 = stderr;
    if (lVar4 == 0) {
      if (-1 < DAT_00058af4 << 0x1d) {
        return 0;
      }
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"loopdev","CXT");
      FUN_00038f9c(param_1,"sysfs: failed devname to devno");
    }
    else {
      iVar3 = FUN_0003eff4((int)lVar4,(int)((ulonglong)lVar4 >> 0x20),0,0);
      *(int *)(param_1 + 0xa0) = iVar3;
      pFVar1 = stderr;
      if ((iVar3 == 0) && (DAT_00058af4 << 0x1d < 0)) {
        _Var2 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"loopdev","CXT");
        FUN_00038f9c(param_1,"sysfs: init failed");
        iVar3 = *(int *)(param_1 + 0xa0);
      }
    }
  }
  return iVar3;
}



/* FUNCTION FUN_000390e4 @ 000390e4 */

void FUN_000390e4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  vfprintf(stderr,"scan dir: %s",&uStack_c);
  fputc(10,stderr);
  return;
}



/* FUNCTION FUN_00039120 @ 00039120 */

size_t FUN_00039120(char *param_1,int *param_2,char *param_3)

{
  FILE *param0;
  DIR *__dirp;
  dirent64 *pdVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  __pid_t param2;
  size_t sVar5;
  char *__nptr;
  size_t __nmemb;
  uint local_34;
  uint local_30;
  char *local_2c [2];
  
  param0 = stderr;
  if (DAT_00058af4 << 0x1c < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"loopdev","ITER");
    FUN_000390e4("scan dir: %s",param_1);
  }
  __dirp = opendir(param_1);
  __nmemb = 0;
  if (__dirp != (DIR *)0x0) {
    free((void *)*param_2);
    local_34 = 0;
    *param_2 = 0;
    sVar5 = 0;
LAB_00039160:
    __nmemb = sVar5;
    pdVar1 = readdir64(__dirp);
    sVar5 = __nmemb;
    if (pdVar1 != (dirent64 *)0x0) {
      while ((pdVar1->d_type == '\0' || (pdVar1->d_type - 6 & 0xfb) == 0 &&
             ((__nptr = pdVar1->d_name, pdVar1->d_name[0] != '.' || (pdVar1->d_name[1] != '\0')))))
      {
        if ((pdVar1->d_name[0] == '.') && (pdVar1->d_name[1] == '.')) {
          if (pdVar1->d_name[2] == '\0') break;
          if (param_3 == (char *)0x0) goto LAB_00039200;
LAB_00039196:
          iVar2 = __isoc99_sscanf(__nptr,&DAT_000467d0,&local_30);
          if (iVar2 != 1) break;
        }
        else {
          if (param_3 != (char *)0x0) goto LAB_00039196;
LAB_00039200:
          local_2c[0] = param_3;
          piVar3 = __errno_location();
          *piVar3 = (int)param_3;
          local_30 = strtol(__nptr,local_2c,10);
          if ((__nptr == local_2c[0]) ||
             (((local_2c[0] != (char *)0x0 && (*local_2c[0] != '\0')) || (*piVar3 != 0)))) break;
        }
        if (local_30 < 8) break;
        __nmemb = sVar5 + 1;
        if (local_34 < __nmemb) {
          local_34 = local_34 + 1;
          pvVar4 = realloc((void *)*param_2,local_34 * 4);
          if (pvVar4 == (void *)0x0) {
            free((void *)*param_2);
            *param_2 = 0;
            closedir(__dirp);
            return 0xffffffff;
          }
          *param_2 = (int)pvVar4;
          *(uint *)((int)pvVar4 + sVar5 * 4) = local_30;
        }
        else {
          if (*param_2 == 0) break;
          *(uint *)(*param_2 + sVar5 * 4) = local_30;
        }
        pdVar1 = readdir64(__dirp);
        sVar5 = __nmemb;
        if (pdVar1 == (dirent64 *)0x0) goto LAB_000391cc;
      }
      goto LAB_00039160;
    }
LAB_000391cc:
    if ((__nmemb != 0) && ((void *)*param_2 != (void *)0x0)) {
      qsort((void *)*param_2,__nmemb,4,(__compar_fn_t)&LAB_00038f84_1);
    }
    closedir(__dirp);
  }
  return __nmemb;
}



/* FUNCTION FUN_000392c0 @ 000392c0 */

undefined4 FUN_000392c0(char *param_1,char *param_2)

{
  FILE *pFVar1;
  size_t sVar2;
  __pid_t _Var3;
  undefined4 uVar4;
  char *pcVar5;
  
  if (param_1 == (char *)0x0) {
    uVar4 = 0xffffffea;
  }
  else {
    if ((-1 < *(int *)(param_1 + 0x84)) &&
       (close(*(int *)(param_1 + 0x84)), pFVar1 = stderr, DAT_00058af4 << 0x1d < 0)) {
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"loopdev","CXT");
      FUN_00038f9c(param_1,"closing old open fd");
    }
    param_1[0x90] = '\0';
    param_1[0x91] = '\0';
    param_1[0x92] = '\0';
    param_1[0x93] = '\0';
    param_1[0x94] = '\0';
    param_1[0x95] = '\0';
    param_1[0x96] = '\0';
    param_1[0x97] = '\0';
    param_1[0x88] = '\0';
    param_1[0x89] = '\0';
    param_1[0x8a] = '\0';
    param_1[0x8b] = '\0';
    param_1[0x9c] = param_1[0x9c] & 0xfa;
    param_1[0x84] = -1;
    param_1[0x85] = -1;
    param_1[0x86] = -1;
    param_1[0x87] = -1;
    *param_1 = '\0';
    memset(param_1 + 0xa8,0,0xe8);
    if (param_2 != (char *)0x0) {
      if (*param_2 == '/') {
        strncpy(param_1,param_2,0x7f);
        param_1[0x7f] = '\0';
      }
      else {
        if (*(int *)(param_1 + 0x98) << 0x18 < 0) {
          sVar2 = strlen(param_2);
          if (sVar2 < 5) {
            return 0xffffffff;
          }
          param_2 = param_2 + 4;
          pcVar5 = "/dev/loop/";
        }
        else {
          pcVar5 = "/dev/";
        }
        snprintf(param_1,0x80,"%s%s",pcVar5,param_2);
      }
      pFVar1 = stderr;
      if (DAT_00058af4 << 0x1d < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"loopdev","CXT");
        FUN_00038f9c(param_1,"%s name assigned",param_2);
      }
    }
    FUN_0003d334(*(undefined4 *)(param_1 + 0xa0));
    uVar4 = 0;
    param_1[0xa0] = '\0';
    param_1[0xa1] = '\0';
    param_1[0xa2] = '\0';
    param_1[0xa3] = '\0';
  }
  return uVar4;
}



/* FUNCTION FUN_00039438 @ 00039438 */

int FUN_00039438(void *param_1,undefined4 param_2)

{
  FILE *pFVar1;
  __pid_t _Var2;
  int iVar3;
  char *__nptr;
  ulong uVar4;
  __uid_t _Var5;
  __uid_t _Var6;
  __gid_t _Var7;
  __gid_t _Var8;
  uint uVar9;
  uint uVar10;
  stat64 local_240;
  undefined1 auStack_1d8 [132];
  undefined4 local_154;
  
  memset(auStack_1d8,0,0x1b8);
  local_154 = 0xffffffff;
  if (param_1 == (void *)0x0) {
    return -0x16;
  }
  if (DAT_00058af4 == 0) {
    __nptr = getenv("LOOPDEV_DEBUG");
    if (__nptr != (char *)0x0) {
      uVar4 = strtoul(__nptr,(char **)&local_240,0);
      if (((char *)local_240.st_dev == (char *)0x0) ||
         (iVar3 = strcmp((char *)local_240.st_dev,"all"), iVar3 != 0)) {
        uVar9 = 2;
        uVar10 = 0;
        DAT_00058af4 = uVar4;
        if (uVar4 != 0) goto LAB_00039636;
      }
      else {
        DAT_00058af4 = 0xffff;
LAB_00039636:
        uVar10 = DAT_00058af4;
        _Var5 = getuid();
        _Var6 = geteuid();
        if (_Var5 == _Var6) {
          _Var7 = getgid();
          _Var8 = getegid();
          if (_Var7 != _Var8) goto LAB_00039644;
        }
        else {
LAB_00039644:
          pFVar1 = stderr;
          DAT_00058af4 = uVar10 | 0x1000000;
          _Var2 = getpid();
          fprintf(pFVar1,"%d: %s: don\'t print memory addresses (SUID executable).\n",_Var2,
                  "loopdev");
          uVar10 = DAT_00058af4;
        }
        uVar9 = uVar10 | 2;
        uVar10 = uVar10 & 4;
      }
      DAT_00058af4 = uVar9;
      goto LAB_00039472;
    }
    DAT_00058af4 = 2;
  }
  else {
    uVar10 = DAT_00058af4 & 4;
LAB_00039472:
    pFVar1 = stderr;
    if (uVar10 != 0) {
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"loopdev","CXT");
      FUN_00038f9c(param_1,"initialize context");
    }
  }
  memcpy(param_1,auStack_1d8,0x1b8);
  *(undefined4 *)((int)param_1 + 0x98) = param_2;
  iVar3 = FUN_000392c0(param_1,0);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = __xstat64(3,"/sys/block",&local_240);
  uVar10 = DAT_00058af4;
  if ((iVar3 != 0) || ((local_240.st_mode & 0xf000) != 0x4000)) {
    uVar9 = *(uint *)((int)param_1 + 0x98) & 0xffffffbf | 0x20;
    *(uint *)((int)param_1 + 0x98) = uVar9;
    pFVar1 = stderr;
    if (-1 < (int)(uVar10 << 0x1d)) goto LAB_00039542;
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"loopdev","CXT");
    FUN_00038f9c(param_1,"init: disable /sys usage");
  }
  uVar9 = *(uint *)((int)param_1 + 0x98);
  if ((uVar9 & 0x20) == 0) {
    iVar3 = FUN_00038f14();
    if (0x20624 < iVar3) {
      uVar9 = *(uint *)((int)param_1 + 0x98) | 0x40;
      *(uint *)((int)param_1 + 0x98) = uVar9;
      pFVar1 = stderr;
      if (-1 < (int)(DAT_00058af4 << 0x1d)) goto LAB_00039542;
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"loopdev","CXT");
      FUN_00038f9c(param_1,"init: ignore ioctls");
    }
    uVar9 = *(uint *)((int)param_1 + 0x98);
  }
LAB_00039542:
  if (((-1 < (int)(uVar9 << 0x17)) &&
      (iVar3 = __xstat64(3,"/dev/loop-control",&local_240), iVar3 == 0)) &&
     (*(uint *)((int)param_1 + 0x98) = *(uint *)((int)param_1 + 0x98) | 0x100, pFVar1 = stderr,
     (int)(DAT_00058af4 << 0x1d) < 0)) {
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"loopdev","CXT");
    FUN_00038f9c(param_1,"init: loop-control detected ");
  }
  return 0;
}



/* FUNCTION FUN_0003970c @ 0003970c */

char * FUN_0003970c(char *param_1)

{
  char *pcVar1;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    return (char *)0x0;
  }
  pcVar1 = strdup(param_1);
  return pcVar1;
}



/* FUNCTION FUN_0003971c @ 0003971c */

char * FUN_0003971c(char *param_1)

{
  if ((param_1 != (char *)0x0) && (*param_1 == '\0')) {
    param_1 = (char *)0x0;
  }
  return param_1;
}



/* FUNCTION FUN_0003972c @ 0003972c */

int FUN_0003972c(char *param_1)

{
  FILE *param0;
  __pid_t param2;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    iVar2 = -0x16;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x84);
    if (iVar2 < 0) {
      *(uint *)(param_1 + 0x88) = *(uint *)(param_1 + 0x98) & 2;
      iVar2 = open64(param_1,*(uint *)(param_1 + 0x98) & 2 | 0x80000);
      iVar1 = DAT_00058af4 << 0x1d;
      *(int *)(param_1 + 0x84) = iVar2;
      param0 = stderr;
      if (iVar1 < 0) {
        param2 = getpid();
        fprintf(param0,"%d: %s: %8s: ",param2,"loopdev","CXT");
        if (*(int *)(param_1 + 0x98) << 0x1e < 0) {
          puVar3 = &DAT_00040514;
        }
        else {
          puVar3 = &DAT_00040518;
        }
        FUN_00038f9c(param_1,"open %s [%s]: %m",param_1,puVar3);
        iVar2 = *(int *)(param_1 + 0x84);
      }
    }
  }
  return iVar2;
}



/* FUNCTION FUN_000397e4 @ 000397e4 */

undefined4 FUN_000397e4(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 0) {
    return 0xffffffea;
  }
  *(undefined4 *)(param_1 + 0x84) = param_2;
  *(undefined4 *)(param_1 + 0x88) = param_3;
  return 0;
}



/* FUNCTION FUN_000397fc @ 000397fc */

int FUN_000397fc(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  FILE *param0;
  int iVar2;
  __pid_t param2;
  bool bVar3;
  stat64 sStack_80;
  
  param0 = stderr;
  if (param_1 == 0) {
    return -0x16;
  }
  iVar2 = param_1;
  if (DAT_00058af4 << 0x1c < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"loopdev","ITER");
    iVar2 = FUN_00038f9c((undefined4 *)(param_1 + 400),"initialize");
  }
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined4 *)(param_1 + 0x194) = uVar1;
  *(undefined4 *)(param_1 + 0x198) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0x19c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  *(undefined4 *)(param_1 + 0x1a4) = uVar1;
  *(undefined4 *)(param_1 + 0x1a8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0x1ac) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  *(undefined4 *)(param_1 + 0x1b0) = uVar1;
  bVar3 = (int)((uint)*(byte *)(param_1 + 0x9c) << 0x1e) < 0;
  *(undefined4 *)(param_1 + 0x1b0) = param_2;
  *(undefined4 *)(param_1 + 0x198) = 0xffffffff;
  if (bVar3) {
    iVar2 = 0;
  }
  *(byte *)(param_1 + 0x1ac) = *(byte *)(param_1 + 0x1ac) | 2;
  if (!bVar3) {
    if (((-1 < *(int *)(param_1 + 0x98) << 0x18) &&
        (iVar2 = __xstat64(3,"/dev/loop",&sStack_80), iVar2 == 0)) &&
       ((sStack_80.st_mode & 0xf000) == 0x4000)) {
      *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) | 0x80;
    }
    iVar2 = 0;
    *(byte *)(param_1 + 0x9c) = *(byte *)(param_1 + 0x9c) | 2;
  }
  return iVar2;
}



/* FUNCTION FUN_000398f0 @ 000398f0 */

undefined4 FUN_000398f0(int param_1)

{
  undefined4 uVar1;
  FILE *param0;
  __pid_t param2;
  
  param0 = stderr;
  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (DAT_00058af4 << 0x1c < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"loopdev","ITER");
    FUN_00038f9c((undefined4 *)(param_1 + 400),"de-initialize");
  }
  free(*(void **)(param_1 + 0x19c));
  if (*(FILE **)(param_1 + 400) != (FILE *)0x0) {
    fclose(*(FILE **)(param_1 + 400));
  }
  if (*(DIR **)(param_1 + 0x194) != (DIR *)0x0) {
    closedir(*(DIR **)(param_1 + 0x194));
  }
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined4 *)(param_1 + 0x194) = uVar1;
  *(undefined4 *)(param_1 + 0x198) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0x19c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  *(undefined4 *)(param_1 + 0x1a4) = uVar1;
  *(undefined4 *)(param_1 + 0x1a8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0x1ac) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  *(undefined4 *)(param_1 + 0x1b0) = uVar1;
  return 0;
}



/* FUNCTION FUN_00039994 @ 00039994 */

void FUN_00039994(int param_1)

{
  FILE *param0;
  int *piVar1;
  __pid_t param2;
  int iVar2;
  
  piVar1 = __errno_location();
  param0 = stderr;
  if (param_1 != 0) {
    iVar2 = *piVar1;
    if (DAT_00058af4 << 0x1d < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"loopdev","CXT");
      FUN_00038f9c(param_1,"de-initialize");
    }
    free(*(void **)(param_1 + 0x80));
    *(undefined4 *)(param_1 + 0x80) = 0;
    FUN_000392c0(param_1);
    FUN_000398f0(param_1);
    *piVar1 = iVar2;
  }
  return;
}



/* FUNCTION FUN_00039a20 @ 00039a20 */

undefined4 FUN_00039a20(char *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  stat64 sStack_70;
  
  if ((((param_1 == (char *)0x0) || (iVar1 = __xstat64(3,param_1,&sStack_70), iVar1 != 0)) ||
      ((sStack_70.st_mode & 0xf000) != 0x6000)) ||
     ((sStack_70.st_rdev._4_4_ & 0xfffff000 | (uint)sStack_70.st_rdev >> 8 & 0xfff) != 7)) {
    piVar2 = __errno_location();
    uVar3 = 0;
    *piVar2 = 0x13;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}



/* FUNCTION FUN_00039a74 @ 00039a74 */

uint FUN_00039a74(int param_1)

{
  byte bVar1;
  FILE *pFVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  __pid_t _Var6;
  int *piVar7;
  
  if ((param_1 == 0) || (bVar1 = *(byte *)(param_1 + 0x9c), (bVar1 & 4) != 0)) {
    piVar7 = __errno_location();
    *piVar7 = 0x16;
    return 0;
  }
  puVar3 = (uint *)__errno_location();
  *puVar3 = bVar1 & 4;
  bVar1 = *(byte *)(param_1 + 0x9c);
  if ((bVar1 & 1) == 0) {
    iVar4 = FUN_0003972c(param_1);
    if (iVar4 < 0) {
      return 0;
    }
    iVar5 = ioctl(iVar4,0x4c05,param_1 + 0xa8U);
    iVar4 = DAT_00058af4;
    if (iVar5 != 0) {
      *(byte *)(param_1 + 0x9c) = *(byte *)(param_1 + 0x9c) | 4;
      pFVar2 = stderr;
      if (DAT_00058af4 << 0x1d < 0) {
        _Var6 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"loopdev","CXT");
        FUN_00038f9c(param_1,"reading loop_info64 FAILED");
        return bVar1 & 1;
      }
      return 0;
    }
    *(byte *)(param_1 + 0x9c) = *(byte *)(param_1 + 0x9c) & 0xfa | 1;
    pFVar2 = stderr;
    if (iVar4 << 0x1d < 0) {
      _Var6 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"loopdev","CXT");
      FUN_00038f9c(param_1,"reading loop_info64 OK");
      return param_1 + 0xa8U;
    }
  }
  return param_1 + 0xa8;
}



/* FUNCTION FUN_00039ba0 @ 00039ba0 */

char * FUN_00039ba0(int param_1)

{
  FILE *param0;
  int iVar1;
  __pid_t param2;
  char *local_14;
  
  iVar1 = FUN_00038ff8();
  local_14 = (char *)0x0;
  if ((iVar1 == 0) || (FUN_0003de48(iVar1,&local_14,"loop/backing_file"), local_14 == (char *)0x0))
  {
    if ((-1 < *(int *)(param_1 + 0x98) << 0x19) && (iVar1 = FUN_00039a74(param_1), iVar1 != 0)) {
      *(undefined2 *)(iVar1 + 0x76) = 0x2a;
      local_14 = strdup((char *)(iVar1 + 0x38));
    }
  }
  param0 = stderr;
  if (DAT_00058af4 << 0x1d < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"loopdev","CXT");
    FUN_00038f9c(param_1,"get_backing_file [%s]",local_14);
    return local_14;
  }
  return local_14;
}



/* FUNCTION FUN_00039c48 @ 00039c48 */

int FUN_00039c48(int param_1,undefined4 *param_2)

{
  FILE *param0;
  int iVar1;
  int iVar2;
  __pid_t param2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  
  iVar1 = FUN_00038ff8();
  if (iVar1 == 0) {
    uVar4 = *(uint *)(param_1 + 0x98);
    iVar1 = -0x16;
joined_r0x00039cb0:
    if ((uVar4 & 0x40) != 0) goto LAB_00039c74;
    iVar1 = 0;
    iVar2 = FUN_00039a74(param_1);
    if (iVar2 == 0) {
      piVar3 = __errno_location();
      iVar1 = -*piVar3;
      goto LAB_00039c74;
    }
    if (param_2 != (undefined4 *)0x0) {
      uVar5 = *(undefined4 *)(iVar2 + 0x1c);
      *param_2 = *(undefined4 *)(iVar2 + 0x18);
      param_2[1] = uVar5;
      goto LAB_00039c74;
    }
  }
  else {
    iVar1 = FUN_0003e0ac(iVar1,param_2,"loop/offset");
    if (iVar1 != 0) {
      uVar4 = *(uint *)(param_1 + 0x98);
      goto joined_r0x00039cb0;
    }
  }
  iVar1 = 0;
LAB_00039c74:
  param0 = stderr;
  if (DAT_00058af4 << 0x1d < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"loopdev","CXT");
    FUN_00038f9c(param_1,"get_offset [rc=%d]",iVar1);
    return iVar1;
  }
  return iVar1;
}



/* FUNCTION FUN_00039d14 @ 00039d14 */

int FUN_00039d14(int param_1)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  __pid_t _Var5;
  uint uVar6;
  
  iVar2 = FUN_000392c0();
  if ((iVar2 == 0) && ((*(uint *)(param_1 + 0x1b0) & 3) != 0)) {
    iVar3 = FUN_00039a20(param_1);
    pFVar1 = stderr;
    if (iVar3 == 0) {
      if (DAT_00058af4 << 0x1c < 0) {
        _Var5 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","ITER");
        FUN_00038f9c(param_1 + 400,"%s does not exist",param_1);
      }
      piVar4 = __errno_location();
      return -*piVar4;
    }
    if (DAT_00058af4 << 0x1c < 0) {
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","ITER");
      FUN_00038f9c(param_1 + 400,"%s exist",param_1);
    }
    iVar3 = FUN_00039c48(param_1,0);
    pFVar1 = stderr;
    uVar6 = *(uint *)(param_1 + 0x1b0);
    if ((int)(uVar6 << 0x1e) < 0) {
      if ((iVar3 != 0) && (-1 < (int)(uVar6 << 0x1f))) goto LAB_00039d6a;
    }
    else {
      uVar6 = uVar6 & 1;
      if (iVar3 == 0) {
        uVar6 = 0;
      }
      if (uVar6 == 0) {
LAB_00039d6a:
        if (DAT_00058af4 << 0x1c < 0) {
          _Var5 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","ITER");
          FUN_00038f9c(param_1 + 400,"failed to use %s device",param_1);
        }
        FUN_000392c0(param_1,0);
        return 1;
      }
    }
  }
  return iVar2;
}



/* FUNCTION FUN_00039e80 @ 00039e80 */

undefined4 FUN_00039e80(int param_1)

{
  FILE *pFVar1;
  DIR *__dirp;
  int __fildes;
  dirent64 *pdVar2;
  int iVar3;
  __pid_t _Var4;
  char *__s1;
  stat64 sStack_1a8;
  char acStack_13c [280];
  
  pFVar1 = stderr;
  if (DAT_00058af4 << 0x1c < 0) {
    _Var4 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"loopdev","ITER");
    FUN_00038f9c(param_1 + 400,"scanning /sys/block");
  }
  __dirp = *(DIR **)(param_1 + 0x194);
  if (__dirp == (DIR *)0x0) {
    __dirp = opendir("/sys/block");
    *(DIR **)(param_1 + 0x194) = __dirp;
    if (__dirp == (DIR *)0x0) {
      return 1;
    }
  }
  __fildes = dirfd(__dirp);
  do {
    do {
      pdVar2 = readdir64(*(DIR **)(param_1 + 0x194));
      pFVar1 = stderr;
      if (pdVar2 == (dirent64 *)0x0) {
        return 1;
      }
      if (DAT_00058af4 << 0x1c < 0) {
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"loopdev","ITER");
        FUN_00038f9c(param_1 + 400,"check %s",pdVar2->d_name);
      }
      __s1 = pdVar2->d_name;
    } while ((((*__s1 == '.') && (pdVar2->d_name[1] == '\0')) ||
             ((*__s1 == '.' && ((pdVar2->d_name[1] == '.' && (pdVar2->d_name[2] == '\0')))))) ||
            (iVar3 = strncmp(__s1,"loop",4), iVar3 != 0));
    snprintf(acStack_13c,0x112,"%s/loop/backing_file",__s1);
    iVar3 = __fxstatat64(3,__fildes,acStack_13c,&sStack_1a8,0);
  } while ((iVar3 != 0) || (iVar3 = FUN_00039d14(param_1,__s1), iVar3 != 0));
  return 0;
}



/* FUNCTION FUN_00039ff0 @ 00039ff0 */

undefined4 FUN_00039ff0(int param_1)

{
  char *pcVar1;
  int iVar2;
  __pid_t _Var3;
  FILE *pFVar4;
  int iStack_20b0;
  undefined1 auStack_20ac [132];
  char acStack_2028 [8196];
  
  pFVar4 = stderr;
  if (DAT_00058af4 << 0x1c < 0) {
    _Var3 = getpid();
    fprintf(pFVar4,"%d: %s: %8s: ",_Var3,"loopdev","ITER");
    FUN_00038f9c(param_1 + 400,"scan /proc/partitions");
  }
  pFVar4 = *(FILE **)(param_1 + 400);
  if (pFVar4 == (FILE *)0x0) {
    pFVar4 = fopen64("/proc/partitions","re");
    *(FILE **)(param_1 + 400) = pFVar4;
    if (pFVar4 == (FILE *)0x0) {
      return 1;
    }
  }
  do {
    pcVar1 = fgets(acStack_2028,0x2000,pFVar4);
    if (pcVar1 == (char *)0x0) {
      return 1;
    }
    iVar2 = __isoc99_sscanf(acStack_2028," %u %*s %*s %128[^\n ]",&iStack_20b0,auStack_20ac);
    pFVar4 = stderr;
    if ((iVar2 == 2) && (iStack_20b0 == 7)) {
      if (DAT_00058af4 << 0x1c < 0) {
        _Var3 = getpid();
        fprintf(pFVar4,"%d: %s: %8s: ",_Var3,"loopdev","ITER");
        FUN_00038f9c(param_1 + 400,"checking %s",auStack_20ac);
        iVar2 = FUN_00039d14(param_1,auStack_20ac);
      }
      else {
        iVar2 = FUN_00039d14(param_1,auStack_20ac);
      }
      if (iVar2 == 0) {
        return 0;
      }
    }
    pFVar4 = *(FILE **)(param_1 + 400);
  } while( true );
}



/* FUNCTION FUN_0003a144 @ 0003a144 */

undefined4 FUN_0003a144(int param_1)

{
  FILE *pFVar1;
  undefined4 uVar2;
  __pid_t _Var3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  char acStack_30 [20];
  
  pFVar1 = stderr;
  if (param_1 == 0) {
    uVar2 = 0xffffffea;
  }
  else {
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x1ac) << 0x1f)) {
      iVar7 = param_1 + 400;
      if (DAT_00058af4 << 0x1c < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"loopdev","ITER");
        FUN_00038f9c(iVar7,&DAT_00046a10);
        uVar5 = *(uint *)(param_1 + 0x1b0);
        pFVar1 = stderr;
      }
      else {
        uVar5 = *(uint *)(param_1 + 0x1b0);
      }
      stderr = pFVar1;
      if ((uVar5 & 2) == 0) {
        iVar6 = 0;
        if ((int)((uint)*(byte *)(param_1 + 0x1ac) << 0x1e) < 0) {
          if (DAT_00058af4 << 0x1c < 0) {
            _Var3 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"loopdev","ITER");
            FUN_00038f9c(iVar7,"next: default check");
          }
          iVar4 = *(int *)(param_1 + 0x198) + 1;
          *(int *)(param_1 + 0x198) = iVar4;
          if (iVar4 < 8) {
            do {
              snprintf(acStack_30,0x10,"loop%d",iVar4);
              iVar4 = FUN_00039d14(param_1,acStack_30);
              if (iVar4 == 0) {
                return 0;
              }
              iVar4 = *(int *)(param_1 + 0x198) + 1;
              *(int *)(param_1 + 0x198) = iVar4;
            } while (iVar4 < 8);
          }
          *(byte *)(param_1 + 0x1ac) = *(byte *)(param_1 + 0x1ac) & 0xfd;
        }
        pFVar1 = stderr;
        if (*(int *)(param_1 + 0x19c) == 0) {
          if (DAT_00058af4 << 0x1c < 0) {
            _Var3 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"loopdev","ITER");
            FUN_00038f9c(iVar7,"next: scanning /dev");
          }
          if (*(int *)(param_1 + 0x98) << 0x18 < 0) {
            iVar7 = FUN_00039120("/dev/loop",param_1 + 0x19c,0);
          }
          else {
            iVar7 = FUN_00039120(&DAT_00043b90,param_1 + 0x19c,1);
          }
          *(int *)(param_1 + 0x1a0) = iVar7;
        }
        else {
          iVar7 = *(int *)(param_1 + 0x1a0);
          iVar6 = *(int *)(param_1 + 0x198) + 1;
        }
        *(int *)(param_1 + 0x198) = iVar6;
        if (iVar6 < iVar7) {
          do {
            snprintf(acStack_30,0x10,"loop%d",*(int *)(*(int *)(param_1 + 0x19c) + iVar6 * 4));
            iVar7 = FUN_00039d14(param_1,acStack_30);
            if (iVar7 == 0) {
              return 0;
            }
            iVar6 = *(int *)(param_1 + 0x198) + 1;
            *(int *)(param_1 + 0x198) = iVar6;
          } while (iVar6 < *(int *)(param_1 + 0x1a0));
        }
      }
      else {
        if ((*(uint *)(param_1 + 0x98) & 0x60) == 0x40) {
          iVar7 = FUN_00039e80(param_1);
        }
        else {
          iVar7 = FUN_00039ff0();
        }
        if (iVar7 == 0) {
          return 0;
        }
      }
      FUN_000398f0(param_1);
      return 1;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* FUNCTION FUN_0003a388 @ 0003a388 */

int FUN_0003a388(undefined4 param_1,int *param_2)

{
  FILE *param0;
  int iVar1;
  __pid_t param2;
  int local_14;
  
  iVar1 = FUN_00038ff8();
  if ((iVar1 == 0) || (iVar1 = FUN_0003e0ac(iVar1,param_2,"queue/logical_block_size"), iVar1 != 0))
  {
    iVar1 = FUN_0003972c(param_1);
    local_14 = 0;
    if (iVar1 < 0) {
      return -0x16;
    }
    iVar1 = FUN_00032150(iVar1,&local_14);
    if (iVar1 != 0) {
      return iVar1;
    }
    *param_2 = local_14;
    param_2[1] = local_14 >> 0x1f;
  }
  param0 = stderr;
  if ((DAT_00058af4 & 4) == 0) {
    return 0;
  }
  param2 = getpid();
  fprintf(param0,"%d: %s: %8s: ",param2,"loopdev","CXT");
  FUN_00038f9c(param_1,"get_blocksize [rc=%d]",0);
  return 0;
}



/* FUNCTION FUN_0003a430 @ 0003a430 */

int FUN_0003a430(int param_1,undefined4 *param_2)

{
  FILE *param0;
  int iVar1;
  int iVar2;
  __pid_t param2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  
  iVar1 = FUN_00038ff8();
  if (iVar1 == 0) {
    uVar4 = *(uint *)(param_1 + 0x98);
    iVar1 = -0x16;
joined_r0x0003a498:
    if ((uVar4 & 0x40) != 0) goto LAB_0003a45c;
    iVar1 = 0;
    iVar2 = FUN_00039a74(param_1);
    if (iVar2 == 0) {
      piVar3 = __errno_location();
      iVar1 = -*piVar3;
      goto LAB_0003a45c;
    }
    if (param_2 != (undefined4 *)0x0) {
      uVar5 = *(undefined4 *)(iVar2 + 0x24);
      *param_2 = *(undefined4 *)(iVar2 + 0x20);
      param_2[1] = uVar5;
      goto LAB_0003a45c;
    }
  }
  else {
    iVar1 = FUN_0003e0ac(iVar1,param_2,"loop/sizelimit");
    if (iVar1 != 0) {
      uVar4 = *(uint *)(param_1 + 0x98);
      goto joined_r0x0003a498;
    }
  }
  iVar1 = 0;
LAB_0003a45c:
  param0 = stderr;
  if (DAT_00058af4 << 0x1d < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"loopdev","CXT");
    FUN_00038f9c(param_1,"get_sizelimit [rc=%d]",iVar1);
    return iVar1;
  }
  return iVar1;
}



/* FUNCTION FUN_0003a4fc @ 0003a4fc */

int FUN_0003a4fc(undefined4 param_1,undefined4 *param_2)

{
  FILE *param0;
  int iVar1;
  __pid_t param2;
  int *piVar2;
  int iVar3;
  
  iVar1 = FUN_00039a74();
  if (iVar1 == 0) {
    piVar2 = __errno_location();
    iVar3 = -*piVar2;
  }
  else {
    iVar3 = 0;
    if (param_2 != (undefined4 *)0x0) {
      iVar3 = 0;
      *param_2 = *(undefined4 *)(iVar1 + 0x2c);
    }
  }
  param0 = stderr;
  if (DAT_00058af4 << 0x1d < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"loopdev","CXT");
    FUN_00038f9c(param_1,"get_encrypt_type [rc=%d]",iVar3);
    return iVar3;
  }
  return iVar3;
}



/* FUNCTION FUN_0003a580 @ 0003a580 */

int FUN_0003a580(undefined4 param_1)

{
  FILE *param0;
  int iVar1;
  __pid_t param2;
  
  iVar1 = FUN_00039a74();
  param0 = stderr;
  if (iVar1 == 0) {
    iVar1 = 0;
    if (DAT_00058af4 << 0x1d < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"loopdev","CXT");
      FUN_00038f9c(param_1,"get_crypt_name failed");
      return 0;
    }
  }
  else {
    iVar1 = iVar1 + 0x78;
  }
  return iVar1;
}



/* FUNCTION FUN_0003a5f0 @ 0003a5f0 */

int FUN_0003a5f0(undefined4 param_1,undefined4 *param_2)

{
  FILE *param0;
  undefined4 *puVar1;
  __pid_t param2;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  puVar1 = (undefined4 *)FUN_00039a74();
  if (puVar1 == (undefined4 *)0x0) {
    piVar2 = __errno_location();
    iVar4 = -*piVar2;
  }
  else {
    iVar4 = 0;
    if (param_2 != (undefined4 *)0x0) {
      uVar3 = puVar1[1];
      iVar4 = 0;
      *param_2 = *puVar1;
      param_2[1] = uVar3;
    }
  }
  param0 = stderr;
  if (DAT_00058af4 << 0x1d < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"loopdev","CXT");
    FUN_00038f9c(param_1,"get_backing_devno [rc=%d]",iVar4);
    return iVar4;
  }
  return iVar4;
}



/* FUNCTION FUN_0003a678 @ 0003a678 */

int FUN_0003a678(undefined4 param_1,undefined4 *param_2)

{
  FILE *param0;
  int iVar1;
  __pid_t param2;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = FUN_00039a74();
  if (iVar1 == 0) {
    piVar2 = __errno_location();
    iVar4 = -*piVar2;
  }
  else {
    iVar4 = 0;
    if (param_2 != (undefined4 *)0x0) {
      uVar3 = *(undefined4 *)(iVar1 + 0xc);
      iVar4 = 0;
      *param_2 = *(undefined4 *)(iVar1 + 8);
      param_2[1] = uVar3;
    }
  }
  param0 = stderr;
  if (DAT_00058af4 << 0x1d < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"loopdev","CXT");
    FUN_00038f9c(param_1,"get_backing_inode [rc=%d]",iVar4);
    return iVar4;
  }
  return iVar4;
}



/* FUNCTION FUN_0003a700 @ 0003a700 */

undefined4 FUN_0003a700(void)

{
  int iVar1;
  FILE *__stream;
  undefined4 local_c;
  
  local_c = 0;
  iVar1 = FUN_00038f14();
  if (0x301ff < iVar1) {
    return 1;
  }
  __stream = fopen64("/sys/module/loop/parameters/max_part","re");
  if (__stream != (FILE *)0x0) {
    iVar1 = __isoc99_fscanf(__stream,"%d",&local_c);
    fclose(__stream);
    if (iVar1 == 1) {
      return local_c;
    }
  }
  return 0;
}



/* FUNCTION FUN_0003a78c @ 0003a78c */

uint FUN_0003a78c(int param_1)

{
  int iVar1;
  uint local_c;
  
  iVar1 = FUN_00038ff8();
  if ((iVar1 != 0) && (iVar1 = FUN_0003e128(iVar1,&local_c,"loop/autoclear"), iVar1 == 0)) {
    return local_c;
  }
  if ((*(int *)(param_1 + 0x98) << 0x19 < 0) || (iVar1 = FUN_00039a74(param_1), iVar1 == 0)) {
    return 0;
  }
  return *(uint *)(iVar1 + 0x34) & 4;
}



/* FUNCTION FUN_0003a7d0 @ 0003a7d0 */

uint FUN_0003a7d0(int param_1)

{
  int iVar1;
  uint local_c;
  
  iVar1 = FUN_00038ff8();
  if ((iVar1 != 0) && (iVar1 = FUN_0003e128(iVar1,&local_c,&DAT_00040518), iVar1 == 0)) {
    return local_c;
  }
  if ((*(int *)(param_1 + 0x98) << 0x19 < 0) || (iVar1 = FUN_00039a74(param_1), iVar1 == 0)) {
    return 0;
  }
  return *(uint *)(iVar1 + 0x34) & 1;
}



/* FUNCTION FUN_0003a814 @ 0003a814 */

uint FUN_0003a814(int param_1)

{
  int iVar1;
  uint local_c;
  
  iVar1 = FUN_00038ff8();
  if ((iVar1 != 0) && (iVar1 = FUN_0003e128(iVar1,&local_c,"loop/dio"), iVar1 == 0)) {
    return local_c;
  }
  if ((*(int *)(param_1 + 0x98) << 0x19 < 0) || (iVar1 = FUN_00039a74(param_1), iVar1 == 0)) {
    return 0;
  }
  return *(uint *)(iVar1 + 0x34) & 0x10;
}



/* FUNCTION FUN_0003a858 @ 0003a858 */

bool FUN_0003a858(int param_1,int *param_2,char *param_3,undefined4 param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9)

{
  FILE *param0;
  int iVar1;
  char *__s1;
  __pid_t param2;
  undefined4 uVar2;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  param0 = stderr;
  local_40 = 0;
  local_38 = 0;
  if (param_1 == 0) {
    return false;
  }
  if (DAT_00058af4 << 0x1d < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"loopdev","CXT");
    uVar2 = FUN_0003971c(param_1);
    FUN_00038f9c(param_1,"checking %s vs. %s",uVar2,param_3);
  }
  if (((param_2 == (int *)0x0) || (iVar1 = FUN_0003a678(param_1,&local_40), iVar1 != 0)) ||
     (iVar1 = FUN_0003a5f0(param_1,&local_38), iVar1 != 0)) {
    if (param_3 == (char *)0x0) {
      return false;
    }
    __s1 = (char *)FUN_00039ba0(param_1);
    if ((__s1 == (char *)0x0) || (iVar1 = strcmp(__s1,param_3), iVar1 != 0)) {
      free(__s1);
      return false;
    }
    free(__s1);
  }
  else {
    if (param_2[0x19] != local_40._4_4_ || param_2[0x18] != (int)local_40) {
      return false;
    }
    if (param_2[1] != local_38._4_4_ || *param_2 != (int)local_38) {
      return false;
    }
  }
  if (-1 < param_9 << 0x1b) {
    return true;
  }
  local_30 = 0;
  iVar1 = FUN_00039c48(param_1,&local_30);
  if (iVar1 != 0) {
    return false;
  }
  if (local_30._4_4_ != param_6 || (int)local_30 != param_5) {
    return false;
  }
  if (-1 < param_9 << 0x16) {
    return true;
  }
  local_28 = 0;
  iVar1 = FUN_0003a430(param_1,&local_28);
  if (iVar1 == 0) {
    return local_28._4_4_ == param_8 && (int)local_28 == param_7;
  }
  return false;
}



/* FUNCTION FUN_0003a9bc @ 0003a9bc */

undefined4 FUN_0003a9bc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FILE *param0;
  __pid_t param2;
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    *(undefined4 *)(param_1 + 0xc0) = param_3;
    *(undefined4 *)(param_1 + 0xc4) = param_4;
    param0 = stderr;
    uVar1 = 0;
    if ((DAT_00058af4 & 4) != 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"loopdev","CXT");
      FUN_00038f9c(param_1,"set offset=%jd",param_3,param_4);
      return 0;
    }
  }
  return uVar1;
}



/* FUNCTION FUN_0003aa40 @ 0003aa40 */

undefined4 FUN_0003aa40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FILE *param0;
  __pid_t param2;
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    *(undefined4 *)(param_1 + 200) = param_3;
    *(undefined4 *)(param_1 + 0xcc) = param_4;
    param0 = stderr;
    uVar1 = 0;
    if ((DAT_00058af4 & 4) != 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"loopdev","CXT");
      FUN_00038f9c(param_1,"set sizelimit=%jd",param_3,param_4);
      return 0;
    }
  }
  return uVar1;
}



/* FUNCTION FUN_0003aac4 @ 0003aac4 */

undefined4 FUN_0003aac4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FILE *param0;
  __pid_t param2;
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    *(undefined4 *)(param_1 + 0x90) = param_3;
    *(undefined4 *)(param_1 + 0x94) = param_4;
    param0 = stderr;
    uVar1 = 0;
    if ((DAT_00058af4 & 4) != 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"loopdev","CXT");
      FUN_00038f9c(param_1,"set blocksize=%jd",param_3,param_4);
      return 0;
    }
  }
  return uVar1;
}



/* FUNCTION FUN_0003ab48 @ 0003ab48 */

undefined4 FUN_0003ab48(int param_1,undefined4 param_2)

{
  FILE *param0;
  __pid_t param2;
  
  if (param_1 == 0) {
    return 0xffffffea;
  }
  *(undefined4 *)(param_1 + 0xdc) = param_2;
  param0 = stderr;
  if ((DAT_00058af4 & 4) == 0) {
    return 0;
  }
  param2 = getpid();
  fprintf(param0,"%d: %s: %8s: ",param2,"loopdev","CXT");
  FUN_00038f9c(param_1,"set flags=%u",param_2);
  return 0;
}



/* FUNCTION FUN_0003abc0 @ 0003abc0 */

int FUN_0003abc0(int param_1,undefined4 param_2)

{
  FILE *param0;
  char *__src;
  __pid_t param2;
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = -0x16;
  }
  else {
    __src = (char *)FUN_00032674(param_2);
    *(char **)(param_1 + 0x80) = __src;
    if (__src == (char *)0x0) {
      piVar1 = __errno_location();
      return -*piVar1;
    }
    strncpy((char *)(param_1 + 0xe0),__src,0x3f);
    *(undefined1 *)(param_1 + 0x11f) = 0;
    param0 = stderr;
    iVar2 = 0;
    if ((DAT_00058af4 & 4) != 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"loopdev","CXT");
      FUN_00038f9c(param_1,"set backing file=%s",(char *)(param_1 + 0xe0));
      return 0;
    }
  }
  return iVar2;
}



/* FUNCTION FUN_0003ac68 @ 0003ac68 */

int FUN_0003ac68(int param_1)

{
  FILE *pFVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  __pid_t _Var5;
  timespec local_28;
  
  piVar2 = __errno_location();
  *piVar2 = 0;
  iVar3 = FUN_0003972c(param_1);
  pFVar1 = stderr;
  if (iVar3 < 0) {
    iVar3 = -*piVar2;
  }
  else {
    if ((int)(DAT_00058af4 << 0x1b) < 0) {
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","SETUP");
      FUN_00038f9c(param_1,"device open: OK");
    }
    while( true ) {
      iVar4 = ioctl(iVar3,0x4c04,param_1 + 0xa8);
      pFVar1 = stderr;
      if (iVar4 == 0) break;
      if (*piVar2 != 0xb) {
        iVar3 = -*piVar2;
        if ((int)(DAT_00058af4 << 0x1b) < 0) {
          _Var5 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","SETUP");
          FUN_00038f9c(param_1,"LOOP_SET_STATUS64 failed: %m");
          return iVar3;
        }
        return iVar3;
      }
      local_28.tv_sec = 0;
      local_28.tv_nsec = 250000000;
      nanosleep(&local_28,(timespec *)0x0);
    }
    iVar3 = 0;
    if ((DAT_00058af4 & 0x10) != 0) {
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","SETUP");
      FUN_00038f9c(param_1,"LOOP_SET_STATUS64: OK");
      return 0;
    }
  }
  return iVar3;
}



/* FUNCTION FUN_0003adc8 @ 0003adc8 */

int FUN_0003adc8(undefined4 param_1)

{
  FILE *pFVar1;
  int iVar2;
  __pid_t _Var3;
  int *piVar4;
  
  iVar2 = FUN_0003972c();
  if (iVar2 < 0) {
    iVar2 = -0x16;
  }
  else {
    iVar2 = ioctl(iVar2,0x4c07,0);
    pFVar1 = stderr;
    if (iVar2 < 0) {
      piVar4 = __errno_location();
      pFVar1 = stderr;
      iVar2 = -*piVar4;
      if ((int)(DAT_00058af4 << 0x1d) < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"loopdev","CXT");
        FUN_00038f9c(param_1,"LOOP_SET_CAPACITY failed: %m");
      }
    }
    else {
      iVar2 = 0;
      if ((DAT_00058af4 & 4) != 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"loopdev","CXT");
        FUN_00038f9c(param_1,"capacity set");
        return 0;
      }
    }
  }
  return iVar2;
}



/* FUNCTION FUN_0003aea4 @ 0003aea4 */

int FUN_0003aea4(undefined4 param_1,undefined4 param_2)

{
  FILE *pFVar1;
  int iVar2;
  __pid_t _Var3;
  int *piVar4;
  
  iVar2 = FUN_0003972c();
  if (iVar2 < 0) {
    iVar2 = -0x16;
  }
  else {
    iVar2 = ioctl(iVar2,0x4c08,param_2);
    pFVar1 = stderr;
    if (iVar2 < 0) {
      piVar4 = __errno_location();
      pFVar1 = stderr;
      iVar2 = -*piVar4;
      if ((int)(DAT_00058af4 << 0x1d) < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"loopdev","CXT");
        FUN_00038f9c(param_1,"LOOP_SET_DIRECT_IO failed: %m");
      }
    }
    else {
      iVar2 = 0;
      if ((DAT_00058af4 & 4) != 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"loopdev","CXT");
        FUN_00038f9c(param_1,"direct io set");
        return 0;
      }
    }
  }
  return iVar2;
}



/* FUNCTION FUN_0003af80 @ 0003af80 */

int FUN_0003af80(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FILE *pFVar1;
  int iVar2;
  __pid_t _Var3;
  int *piVar4;
  
  iVar2 = FUN_0003972c();
  if (iVar2 < 0) {
    iVar2 = -0x16;
  }
  else {
    iVar2 = ioctl(iVar2,0x4c09,param_3);
    pFVar1 = stderr;
    if (iVar2 < 0) {
      piVar4 = __errno_location();
      pFVar1 = stderr;
      iVar2 = -*piVar4;
      if ((int)(DAT_00058af4 << 0x1d) < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"loopdev","CXT");
        FUN_00038f9c(param_1,"LOOP_SET_BLOCK_SIZE failed: %m");
      }
    }
    else {
      iVar2 = 0;
      if ((DAT_00058af4 & 4) != 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"loopdev","CXT");
        FUN_00038f9c(param_1,"logical block size set");
        return 0;
      }
    }
  }
  return iVar2;
}



/* FUNCTION FUN_0003b05c @ 0003b05c */

int FUN_0003b05c(char *param_1)

{
  FILE *pFVar1;
  char *__file;
  int __fd;
  int *piVar2;
  int iVar3;
  uint uVar4;
  __pid_t _Var5;
  uint uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  uint local_a0;
  uint uStack_9c;
  uint local_98;
  uint uStack_94;
  stat64 local_90;
  
  pFVar1 = stderr;
  if (((param_1 == (char *)0x0) || (*param_1 == '\0')) ||
     (__file = *(char **)(param_1 + 0x80), __file == (char *)0x0)) {
    return -0x16;
  }
  if ((int)(DAT_00058af4 << 0x1b) < 0) {
    _Var5 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","SETUP");
    FUN_00038f9c(param_1,"device setup requested");
    __file = *(char **)(param_1 + 0x80);
  }
  if ((*(uint *)(param_1 + 0xdc) & 1) == 0) {
    __fd = open64(__file,0x80002);
    if (__fd < 0) {
      piVar2 = __errno_location();
      if (*piVar2 != 0xd && *piVar2 != 0x1e) {
LAB_0003b536:
        pFVar1 = stderr;
        if ((int)(DAT_00058af4 << 0x1b) < 0) {
          _Var5 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","SETUP");
          FUN_00038f9c(param_1,"open backing file failed: %m");
        }
        return -*piVar2;
      }
      __fd = open64(*(char **)(param_1 + 0x80),0);
      iVar8 = 0;
      if (__fd < 0) goto LAB_0003b536;
    }
    else {
      piVar2 = __errno_location();
      iVar8 = 2;
    }
  }
  else {
    __fd = open64(__file,0x80000);
    if (__fd < 0) {
      piVar2 = __errno_location();
      goto LAB_0003b536;
    }
    piVar2 = __errno_location();
    iVar8 = 0;
  }
  pFVar1 = stderr;
  if ((int)(DAT_00058af4 << 0x1b) < 0) {
    _Var5 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","SETUP");
    FUN_00038f9c(param_1,"backing file open: OK");
  }
  pFVar1 = stderr;
  iVar3 = *(int *)(param_1 + 0x84);
  if ((iVar3 != -1) && (*(int *)(param_1 + 0x88) != iVar8)) {
    if ((int)(DAT_00058af4 << 0x1b) < 0) {
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","SETUP");
      FUN_00038f9c(param_1,"closing already open device (mode mismatch)");
      iVar3 = *(int *)(param_1 + 0x84);
    }
    close(iVar3);
    param_1[0x84] = -1;
    param_1[0x85] = -1;
    param_1[0x86] = -1;
    param_1[0x87] = -1;
    param_1[0x88] = '\0';
    param_1[0x89] = '\0';
    param_1[0x8a] = '\0';
    param_1[0x8b] = '\0';
  }
  if (iVar8 == 0) {
    *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) | 1;
    *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | 1;
  }
  else {
    *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) & 0xfffffffe | 2;
    *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) & 0xfffffffe;
  }
  iVar8 = 0x11;
  while( true ) {
    *piVar2 = 0;
    iVar3 = FUN_0003972c(param_1);
    pFVar1 = stderr;
    if (-1 < iVar3) break;
    iVar7 = *piVar2;
    if (((param_1[0x9c] & 8U) == 0) || (iVar7 != 0xd && iVar7 != 2)) goto LAB_0003b160;
    local_90.st_dev._0_4_ = 0;
    local_90.st_dev._4_4_ = 25000000;
    nanosleep((timespec *)&local_90,(timespec *)0x0);
    iVar8 = iVar8 + -1;
    if (iVar8 == 0) goto code_r0x0003b15c;
  }
  if ((int)(DAT_00058af4 << 0x1b) < 0) {
    _Var5 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","SETUP");
    FUN_00038f9c(param_1,"device open: OK");
    uVar4 = DAT_00058af4 & 0x10;
    iVar8 = ioctl(iVar3,0x4c00,__fd);
    pFVar1 = stderr;
    if (-1 < iVar8) {
      if (uVar4 == 0) goto LAB_0003b1b6;
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","SETUP");
      FUN_00038f9c(param_1,"LOOP_SET_FD: OK");
      if (*(int *)(param_1 + 0x90) != 0 || *(int *)(param_1 + 0x94) != 0) goto LAB_0003b506;
      goto LAB_0003b1c2;
    }
    iVar8 = *piVar2;
    iVar7 = -iVar8;
    if (uVar4 != 0) {
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","SETUP");
      FUN_00038f9c(param_1,"LOOP_SET_FD failed: %m");
    }
LAB_0003b38a:
    close(__fd);
    if (iVar7 != -0x10) {
LAB_0003b522:
      ioctl(iVar3,0x4c01,0);
    }
    if (iVar8 == 0) goto LAB_0003b168;
  }
  else {
    iVar8 = ioctl(iVar3,0x4c00,__fd);
    if (iVar8 < 0) {
      iVar8 = *piVar2;
      iVar7 = -iVar8;
      goto LAB_0003b38a;
    }
LAB_0003b1b6:
    if (*(int *)(param_1 + 0x90) == 0 && *(int *)(param_1 + 0x94) == 0) {
LAB_0003b1c2:
      while( true ) {
        iVar8 = ioctl(iVar3,0x4c04,param_1 + 0xa8);
        pFVar1 = stderr;
        if (iVar8 == 0) break;
        iVar8 = *piVar2;
        if (iVar8 != 0xb) {
          iVar7 = -iVar8;
          if ((int)(DAT_00058af4 << 0x1b) < 0) {
            _Var5 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","SETUP");
            FUN_00038f9c(param_1,"LOOP_SET_STATUS64 failed: %m");
          }
          goto LAB_0003b38a;
        }
        local_90.st_dev._0_4_ = 0;
        local_90.st_dev._4_4_ = 250000000;
        nanosleep((timespec *)&local_90,(timespec *)0x0);
      }
      if ((int)(DAT_00058af4 << 0x1b) < 0) {
        _Var5 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","SETUP");
        FUN_00038f9c(param_1,"LOOP_SET_STATUS64: OK");
      }
      if ((*(int *)(param_1 + 0xc4) == 0 && *(int *)(param_1 + 0xc0) == 0) &&
         (*(int *)(param_1 + 0xcc) == 0 && *(int *)(param_1 + 200) == 0)) goto LAB_0003b218;
      iVar8 = __fxstat64(3,__fd,&local_90);
      pFVar1 = stderr;
      if (iVar8 != 0) {
        if ((int)(DAT_00058af4 << 0x1d) < 0) {
          _Var5 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","CXT");
          FUN_00038f9c(param_1,"failed to fstat backing file");
        }
        goto LAB_0003b582;
      }
      if ((local_90.st_mode & 0xf000) == 0x6000) {
        iVar8 = FUN_00032084(__fd,&local_98);
        pFVar1 = stderr;
        if (iVar8 != 0) {
          if ((int)(DAT_00058af4 << 0x1d) < 0) {
            _Var5 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","CXT");
            FUN_00038f9c(param_1,"failed to determine device size");
          }
          goto LAB_0003b582;
        }
      }
      else {
        local_98 = (uint)local_90.st_size;
        uStack_94 = local_90.st_size._4_4_;
      }
      pFVar1 = stderr;
      if (local_98 != 0 || uStack_94 != 0) {
        uVar4 = *(uint *)(param_1 + 0xc0);
        uVar6 = *(uint *)(param_1 + 0xc4);
        bVar9 = uStack_94 <= uVar6;
        if (uVar6 == uStack_94) {
          bVar9 = local_98 <= uVar4;
        }
        if (!bVar9) {
          if (uVar4 != 0 || uVar6 != 0) {
            bVar9 = local_98 < uVar4;
            local_98 = local_98 - uVar4;
            uStack_94 = (uStack_94 - uVar6) - (uint)bVar9;
          }
          uVar4 = *(uint *)(param_1 + 200);
          uVar6 = *(uint *)(param_1 + 0xcc);
          if (uVar4 != 0 || uVar6 != 0) {
            bVar9 = uStack_94 <= uVar6;
            if (uVar6 == uStack_94) {
              bVar9 = local_98 <= uVar4;
            }
            if (!bVar9) {
              local_98 = uVar4;
              uStack_94 = uVar6;
            }
          }
          iVar8 = FUN_0003972c(param_1);
          pFVar1 = stderr;
          if (iVar8 < 0) {
            if ((int)(DAT_00058af4 << 0x1d) < 0) {
              _Var5 = getpid();
              fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","CXT");
              FUN_00038f9c(param_1,"failed to get loop FD");
            }
LAB_0003b582:
            iVar8 = *piVar2;
LAB_0003b586:
            iVar7 = -iVar8;
            if (iVar8 == 0) goto LAB_0003b218;
            close(__fd);
            if (iVar7 == -0x10) goto LAB_0003b168;
          }
          else {
            iVar7 = FUN_00032084(iVar8,&local_a0);
            pFVar1 = stderr;
            if (iVar7 != 0) {
              if ((int)(DAT_00058af4 << 0x1d) < 0) {
                _Var5 = getpid();
                fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","CXT");
                FUN_00038f9c(param_1,"failed to determine loopdev size");
              }
              goto LAB_0003b582;
            }
            if ((local_98 & 0x1ff) != 0) {
              if ((int)(DAT_00058af4 << 0x1d) < 0) {
                _Var5 = getpid();
                fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","CXT");
                FUN_00038f9c(param_1,"expected size misaligned to 512-byte sectors");
              }
              local_98 = local_98 & 0xfffffe00;
            }
            pFVar1 = stderr;
            if (uStack_9c == uStack_94 && local_a0 == local_98) goto LAB_0003b218;
            if ((int)(DAT_00058af4 << 0x1d) < 0) {
              _Var5 = getpid();
              fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","CXT");
              FUN_00038f9c(param_1,"warning: loopdev and expected size mismatch (%ju/%ju)",local_a0,
                           uStack_9c,CONCAT44(uStack_94,local_98));
            }
            iVar7 = FUN_0003adc8(param_1);
            if (iVar7 == 0) {
              iVar8 = FUN_00032084(iVar8,&local_a0);
              if (iVar8 == 0) {
                if (uStack_94 == uStack_9c && local_98 == local_a0) goto LAB_0003b218;
                *piVar2 = 0x22;
                pFVar1 = stderr;
                if (-1 < (int)(DAT_00058af4 << 0x1d)) goto LAB_0003b36e;
                _Var5 = getpid();
                fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","CXT");
                FUN_00038f9c(param_1,"failed to set loopdev size, size: %ju, expected: %ju",local_a0
                             ,uStack_9c,local_98);
              }
              goto LAB_0003b582;
            }
            iVar8 = *piVar2;
            if (iVar8 != 0x16 && iVar8 != 0x19) goto LAB_0003b586;
            *piVar2 = 0x22;
LAB_0003b36e:
            iVar7 = -0x22;
            close(__fd);
          }
          ioctl(iVar3,0x4c01,0);
          goto LAB_0003b168;
        }
      }
      if ((int)(DAT_00058af4 << 0x1d) < 0) {
        _Var5 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","CXT");
        FUN_00038f9c(param_1,"failed to determine expected size");
      }
LAB_0003b218:
      close(__fd);
      memset(param_1 + 0xa8,0,0xe8);
      param_1[0x9c] = param_1[0x9c] & 0xfa;
      pFVar1 = stderr;
      if ((DAT_00058af4 & 0x10) == 0) {
        return 0;
      }
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","SETUP");
      FUN_00038f9c(param_1,"success [rc=0]");
      return 0;
    }
LAB_0003b506:
    iVar7 = FUN_0003af80(param_1);
    if (-1 < iVar7) goto LAB_0003b1c2;
    iVar8 = -iVar7;
    close(__fd);
    if (iVar7 != -0x10) goto LAB_0003b522;
  }
  *piVar2 = iVar8;
LAB_0003b168:
  pFVar1 = stderr;
  if ((int)(DAT_00058af4 << 0x1b) < 0) {
    _Var5 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","SETUP");
    FUN_00038f9c(param_1,"failed [rc=%d]",iVar7);
    return iVar7;
  }
  return iVar7;
code_r0x0003b15c:
  iVar7 = *piVar2;
LAB_0003b160:
  iVar7 = -iVar7;
  close(__fd);
  goto LAB_0003b168;
}



/* FUNCTION FUN_0003ba20 @ 0003ba20 */

int FUN_0003ba20(undefined4 param_1)

{
  FILE *param0;
  int iVar1;
  __pid_t _Var2;
  int *piVar3;
  
  iVar1 = FUN_0003972c();
  if (iVar1 < 0) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = ioctl(iVar1,0x4c01,0);
    param0 = stderr;
    if (iVar1 < 0) {
      if ((int)(DAT_00058af4 << 0x1d) < 0) {
        _Var2 = getpid();
        fprintf(param0,"%d: %s: %8s: ",_Var2,"loopdev","CXT");
        FUN_00038f9c(param_1,"LOOP_CLR_FD failed: %m");
      }
      piVar3 = __errno_location();
      return -*piVar3;
    }
    iVar1 = 0;
    if ((DAT_00058af4 & 4) != 0) {
      _Var2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",_Var2,"loopdev","CXT");
      FUN_00038f9c(param_1,"device removed");
      return 0;
    }
  }
  return iVar1;
}



/* FUNCTION FUN_0003baf8 @ 0003baf8 */

uint FUN_0003baf8(int param_1)

{
  FILE *pFVar1;
  char *pcVar2;
  int iVar3;
  __pid_t _Var4;
  uint uVar5;
  uint uVar6;
  int local_1c;
  
  local_1c = -1;
  pcVar2 = (char *)FUN_0003971c();
  if (pcVar2 != (char *)0x0) {
    if (-1 < *(int *)(param_1 + 0x98) << 0x17) {
      uVar6 = 0xffffffda;
      goto LAB_0003bb84;
    }
    pcVar2 = strrchr(pcVar2,0x2f);
    if (pcVar2 != (char *)0x0) {
      iVar3 = __isoc99_sscanf(pcVar2,"/loop%d",&local_1c);
      if (((iVar3 == 1) || (iVar3 = __isoc99_sscanf(pcVar2,&DAT_00046ef0,&local_1c), iVar3 == 1)) &&
         (-1 < local_1c)) {
        iVar3 = open64("/dev/loop-control",0x80002);
        pFVar1 = stderr;
        if (iVar3 < 0) {
          uVar5 = 0;
          uVar6 = 0xffffffea;
        }
        else {
          if (DAT_00058af4 << 0x1d < 0) {
            _Var4 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"loopdev","CXT");
            FUN_00038f9c(param_1,"add_device %d",local_1c);
          }
          uVar6 = ioctl(iVar3,0x4c80,local_1c);
          close(iVar3);
          uVar5 = ~uVar6 >> 0x1f;
        }
        *(byte *)(param_1 + 0x9c) = *(byte *)(param_1 + 0x9c) & 0xf7 | (byte)(uVar5 << 3);
        goto LAB_0003bb84;
      }
    }
  }
  uVar6 = 0xffffffea;
LAB_0003bb84:
  pFVar1 = stderr;
  if (DAT_00058af4 << 0x1d < 0) {
    _Var4 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"loopdev","CXT");
    FUN_00038f9c(param_1,"add_device done [rc=%d]",uVar6);
    return uVar6;
  }
  return uVar6;
}



/* FUNCTION FUN_0003bc54 @ 0003bc54 */

int FUN_0003bc54(int param_1)

{
  FILE *pFVar1;
  int iVar2;
  __pid_t _Var3;
  int iVar4;
  char acStack_38 [20];
  
  pFVar1 = stderr;
  if ((int)(DAT_00058af4 << 0x1d) < 0) {
    _Var3 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"loopdev","CXT");
    FUN_00038f9c(param_1,"find_unused requested");
    pFVar1 = stderr;
    if ((*(uint *)(param_1 + 0x98) & 0x100) != 0) {
      if ((int)(DAT_00058af4 << 0x1d) < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"loopdev","CXT");
        FUN_00038f9c(param_1,"using loop-control");
      }
      goto LAB_0003bc72;
    }
    goto LAB_0003bdfc;
  }
  if (*(int *)(param_1 + 0x98) << 0x17 < 0) {
LAB_0003bc72:
    iVar2 = open64("/dev/loop-control",0x80002);
    if (iVar2 < 0) {
      *(byte *)(param_1 + 0x9c) = *(byte *)(param_1 + 0x9c) & 0xf7;
      pFVar1 = stderr;
      if ((int)(DAT_00058af4 << 0x1d) < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"loopdev","CXT");
        FUN_00038f9c(param_1,"find_unused by loop-control [rc=%d]",0xffffffff);
        goto LAB_0003bdfc;
      }
    }
    else {
      iVar4 = ioctl(iVar2,0x4c82);
      if (iVar4 < 0) {
        *(byte *)(param_1 + 0x9c) = *(byte *)(param_1 + 0x9c) & 0xf7;
        close(iVar2);
        pFVar1 = stderr;
        if ((int)(DAT_00058af4 << 0x1d) < 0) {
          _Var3 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"loopdev","CXT");
          FUN_00038f9c(param_1,"find_unused by loop-control [rc=%d]",iVar4);
LAB_0003bdfc:
          pFVar1 = stderr;
          if ((DAT_00058af4 & 4) != 0) {
            _Var3 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"loopdev","CXT");
            FUN_00038f9c(param_1,"using loop scan");
            iVar2 = FUN_000397fc(param_1,1);
            goto joined_r0x0003be38;
          }
        }
      }
      else {
        snprintf(acStack_38,0x10,"loop%d",iVar4);
        iVar4 = FUN_00039d14(param_1,acStack_38);
        *(byte *)(param_1 + 0x9c) = *(byte *)(param_1 + 0x9c) & 0xf7 | (iVar4 == 0) << 3;
        close(iVar2);
        pFVar1 = stderr;
        if ((int)(DAT_00058af4 << 0x1d) < 0) {
          _Var3 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"loopdev","CXT");
          FUN_00038f9c(param_1,"find_unused by loop-control [rc=%d]",iVar4);
          if (-1 < iVar4) {
            return iVar4;
          }
          goto LAB_0003bdfc;
        }
        if (-1 < iVar4) {
          return iVar4;
        }
      }
    }
  }
  iVar2 = FUN_000397fc(param_1,1);
joined_r0x0003be38:
  if (iVar2 == 0) {
    iVar2 = FUN_0003a144(param_1);
    FUN_000398f0(param_1);
    pFVar1 = stderr;
    if ((int)(DAT_00058af4 << 0x1d) < 0) {
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"loopdev","CXT");
      FUN_00038f9c(param_1,"find_unused by scan [rc=%d]",iVar2);
      return iVar2;
    }
  }
  return iVar2;
}



/* FUNCTION FUN_0003bf50 @ 0003bf50 */

int FUN_0003bf50(int param_1)

{
  int iVar1;
  undefined1 auStack_1c8 [440];
  
  iVar1 = 0;
  if (param_1 != 0) {
    iVar1 = FUN_00039438(auStack_1c8,0);
    if ((iVar1 == 0) && (iVar1 = FUN_000392c0(auStack_1c8,param_1), iVar1 == 0)) {
      iVar1 = FUN_0003a78c(auStack_1c8);
    }
    FUN_00039994(auStack_1c8);
  }
  return iVar1;
}



/* FUNCTION FUN_0003bf8c @ 0003bf8c */

undefined4 FUN_0003bf8c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_1c8 [440];
  
  if ((param_1 == 0) || (iVar1 = FUN_00039438(auStack_1c8,0), iVar1 != 0)) {
    return 0;
  }
  iVar1 = FUN_000392c0(auStack_1c8,param_1);
  uVar2 = 0;
  if (iVar1 == 0) {
    uVar2 = FUN_00039ba0(auStack_1c8);
  }
  FUN_00039994(auStack_1c8);
  return uVar2;
}



/* FUNCTION FUN_0003bfcc @ 0003bfcc */

int FUN_0003bfcc(int param_1,char *param_2)

{
  int iVar1;
  stat64 sStack_240;
  undefined1 auStack_1d8 [444];
  
  if (param_1 == 0 || param_2 == (char *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00039438(auStack_1d8,0);
    if ((iVar1 == 0) && (iVar1 = FUN_000392c0(auStack_1d8,param_1), iVar1 == 0)) {
      __xstat64(3,param_2,&sStack_240);
      iVar1 = FUN_0003a858(auStack_1d8);
      FUN_00039994(auStack_1d8);
      return iVar1;
    }
  }
  return iVar1;
}



/* FUNCTION FUN_0003c058 @ 0003c058 */

int FUN_0003c058(int param_1)

{
  int iVar1;
  undefined1 auStack_1c8 [440];
  
  if (param_1 == 0) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = FUN_00039438(auStack_1c8,0);
    if ((iVar1 == 0) && (iVar1 = FUN_000392c0(auStack_1c8,param_1), iVar1 == 0)) {
      iVar1 = FUN_0003ba20(auStack_1c8);
    }
    FUN_00039994(auStack_1c8);
  }
  return iVar1;
}



/* FUNCTION FUN_0003c098 @ 0003c098 */

int FUN_0003c098(undefined4 param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  stat64 *__stat_buf;
  stat64 sStack_98;
  
  if (param_2 == (char *)0x0) {
    iVar2 = -0x16;
  }
  else {
    __stat_buf = &sStack_98;
    iVar1 = __xstat64(3,param_2,__stat_buf);
    iVar2 = FUN_000397fc(param_1,2);
    if (iVar2 == 0) {
      if (iVar1 != 0) {
        __stat_buf = (stat64 *)0x0;
      }
      do {
        iVar2 = FUN_0003a144(param_1);
        if (iVar2 != 0) break;
        iVar1 = FUN_0003a858(param_1,__stat_buf,param_2);
      } while (iVar1 == 0);
      FUN_000398f0(param_1);
    }
  }
  return iVar2;
}



/* FUNCTION FUN_0003c114 @ 0003c114 */

int FUN_0003c114(undefined4 param_1,char *param_2,uint param_3,uint param_4,uint param_5,int param_6
                )

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  __pid_t _Var4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  stat64 *__stat_buf;
  bool bVar8;
  undefined *puVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint local_a0;
  int iStack_9c;
  uint local_98;
  uint uStack_94;
  stat64 sStack_90;
  
  pFVar1 = stderr;
  if (param_2 == (char *)0x0) {
    iVar3 = -0x16;
  }
  else {
    if (DAT_00058af4 << 0x1d < 0) {
      _Var4 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"loopdev","CXT");
      FUN_00038f9c(param_1,"find_overlap requested");
    }
    __stat_buf = &sStack_90;
    iVar2 = __xstat64(3,param_2,__stat_buf);
    iVar3 = FUN_000397fc(param_1,2);
    if (iVar3 == 0) {
      if (iVar2 != 0) {
        __stat_buf = (stat64 *)0x0;
      }
      uVar7 = param_6 + param_4 + CARRY4(param_5,param_3);
LAB_0003c184:
      do {
        do {
          iVar2 = FUN_0003a144(param_1);
          if (iVar2 != 0) {
LAB_0003c362:
            if (iVar2 != 1) {
              iVar3 = iVar2;
            }
            goto LAB_0003c224;
          }
          uVar6 = param_4;
          uVar10 = param_5;
          iVar11 = param_6;
          iVar12 = iVar2;
          iVar2 = FUN_0003a858(param_1,__stat_buf,param_2);
          pFVar1 = stderr;
        } while (iVar2 == 0);
        if (iVar2 < 0) goto LAB_0003c362;
        if (DAT_00058af4 << 0x1d < 0) {
          _Var4 = getpid();
          puVar9 = &DAT_00040e94;
          fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"loopdev","CXT");
          uVar5 = FUN_0003971c(param_1);
          FUN_00038f9c(param_1,"found %s backed by %s",uVar5,param_2,puVar9,uVar6,uVar10,iVar11,
                       iVar12);
        }
        iVar2 = FUN_00039c48(param_1,&local_98);
        pFVar1 = stderr;
        if (iVar2 != 0) {
          if (DAT_00058af4 << 0x1d < 0) {
            _Var4 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"loopdev","CXT");
            uVar5 = FUN_0003971c(param_1);
            FUN_00038f9c(param_1,"failed to get offset for device %s",uVar5);
          }
          goto LAB_0003c362;
        }
        iVar2 = FUN_0003a430(param_1,&local_a0);
        pFVar1 = stderr;
        if (iVar2 != 0) {
          if (DAT_00058af4 << 0x1d < 0) {
            _Var4 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"loopdev","CXT");
            uVar5 = FUN_0003971c(param_1);
            FUN_00038f9c(param_1,"failed to get sizelimit for device %s",uVar5);
          }
          goto LAB_0003c362;
        }
        if ((iStack_9c == param_6 && local_a0 == param_5) &&
           (uStack_94 == param_4 && local_98 == param_3)) {
          if (DAT_00058af4 << 0x1d < 0) {
            _Var4 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"loopdev","CXT");
            uVar5 = FUN_0003971c(param_1);
            FUN_00038f9c(param_1,"overlapping loop device %s (full match)",uVar5);
            iVar3 = 2;
          }
          else {
            iVar3 = 2;
          }
          goto LAB_0003c224;
        }
        if (local_a0 != 0 || iStack_9c != 0) {
          uVar6 = uStack_94 + iStack_9c + (uint)CARRY4(local_98,local_a0);
          bVar8 = uVar6 <= param_4;
          if (param_4 == uVar6) {
            bVar8 = local_98 + local_a0 <= param_3;
          }
          if (bVar8) goto LAB_0003c184;
        }
        if (param_6 == 0 && param_5 == 0) break;
        bVar8 = uVar7 <= uStack_94;
        if (uStack_94 == uVar7) {
          bVar8 = param_5 + param_3 <= local_98;
        }
      } while (bVar8);
      if (DAT_00058af4 << 0x1d < 0) {
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"loopdev","CXT");
        uVar5 = FUN_0003971c(param_1);
        FUN_00038f9c(param_1,"overlapping loop device %s",uVar5);
        iVar3 = 1;
      }
      else {
        iVar3 = 1;
      }
LAB_0003c224:
      FUN_000398f0(param_1);
      pFVar1 = stderr;
      if (DAT_00058af4 << 0x1d < 0) {
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"loopdev","CXT");
        FUN_00038f9c(param_1,"find_overlap done [rc=%d]",iVar3);
        return iVar3;
      }
    }
  }
  return iVar3;
}



/* FUNCTION FUN_0003c494 @ 0003c494 */

undefined4
FUN_0003c494(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_1d0 [440];
  
  if (param_1 != 0) {
    iVar1 = FUN_00039438(auStack_1d0,0);
    if (iVar1 == 0) {
      iVar1 = FUN_0003c098(auStack_1d0,param_1,param_3,param_4,param_5,param_6,param_7);
      uVar2 = 0;
      if (iVar1 == 0) {
        uVar2 = FUN_0003970c(auStack_1d0);
      }
      FUN_00039994(auStack_1d0);
      return uVar2;
    }
  }
  return 0;
}



/* FUNCTION FUN_0003c4f0 @ 0003c4f0 */

int FUN_0003c4f0(char *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  char *__s1;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined1 auStack_1d8 [444];
  
  if (param_1 != (char *)0x0) {
    iVar1 = FUN_00039438(auStack_1d8,0);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = FUN_000397fc(auStack_1d8,2);
    if (iVar1 == 0) {
      iVar1 = 0;
      puVar6 = param_2;
      if (param_2 != (undefined4 *)0x0) {
        puVar6 = (undefined4 *)0x1;
      }
LAB_0003c52c:
      do {
        iVar2 = FUN_0003a144(auStack_1d8);
        while( true ) {
          if (iVar2 != 0) {
            FUN_00039994();
            if (iVar1 < 2) {
              uVar5 = 0;
            }
            else {
              uVar5 = (uint)puVar6 & 1;
            }
            if (uVar5 == 0) {
              return iVar1;
            }
            free((void *)*param_2);
            *param_2 = 0;
            return iVar1;
          }
          __s1 = (char *)FUN_00039ba0(auStack_1d8);
          if ((__s1 == (char *)0x0) || (iVar2 = strcmp(__s1,param_1), iVar2 != 0)) break;
          free(__s1);
          puVar4 = puVar6;
          if (iVar1 != 0) {
            puVar4 = (undefined4 *)0x0;
          }
          iVar1 = iVar1 + 1;
          if (puVar4 == (undefined4 *)0x0) goto LAB_0003c52c;
          uVar3 = FUN_0003970c(auStack_1d8);
          *param_2 = uVar3;
          iVar2 = FUN_0003a144(auStack_1d8);
        }
        free(__s1);
      } while( true );
    }
  }
  return -1;
}



/* FUNCTION FUN_0003c5ac @ 0003c5ac */

int FUN_0003c5ac(void)

{
  int __fd;
  int iVar1;
  size_t sVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_84;
  sockaddr asStack_80 [7];
  
  memcpy(asStack_80,&DAT_000470fc,0x6e);
  local_84 = 1;
  __fd = socket(1,0x80801,0);
  if (__fd < 0) {
    dcgettext(0,"cannot open UNIX socket",5);
    warnx();
    return __fd;
  }
  iVar1 = setsockopt(__fd,1,0x10,&local_84,4);
  if (iVar1 < 0) {
    dcgettext(0,"cannot set option for UNIX socket",5);
    warnx();
    close(__fd);
    iVar1 = -1;
  }
  else {
    sVar2 = strlen(asStack_80[0].sa_data + 1);
    iVar3 = connect(__fd,asStack_80,sVar2 + 3);
    iVar1 = __fd;
    if (iVar3 < 0) {
      piVar4 = __errno_location();
      if (*piVar4 != 0x6f) {
        dcgettext(0,"cannot connect on UNIX socket",5);
        warnx();
      }
      iVar1 = -1;
      close(__fd);
    }
  }
  return iVar1;
}



/* FUNCTION FUN_0003c85c @ 0003c85c */

int FUN_0003c85c(char *param_1,char **param_2,ulong *param_3)

{
  char cVar1;
  int *piVar2;
  ushort **ppuVar3;
  ulong uVar4;
  
  piVar2 = __errno_location();
  *piVar2 = 0;
  if (((param_1 != (char *)0x0) && (cVar1 = *param_1, cVar1 != 0)) &&
     (ppuVar3 = __ctype_b_loc(), (int)((uint)(*ppuVar3)[cVar1] << 0x14) < 0)) {
    uVar4 = strtoul(param_1,param_2,10);
    *param_3 = uVar4;
    if (*piVar2 != 0) {
      return -*piVar2;
    }
    if (*param_2 != param_1) {
      return 0;
    }
  }
  return -0x16;
}



/* FUNCTION FUN_0003c8b0 @ 0003c8b0 */

void FUN_0003c8b0(size_t param_1,int *param_2,uint *param_3)

{
  cpu_set_t *pcVar1;
  
  pcVar1 = __sched_cpualloc(param_1);
  if (pcVar1 != (cpu_set_t *)0x0) {
    if (param_2 != (int *)0x0) {
      *param_2 = (param_1 + 0x1f >> 5) << 2;
    }
    if (param_3 != (uint *)0x0) {
      *param_3 = param_1 + 0x1f & 0xffffffe0;
    }
  }
  return;
}



/* FUNCTION __sched_cpufree @ 0003c8d8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __sched_cpufree(cpu_set_t *__set)

{
  __sched_cpufree(__set);
  return;
}



/* FUNCTION FUN_0003c8dc @ 0003c8dc */

int FUN_0003c8dc(void)

{
  int iVar1;
  cpu_set_t *__set;
  long lVar2;
  int *piVar3;
  size_t local_1c [2];
  
  __set = (cpu_set_t *)FUN_0003c8b0(0x800,local_1c,0);
  iVar1 = 0x800;
  while( true ) {
    if (__set == (cpu_set_t *)0x0) {
      return -1;
    }
    memset(__set,0,local_1c[0]);
    lVar2 = syscall(0xf2,0,local_1c[0],__set);
    if (-1 < lVar2) break;
    piVar3 = __errno_location();
    if (0xfffff < iVar1 || *piVar3 != 0x16) break;
    __sched_cpufree(__set);
    __set = (cpu_set_t *)FUN_0003c8b0(iVar1 << 1,local_1c,0);
    iVar1 = iVar1 << 1;
  }
  __sched_cpufree(__set);
  return lVar2 << 3;
}



/* FUNCTION FUN_0003c95c @ 0003c95c */

char * FUN_0003c95c(char *param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  size_t param3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  
  uVar5 = param_4 * 8;
  if (uVar5 == 0) {
    pcVar6 = param_1;
  }
  else {
    iVar1 = 0;
    param3 = 0;
    pcVar6 = param_1;
    do {
      while ((param_4 <= param3 >> 3 ||
             (-1 < (int)((*(uint *)(param_3 + (param3 >> 5) * 4) >> (param3 & 0x1f)) << 0x1f)))) {
        param3 = param3 + 1;
        if (uVar5 <= param3) goto LAB_0003ca2a;
      }
      uVar4 = param3 + 1;
      if ((uVar4 < uVar5) &&
         ((uVar4 >> 3 < param_4 &&
          (uVar3 = *(uint *)(param_3 + (uVar4 >> 5) * 4) >> (uVar4 & 0x1f) & 1, uVar3 != 0)))) {
        while( true ) {
          uVar2 = uVar4 + uVar3;
          if ((((uVar5 - 1) - param3 == uVar3) || (param_4 <= uVar2 >> 3)) ||
             (-1 < (int)((*(uint *)(param_3 + (uVar2 >> 5) * 4) >> (uVar2 & 0x1f)) << 0x1f))) break;
          uVar3 = uVar3 + 1;
        }
        if (uVar3 == 1) {
          uVar2 = snprintf(pcVar6,param_2,"%zu,%zu,",param3,uVar4);
          param3 = uVar4;
        }
        else {
          uVar2 = snprintf(pcVar6,param_2,"%zu-%zu,",param3,uVar3 + param3);
          param3 = uVar3 + param3;
        }
      }
      else {
        uVar2 = snprintf(pcVar6,param_2,"%zu,",param3);
      }
      if (param_2 <= uVar2 || (int)uVar2 < 0) {
        return (char *)0x0;
      }
      param3 = param3 + 1;
      pcVar6 = pcVar6 + uVar2;
      param_2 = param_2 - uVar2;
      iVar1 = 1;
    } while (param3 < uVar5);
LAB_0003ca2a:
    pcVar6 = pcVar6 + -iVar1;
  }
  *pcVar6 = '\0';
  return param_1;
}



/* FUNCTION FUN_0003cb60 @ 0003cb60 */

undefined4 FUN_0003cb60(char *param_1,void *param_2,size_t param_3)

{
  size_t sVar1;
  __int32_t **pp_Var2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  
  sVar1 = strlen(param_1);
  pcVar5 = param_1 + (sVar1 - 1);
  if (((1 < sVar1) && (*param_1 == '0')) && (param_1[1] == 'x')) {
    param_1 = param_1 + 2;
  }
  memset(param_2,0,param_3);
  if (param_1 <= pcVar5) {
    uVar6 = 0;
    do {
      iVar7 = (int)*pcVar5;
      if (iVar7 == 0x2c) {
        iVar7 = (int)pcVar5[-1];
        pcVar5 = pcVar5 + -1;
      }
      uVar4 = iVar7 - 0x30;
      if (9 < uVar4) {
        pp_Var2 = __ctype_tolower_loc();
        if (5 < (*pp_Var2)[iVar7] - 0x61U) {
          return 0xffffffff;
        }
        uVar4 = (*pp_Var2)[iVar7] - 0x57;
      }
      if (((int)(uVar4 << 0x1f) < 0) && (uVar6 >> 3 < param_3)) {
        *(uint *)((int)param_2 + (uVar6 >> 5) * 4) =
             *(uint *)((int)param_2 + (uVar6 >> 5) * 4) | 1 << (uVar6 & 0x1f);
      }
      if (((int)(uVar4 << 0x1e) < 0) && (uVar3 = uVar6 + 1, uVar3 >> 3 < param_3)) {
        *(uint *)((int)param_2 + (uVar3 >> 5) * 4) =
             1 << (uVar3 & 0x1f) | *(uint *)((int)param_2 + (uVar3 >> 5) * 4);
      }
      if (((int)(uVar4 << 0x1d) < 0) && (uVar3 = uVar6 + 2, uVar3 >> 3 < param_3)) {
        *(uint *)((int)param_2 + (uVar3 >> 5) * 4) =
             1 << (uVar3 & 0x1f) | *(uint *)((int)param_2 + (uVar3 >> 5) * 4);
      }
      if (((int)(uVar4 << 0x1c) < 0) && (uVar4 = uVar6 + 3, uVar4 >> 3 < param_3)) {
        *(uint *)((int)param_2 + (uVar4 >> 5) * 4) =
             1 << (uVar4 & 0x1f) | *(uint *)((int)param_2 + (uVar4 >> 5) * 4);
      }
      pcVar5 = pcVar5 + -1;
      uVar6 = uVar6 + 4;
    } while (param_1 <= pcVar5);
  }
  return 0;
}



/* FUNCTION FUN_0003cc60 @ 0003cc60 */

bool FUN_0003cc60(char *param_1,void *param_2,size_t param_3,uint param_4)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  char *local_38;
  uint local_34;
  uint local_30;
  int local_2c [2];
  
  local_38 = (char *)0x0;
  memset(param_2,0,param_3);
  do {
    if (param_1 == (char *)0x0) {
      bVar12 = false;
      if (local_38 != (char *)0x0) {
        bVar12 = *local_38 != '\0';
      }
      return bVar12;
    }
    pcVar1 = strchr(param_1,0x2c);
    if (pcVar1 != (char *)0x0) {
      pcVar1 = pcVar1 + 1;
    }
    iVar2 = FUN_0003c85c(param_1,&local_38,&local_34);
    uVar9 = local_34;
    pcVar4 = local_38;
    if (iVar2 != 0) {
      return true;
    }
    iVar2 = 1;
    local_30 = local_34;
    local_2c[0] = 1;
    if ((local_38 == (char *)0x0) || (pcVar3 = strchr(local_38,0x2d), pcVar3 == (char *)0x0)) {
LAB_0003ccdc:
      uVar11 = uVar9;
    }
    else {
      pcVar4 = strchr(pcVar4,0x2c);
      if (pcVar4 != (char *)0x0) {
        pcVar4 = pcVar4 + 1;
        if (pcVar4 <= pcVar3 + 1) goto LAB_0003ccdc;
        iVar2 = 0;
      }
      iVar5 = FUN_0003c85c(pcVar3 + 1,&local_38,&local_30);
      if (iVar5 != 0) {
        return true;
      }
      if (((local_38 != (char *)0x0) && (*local_38 != '\0')) &&
         (pcVar3 = strchr(local_38,0x3a), pcVar3 != (char *)0x0)) {
        if (pcVar3 + 1 < pcVar4) {
          iVar2 = 1;
        }
        if (iVar2 != 0) {
          iVar2 = FUN_0003c85c(pcVar3 + 1,&local_38,local_2c);
          if (iVar2 != 0) {
            return true;
          }
          if (local_2c[0] == 0) {
            return true;
          }
        }
      }
      if (local_30 < local_34) {
        return true;
      }
      uVar9 = local_34;
      iVar2 = local_2c[0];
      uVar11 = local_30;
    }
    uVar10 = param_4;
    if (param_4 != 0) {
      uVar10 = 1;
    }
    do {
      if (uVar9 < param_3 * 8) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar10 & 1;
      }
      uVar8 = uVar9 & 0x1f;
      uVar7 = uVar9 >> 5;
      if (uVar6 != 0) {
        return (bool)2;
      }
      uVar6 = uVar9 >> 3;
      uVar9 = uVar9 + iVar2;
      if (uVar6 < param_3) {
        *(uint *)((int)param_2 + uVar7 * 4) = 1 << uVar8 | *(uint *)((int)param_2 + uVar7 * 4);
      }
      param_1 = pcVar1;
    } while (uVar9 <= uVar11);
  } while( true );
}



/* FUNCTION FUN_0003cd90 @ 0003cd90 */

void FUN_0003cd90(void *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  if ((param_1 != (void *)0x0) && (-1 < DAT_00058af8 << 7)) {
    fprintf(stderr,"[%p]: ",param_1);
  }
  vfprintf(stderr,param_2,&uStack_8);
  fputc(10,stderr);
  return;
}



/* FUNCTION FUN_0003cdec @ 0003cdec */

void FUN_0003cdec(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  vfprintf(stderr,param_1,&uStack_c);
  fputc(10,stderr);
  return;
}



/* FUNCTION FUN_0003ce24 @ 0003ce24 */

char * FUN_0003ce24(int param_1,char *param_2,__gnuc_va_list param_3)

{
  int *piVar1;
  int iVar2;
  char *__s;
  
  __s = (char *)(param_1 + 0x10);
  piVar1 = __errno_location();
  *piVar1 = 0;
  iVar2 = vsnprintf(__s,0x1000,param_2,param_3);
  if (iVar2 < 0) {
    if (*piVar1 == 0) {
      *piVar1 = 0x16;
      __s = (char *)0x0;
    }
    else {
      __s = (char *)0x0;
    }
  }
  else if (0xfff < iVar2) {
    __s = (char *)0x0;
    *piVar1 = 0x24;
  }
  return __s;
}



/* FUNCTION FUN_0003ce70 @ 0003ce70 */

char * FUN_0003ce70(int param_1)

{
  int iVar1;
  int *piVar2;
  char *param4;
  char *param3;
  char *param0;
  
  param3 = *(char **)(param_1 + 0xc);
  if (param3 == (char *)0x0) {
    return *(char **)(param_1 + 4);
  }
  param4 = *(char **)(param_1 + 4);
  param0 = param3;
  if (param4 != (char *)0x0) {
    param0 = (char *)(param_1 + 0x10);
    if (*param4 == '/') {
      param4 = param4 + 1;
    }
    iVar1 = snprintf(param0,0x1000,"%s/%s",param3,param4);
    if (iVar1 < 0) {
      param0 = (char *)0x0;
    }
    else if (0xfff < iVar1) {
      piVar2 = __errno_location();
      *piVar2 = 0x24;
      return (char *)0x0;
    }
  }
  return param0;
}



/* FUNCTION FUN_0003cecc @ 0003cecc */

void FUN_0003cecc(void)

{
  uint uVar1;
  FILE *param0;
  char *__nptr;
  ulong uVar2;
  int iVar3;
  __uid_t _Var4;
  __uid_t _Var5;
  __pid_t param2;
  __gid_t _Var6;
  __gid_t _Var7;
  char *local_14;
  
  if (DAT_00058af8 != 0) {
    return;
  }
  __nptr = getenv("ULPATH_DEBUG");
  if (__nptr == (char *)0x0) {
LAB_0003cf0c:
    DAT_00058af8 = 2;
  }
  else {
    uVar2 = strtoul(__nptr,&local_14,0);
    if ((local_14 == (char *)0x0) || (iVar3 = strcmp(local_14,"all"), iVar3 != 0)) {
      DAT_00058af8 = uVar2;
      if (uVar2 == 0) goto LAB_0003cf0c;
    }
    else {
      DAT_00058af8 = 0xffff;
    }
    uVar1 = DAT_00058af8;
    _Var4 = getuid();
    _Var5 = geteuid();
    if (_Var4 == _Var5) {
      _Var6 = getgid();
      _Var7 = getegid();
      if (_Var6 == _Var7) {
        DAT_00058af8 = uVar1 | 2;
        return;
      }
    }
    param0 = stderr;
    DAT_00058af8 = uVar1 | 0x1000000;
    param2 = getpid();
    fprintf(param0,"%d: %s: don\'t print memory addresses (SUID executable).\n",param2,"ulpath");
    DAT_00058af8 = DAT_00058af8 | 2;
  }
  return;
}



/* FUNCTION FUN_0003cf98 @ 0003cf98 */

void FUN_0003cf98(int param_1)

{
  if (param_1 != 0) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  }
  return;
}



/* FUNCTION FUN_0003cfa4 @ 0003cfa4 */

undefined4 FUN_0003cfa4(int *param_1,char *param_2)

{
  FILE *param0;
  char *pcVar1;
  __pid_t param2;
  undefined4 uVar2;
  
  if (-1 < *param_1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("pc->dir_fd < 0","lib/path.c",0x6d,"ul_path_set_prefix");
  }
  pcVar1 = (char *)0x0;
  if ((param_2 == (char *)0x0) || (pcVar1 = strdup(param_2), pcVar1 != (char *)0x0)) {
    free((void *)param_1[3]);
    param_1[3] = (int)pcVar1;
    param0 = stderr;
    uVar2 = 0;
    if ((DAT_00058af8 & 4) != 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"ulpath","CXT");
      FUN_0003cd90(param_1,"new prefix: \'%s\'",pcVar1);
      return 0;
    }
  }
  else {
    uVar2 = 0xfffffff4;
  }
  return uVar2;
}



/* FUNCTION FUN_0003d04c @ 0003d04c */

undefined4 FUN_0003d04c(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0xc);
  }
  return uVar1;
}



/* FUNCTION FUN_0003d054 @ 0003d054 */

undefined4 FUN_0003d054(int *param_1,char *param_2)

{
  FILE *param0;
  char *pcVar1;
  __pid_t param2;
  undefined4 uVar2;
  
  pcVar1 = (char *)0x0;
  if ((param_2 == (char *)0x0) || (pcVar1 = strdup(param_2), pcVar1 != (char *)0x0)) {
    if (-1 < *param_1) {
      close(*param_1);
      *param_1 = -1;
    }
    free((void *)param_1[1]);
    param_1[1] = (int)pcVar1;
    param0 = stderr;
    uVar2 = 0;
    if ((DAT_00058af8 & 4) != 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"ulpath","CXT");
      FUN_0003cd90(param_1,"new dir: \'%s\'",pcVar1);
      return 0;
    }
  }
  else {
    uVar2 = 0xfffffff4;
  }
  return uVar2;
}



/* FUNCTION FUN_0003d0f0 @ 0003d0f0 */

undefined4 FUN_0003d0f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  FILE *param0;
  __pid_t param2;
  
  iVar1 = DAT_00058af8;
  *(undefined4 *)(param_1 + 0x1010) = param_2;
  *(undefined4 *)(param_1 + 0x1014) = param_3;
  param0 = stderr;
  if (iVar1 << 0x1d < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"ulpath","CXT");
    FUN_0003cd90(param_1,"(re)set dialect");
    return 0;
  }
  return 0;
}



/* FUNCTION FUN_0003d164 @ 0003d164 */

undefined4 FUN_0003d164(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x1010);
  }
  return uVar1;
}



/* FUNCTION FUN_0003d170 @ 0003d170 */

undefined4 FUN_0003d170(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1018) = param_2;
  return 0;
}



/* FUNCTION FUN_0003d17c @ 0003d17c */

bool FUN_0003d17c(int *param_1)

{
  bool bVar1;
  char *__name;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("pc","lib/path.c",0xc9,"ul_path_is_accessible");
  }
  if (*param_1 < 0) {
    __name = (char *)FUN_0003ce70(param_1);
    bVar1 = false;
    if (__name != (char *)0x0) {
      iVar2 = access(__name,0);
      return iVar2 == 0;
    }
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}



/* FUNCTION FUN_0003d1c4 @ 0003d1c4 */

int FUN_0003d1c4(int *param_1)

{
  FILE *param0;
  char *__file;
  __pid_t param2;
  int *piVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("pc","lib/path.c",0xd6,"ul_path_get_dirfd");
  }
  if (param_1[1] == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("pc->dir_path","lib/path.c",0xd7,"ul_path_get_dirfd");
  }
  iVar2 = *param_1;
  if (iVar2 < 0) {
    __file = (char *)FUN_0003ce70();
    param0 = stderr;
    if (__file != (char *)0x0) {
      if (DAT_00058af8 << 0x1d < 0) {
        param2 = getpid();
        fprintf(param0,"%d: %s: %8s: ",param2,"ulpath","CXT");
        FUN_0003cd90(param_1,"opening dir: \'%s\'",__file);
      }
      iVar2 = open64(__file,0x80000);
      *param_1 = iVar2;
      return iVar2;
    }
    piVar1 = __errno_location();
    iVar2 = -*piVar1;
  }
  return iVar2;
}



/* FUNCTION FUN_0003d2a0 @ 0003d2a0 */

void FUN_0003d2a0(int *param_1)

{
  FILE *param0;
  int __fd;
  __pid_t param2;
  
  param0 = stderr;
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("pc","lib/path.c",0xe8,"ul_path_close_dirfd");
  }
  __fd = *param_1;
  if (-1 < __fd) {
    if (DAT_00058af8 << 0x1d < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"ulpath","CXT");
      FUN_0003cd90(param_1,"closing dir");
      __fd = *param_1;
    }
    close(__fd);
    *param_1 = -1;
  }
  return;
}



/* FUNCTION FUN_0003d334 @ 0003d334 */

void FUN_0003d334(void *param_1)

{
  FILE *param0;
  __pid_t param2;
  int iVar1;
  
  if (param_1 == (void *)0x0) {
    return;
  }
  iVar1 = *(int *)((int)param_1 + 8) + -1;
  *(int *)((int)param_1 + 8) = iVar1;
  param0 = stderr;
  if (0 < iVar1) {
    return;
  }
  if (DAT_00058af8 << 0x1d < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"ulpath","CXT");
    FUN_0003cd90(param_1,"dealloc");
  }
  if (*(int *)((int)param_1 + 0x1010) != 0) {
    (**(code **)((int)param_1 + 0x1014))(param_1);
  }
  FUN_0003d2a0(param_1);
  free(*(void **)((int)param_1 + 4));
  free(*(void **)((int)param_1 + 0xc));
  free(param_1);
  return;
}



/* FUNCTION FUN_0003d3d4 @ 0003d3d4 */

undefined4 * FUN_0003d3d4(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FILE *param0;
  undefined4 *puVar1;
  int iVar2;
  __pid_t param2;
  undefined4 *puVar3;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  puVar1 = calloc(1,0x101c);
  param0 = stderr;
  puVar3 = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    if (DAT_00058af8 << 0x1d < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"ulpath","CXT");
      FUN_0003cd90(puVar1,"alloc");
    }
    puVar1[2] = 1;
    *puVar1 = 0xffffffff;
    if (param_1 != (char *)0x0) {
      iVar2 = vasprintf((char **)(puVar1 + 1),param_1,&uStack_c);
      if ((iVar2 < 0) || (puVar1[1] == 0)) {
        puVar3 = (undefined4 *)0x0;
        FUN_0003d334(puVar1);
      }
    }
  }
  return puVar3;
}



/* FUNCTION FUN_0003d550 @ 0003d550 */

int FUN_0003d550(int param_1,int param_2,char *param_3)

{
  FILE *pFVar1;
  int __fd;
  int *piVar2;
  __pid_t _Var3;
  int iVar4;
  int local_1c;
  
  if (param_1 == 0) {
    __fd = access(param_3,param_2);
    pFVar1 = stderr;
    if (DAT_00058af8 << 0x1d < 0) {
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"ulpath","CXT");
      FUN_0003cdec("access \'%s\' [no context, rc=%d]",param_3,__fd);
    }
  }
  else {
    __fd = FUN_0003d1c4();
    if (-1 < __fd) {
      if (*param_3 == '/') {
        param_3 = param_3 + 1;
      }
      local_1c = __fd;
      __fd = faccessat(__fd,param_3,param_2,0);
      if ((((__fd != 0) && (piVar2 = __errno_location(), *piVar2 == 2)) &&
          (*(code **)(param_1 + 0x1018) != (code *)0x0)) &&
         (iVar4 = (**(code **)(param_1 + 0x1018))(param_1,param_3,&local_1c), iVar4 == 0)) {
        __fd = faccessat(local_1c,param_3,param_2,0);
      }
      pFVar1 = stderr;
      if (DAT_00058af8 << 0x1d < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"ulpath","CXT");
        FUN_0003cd90(param_1,"access: \'%s\' [rc=%d]",param_3,__fd);
        return __fd;
      }
    }
  }
  return __fd;
}



/* FUNCTION FUN_0003d6b8 @ 0003d6b8 */

int FUN_0003d6b8(int param_1,stat64 *param_2,char *param_3)

{
  FILE *pFVar1;
  int __fildes;
  int *piVar2;
  __pid_t _Var3;
  int iVar4;
  int local_1c;
  
  if (param_1 == 0) {
    __fildes = __xstat64(3,param_3,param_2);
    pFVar1 = stderr;
    if (DAT_00058af8 << 0x1d < 0) {
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"ulpath","CXT");
      FUN_0003cdec("stat \'%s\' [no context, rc=%d]",param_3,__fildes);
    }
  }
  else {
    __fildes = FUN_0003d1c4();
    if (-1 < __fildes) {
      if (*param_3 == '/') {
        param_3 = param_3 + 1;
      }
      local_1c = __fildes;
      __fildes = __fxstatat64(3,__fildes,param_3,param_2,0);
      if ((((__fildes != 0) && (piVar2 = __errno_location(), *piVar2 == 2)) &&
          (*(code **)(param_1 + 0x1018) != (code *)0x0)) &&
         (iVar4 = (**(code **)(param_1 + 0x1018))(param_1,param_3,&local_1c), iVar4 == 0)) {
        __fildes = __fxstatat64(3,local_1c,param_3,param_2,0);
      }
      pFVar1 = stderr;
      if (DAT_00058af8 << 0x1d < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"ulpath","CXT");
        FUN_0003cd90(param_1,"stat \'%s\' [rc=%d]",param_3,__fildes);
        return __fildes;
      }
    }
  }
  return __fildes;
}



/* FUNCTION FUN_0003d7ec @ 0003d7ec */

int FUN_0003d7ec(int param_1,int param_2,char *param_3)

{
  FILE *pFVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  __pid_t _Var5;
  char *pcVar6;
  int local_24 [2];
  
  if (param_1 == 0) {
    iVar4 = open64(param_3,param_2);
    pFVar1 = stderr;
    if (DAT_00058af8 << 0x1d < 0) {
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"ulpath","CXT");
      FUN_0003cdec("opening \'%s\' [no context]",param_3);
    }
  }
  else {
    local_24[0] = FUN_0003d1c4();
    iVar4 = local_24[0];
    if (-1 < local_24[0]) {
      if (*param_3 == '/') {
        param_3 = param_3 + 1;
      }
      iVar2 = openat64(local_24[0],param_3,param_2);
      if ((((iVar2 < 0) && (piVar3 = __errno_location(), *piVar3 == 2)) &&
          (*(code **)(param_1 + 0x1018) != (code *)0x0)) &&
         (iVar4 = (**(code **)(param_1 + 0x1018))(param_1,param_3,local_24), iVar4 == 0)) {
        iVar4 = openat64(local_24[0],param_3,param_2);
        pFVar1 = stderr;
        if (DAT_00058af8 << 0x1d < 0) {
          _Var5 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"ulpath","CXT");
          if (iVar2 == iVar4) {
            pcVar6 = "";
          }
          else {
            pcVar6 = " [redirected]";
            iVar2 = iVar4;
          }
          goto LAB_0003d904;
        }
      }
      else {
        pFVar1 = stderr;
        iVar4 = iVar2;
        if (DAT_00058af8 << 0x1d < 0) {
          _Var5 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"ulpath","CXT");
          pcVar6 = "";
LAB_0003d904:
          FUN_0003cd90(param_1,"opening \'%s\'%s",param_3,pcVar6);
          return iVar2;
        }
      }
    }
  }
  return iVar4;
}



/* FUNCTION FUN_0003d9b8 @ 0003d9b8 */

FILE * FUN_0003d9b8(undefined4 param_1,char *param_2)

{
  FILE *pFVar1;
  int __fd;
  uint uVar2;
  char cVar3;
  char *pcVar4;
  
  uVar2 = 0;
  if (param_2 != (char *)0x0) {
    cVar3 = *param_2;
    uVar2 = 0;
    pcVar4 = param_2;
    while (cVar3 != '\0') {
      if (cVar3 == 'r') {
        cVar3 = pcVar4[1];
        if (cVar3 == '+') {
          uVar2 = uVar2 | 2;
          pcVar4 = pcVar4 + 1;
          goto LAB_0003d9dc;
        }
      }
      else {
LAB_0003d9dc:
        while (cVar3 == 'w') {
          cVar3 = pcVar4[1];
          if (cVar3 != '+') {
            uVar2 = uVar2 | 0x201;
            goto LAB_0003d9ec;
          }
          uVar2 = uVar2 | 0x202;
          pcVar4 = pcVar4 + 1;
        }
        if (cVar3 == 'a') {
          cVar3 = pcVar4[1];
          if (cVar3 == '+') {
            uVar2 = uVar2 | 0x402;
            pcVar4 = pcVar4 + 1;
            goto LAB_0003d9e8;
          }
          uVar2 = uVar2 | 0x401;
        }
        else if (cVar3 == 'e') {
          cVar3 = pcVar4[1];
          uVar2 = uVar2 | 0x80000;
        }
        else {
LAB_0003d9e8:
          cVar3 = pcVar4[1];
        }
      }
LAB_0003d9ec:
      pcVar4 = pcVar4 + 1;
    }
  }
  __fd = FUN_0003d7ec(param_1,uVar2);
  if (__fd < 0) {
    return (FILE *)0x0;
  }
  pFVar1 = fdopen(__fd,param_2);
  return pFVar1;
}



/* FUNCTION FUN_0003da4c @ 0003da4c */

void FUN_0003da4c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0003ce24(param_1,param_3,param_4);
  if (iVar1 == 0) {
    return;
  }
  FUN_0003d9b8(param_1,param_2,iVar1,param_4);
  return;
}



/* FUNCTION FUN_0003da70 @ 0003da70 */

int FUN_0003da70(undefined4 param_1,int *param_2,int param_3,int param_4,undefined4 param_5,
                undefined4 param_6)

{
  FILE *__stream;
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char acStack_29 [5];
  undefined4 local_24;
  
  *param_2 = 0;
  iVar4 = -(param_3 * 7 + 7U & 0xfffffff8);
  __stream = (FILE *)FUN_0003da4c(param_1,"re",param_5,param_6);
  if (__stream == (FILE *)0x0) {
    piVar5 = __errno_location();
    return -*piVar5;
  }
  pcVar1 = fgets(acStack_29 + iVar4 + 1,param_3 * 7,__stream);
  if (pcVar1 == (char *)0x0) {
    piVar5 = __errno_location();
    iVar3 = *piVar5;
    fclose(__stream);
    if (iVar3 != 0) {
      return -iVar3;
    }
  }
  else {
    fclose(__stream);
  }
  sVar2 = strlen(acStack_29 + iVar4 + 1);
  if (acStack_29[(sVar2 - 1) + iVar4 + 1] == '\n') {
    acStack_29[(sVar2 - 1) + iVar4 + 1] = '\0';
  }
  iVar3 = FUN_0003c8b0(param_3,&local_24,0);
  *param_2 = iVar3;
  if (iVar3 == 0) {
    iVar4 = -0xc;
  }
  else {
    if (param_4 == 0) {
      iVar4 = FUN_0003cb60(acStack_29 + iVar4 + 1,iVar3,local_24);
    }
    else {
      iVar4 = FUN_0003cc60(acStack_29 + iVar4 + 1,iVar3,local_24,0);
    }
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      __sched_cpufree((cpu_set_t *)*param_2);
      iVar4 = -0x16;
    }
  }
  return iVar4;
}



/* FUNCTION FUN_0003db68 @ 0003db68 */

DIR * FUN_0003db68(int param_1,int param_2)

{
  FILE *param0;
  int iVar1;
  DIR *__dirp;
  __pid_t param2;
  
  param0 = stderr;
  if (param_2 == 0) {
    if (*(int *)(param_1 + 4) == 0) {
      return (DIR *)0x0;
    }
    if (DAT_00058af8 << 0x1d < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"ulpath","CXT");
      FUN_0003cd90(param_1,"duplicate dir path");
    }
    iVar1 = FUN_0003d1c4(param_1);
    if (iVar1 < 0) {
      return (DIR *)0x0;
    }
    iVar1 = FUN_00032f30(iVar1,3);
  }
  else {
    iVar1 = FUN_0003d7ec(param_1,0x80000,param_2);
  }
  if (iVar1 < 0) {
    return (DIR *)0x0;
  }
  __dirp = fdopendir(iVar1);
  if (__dirp == (DIR *)0x0) {
    close(iVar1);
  }
  else if (param_2 == 0) {
    rewinddir(__dirp);
    return __dirp;
  }
  return __dirp;
}



/* FUNCTION FUN_0003dc20 @ 0003dc20 */

void FUN_0003dc20(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0003ce24();
  if (iVar1 == 0) {
    return;
  }
  FUN_0003db68(param_1,iVar1);
  return;
}



/* FUNCTION FUN_0003dc54 @ 0003dc54 */

int FUN_0003dc54(undefined4 param_1,char *param_2,size_t param_3,char *param_4)

{
  int iVar1;
  char *__path;
  int *piVar2;
  
  if (param_4 == (char *)0x0) {
    __path = (char *)FUN_0003ce70();
    if (__path != (char *)0x0) {
      iVar1 = readlink(__path,param_2,param_3);
      return iVar1;
    }
    piVar2 = __errno_location();
    iVar1 = -*piVar2;
  }
  else {
    iVar1 = FUN_0003d1c4();
    if (-1 < iVar1) {
      if (*param_4 == '/') {
        param_4 = param_4 + 1;
      }
      iVar1 = readlinkat(iVar1,param_4,param_2,param_3);
      return iVar1;
    }
  }
  return iVar1;
}



/* FUNCTION FUN_0003dce4 @ 0003dce4 */

int FUN_0003dce4(undefined4 param_1,void *param_2,size_t param_3,undefined4 param_4)

{
  FILE *param0;
  int __fd;
  int *piVar1;
  ssize_t sVar2;
  __pid_t param2;
  int iVar3;
  int iVar4;
  int iVar5;
  timespec local_30;
  
  __fd = FUN_0003d7ec(param_1,0x80000,param_4);
  param0 = stderr;
  if (__fd < 0) {
    piVar1 = __errno_location();
    return -*piVar1;
  }
  if (DAT_00058af8 << 0x1d < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"ulpath","CXT");
    FUN_0003cdec(" reading \'%s\'",param_4);
  }
  memset(param_2,0,param_3);
  if (param_3 == 0) {
    piVar1 = __errno_location();
    iVar3 = 0;
  }
  else {
    piVar1 = __errno_location();
    iVar3 = 0;
    iVar4 = 0;
    do {
      while( true ) {
        sVar2 = read(__fd,param_2,param_3);
        if (0 < sVar2) break;
        iVar5 = *piVar1;
        if (((sVar2 == 0) || (iVar5 != 4 && iVar5 != 0xb)) || (4 < iVar4)) {
          if (iVar3 == 0) {
            iVar3 = -1;
          }
          goto LAB_0003dd70;
        }
        iVar4 = iVar4 + 1;
        local_30.tv_sec = 0;
        local_30.tv_nsec = 250000000;
        nanosleep(&local_30,(timespec *)0x0);
      }
      param_3 = param_3 - sVar2;
      param_2 = (void *)((int)param_2 + sVar2);
      iVar3 = iVar3 + sVar2;
      iVar4 = 0;
    } while (param_3 != 0);
  }
  iVar5 = *piVar1;
LAB_0003dd70:
  close(__fd);
  *piVar1 = iVar5;
  return iVar3;
}



/* FUNCTION FUN_0003ddfc @ 0003ddfc */

int FUN_0003ddfc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0003ce24(param_1,param_4,param_5);
  if (iVar1 == 0) {
    piVar2 = __errno_location();
    return -*piVar2;
  }
  iVar1 = FUN_0003dce4(param_1,param_2,param_3,iVar1);
  return iVar1;
}



/* FUNCTION FUN_0003de48 @ 0003de48 */

int FUN_0003de48(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  char acStack_2011 [8193];
  
  if (param_2 == (undefined4 *)0x0) {
    iVar1 = -0x16;
  }
  else {
    *param_2 = 0;
    iVar1 = FUN_0003dce4(param_1,acStack_2011 + 1,0x1fff,param_3);
    if (-1 < iVar1) {
      if ((iVar1 != 0) && (acStack_2011[iVar1] == '\n')) {
        iVar1 = iVar1 + -1;
      }
      acStack_2011[iVar1 + 1] = '\0';
      pcVar2 = strdup(acStack_2011 + 1);
      *param_2 = pcVar2;
      if (pcVar2 == (char *)0x0) {
        iVar1 = -0xc;
      }
    }
  }
  return iVar1;
}



/* FUNCTION FUN_0003df50 @ 0003df50 */

undefined4 FUN_0003df50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FILE *param0;
  FILE *__stream;
  undefined4 uVar1;
  __pid_t param2;
  
  __stream = (FILE *)FUN_0003d9b8(param_1,"re",param_2);
  param0 = stderr;
  if (__stream == (FILE *)0x0) {
    uVar1 = 0xffffffea;
  }
  else {
    if (DAT_00058af8 << 0x1d < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"ulpath","CXT");
      FUN_0003cdec(" fscanf [%s] \'%s\'",param_3,param_2);
    }
    uVar1 = __isoc99_vfscanf(__stream,param_3);
    fclose(__stream);
  }
  return uVar1;
}



/* FUNCTION FUN_0003e0ac @ 0003e0ac */

undefined4 FUN_0003e0ac(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 local_10;
  
  local_10 = 0;
  iVar1 = FUN_0003df50(param_1,param_3,"%llu",&local_10);
  if (iVar1 == 1) {
    uVar2 = 0;
    if (param_2 != (undefined4 *)0x0) {
      uVar2 = 0;
      *param_2 = (undefined4)local_10;
      param_2[1] = local_10._4_4_;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* FUNCTION FUN_0003e128 @ 0003e128 */

undefined4 FUN_0003e128(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14 [2];
  
  local_14[0] = 0;
  iVar1 = FUN_0003df50(param_1,param_3,"%d",local_14);
  if (iVar1 == 1) {
    uVar2 = 0;
    if (param_2 != (undefined4 *)0x0) {
      uVar2 = 0;
      *param_2 = local_14[0];
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* FUNCTION FUN_0003e15c @ 0003e15c */

int FUN_0003e15c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0003ce24(param_1,param_3);
  if (iVar1 == 0) {
    piVar2 = __errno_location();
    return -*piVar2;
  }
  iVar1 = FUN_0003e128(param_1,param_2,iVar1);
  return iVar1;
}



/* FUNCTION FUN_0003e19c @ 0003e19c */

undefined4 FUN_0003e19c(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;
  
  iVar1 = FUN_0003df50(param_1,param_3,&DAT_000467d4,&local_c);
  if (iVar1 == 1) {
    uVar2 = 0;
    if (param_2 != (undefined4 *)0x0) {
      uVar2 = 0;
      *param_2 = local_c;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* FUNCTION FUN_0003e20c @ 0003e20c */

undefined4 FUN_0003e20c(undefined4 param_1,uint *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint local_30;
  uint local_2c [2];
  
  iVar1 = FUN_0003df50(param_1,param_3,"%d:%d",&local_30,local_2c);
  if (iVar1 == 2) {
    uVar2 = 0;
    if (param_2 != (uint *)0x0) {
      uVar2 = 0;
      *param_2 = (local_2c[0] & 0xfff00) << 0xc | (local_30 & 0xfff) << 8 | local_2c[0] & 0xff;
      param_2[1] = local_2c[0] >> 0x14 | local_30 & 0xfffff000;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* FUNCTION FUN_0003e2ac @ 0003e2ac */

int FUN_0003e2ac(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0003ce24(param_1,param_3);
  if (iVar1 == 0) {
    piVar2 = __errno_location();
    return -*piVar2;
  }
  iVar1 = FUN_0003e20c(param_1,param_2,iVar1);
  return iVar1;
}



/* FUNCTION FUN_0003e2ec @ 0003e2ec */

int FUN_0003e2ec(undefined4 param_1,char *param_2)

{
  int __fd;
  size_t __n;
  int *piVar1;
  ssize_t sVar2;
  int iVar3;
  int iVar4;
  timespec local_30;
  
  __fd = FUN_0003d7ec(param_1,0x80001);
  if (__fd < 0) {
    piVar1 = __errno_location();
    return -*piVar1;
  }
  __n = strlen(param_2);
  if (__n != 0) {
    piVar1 = __errno_location();
LAB_0003e324:
    *piVar1 = 0;
    sVar2 = write(__fd,param_2,__n);
    if (sVar2 < 1) {
      iVar3 = *piVar1;
      if (iVar3 != 4 && iVar3 != 0xb) goto LAB_0003e39c;
    }
    else {
      __n = __n - sVar2;
      param_2 = param_2 + sVar2;
      if (__n == 0) {
        iVar3 = *piVar1;
        iVar4 = 0;
        if (iVar3 == 0xb) {
          local_30.tv_nsec = 250000000;
          local_30.tv_sec = __n;
          nanosleep(&local_30,(timespec *)0x0);
          iVar3 = *piVar1;
        }
        goto LAB_0003e37c;
      }
      iVar3 = *piVar1;
    }
    if (iVar3 == 0xb) {
      local_30.tv_sec = 0;
      local_30.tv_nsec = 250000000;
      nanosleep(&local_30,(timespec *)0x0);
    }
    goto LAB_0003e324;
  }
  piVar1 = __errno_location();
  iVar3 = *piVar1;
  iVar4 = 0;
LAB_0003e37c:
  close(__fd);
  *piVar1 = iVar3;
  return iVar4;
LAB_0003e39c:
  iVar4 = -1;
  goto LAB_0003e37c;
}



/* FUNCTION FUN_0003e3ec @ 0003e3ec */

int FUN_0003e3ec(undefined4 param_1)

{
  int __fd;
  size_t __n;
  int *piVar1;
  ssize_t sVar2;
  int iVar3;
  int iVar4;
  char *__s;
  undefined4 in_stack_00000000;
  timespec local_48;
  char acStack_40 [28];
  
  __fd = FUN_0003d7ec(param_1,0x80001,in_stack_00000000);
  if (__fd < 0) {
    piVar1 = __errno_location();
    return -*piVar1;
  }
  __s = acStack_40;
  __n = snprintf(__s,0x15,"%lld");
  piVar1 = __errno_location();
  do {
    *piVar1 = 0;
    sVar2 = write(__fd,__s,__n);
    if (sVar2 < 1) {
      iVar3 = *piVar1;
      if (iVar3 != 4 && iVar3 != 0xb) {
        iVar4 = -1;
LAB_0003e494:
        close(__fd);
        *piVar1 = iVar3;
        return iVar4;
      }
    }
    else {
      __n = __n - sVar2;
      __s = __s + sVar2;
      if (__n == 0) {
        iVar3 = *piVar1;
        iVar4 = 0;
        if (iVar3 == 0xb) {
          local_48.tv_nsec = 250000000;
          local_48.tv_sec = __n;
          nanosleep(&local_48,(timespec *)0x0);
          iVar3 = *piVar1;
        }
        goto LAB_0003e494;
      }
      iVar3 = *piVar1;
    }
    if (iVar3 == 0xb) {
      local_48.tv_sec = 0;
      local_48.tv_nsec = 250000000;
      nanosleep(&local_48,(timespec *)0x0);
    }
  } while( true );
}



/* FUNCTION FUN_0003e4c0 @ 0003e4c0 */

int FUN_0003e4c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int __fd;
  size_t __n;
  int *piVar1;
  ssize_t sVar2;
  int iVar3;
  int iVar4;
  char *param0;
  timespec local_58;
  char acStack_50 [44];
  
  __fd = FUN_0003d7ec(param_1,0x80001,param_5);
  if (__fd < 0) {
    piVar1 = __errno_location();
    return -*piVar1;
  }
  param0 = acStack_50;
  __n = snprintf(param0,0x25,"%llu",CONCAT44(param_4,param_3));
  piVar1 = __errno_location();
  do {
    *piVar1 = 0;
    sVar2 = write(__fd,param0,__n);
    if (sVar2 < 1) {
      iVar3 = *piVar1;
      if (iVar3 != 4 && iVar3 != 0xb) {
        iVar4 = -1;
LAB_0003e568:
        close(__fd);
        *piVar1 = iVar3;
        return iVar4;
      }
    }
    else {
      __n = __n - sVar2;
      param0 = param0 + sVar2;
      if (__n == 0) {
        iVar3 = *piVar1;
        iVar4 = 0;
        if (iVar3 == 0xb) {
          local_58.tv_nsec = 250000000;
          local_58.tv_sec = __n;
          nanosleep(&local_58,(timespec *)0x0);
          iVar3 = *piVar1;
        }
        goto LAB_0003e568;
      }
      iVar3 = *piVar1;
    }
    if (iVar3 == 0xb) {
      local_58.tv_sec = 0;
      local_58.tv_nsec = 250000000;
      nanosleep(&local_58,(timespec *)0x0);
    }
  } while( true );
}



/* FUNCTION FUN_0003e6fc @ 0003e6fc */

char * FUN_0003e6fc(int param_1,char *param_2)

{
  char *pcVar1;
  int __fd;
  ssize_t sVar2;
  int *piVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  size_t __nbytes;
  timespec local_2030;
  char local_2028 [8196];
  
  snprintf(local_2028,0x2000,"/proc/%d/%s",param_1,param_2);
  __fd = open64(local_2028,0);
  if (__fd < 0) {
    pcVar5 = (char *)0x0;
  }
  else {
    pcVar6 = (char *)0x0;
    memset(local_2028,0,0x2000);
    iVar7 = 0;
    __nbytes = 0x2000;
    pcVar5 = local_2028;
    do {
      while( true ) {
        sVar2 = read(__fd,pcVar5,__nbytes);
        if (0 < sVar2) break;
        if (((sVar2 == 0) || (piVar3 = __errno_location(), *piVar3 != 4 && *piVar3 != 0xb)) ||
           (4 < iVar7)) {
          if (pcVar6 == (char *)0x0) {
            close(__fd);
            return (char *)0x0;
          }
          goto LAB_0003e768;
        }
        iVar7 = iVar7 + 1;
        local_2030.tv_sec = 0;
        local_2030.tv_nsec = 250000000;
        nanosleep(&local_2030,(timespec *)0x0);
      }
      __nbytes = __nbytes - sVar2;
      pcVar5 = pcVar5 + sVar2;
      pcVar6 = pcVar6 + sVar2;
      iVar7 = 0;
    } while (__nbytes != 0);
LAB_0003e768:
    pcVar5 = (char *)((int)&local_2030.tv_nsec + 3);
    do {
      pcVar1 = pcVar5 + 1;
      pcVar4 = pcVar5 + (2 - (int)local_2028);
      if (*pcVar1 == '\0') {
        *pcVar1 = ' ';
      }
      pcVar5 = pcVar1;
    } while (pcVar4 < pcVar6);
    local_2028[(int)(pcVar6 + -1)] = '\0';
    pcVar5 = strdup(local_2028);
    close(__fd);
  }
  return pcVar5;
}



/* FUNCTION FUN_0003eac4 @ 0003eac4 */

void FUN_0003eac4(void *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  if ((param_1 != (void *)0x0) && (-1 < DAT_00058afc << 7)) {
    fprintf(stderr,"[%p]: ",param_1);
  }
  vfprintf(stderr,param_2,&uStack_8);
  fputc(10,stderr);
  return;
}



/* FUNCTION FUN_0003ebac @ 0003ebac */

undefined8 FUN_0003ebac(char *param_1)

{
  FILE *__stream;
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint local_30;
  uint local_2c [2];
  
  local_30 = 0;
  local_2c[0] = 0;
  __stream = fopen64(param_1,"re");
  if (__stream == (FILE *)0x0) {
    return 0;
  }
  iVar1 = __isoc99_fscanf(__stream,"%d:%d",&local_30,local_2c);
  if (iVar1 == 2) {
    uVar2 = (local_2c[0] & 0xfff00) << 0xc | (local_30 & 0xfff) << 8 | local_2c[0] & 0xff;
    uVar3 = local_2c[0] >> 0x14 | local_30 & 0xfffff000;
  }
  else {
    uVar2 = 0;
    uVar3 = 0;
  }
  fclose(__stream);
  return CONCAT44(uVar3,uVar2);
}



/* FUNCTION FUN_0003ec74 @ 0003ec74 */

undefined4 FUN_0003ec74(undefined4 param_1,char *param_2,int *param_3)

{
  FILE *param0;
  int iVar1;
  int iVar2;
  __pid_t param2;
  
  iVar1 = FUN_0003d164();
  if (((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 8), iVar1 != 0)) &&
     (iVar2 = strncmp(param_2,"queue/",6), iVar2 == 0)) {
    iVar1 = FUN_0003d1c4(iVar1);
    *param_3 = iVar1;
    param0 = stderr;
    if (-1 < iVar1) {
      if ((DAT_00058afc & 4) == 0) {
        return 0;
      }
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"ulsysfs","CXT");
      FUN_0003eac4(param_1,"%s redirected to parent",param_2);
      return 0;
    }
  }
  return 1;
}



/* FUNCTION FUN_0003ed14 @ 0003ed14 */

void FUN_0003ed14(void)

{
  uint uVar1;
  FILE *param0;
  char *__nptr;
  ulong uVar2;
  int iVar3;
  __uid_t _Var4;
  __uid_t _Var5;
  __pid_t param2;
  __gid_t _Var6;
  __gid_t _Var7;
  char *local_14;
  
  if (DAT_00058afc != 0) {
    return;
  }
  __nptr = getenv("ULSYSFS_DEBUG");
  if (__nptr == (char *)0x0) {
LAB_0003ed54:
    DAT_00058afc = 2;
  }
  else {
    uVar2 = strtoul(__nptr,&local_14,0);
    if ((local_14 == (char *)0x0) || (iVar3 = strcmp(local_14,"all"), iVar3 != 0)) {
      DAT_00058afc = uVar2;
      if (uVar2 == 0) goto LAB_0003ed54;
    }
    else {
      DAT_00058afc = 0xffff;
    }
    uVar1 = DAT_00058afc;
    _Var4 = getuid();
    _Var5 = geteuid();
    if (_Var4 == _Var5) {
      _Var6 = getgid();
      _Var7 = getegid();
      if (_Var6 == _Var7) {
        DAT_00058afc = uVar1 | 2;
        return;
      }
    }
    param0 = stderr;
    DAT_00058afc = uVar1 | 0x1000000;
    param2 = getpid();
    fprintf(param0,"%d: %s: don\'t print memory addresses (SUID executable).\n",param2,"ulsysfs");
    DAT_00058afc = DAT_00058afc | 2;
  }
  return;
}



/* FUNCTION FUN_0003ede0 @ 0003ede0 */

undefined4 FUN_0003ede0(int param_1,int param_2)

{
  FILE *param0;
  int iVar1;
  __pid_t param2;
  undefined4 uVar2;
  
  iVar1 = FUN_0003d164();
  if (param_1 == 0 || iVar1 == 0) {
    uVar2 = 0xffffffea;
  }
  else {
    if (*(int *)(iVar1 + 8) != 0) {
      FUN_0003d334();
      *(undefined4 *)(iVar1 + 8) = 0;
    }
    if (param_2 == 0) {
      *(undefined4 *)(iVar1 + 8) = 0;
    }
    else {
      FUN_0003cf98(param_2);
      *(int *)(iVar1 + 8) = param_2;
    }
    param0 = stderr;
    uVar2 = 0;
    if ((DAT_00058afc & 4) != 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"ulsysfs","CXT");
      FUN_0003eac4(param_1,"new parent");
      return 0;
    }
  }
  return uVar2;
}



/* FUNCTION FUN_0003ee88 @ 0003ee88 */

int FUN_0003ee88(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 param_5)

{
  FILE *pFVar1;
  int iVar2;
  uint *puVar3;
  __pid_t _Var4;
  char acStack_50 [52];
  
  snprintf(acStack_50,0x2e,"/sys/dev/block/%d:%d",param_4 & 0xfffff000 | param_3 >> 8 & 0xfff,
           param_3 >> 0xc & 0xffffff00 | param_4 << 0x14 | param_3 & 0xff);
  iVar2 = FUN_0003d054(param_1,acStack_50);
  if ((iVar2 != 0) || (iVar2 = FUN_0003d1c4(param_1), iVar2 < 0)) {
    return iVar2;
  }
  puVar3 = (uint *)FUN_0003d164(param_1);
  pFVar1 = stderr;
  if (puVar3 == (uint *)0x0) {
    if (DAT_00058afc << 0x1d < 0) {
      _Var4 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"ulsysfs","CXT");
      FUN_0003eac4(param_1,"alloc new sysfs handler");
    }
    puVar3 = calloc(1,0x20);
    if (puVar3 == (uint *)0x0) {
      return -0xc;
    }
    FUN_0003d0f0(param_1,puVar3,&LAB_0003eb20_1);
    FUN_0003d170(param_1,0x3ec75);
  }
  pFVar1 = stderr;
  if (DAT_00058afc << 0x1d < 0) {
    _Var4 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"ulsysfs","CXT");
    FUN_0003eac4(param_1,"init sysfs stuff");
  }
  *puVar3 = param_3;
  puVar3[1] = param_4;
  FUN_0003ede0(param_1,param_5);
  return 0;
}



/* FUNCTION FUN_0003eff4 @ 0003eff4 */

int FUN_0003eff4(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  FILE *param0;
  int iVar1;
  int iVar2;
  __pid_t param2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_0003d3d4(0);
  uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
  iVar1 = (int)uVar5;
  iVar4 = iVar1;
  if (iVar1 != 0) {
    if (param_4 != 0) {
      FUN_0003cfa4(iVar1,param_4);
      uVar3 = extraout_r1;
    }
    iVar2 = FUN_0003ee88(iVar1,uVar3,param_1,param_2,param_3);
    param0 = stderr;
    if (iVar2 == 0) {
      if (DAT_00058afc << 0x1d < 0) {
        param2 = getpid();
        fprintf(param0,"%d: %s: %8s: ",param2,"ulsysfs","CXT");
        FUN_0003eac4(iVar1,"alloc");
        return iVar1;
      }
    }
    else {
      iVar4 = 0;
      FUN_0003d334(iVar1);
    }
  }
  return iVar4;
}



/* FUNCTION FUN_0003f0a0 @ 0003f0a0 */

char * FUN_0003f0a0(undefined4 param_1,char *param_2,uint param_3)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  char acStack_1010 [4096];
  
  iVar1 = FUN_0003dc54(param_1,acStack_1010,0xfff,0);
  if (-1 < iVar1) {
    acStack_1010[iVar1] = '\0';
    pcVar2 = strrchr(acStack_1010,0x2f);
    if (pcVar2 != (char *)0x0) {
      sVar3 = strlen(pcVar2 + 1);
      if (sVar3 + 1 <= param_3) {
        memcpy(param_2,pcVar2 + 1,sVar3 + 1);
        while (pcVar2 = strchr(param_2,0x21), pcVar2 != (char *)0x0) {
          *pcVar2 = '/';
        }
        return param_2;
      }
    }
  }
  return (char *)0x0;
}



/* FUNCTION FUN_0003f104 @ 0003f104 */

uint FUN_0003f104(DIR *param_1,int param_2,char *param_3)

{
  char cVar1;
  size_t __n;
  size_t sVar2;
  int iVar3;
  ushort **ppuVar4;
  ushort *puVar5;
  char *__s;
  char acStack_120 [268];
  
  if (*(byte *)(param_2 + 0x12) == 10 || (*(byte *)(param_2 + 0x12) & 0xfb) == 0) {
    if (param_3 == (char *)0x0) {
      snprintf(acStack_120,0x106,"%s/start",(char *)(param_2 + 0x13));
      iVar3 = dirfd(param_1);
      iVar3 = faccessat(iVar3,acStack_120,4,0);
      return (uint)(iVar3 == 0);
    }
    if (*param_3 == '/') {
      param_3 = strrchr(param_3,0x2f);
      if (param_3 == (char *)0x0) {
        return 0;
      }
      param_3 = param_3 + 1;
    }
    __s = (char *)(param_2 + 0x13);
    __n = strlen(param_3);
    sVar2 = strlen(__s);
    if ((__n < sVar2) && (iVar3 = strncmp(param_3,__s,__n), iVar3 == 0)) {
      cVar1 = __s[__n];
      if (cVar1 == 0x70) {
        ppuVar4 = __ctype_b_loc();
        puVar5 = *ppuVar4;
        if ((int)((uint)puVar5[__s[__n + 1]] << 0x14) < 0) {
          return 1;
        }
      }
      else {
        ppuVar4 = __ctype_b_loc();
        puVar5 = *ppuVar4;
      }
      return (puVar5[cVar1] & 0xfff) >> 0xb;
    }
  }
  return 0;
}



/* FUNCTION FUN_0003f230 @ 0003f230 */

undefined8 FUN_0003f230(undefined4 param_1,int param_2)

{
  char cVar1;
  FILE *param0;
  DIR *__dirp;
  dirent64 *pdVar2;
  int iVar3;
  __pid_t param2;
  int local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  
  local_28 = 0;
  uStack_24 = 0;
  __dirp = (DIR *)FUN_0003db68();
  if (__dirp == (DIR *)0x0) {
    return 0;
  }
LAB_0003f25c:
  do {
    pdVar2 = readdir64(__dirp);
    if (pdVar2 == (dirent64 *)0x0) goto LAB_0003f2b2;
    if (pdVar2->d_name[0] == '.') {
      if (pdVar2->d_name[1] == '\0') goto LAB_0003f25c;
      cVar1 = pdVar2->d_name[0];
    }
    else {
      cVar1 = pdVar2->d_name[0];
    }
    if (((cVar1 != '.') || (pdVar2->d_name[1] != '.')) || (pdVar2->d_name[2] != '\0')) {
      iVar3 = FUN_0003f104(__dirp,pdVar2,0);
      if (((iVar3 != 0) &&
          (iVar3 = FUN_0003e15c(param_1,&local_2c,"%s/partition",pdVar2->d_name), iVar3 == 0)) &&
         ((local_2c == param_2 &&
          (iVar3 = FUN_0003e2ac(param_1,&local_28,"%s/dev",pdVar2->d_name), iVar3 == 0)))) {
LAB_0003f2b2:
        closedir(__dirp);
        param0 = stderr;
        if (DAT_00058afc << 0x1d < 0) {
          param2 = getpid();
          fprintf(param0,"%d: %s: %8s: ",param2,"ulsysfs","CXT");
          FUN_0003eac4(param_1,"partno (%d) -> devno (%d)",param_2,local_28);
        }
        return CONCAT44(uStack_24,local_28);
      }
    }
  } while( true );
}



/* FUNCTION FUN_0003f350 @ 0003f350 */

char * FUN_0003f350(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  DIR *__dirp;
  dirent64 *pdVar1;
  char *__ptr;
  
  __dirp = (DIR *)FUN_0003db68(param_1,"slaves",param_3,param_4,param_4);
  if (__dirp == (DIR *)0x0) {
    __ptr = (char *)0x0;
  }
  else {
    __ptr = (char *)0x0;
    while (pdVar1 = readdir64(__dirp), pdVar1 != (dirent64 *)0x0) {
      while (((pdVar1->d_name[0] != '.' || (pdVar1->d_name[1] != '\0')) &&
             ((pdVar1->d_name[0] != '.' ||
              ((pdVar1->d_name[1] != '.' || (pdVar1->d_name[2] != '\0'))))))) {
        if (__ptr != (char *)0x0) {
          free(__ptr);
          closedir(__dirp);
          return (char *)0x0;
        }
        __ptr = strdup(pdVar1->d_name);
        pdVar1 = readdir64(__dirp);
        if (pdVar1 == (dirent64 *)0x0) goto LAB_0003f396;
      }
    }
LAB_0003f396:
    closedir(__dirp);
  }
  return __ptr;
}



/* FUNCTION FUN_0003fa34 @ 0003fa34 */

longlong FUN_0003fa34(char *param_1,char *param_2,char *param_3)

{
  int iVar1;
  char *__s;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  longlong lVar5;
  stat64 asStack_1020 [39];
  
  if (param_1 == (char *)0x0) {
    param_1 = "";
  }
  if (param_2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("name","lib/sysfs.c",0x374,"__sysfs_devname_to_devno");
  }
  iVar1 = strncmp("/dev/",param_2,5);
  pcVar3 = param_2;
  if (iVar1 == 0) {
    pcVar3 = param_2 + 5;
    iVar1 = __xstat64(3,param_2,asStack_1020);
    lVar5 = CONCAT44(asStack_1020[0].st_rdev._4_4_,(undefined4)asStack_1020[0].st_rdev);
    if (iVar1 == 0) {
      __s = (char *)0x0;
      goto LAB_0003fad2;
    }
  }
  __s = strdup(pcVar3);
  if (__s != (char *)0x0) {
    while (pcVar2 = strchr(__s,0x2f), pcVar2 != (char *)0x0) {
      *pcVar2 = '!';
    }
    if ((param_3 == (char *)0x0) || (((*pcVar3 == 'd' && (pcVar3[1] == 'm')) && (pcVar3[2] == '-')))
       ) {
      uVar4 = snprintf((char *)asStack_1020,0x1000,"%s/sys/block/%s/dev",param_1,__s);
      if (uVar4 < 0x1000) {
        lVar5 = FUN_0003ebac(asStack_1020);
        if ((lVar5 == 0) &&
           (uVar4 = snprintf((char *)asStack_1020,0x1000,"%s/sys/block/%s/device/dev",param_1,__s),
           uVar4 < 0x1000)) {
          lVar5 = FUN_0003ebac(asStack_1020);
        }
        goto LAB_0003fad2;
      }
    }
    else {
      pcVar3 = strdup(param_3);
      if (pcVar3 != (char *)0x0) {
        while (pcVar2 = strchr(pcVar3,0x2f), pcVar2 != (char *)0x0) {
          *pcVar2 = '!';
        }
        uVar4 = snprintf((char *)asStack_1020,0x1000,"%s/sys/block/%s/%s/dev",param_1,pcVar3,__s);
        free(pcVar3);
        if (uVar4 < 0x1000) {
          lVar5 = FUN_0003ebac(asStack_1020);
          goto LAB_0003fad2;
        }
      }
    }
  }
  lVar5 = 0;
LAB_0003fad2:
  free(__s);
  return lVar5;
}



/* FUNCTION FUN_0003fba4 @ 0003fba4 */

void FUN_0003fba4(undefined4 param_1)

{
  FUN_0003fa34(0,param_1);
  return;
}



/* FUNCTION FUN_0003fbb0 @ 0003fbb0 */

undefined8 FUN_0003fbb0(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0003d164();
  return *puVar1;
}



/* FUNCTION FUN_0003fbbc @ 0003fbbc */

undefined4 FUN_0003fbbc(int param_1,char *param_2,int param_3,longlong *param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  longlong lVar5;
  char *local_102c;
  char *local_1028 [1025];
  
  if (param_1 != 0) {
    iVar1 = FUN_0003d550(param_1,0,"partition");
    if (iVar1 == 0) {
      iVar1 = FUN_0003dc54(param_1,local_1028,0xfff,0);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
      *(undefined1 *)((int)local_1028 + iVar1) = 0;
      FUN_00033134(local_1028);
      pcVar2 = (char *)FUN_00033134(local_1028);
      if (pcVar2 == (char *)0x0) {
        return 0xffffffff;
      }
      while (pcVar3 = strchr(pcVar2,0x21), pcVar3 != (char *)0x0) {
        *pcVar3 = '/';
      }
      if (param_2 != (char *)0x0 && param_3 != 0) {
        strncpy(param_2,pcVar2,param_3 - 1U);
        param_2[param_3 - 1U] = '\0';
      }
      if (param_4 == (longlong *)0x0) {
        return 0;
      }
      uVar4 = FUN_0003d04c(param_1);
      lVar5 = FUN_0003fa34(uVar4,pcVar2,0);
      *param_4 = lVar5;
      if (lVar5 == 0) {
        return 0xffffffff;
      }
      return 0;
    }
    local_102c = (char *)0x0;
    FUN_0003de48(param_1,&local_102c,"dm/uuid");
    local_1028[0] = local_102c;
    if (((local_102c == (char *)0x0) || (pcVar2 = strsep(local_1028,"-"), pcVar2 == (char *)0x0)) ||
       (iVar1 = strncasecmp(pcVar2,"part",4), iVar1 != 0)) {
      free(local_102c);
    }
    else {
      free(local_102c);
      pcVar2 = (char *)FUN_0003f350(param_1);
      if (pcVar2 != (char *)0x0) {
        if (param_2 != (char *)0x0 && param_3 != 0) {
          strncpy(param_2,pcVar2,param_3 - 1U);
          param_2[param_3 - 1U] = '\0';
        }
        if (param_4 == (longlong *)0x0) {
LAB_0003fd46:
          free(pcVar2);
          return 0;
        }
        uVar4 = FUN_0003d04c(param_1);
        lVar5 = FUN_0003fa34(uVar4,pcVar2,0);
        *param_4 = lVar5;
        if (lVar5 != 0) goto LAB_0003fd46;
        free(pcVar2);
        if ((param_2 != (char *)0x0) && (iVar1 = FUN_0003f0a0(param_1,param_2,param_3), iVar1 == 0))
        {
          return 0xffffffff;
        }
        goto LAB_0003fd12;
      }
    }
    if ((param_2 == (char *)0x0) || (iVar1 = FUN_0003f0a0(param_1,param_2,param_3), iVar1 != 0)) {
      if (param_4 == (longlong *)0x0) {
        return 0;
      }
LAB_0003fd12:
      lVar5 = FUN_0003fbb0(param_1);
      *param_4 = lVar5;
      return 0;
    }
  }
  return 0xffffffff;
}



/* FUNCTION FUN_0003fd70 @ 0003fd70 */

undefined4
FUN_0003fd70(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0 && param_2 == 0) {
    uVar2 = 0xffffffea;
  }
  else {
    iVar1 = FUN_0003eff4(param_1,param_2,0);
    if (iVar1 == 0) {
      uVar2 = 0xfffffff4;
    }
    else {
      uVar2 = FUN_0003fbbc(iVar1,param_3,param_4,param_5);
      FUN_0003d334(iVar1);
    }
  }
  return uVar2;
}



/* FUNCTION FUN_0003fde4 @ 0003fde4 */

char * FUN_0003fde4(undefined4 param_1,char *param_2,uint param_3)

{
  char *__s;
  size_t sVar1;
  int iVar2;
  longlong lVar3;
  stat64 sStack_80;
  
  __s = (char *)FUN_0003f0a0();
  if ((__s != (char *)0x0) && (sVar1 = strlen(__s), sVar1 + 6 <= param_3)) {
    memmove(param_2 + 5,__s,sVar1 + 1);
    builtin_strncpy(param_2,"/dev/",5);
    iVar2 = __xstat64(3,param_2,&sStack_80);
    if ((iVar2 == 0) &&
       (((sStack_80.st_mode & 0xf000) == 0x6000 &&
        (lVar3 = FUN_0003fbb0(param_1),
        lVar3 == CONCAT44(sStack_80.st_rdev._4_4_,(undefined4)sStack_80.st_rdev))))) {
      return param_2;
    }
  }
  return (char *)0x0;
}



/* FUNCTION FUN_0003fe50 @ 0003fe50 */

undefined4 FUN_0003fe50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0003eff4(param_1,param_2,0);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_0003fde4(iVar1,param_3,param_4);
    FUN_0003d334(iVar1);
  }
  return uVar2;
}



/* FUNCTION FUN_0003fe7c @ 0003fe7c */

undefined4 FUN_0003fe7c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0003eff4(param_1,param_2,0);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_0003f0a0(iVar1,param_3,param_4);
    FUN_0003d334(iVar1);
  }
  return uVar2;
}



/* FUNCTION FUN_00040198 @ 00040198 */

void FUN_00040198(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  if ((param_4 == 0) && (param_3 == 0)) {
    raise(8);
    return;
  }
  FUN_000401d4();
  return;
}



/* FUNCTION FUN_000401d4 @ 000401d4 */

undefined8 FUN_000401d4(uint param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  
  bVar10 = param_4 <= param_2;
  if (param_2 == param_4) {
    bVar10 = param_3 <= param_1;
  }
  if (bVar10) {
    iVar3 = LZCOUNT(param_4);
    if (param_4 == 0) {
      iVar3 = LZCOUNT(param_3) + 0x20;
    }
    iVar6 = LZCOUNT(param_2);
    if (param_2 == 0) {
      iVar6 = LZCOUNT(param_1) + 0x20;
    }
    uVar4 = iVar3 - iVar6;
    uVar9 = param_4 << (uVar4 & 0xff) | param_3 << (uVar4 - 0x20 & 0xff) |
            param_3 >> (0x20 - uVar4 & 0xff);
    param_3 = param_3 << (uVar4 & 0xff);
    bVar10 = uVar9 <= param_2;
    if (param_2 == uVar9) {
      bVar10 = param_3 <= param_1;
    }
    if (bVar10) {
      bVar10 = param_1 < param_3;
      param_1 = param_1 - param_3;
      param_2 = (param_2 - uVar9) - (uint)bVar10;
      uVar2 = 0 << (uVar4 & 0xff) | 1 << (uVar4 - 0x20 & 0xff) | 1U >> (0x20 - uVar4 & 0xff);
      uVar1 = 1 << (uVar4 & 0xff);
    }
    else {
      uVar1 = 0;
      uVar2 = 0;
    }
    if (uVar4 != 0) {
      uVar8 = param_3 >> 1 | uVar9 << 0x1f;
      uVar9 = uVar9 >> 1;
      uVar5 = uVar4;
      do {
        while( true ) {
          bVar10 = uVar9 <= param_2;
          if (param_2 == uVar9) {
            bVar10 = uVar8 <= param_1;
          }
          if (bVar10) break;
          bVar10 = CARRY4(param_1,param_1);
          param_1 = param_1 * 2;
          param_2 = param_2 * 2 + (uint)bVar10;
          uVar5 = uVar5 - 1;
          if (uVar5 == 0) goto LAB_00040280;
        }
        bVar10 = param_1 < uVar8;
        uVar7 = param_1 - uVar8;
        param_1 = uVar7 * 2 + 1;
        param_2 = ((param_2 - uVar9) - (uint)bVar10) * 2 + (uint)CARRY4(uVar7,uVar7) +
                  (uint)(0xfffffffe < uVar7 * 2);
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
LAB_00040280:
      bVar10 = CARRY4(uVar1,param_1);
      uVar9 = uVar1 + param_1;
      uVar1 = param_2 << (0x20 - uVar4 & 0xff);
      uVar5 = param_2 >> (uVar4 - 0x20 & 0xff);
      iVar3 = uVar2 + param_2;
      param_2 = param_2 >> (uVar4 & 0xff);
      param_1 = param_1 >> (uVar4 & 0xff) | uVar1 | uVar5;
      uVar2 = param_1 << (uVar4 & 0xff);
      uVar1 = uVar9 - uVar2;
      uVar2 = ((iVar3 + (uint)bVar10) -
              (param_2 << (uVar4 & 0xff) | param_1 << (uVar4 - 0x20 & 0xff) |
              param_1 >> (0x20 - uVar4 & 0xff))) - (uint)(uVar9 < uVar2);
    }
  }
  else {
    uVar1 = 0;
    uVar2 = 0;
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = param_1;
    param_5[1] = param_2;
  }
  return CONCAT44(uVar2,uVar1);
}



/* FUNCTION _DT_FINI @ 000402f8 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION fdopen @ 00059000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fdopen(int __fd,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fstatfs64 @ 00059004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fstatfs64(int __fildes,statfs64 *__buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION calloc @ 00059008 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strstr @ 0005900c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getpwuid_r @ 00059010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getpwuid_r(__uid_t __uid,passwd *__resultbuf,char *__buffer,size_t __buflen,passwd **__result)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION raise @ 00059014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION vasprintf @ 0005901c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vasprintf(char **__ptr,char *__f,__gnuc_va_list __arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION gmtime_r @ 00059020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * gmtime_r(time_t *__timer,tm *__tp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION utimensat @ 00059024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int utimensat(int __fd,char *__path,timespec *__times,int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __getdelim @ 00059028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__ssize_t __getdelim(char **__lineptr,size_t *__n,int __delimiter,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION wctomb @ 0005902c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int wctomb(char *__s,wchar_t __wchar)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 00059030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 00059034 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getlogin @ 00059038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getlogin(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION rewinddir @ 0005903c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void rewinddir(DIR *__dirp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtol @ 00059040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION srandom @ 00059044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void srandom(uint __seed)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getpwuid @ 0005904c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

passwd * getpwuid(__uid_t __uid)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 00059050 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION setsockopt @ 00059054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t __optlen)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcspn @ 00059058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strcspn(char *__s,char *__reject)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fmemopen @ 0005905c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fmemopen(void *__s,size_t __len,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 00059060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION blkid_probe_lookup_value @ 00059064 */

/* WARNING: Control flow encountered bad instruction data */

void blkid_probe_lookup_value(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __isoc99_fscanf @ 00059068 */

/* WARNING: Control flow encountered bad instruction data */

void __isoc99_fscanf(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION secure_getenv @ 0005906c */

/* WARNING: Control flow encountered bad instruction data */

void secure_getenv(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION read @ 00059070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION blkid_new_probe_from_filename @ 00059074 */

/* WARNING: Control flow encountered bad instruction data */

void blkid_new_probe_from_filename(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mktime @ 00059078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t mktime(tm *__tp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fflush @ 0005907c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fflush(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION wcwidth @ 00059080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int wcwidth(wchar_t __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getuid @ 00059084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__uid_t getuid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sigprocmask @ 00059088 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigprocmask(int __how,sigset_t *__set,sigset_t *__oset)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memmove @ 0005908c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 00059090 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION blkid_probe_enable_superblocks @ 00059094 */

/* WARNING: Control flow encountered bad instruction data */

void blkid_probe_enable_superblocks(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fgets @ 00059098 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nanosleep @ 0005909c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int nanosleep(timespec *__requested_time,timespec *__remaining)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION umount @ 000590a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int umount(char *__special_file)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION faccessat @ 000590a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int faccessat(int __fd,char *__file,int __type,int __flag)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strndup @ 000590a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strndup(char *__string,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION clock_gettime @ 000590ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _exit @ 000590b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION blkid_probe_enable_partitions @ 000590b4 */

/* WARNING: Control flow encountered bad instruction data */

void blkid_probe_enable_partitions(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 000590b8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION execvp @ 000590bc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int execvp(char *__file,char **__argv)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __strtoull_internal @ 000590c0 */

/* WARNING: Control flow encountered bad instruction data */

void __strtoull_internal(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION blkid_do_safeprobe @ 000590c4 */

/* WARNING: Control flow encountered bad instruction data */

void blkid_do_safeprobe(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION time @ 000590c8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION versionsort64 @ 000590cc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int versionsort64(dirent64 **__e1,dirent64 **__e2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcmp @ 000590d0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION select @ 000590d4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int select(int __nfds,fd_set *__readfds,fd_set *__writefds,fd_set *__exceptfds,timeval *__timeout)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION jrand48 @ 000590d8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long jrand48(ushort *__xsubi)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION blkid_put_cache @ 000590dc */

/* WARNING: Control flow encountered bad instruction data */

void blkid_put_cache(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION stpcpy @ 000590e0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * stpcpy(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION uname @ 000590e4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int uname(utsname *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dcgettext @ 000590e8 */

/* WARNING: Control flow encountered bad instruction data */

void dcgettext(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION eaccess @ 000590ec */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int eaccess(char *__name,int __type)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __isoc99_vfscanf @ 000590f0 */

/* WARNING: Control flow encountered bad instruction data */

void __isoc99_vfscanf(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strdup @ 000590f4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION alarm @ 000590f8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint alarm(uint __seconds)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION unlink @ 000590fc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int unlink(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dup2 @ 00059100 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int dup2(int __fd,int __fd2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION realloc @ 00059104 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strptime @ 00059108 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strptime(char *__s,char *__fmt,tm *__tp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dup @ 0005910c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int dup(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION setns @ 00059110 */

/* WARNING: Control flow encountered bad instruction data */

void setns(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION localtime_r @ 00059114 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * localtime_r(time_t *__timer,tm *__tp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION chdir @ 00059118 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int chdir(char *__path)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcasecmp @ 0005911c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION err @ 00059120 */

/* WARNING: Control flow encountered bad instruction data */

void err(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION geteuid @ 00059124 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__uid_t geteuid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __fxstatat64 @ 00059128 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __fxstatat64(int __ver,int __fildes,char *__filename,stat64 *__stat_buf,int __flag)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION blkid_known_fstype @ 0005912c */

/* WARNING: Control flow encountered bad instruction data */

void blkid_known_fstype(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION iswprint @ 00059130 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int iswprint(wint_t __wc)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION poll @ 00059134 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int poll(pollfd *__fds,nfds_t __nfds,int __timeout)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __fxstat64 @ 00059138 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __fxstat64(int __ver,int __fildes,stat64 *__stat_buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION readlink @ 0005913c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t readlink(char *__path,char *__buf,size_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getegid @ 00059140 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__gid_t getegid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sigaction @ 00059144 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mkostemp64 @ 0005914c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int mkostemp64(char *__template,int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fwrite @ 00059150 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ioctl @ 00059154 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION lseek64 @ 00059158 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__off64_t lseek64(int __fd,__off64_t __offset,int __whence)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtoll @ 0005915c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

longlong strtoll(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION waitpid @ 00059160 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t waitpid(__pid_t __pid,int *__stat_loc,int __options)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __ctype_get_mb_cur_max @ 00059164 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t __ctype_get_mb_cur_max(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION hasmntopt @ 00059168 */

/* WARNING: Control flow encountered bad instruction data */

void hasmntopt(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION blkid_evaluate_tag @ 0005916c */

/* WARNING: Control flow encountered bad instruction data */

void blkid_evaluate_tag(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcpy @ 00059170 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION gettimeofday @ 00059174 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION blkid_probe_set_superblocks_flags @ 00059178 */

/* WARNING: Control flow encountered bad instruction data */

void blkid_probe_set_superblocks_flags(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mbrtowc @ 0005917c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t mbrtowc(wchar_t *__pwc,char *__s,size_t __n,mbstate_t *__p)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION wcstombs @ 00059180 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t wcstombs(char *__s,wchar_t *__pwcs,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtok_r @ 00059184 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strtok_r(char *__s,char *__delim,char **__save_ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getmntent @ 00059188 */

/* WARNING: Control flow encountered bad instruction data */

void getmntent(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION opendir @ 0005918c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DIR * opendir(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION umount2 @ 00059190 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int umount2(char *__special_file,int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION open64 @ 00059194 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open64(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getenv @ 00059198 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION setgid @ 0005919c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setgid(__gid_t __gid)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sysinfo @ 000591a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sysinfo(sysinfo *__info)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 000591a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION readlinkat @ 000591a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t readlinkat(int __fd,char *__path,char *__buf,size_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strerror @ 000591ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strftime @ 000591b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strftime(char *__s,size_t __maxsize,char *__format,tm *__tp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION epoll_ctl @ 000591b4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int epoll_ctl(int __epfd,int __op,int __fd,epoll_event *__event)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strsep @ 000591b8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strsep(char **__stringp,char *__delim)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getdtablesize @ 000591bc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getdtablesize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __ctype_tolower_loc @ 000591c0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__int32_t ** __ctype_tolower_loc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 000591c4 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mempcpy @ 000591c8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mempcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION rename @ 000591cc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int rename(char *__old,char *__new)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __ctype_b_loc @ 000591d0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort ** __ctype_b_loc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getcwd @ 000591d4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getcwd(char *__buf,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getpid @ 000591d8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION exit @ 000591dc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION syscall @ 000591e0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long syscall(long __sysno,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION feof @ 000591e4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int feof(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION flock @ 000591e8 */

/* WARNING: Control flow encountered bad instruction data */

void flock(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtoul @ 000591ec */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ttyname @ 000591f0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * ttyname(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 000591f4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_current_sigrtmax @ 000591f8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __libc_current_sigrtmax(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strchr @ 000591fc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION setenv @ 00059200 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setenv(char *__name,char *__value,int __replace)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION openat64 @ 00059204 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int openat64(int __fd,char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fchown @ 00059208 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fchown(int __fd,__uid_t __owner,__gid_t __group)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION warnx @ 0005920c */

/* WARNING: Control flow encountered bad instruction data */

void warnx(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getpwnam_r @ 00059210 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getpwnam_r(char *__name,passwd *__resultbuf,char *__buffer,size_t __buflen,passwd **__result)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fprintf @ 00059214 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION execv @ 00059218 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int execv(char *__path,char **__argv)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sigfillset @ 0005921c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigfillset(sigset_t *__set)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getgrnam_r @ 00059220 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getgrnam_r(char *__name,group *__resultbuf,char *__buffer,size_t __buflen,group **__result)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION blkid_probe_set_partitions_flags @ 00059224 */

/* WARNING: Control flow encountered bad instruction data */

void blkid_probe_set_partitions_flags(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION inotify_add_watch @ 00059228 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int inotify_add_watch(int __fd,char *__name,uint32_t __mask)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 0005922c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncasecmp @ 00059230 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncasecmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION snprintf @ 00059234 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_atexit @ 00059238 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_atexit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __isoc99_sscanf @ 0005923c */

/* WARNING: Control flow encountered bad instruction data */

void __isoc99_sscanf(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mkdir @ 00059240 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int mkdir(char *__path,__mode_t __mode)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getgid @ 00059244 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__gid_t getgid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION blkid_parse_tag_string @ 00059248 */

/* WARNING: Control flow encountered bad instruction data */

void blkid_parse_tag_string(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __sched_cpufree @ 0005924c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __sched_cpufree(cpu_set_t *__set)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 00059250 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION putchar @ 00059254 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int putchar(int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncpy @ 00059258 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __xpg_basename @ 0005925c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * __xpg_basename(char *__path)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fgetc @ 00059260 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fgetc(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION prctl @ 00059264 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int prctl(int __option,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtod @ 00059268 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double strtod(char *__nptr,char **__endptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION link @ 0005926c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int link(char *__from,char *__to)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION write @ 00059270 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sigdelset @ 00059274 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigdelset(sigset_t *__set,int __signo)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fileno @ 00059278 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fileno(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __sched_cpualloc @ 0005927c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

cpu_set_t * __sched_cpualloc(size_t __count)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION asprintf @ 00059280 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int asprintf(char **__ptr,char *__fmt,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION access @ 00059284 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int access(char *__name,int __type)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fclose @ 0005928c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pipe @ 00059290 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pipe(int *__pipedes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION endmntent @ 00059294 */

/* WARNING: Control flow encountered bad instruction data */

void endmntent(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtok @ 00059298 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strtok(char *__s,char *__delim)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fcntl64 @ 0005929c */

/* WARNING: Control flow encountered bad instruction data */

void fcntl64(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION blkid_free_probe @ 000592a0 */

/* WARNING: Control flow encountered bad instruction data */

void blkid_free_probe(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION epoll_wait @ 000592a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int epoll_wait(int __epfd,epoll_event *__events,int __maxevents,int __timeout)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sigemptyset @ 000592a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigemptyset(sigset_t *__set)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fork @ 000592ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t fork(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION errx @ 000592b0 */

/* WARNING: Control flow encountered bad instruction data */

void errx(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION wcswidth @ 000592b4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int wcswidth(wchar_t *__s,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION execl @ 000592b8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int execl(char *__path,char *__arg,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strrchr @ 000592bc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strrchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION vfprintf @ 000592c4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vfprintf(FILE *__s,char *__format,__gnuc_va_list __arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION warn @ 000592c8 */

/* WARNING: Control flow encountered bad instruction data */

void warn(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fputc @ 000592cc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputc(int __c,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION setuid @ 000592d0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setuid(__uid_t __uid)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION localeconv @ 000592d4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

lconv * localeconv(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mbstowcs @ 000592d8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t mbstowcs(wchar_t *__pwcs,char *__s,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sprintf @ 000592dc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION readdir64 @ 000592e0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

dirent64 * readdir64(DIR *__dirp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fdopendir @ 000592e4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DIR * fdopendir(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getgroups @ 000592e8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getgroups(int __size,__gid_t *__list)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dirfd @ 000592ec */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int dirfd(DIR *__dirp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION vsnprintf @ 000592f0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getppid @ 000592f4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getppid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION scandirat64 @ 000592f8 */

/* WARNING: Control flow encountered bad instruction data */

void scandirat64(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __strtoll_internal @ 000592fc */

/* WARNING: Control flow encountered bad instruction data */

void __strtoll_internal(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fopen64 @ 00059300 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen64(char *__filename,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION qsort @ 00059304 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void qsort(void *__base,size_t __nmemb,size_t __size,__compar_fn_t __compar)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION socket @ 00059308 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION setmntent @ 0005930c */

/* WARNING: Control flow encountered bad instruction data */

void setmntent(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION bindtextdomain @ 00059314 */

/* WARNING: Control flow encountered bad instruction data */

void bindtextdomain(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 00059318 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __tls_get_addr @ 0005931c */

/* WARNING: Control flow encountered bad instruction data */

void __tls_get_addr(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getrandom @ 00059320 */

/* WARNING: Control flow encountered bad instruction data */

void getrandom(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION random @ 00059328 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long random(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_current_sigrtmin @ 0005932c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __libc_current_sigrtmin(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION umask @ 00059330 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__mode_t umask(__mode_t __mask)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __xstat64 @ 00059334 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __xstat64(int __ver,char *__filename,stat64 *__stat_buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION isatty @ 00059338 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int isatty(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION inotify_rm_watch @ 0005933c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int inotify_rm_watch(int __fd,int __wd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fputs @ 00059340 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncmp @ 00059344 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00059348 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION realpath @ 0005934c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * realpath(char *__name,char *__resolved)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION epoll_create1 @ 00059350 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int epoll_create1(int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 00059354 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __lxstat64 @ 00059358 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __lxstat64(int __ver,char *__filename,stat64 *__stat_buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION inotify_init1 @ 0005935c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int inotify_init1(int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION connect @ 00059360 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION closedir @ 00059364 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int closedir(DIR *__dirp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getgrgid @ 00059368 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

group * getgrgid(__gid_t __gid)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strspn @ 0005936c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strspn(char *__s,char *__accept)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __assert_fail @ 00059370 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fchmod @ 00059374 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fchmod(int __fd,__mode_t __mode)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mount @ 00059378 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int mount(char *__special_file,char *__dir,char *__fstype,ulong __rwflag,void *__data)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


