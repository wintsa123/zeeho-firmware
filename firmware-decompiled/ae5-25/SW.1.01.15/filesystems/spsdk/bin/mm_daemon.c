/* Ghidra decompilation; not original vendor source. */
/* Program: mm_daemon | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00011418 */

void _DT_INIT(void)

{
  FUN_00011780();
  return;
}



/* FUNCTION strerror @ 00011438 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
  char *pcVar1;
  
  pcVar1 = strerror(__errnum);
  return pcVar1;
}



/* FUNCTION abort @ 00011444 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION __cxa_begin_catch @ 00011450 */

void __cxa_begin_catch(void)

{
  __cxa_begin_catch();
  return;
}



/* FUNCTION onFirstRef @ 0001145c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::onFirstRef(void)

{
  onFirstRef();
  return;
}



/* FUNCTION __libc_start_main @ 00011468 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION clock_gettime @ 00011474 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
  int iVar1;
  
  iVar1 = clock_gettime(__clock_id,__tp);
  return iVar1;
}



/* FUNCTION signal @ 00011480 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__sighandler_t signal(int __sig,__sighandler_t __handler)

{
  __sighandler_t p_Var1;
  
  p_Var1 = signal(__sig,__handler);
  return p_Var1;
}



/* FUNCTION Thread @ 0001148c */

void __thiscall android::Thread::Thread(Thread *this,bool param_1)

{
  Thread(this,param_1);
  return;
}



/* FUNCTION requestExit @ 000114a4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Thread::requestExit(void)

{
  requestExit();
  return;
}



/* FUNCTION fclose @ 000114b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fclose(__stream);
  return iVar1;
}



/* FUNCTION system @ 000114bc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int system(char *__command)

{
  int iVar1;
  
  iVar1 = system(__command);
  return iVar1;
}



/* FUNCTION operator.delete @ 000114c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* FUNCTION memset @ 000114d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION __cxa_pure_virtual @ 000114e0 */

void __cxa_pure_virtual(void)

{
  __cxa_pure_virtual();
  return;
}



/* FUNCTION usleep @ 000114ec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
  int iVar1;
  
  iVar1 = usleep(__useconds);
  return iVar1;
}



/* FUNCTION free @ 000114f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION onLastStrongRef @ 00011504 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::onLastStrongRef(void *param_1)

{
  onLastStrongRef(param_1);
  return;
}



/* FUNCTION write @ 00011510 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  
  sVar1 = write(__fd,__buf,__n);
  return sVar1;
}



/* FUNCTION getopt_long @ 0001151c */

void getopt_long(void)

{
  getopt_long();
  return;
}



/* FUNCTION access @ 00011528 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int access(char *__name,int __type)

{
  int iVar1;
  
  iVar1 = access(__name,__type);
  return iVar1;
}



/* FUNCTION __gxx_personality_v0 @ 00011534 */

void __gxx_personality_v0(void)

{
  __gxx_personality_v0();
  return;
}



/* FUNCTION pthread_mutex_unlock @ 00011540 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_unlock(__mutex);
  return iVar1;
}



/* FUNCTION run @ 0001154c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Thread::run(char *param_1,int param_2,uint param_3)

{
  run(param_1,param_2,param_3);
  return;
}



/* FUNCTION _Rb_tree_insert_and_rebalance @ 00011558 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Rb_tree_insert_and_rebalance
               (bool param_1,_Rb_tree_node_base *param_2,_Rb_tree_node_base *param_3,
               _Rb_tree_node_base *param_4)

{
  _Rb_tree_insert_and_rebalance(param_1,param_2,param_3,param_4);
  return;
}



/* FUNCTION ioctl @ 00011564 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;
  
  iVar1 = ioctl(__fd,__request);
  return iVar1;
}



/* FUNCTION pthread_mutex_lock @ 00011570 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock(__mutex);
  return iVar1;
}



/* FUNCTION strlen @ 0001157c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION memcpy @ 00011588 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION fopen64 @ 00011594 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen64(char *__filename,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = fopen64(__filename,__modes);
  return pFVar1;
}



/* FUNCTION __throw_bad_alloc @ 000115a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__throw_bad_alloc(void)

{
  __throw_bad_alloc();
  return;
}



/* FUNCTION strcpy @ 000115ac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = strcpy(__dest,__src);
  return pcVar1;
}



/* FUNCTION __cxa_end_cleanup @ 000115b8 */

void __cxa_end_cleanup(void)

{
  __cxa_end_cleanup();
  return;
}



/* FUNCTION ~Thread @ 000115c4 */

void __thiscall android::Thread::~Thread(Thread *this)

{
  ~Thread(this);
  return;
}



/* FUNCTION pthread_mutex_destroy @ 000115d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_destroy(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_destroy(__mutex);
  return iVar1;
}



/* FUNCTION printf @ 000115dc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION open64 @ 000115e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open64(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = open64(__file,__oflag);
  return iVar1;
}



/* FUNCTION atoi @ 000115f4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
  int iVar1;
  
  iVar1 = atoi(__nptr);
  return iVar1;
}



/* FUNCTION pthread_mutex_init @ 00011600 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_init(pthread_mutex_t *__mutex,pthread_mutexattr_t *__mutexattr)

{
  int iVar1;
  
  iVar1 = pthread_mutex_init(__mutex,__mutexattr);
  return iVar1;
}



/* FUNCTION __cxa_end_catch @ 0001160c */

void __cxa_end_catch(void)

{
  __cxa_end_catch();
  return;
}



/* FUNCTION ~RefBase @ 00011618 */

void __thiscall android::RefBase::~RefBase(RefBase *this)

{
  ~RefBase(this);
  return;
}



/* FUNCTION strstr @ 00011624 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
  char *pcVar1;
  
  pcVar1 = strstr(__haystack,__needle);
  return pcVar1;
}



/* FUNCTION close @ 00011630 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



/* FUNCTION fwrite @ 0001163c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;
  
  sVar1 = fwrite(__ptr,__size,__n,__s);
  return sVar1;
}



/* FUNCTION remove @ 00011648 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int remove(char *__filename)

{
  int iVar1;
  
  iVar1 = remove(__filename);
  return iVar1;
}



/* FUNCTION lseek64 @ 00011654 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__off64_t lseek64(int __fd,__off64_t __offset,int __whence)

{
  __off64_t _Var1;
  
  _Var1 = lseek64(__fd,__offset,__whence);
  return _Var1;
}



/* FUNCTION malloc @ 00011660 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION mmap64 @ 0001166c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mmap64(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off64_t __offset)

{
  void *pvVar1;
  
  pvVar1 = mmap64(__addr,__len,__prot,__flags,__fd,__offset);
  return pvVar1;
}



/* FUNCTION RefBase @ 00011678 */

void __thiscall android::RefBase::RefBase(RefBase *this)

{
  RefBase(this);
  return;
}



/* FUNCTION _Rb_tree_increment @ 00011684 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Rb_tree_increment(_Rb_tree_node_base *param_1)

{
  _Rb_tree_increment(param_1);
  return;
}



/* FUNCTION strcat @ 00011690 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcat(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = strcat(__dest,__src);
  return pcVar1;
}



/* FUNCTION _Rb_tree_decrement @ 0001169c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Rb_tree_decrement(_Rb_tree_node_base *param_1)

{
  _Rb_tree_decrement(param_1);
  return;
}



/* FUNCTION puts @ 000116a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION __aeabi_idiv @ 000116b4 */

void __aeabi_idiv(void)

{
  __aeabi_idiv();
  return;
}



/* FUNCTION munmap @ 000116c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int munmap(void *__addr,size_t __len)

{
  int iVar1;
  
  iVar1 = munmap(__addr,__len);
  return iVar1;
}



/* FUNCTION onLastWeakRef @ 000116cc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::onLastWeakRef(void *param_1)

{
  onLastWeakRef(param_1);
  return;
}



/* FUNCTION join @ 000116d8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Thread::join(void)

{
  join();
  return;
}



/* FUNCTION onIncStrongAttempted @ 000116e4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::onIncStrongAttempted(uint param_1,void *param_2)

{
  onIncStrongAttempted(param_1,param_2);
  return;
}



/* FUNCTION operator.delete @ 000116f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1,uint param_2)

{
  operator_delete(param_1,param_2);
  return;
}



/* FUNCTION __cxa_rethrow @ 000116fc */

void __cxa_rethrow(void)

{
  __cxa_rethrow();
  return;
}



/* FUNCTION operator.new @ 00011708 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new(uint param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new(param_1);
  return pvVar1;
}



/* FUNCTION strcmp @ 00011714 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION exit @ 00011720 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  exit(__status);
}



/* FUNCTION readyToRun @ 0001172c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Thread::readyToRun(void)

{
  readyToRun();
  return;
}



/* FUNCTION __errno_location @ 00011738 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION sprintf @ 00011744 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
  int iVar1;
  
  iVar1 = sprintf(__s,__format);
  return iVar1;
}



/* FUNCTION entry @ 00011750 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(0x11c15,in_stack_00000000,&uStack00000004,0x1568d,&DAT_000156cd,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_00011780 @ 00011780 */

/* WARNING: Removing unreachable block (ram,0x00011794) */

void FUN_00011780(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_000117a4 @ 000117a4 */

/* WARNING: Removing unreachable block (ram,0x000117b8) */
/* WARNING: Removing unreachable block (ram,0x000117c2) */

void FUN_000117a4(void)

{
  return;
}



/* FUNCTION FUN_000117c8 @ 000117c8 */

/* WARNING: Removing unreachable block (ram,0x000117e4) */
/* WARNING: Removing unreachable block (ram,0x000117ee) */

void FUN_000117c8(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 000117f4 */

void _FINI_0(void)

{
  if (DAT_00028124 == '\0') {
    FUN_000117a4();
    DAT_00028124 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 0001180c */

/* WARNING: Removing unreachable block (ram,0x000117e4) */
/* WARNING: Removing unreachable block (ram,0x000117ee) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00011810 @ 00011810 */

void FUN_00011810(void)

{
  puts(
      "Usage: mm_daemon [OPTION]\n\n  Way to terminate mm_daemon:  * execute mm_cmd.sh (1) break in terminal.\n  -h, --help\n  -p, --pid [PID]         * Only show informations of the specified process ID.\n  -N, --proc-name [NAME]  * Only show informations of the specified process name.\n  -t, --time [TIME]       * Set an interval of the loop in millisecond.\n                            This value control the freqency of printing message and it shouldn\'t be less than 1 second.\n  -T, --ts-itvl [TIME]    * Set an interval of showing timestamp in millisecond.\n  -n, --execute-num [N]   * Exit after N iterations\n  -s, --show-sys          * Show system mm information, like Free/Buffer/Cached...\n  -b, --show-body         * Show buddy system mm information.\n  -G, --show-gal          * Show Gal pool memory usage.\n  -g, --ghost             * Change to ghost mode. Nothing will output, just monitor in background.\n  -r, --record-delta      * Enable record delta flow.\n  -S, --store-path [PATH] * Set path of the file which is used to store mm information.\n                          * If you turn on store mode, the tool would not print info on uart.\n                          * To make sure the file can be saved correctly. You must execute mm_daemon in background\n                            and use \"mm_cmd.h 1\" to exit program.\n  -d, --debug-mode        * Enable debug mode and print trace log.\n"
      );
                    /* WARNING: Subroutine does not return */
  exit(0);
}



/* FUNCTION FUN_00011826 @ 00011826 */

void FUN_00011826(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined1 auStack_e0 [208];
  int local_10;
  char *local_c;
  
  local_c = "p:S:n:N:t:T:bsgGrhd";
  memcpy(auStack_e0,&DAT_00015ee8,0xd0);
  while (local_10 = getopt_long(param_1,param_2,local_c,auStack_e0,0), local_10 != -1) {
    switch(local_10) {
    case 0x47:
      printf("[MMT][%s:%d] [Arg] show GAL pool informaion mode\n","main.cpp",100);
      *(undefined1 *)((int)param_3 + 0x16) = 1;
      break;
    default:
      FUN_00011810();
      break;
    case 0x4e:
      printf("[MMT][%s:%d] [Arg] proc name: %s\n","main.cpp",0x50,optarg);
      strcpy((char *)(param_3 + 7),optarg);
      break;
    case 0x53:
      printf("[MMT][%s:%d] [Arg] store path: %s\n","main.cpp",0x48,optarg);
      strcpy((char *)(param_3 + 0xb),optarg);
      break;
    case 0x54:
      printf("[MMT][%s:%d] [Arg] show timestamp interval\n","main.cpp",0x6c);
      iVar1 = atoi(optarg);
      param_3[4] = iVar1;
      break;
    case 0x62:
      printf("[MMT][%s:%d] [Arg] show buddy system info\n","main.cpp",0x58);
      *(undefined1 *)(param_3 + 5) = 1;
      break;
    case 100:
      printf("[MMT][%s:%d] [Arg] debug mode\n","main.cpp",0x74);
      DAT_0002812c = 1;
      break;
    case 0x67:
      printf("[MMT][%s:%d] [Arg] ghost mode\n","main.cpp",0x60);
      *(undefined1 *)((int)param_3 + 9) = 1;
      break;
    case 0x68:
      printf("[MMT][%s:%d] [Arg] this is help\n","main.cpp",0x70);
      FUN_00011810();
      break;
    case 0x6e:
      printf("[MMT][%s:%d] [Arg] execute time: %s\n","main.cpp",0x4c,optarg);
      iVar1 = atoi(optarg);
      param_3[3] = iVar1;
      break;
    case 0x70:
      printf("[MMT][%s:%d] [Arg] pid: %s\n","main.cpp",0x44,optarg);
      iVar1 = atoi(optarg);
      param_3[1] = iVar1;
      break;
    case 0x72:
      printf("[MMT][%s:%d] [Arg] record delta on\n","main.cpp",0x68);
      *(undefined1 *)((int)param_3 + 0x15) = 1;
      break;
    case 0x73:
      printf("[MMT][%s:%d] [Arg] show system info\n","main.cpp",0x5c);
      *(undefined1 *)(param_3 + 2) = 1;
      break;
    case 0x74:
      printf("[MMT][%s:%d] [Arg] interval: %s\n","main.cpp",0x54,optarg);
      iVar1 = atoi(optarg);
      *param_3 = iVar1;
    }
  }
  return;
}



/* FUNCTION FUN_00011b7c @ 00011b7c */

void FUN_00011b7c(int param_1)

{
  if (param_1 == 10) {
    if (DAT_00028128 != 0) {
      FUN_0001206c(DAT_00028128);
    }
    system("echo OOM ");
    system("free ");
    system("cat /proc/meminfo");
    system("./media/sda1/procrank");
    puts("received SIGUSR1");
  }
  else if (param_1 == 9) {
    puts("received SIGKILL");
  }
  else if (param_1 == 0x13) {
    puts("received SIGSTOP");
  }
  return;
}



/* FUNCTION FUN_00011c14 @ 00011c14 */

int FUN_00011c14(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  __sighandler_t p_Var2;
  void *pvVar3;
  int iVar4;
  undefined1 auStack_c0 [172];
  int local_14;
  
  printf("[MMT][%s:%d] mmdaemon starts!\n","main.cpp",0x95);
  local_14 = 0;
  memset(auStack_c0,0,0xac);
  FUN_00011826(param_1,param_2,auStack_c0);
  p_Var2 = signal(10,FUN_00011b7c + 1);
  if (p_Var2 == (__sighandler_t)0xffffffff) {
    printf("\x1b[33m[MMT][%s:%d] Warning!\x1b[0m CANNOT catch SIGUSR1 !!!\n","main.cpp",0x9e);
  }
  pvVar3 = operator_new(0xbc);
  FUN_00011e3c(pvVar3,auStack_c0);
  DAT_00028128 = pvVar3;
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m MMDaemon created\n","main.cpp",&DAT_00016090,0xa4);
  }
  cVar1 = FUN_00011f5e(DAT_00028128);
  if (cVar1 == '\x01') {
    if (DAT_0002812c != '\0') {
      printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m MMD initialized\n","main.cpp",&DAT_00016090,0xad);
    }
    iVar4 = FUN_000120a4(DAT_00028128);
    if (iVar4 == 0) {
      if (DAT_0002812c != '\0') {
        printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m \n","main.cpp",&DAT_00016090,0xb6);
      }
      FUN_00012088(DAT_00028128);
      if (DAT_0002812c != '\0') {
        printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m \n","main.cpp",&DAT_00016090,0xba);
      }
    }
    else {
      printf("\x1b[31m[MMT][%s:%d] Error!\x1b[0m Do MMDaemon::loop() error!\n","main.cpp",0xb1);
      local_14 = -2;
    }
  }
  else {
    printf("\x1b[31m[MMT][%s:%d] Error!\x1b[0m Do MMDaemon::initialize() error!\n","main.cpp",0xa8);
    local_14 = -1;
  }
  FUN_00012014(DAT_00028128);
  DAT_00028128 = (void *)0x0;
  printf("[MMT][%s:%d] mmdaemon terminated with ret=%d\n","main.cpp",0xc0,local_14);
  return local_14;
}



/* FUNCTION FUN_00011e3c @ 00011e3c */

int * FUN_00011e3c(int *param_1,void *param_2)

{
  memcpy(param_1,param_2,0xac);
  if (param_1[3] == 0) {
    param_1[3] = -1;
  }
  if (*(char *)((int)param_1 + 9) == '\0') {
    if ((char)param_1[0xb] == '\0') {
      printf("[MMT][%s:%d] MODE_PRINT\n","mm_daemon.cpp",0x2c);
      param_1[6] = 3;
      if (*param_1 < 1000) {
        printf("\x1b[33m[MMT][%s:%d] Warning!\x1b[0m Adjust Interval to %d ms (print mode)\n",
               "mm_daemon.cpp",0x30,1000);
        *param_1 = 1000;
      }
    }
    else {
      printf("[MMT][%s:%d] MODE_STORE\n","mm_daemon.cpp",0x22);
      param_1[6] = 2;
      if (*param_1 < 5) {
        printf("\x1b[33m[MMT][%s:%d] Warning!\x1b[0m Adjust Interval to %d ms (store mode)\n",
               "mm_daemon.cpp",0x26,5);
        *param_1 = 5;
      }
    }
  }
  else {
    printf("[MMT][%s:%d] MODE_GHOST\n","mm_daemon.cpp",0x1d);
    param_1[6] = 1;
  }
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  return param_1;
}



/* FUNCTION FUN_00011f5e @ 00011f5e */

undefined4 FUN_00011f5e(int param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  puVar1 = operator_new(0x18);
  *puVar1 = 0;
  puVar1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar1[4] = 0;
  puVar1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  FUN_000121de(puVar1);
  *(undefined4 **)(param_1 + 0xac) = puVar1;
  pvVar2 = operator_new(0x18);
  FUN_00012266(pvVar2,param_1);
  *(void **)(param_1 + 0xb4) = pvVar2;
  pvVar2 = operator_new(0x20);
  FUN_0001284c(pvVar2,*(undefined4 *)(param_1 + 0xb4),param_1);
  *(void **)(param_1 + 0xb0) = pvVar2;
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m DONE\n","mm_daemon.cpp","initialize",0x46);
  }
  return 1;
}



/* FUNCTION FUN_00012014 @ 00012014 */

void FUN_00012014(int param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(param_1 + 0xb0);
  if (pvVar1 != (void *)0x0) {
    FUN_00012aa6(pvVar1);
    operator_delete(pvVar1,0x20);
  }
  pvVar1 = *(void **)(param_1 + 0xb4);
  if (pvVar1 != (void *)0x0) {
    FUN_00012474(pvVar1);
    operator_delete(pvVar1,0x18);
  }
  pvVar1 = *(void **)(param_1 + 0xac);
  if (pvVar1 != (void *)0x0) {
    FUN_000146b8(pvVar1);
    operator_delete(pvVar1,0x18);
  }
  return;
}



/* FUNCTION FUN_0001206c @ 0001206c */

void FUN_0001206c(int param_1)

{
  FUN_000147b0(*(undefined4 *)(param_1 + 0xac));
  return;
}



/* FUNCTION FUN_00012088 @ 00012088 */

void FUN_00012088(int param_1)

{
  FUN_00014738(*(undefined4 *)(param_1 + 0xac));
  return;
}



/* FUNCTION FUN_000120a4 @ 000120a4 */

undefined4 FUN_000120a4(int param_1)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  pvVar1 = operator_new(0x98);
  FUN_00013b08(pvVar1,*(undefined4 *)(param_1 + 0xb0),*(undefined4 *)(param_1 + 0xac),
               *(undefined4 *)(param_1 + 0xb4),param_1);
  *(void **)(param_1 + 0xb8) = pvVar1;
  iVar2 = (**(code **)(**(int **)(param_1 + 0xb8) + 0x10))(*(undefined4 *)(param_1 + 0xb8));
  if (iVar2 == 0) {
    (**(code **)(**(int **)(param_1 + 0xb8) + 8))(*(undefined4 *)(param_1 + 0xb8),"MM_Daemon",0,0);
    android::Thread::join();
    uVar3 = 0;
  }
  else {
    piVar4 = *(int **)(param_1 + 0xb8);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))(piVar4);
    }
    uVar3 = 0x80000000;
  }
  return uVar3;
}



/* FUNCTION FUN_00012160 @ 00012160 */

undefined4 * FUN_00012160(undefined4 *param_1)

{
  *param_1 = 0;
  FUN_0001217e(param_1);
  return param_1;
}



/* FUNCTION FUN_0001217e @ 0001217e */

void FUN_0001217e(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  *(int *)(param_1 + 8) = param_1;
  *(int *)(param_1 + 0xc) = param_1;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



/* FUNCTION FUN_000121aa @ 000121aa */

undefined4 FUN_000121aa(undefined4 param_1)

{
  FUN_000121f8(param_1);
  return param_1;
}



/* FUNCTION FUN_000121c4 @ 000121c4 */

undefined4 FUN_000121c4(undefined4 param_1)

{
  FUN_000121aa(param_1);
  return param_1;
}



/* FUNCTION FUN_000121de @ 000121de */

undefined4 FUN_000121de(undefined4 param_1)

{
  FUN_000121c4(param_1);
  return param_1;
}



/* FUNCTION FUN_000121f8 @ 000121f8 */

int FUN_000121f8(int param_1)

{
  FUN_00012222(param_1);
  FUN_0001223a(param_1);
  FUN_00012160(param_1 + 4);
  return param_1;
}



/* FUNCTION FUN_00012222 @ 00012222 */

undefined4 FUN_00012222(undefined4 param_1)

{
  FUN_00012250(param_1);
  return param_1;
}



/* FUNCTION FUN_0001223a @ 0001223a */

undefined4 FUN_0001223a(undefined4 param_1)

{
  return param_1;
}



/* FUNCTION FUN_00012250 @ 00012250 */

undefined4 FUN_00012250(undefined4 param_1)

{
  return param_1;
}



/* FUNCTION FUN_00012266 @ 00012266 */

int * FUN_00012266(int *param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  char *pcVar3;
  
  param_1[3] = param_2;
  param_1[4] = 0;
  param_1[5] = 0;
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m CONSTRUCTOR IN\n","mm_fetch.cpp","MMFetch",0xc);
  }
  iVar1 = open64("/dev/mem_info",2);
  *param_1 = iVar1;
  if (*param_1 < 0) {
    pcVar3 = "/dev/mem_tool";
    printf("\x1b[33m[MMT][%s:%d] Warning!\x1b[0m Cannot open \'%s\', retry with \'%s\'\n",
           "mm_fetch.cpp",0x13,"/dev/mem_info","/dev/mem_tool");
    iVar1 = open64("/dev/mem_tool",2);
    *param_1 = iVar1;
    if (*param_1 < 0) {
      printf("\x1b[31m[MMT][%s:%d] Error!\x1b[0m Open \'%s\' failed!\n","mm_fetch.cpp",0x17,
             "/dev/mem_tool",pcVar3);
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
  }
  pvVar2 = malloc(0xe2c);
  param_1[1] = (int)pvVar2;
  pvVar2 = malloc(0x800);
  param_1[2] = (int)pvVar2;
  if (*(char *)(param_1[3] + 0x16) != '\0') {
    iVar1 = FUN_00012568(param_1,"/media/flash/shared_file",0x10);
    param_1[4] = iVar1;
    if (param_1[4] == 0) {
      printf("\x1b[31m[MMT][%s:%d] Error!\x1b[0m Get GalPoolRecord anchor failed!\n","mm_fetch.cpp",
             0x27);
      free((void *)param_1[1]);
      free((void *)param_1[2]);
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
  }
  iVar1 = access("/dev/mmdaemon0",0);
  if (iVar1 != -1) {
    remove("/dev/mmdaemon0");
  }
  iVar1 = FUN_00012568(param_1,"/dev/mmdaemon0",8);
  param_1[5] = iVar1;
  if (param_1[5] == 0) {
    printf("\x1b[31m[MMT][%s:%d] Error!\x1b[0m Get break condition anchor failed!\n","mm_fetch.cpp",
           0x36);
    free((void *)param_1[1]);
    free((void *)param_1[2]);
    if (param_1[4] != 0) {
      munmap((void *)param_1[4],0x10);
    }
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m CONSTRUCTOR DONE\n","mm_fetch.cpp","MMFetch",0x40);
  }
  return param_1;
}



/* FUNCTION FUN_00012474 @ 00012474 */

int * FUN_00012474(int *param_1)

{
  int iVar1;
  
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m DESTRUCTOR IN\n","mm_fetch.cpp","~MMFetch",0x45);
  }
  if (-1 < *param_1) {
    close(*param_1);
  }
  if (param_1[1] != 0) {
    free((void *)param_1[1]);
  }
  if (param_1[2] != 0) {
    free((void *)param_1[2]);
  }
  if (param_1[4] != 0) {
    munmap((void *)param_1[4],0x10);
  }
  if (param_1[5] != 0) {
    munmap((void *)param_1[5],8);
  }
  iVar1 = access("/dev/mmdaemon0",0);
  if (iVar1 != -1) {
    remove("/dev/mmdaemon0");
  }
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m DESTRUCTOR OUT\n","mm_fetch.cpp","~MMFetch",0x65);
  }
  return param_1;
}



/* FUNCTION FUN_00012568 @ 00012568 */

void * FUN_00012568(undefined4 param_1,char *param_2,size_t param_3)

{
  int __fd;
  void *pvVar1;
  
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m IN, fpath=%s (size=%d)\n","mm_fetch.cpp",
           "getMappedAnchor",0x6a,param_2,param_3);
  }
  __fd = open64(param_2,0x42,0x180);
  if (__fd < 0) {
    printf("\x1b[31m[MMT][%s:%d] Error!\x1b[0m Open failed\n","mm_fetch.cpp",0x70);
    pvVar1 = (void *)0x0;
  }
  else {
    lseek64(__fd,(longlong)(int)param_3,0);
    write(__fd,&DAT_00016578,1);
    lseek64(__fd,0,0);
    if (DAT_0002812c != '\0') {
      printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m mmap with size=%d\n","mm_fetch.cpp","getMappedAnchor",
             0x78,param_3);
    }
    pvVar1 = mmap64((void *)0x0,param_3,2,1,__fd,0);
    close(__fd);
    if (DAT_0002812c != '\0') {
      printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m OUT, return map_memory=%p\n","mm_fetch.cpp",
             "getMappedAnchor",0x7d,pvVar1);
    }
  }
  return pvVar1;
}



/* FUNCTION FUN_00012696 @ 00012696 */

int FUN_00012696(int *param_1)

{
  memset((void *)param_1[1],0,0xe2c);
  ioctl(*param_1,0xc0046401,param_1[1]);
  return param_1[1];
}



/* FUNCTION FUN_000126d0 @ 000126d0 */

int FUN_000126d0(int *param_1)

{
  memset((void *)param_1[2],0,0x800);
  ioctl(*param_1,0xc0046402,param_1[2]);
  return param_1[2];
}



/* FUNCTION FUN_00012750 @ 00012750 */

undefined4 FUN_00012750(int param_1)

{
  undefined4 uVar1;
  
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m IN\n","mm_fetch.cpp","takeBreakConditionAway",0xa2);
  }
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 4);
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 4) = 0;
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m OUT, ret=%d\n","mm_fetch.cpp","takeBreakConditionAway",
           0xa6,uVar1);
  }
  return uVar1;
}



/* FUNCTION FUN_000127ce @ 000127ce */

undefined4 FUN_000127ce(int param_1)

{
  undefined4 uVar1;
  
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m IN\n","mm_fetch.cpp","takeRecordDeltaConditionAway",0xac
          );
  }
  uVar1 = **(undefined4 **)(param_1 + 0x14);
  **(undefined4 **)(param_1 + 0x14) = 0;
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m OUT, ret=%d\n","mm_fetch.cpp",
           "takeRecordDeltaConditionAway",0xb1,uVar1);
  }
  return uVar1;
}



/* FUNCTION FUN_0001284c @ 0001284c */

int * FUN_0001284c(int *param_1,int param_2,int param_3)

{
  FILE *pFVar1;
  int *piVar2;
  char *pcVar3;
  size_t sVar4;
  int iVar5;
  char local_9c [4];
  undefined2 uStack_98;
  char acStack_96 [138];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = param_3;
  param_1[4] = param_2;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m CONSTRUCTOR IN\n","mm_output.cpp","MMOutput",8);
  }
  local_9c[0] = '\0';
  local_9c[1] = '\0';
  local_9c[2] = '\0';
  local_9c[3] = '\0';
  memset(&uStack_98,0,0x86);
  if (*(int *)(param_1[3] + 0x18) == 2) {
    pFVar1 = fopen64((char *)(param_1[3] + 0x2c),"wb");
    *param_1 = (int)pFVar1;
    if (*param_1 == 0) {
      iVar5 = param_1[3];
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      printf("\x1b[31m[MMT][%s:%d] Error!\x1b[0m Open \'%s\' failed! errno: %s\n","mm_output.cpp",
             0x12,iVar5 + 0x2c,pcVar3);
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    if (*(char *)(param_1[3] + 0x14) != '\0') {
      strcat(local_9c,(char *)(param_1[3] + 0x2c));
      sVar4 = strlen(local_9c);
      builtin_strncpy(local_9c + sVar4,"_buddy",6);
      acStack_96[sVar4] = '\0';
      pFVar1 = fopen64(local_9c,"wb");
      param_1[1] = (int)pFVar1;
      if (param_1[1] == 0) {
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        printf("\x1b[31m[MMT][%s:%d] Error!\x1b[0m Open \'%s\' failed! errno: %s\n","mm_output.cpp",
               0x1d,local_9c,pcVar3);
        fclose((FILE *)*param_1);
      }
    }
    if (*(char *)(param_1[3] + 0x16) != '\0') {
      strcat(local_9c,(char *)(param_1[3] + 0x2c));
      sVar4 = strlen(local_9c);
      builtin_strncpy(local_9c + sVar4,"_GalPool",8);
      acStack_96[sVar4 + 2] = '\0';
      pFVar1 = fopen64(local_9c,"wb");
      param_1[2] = (int)pFVar1;
      if (param_1[2] == 0) {
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        printf("\x1b[31m[MMT][%s:%d] Error!\x1b[0m Open \'%s\' failed! errno: %s\n","mm_output.cpp",
               0x2a,local_9c,pcVar3);
        fclose((FILE *)*param_1);
        fclose((FILE *)param_1[1]);
      }
    }
  }
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m CONSTRUCTOR DONE\n","mm_output.cpp","MMOutput",0x32);
  }
  return param_1;
}



/* FUNCTION FUN_00012aa6 @ 00012aa6 */

int * FUN_00012aa6(int *param_1)

{
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m DESTRUCTOR IN\n","mm_output.cpp","~MMOutput",0x37);
  }
  if (*param_1 != 0) {
    fclose((FILE *)*param_1);
    *param_1 = 0;
    system("sync");
  }
  if (param_1[1] != 0) {
    fclose((FILE *)param_1[1]);
    param_1[1] = 0;
    system("sync");
  }
  if (param_1[2] != 0) {
    fclose((FILE *)param_1[2]);
    param_1[2] = 0;
    system("sync");
  }
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m DESTRUCTOR DONE\n","mm_output.cpp","~MMOutput",0x4e);
  }
  return param_1;
}



/* FUNCTION FUN_00012b7c @ 00012b7c */

void FUN_00012b7c(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m IN\n","mm_output.cpp","storeToFile",0x53);
  }
  uVar1 = FUN_000154e0();
  *(ulonglong *)(param_1 + 0x18) = CONCAT44(extraout_s1,uVar1);
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m mCurTimestamp = %.0lf\n","mm_output.cpp","storeToFile",
           0x57,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
  }
  if (*(char *)(*(int *)(param_1 + 0xc) + 8) != '\0') {
    FUN_00012d40(param_1);
  }
  if (*(char *)(*(int *)(param_1 + 0xc) + 0x14) != '\0') {
    FUN_00012e4a(param_1);
  }
  if (*(char *)(*(int *)(param_1 + 0xc) + 0x16) != '\0') {
    FUN_000132fc(param_1);
  }
  FUN_00012fcc(param_1);
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m OUT\n","mm_output.cpp","storeToFile",0x61);
  }
  return;
}



/* FUNCTION FUN_00012c5e @ 00012c5e */

void FUN_00012c5e(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m IN\n","mm_output.cpp","printToUart",0x66);
  }
  uVar1 = FUN_000154e0();
  *(ulonglong *)(param_1 + 0x18) = CONCAT44(extraout_s1,uVar1);
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m mCurTimestamp = %.0lf\n","mm_output.cpp","printToUart",
           0x6a,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
  }
  if (*(char *)(*(int *)(param_1 + 0xc) + 8) != '\0') {
    FUN_000134d0(param_1);
  }
  if (*(char *)(*(int *)(param_1 + 0xc) + 0x14) != '\0') {
    FUN_000135a0(param_1);
  }
  if (*(char *)(*(int *)(param_1 + 0xc) + 0x16) != '\0') {
    FUN_00013400(param_1);
  }
  FUN_0001369e(param_1);
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m OUT\n","mm_output.cpp","printToUart",0x74);
  }
  return;
}



/* FUNCTION FUN_00012d40 @ 00012d40 */

void FUN_00012d40(undefined4 *param_1)

{
  size_t sVar1;
  char acStack_9c [128];
  int local_1c;
  
  local_1c = FUN_00013a28(param_1[4]);
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m IN\n","mm_output.cpp","StoreSystemInfo",0x7c);
  }
  memset(acStack_9c,0,0x80);
  sprintf(acStack_9c,"Used:%d, Free:%d, Buffer:%d, Cached:%d, Mapped:%d, Anon:%d\n",
          *(int *)(local_1c + 4) -
          (*(int *)(local_1c + 0x10) + *(int *)(local_1c + 8) + *(int *)(local_1c + 0xc)),
          *(int *)(local_1c + 8) + *(int *)(local_1c + 0xc) + *(int *)(local_1c + 0x10),
          *(int *)(local_1c + 0xc),*(int *)(local_1c + 0x10),*(int *)(local_1c + 0x14),
          *(int *)(local_1c + 0x18));
  sVar1 = strlen(acStack_9c);
  fwrite(acStack_9c,1,sVar1 + 1,(FILE *)*param_1);
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m OUT\n","mm_output.cpp","StoreSystemInfo",0x89);
  }
  return;
}



/* FUNCTION FUN_00012e4a @ 00012e4a */

void FUN_00012e4a(int param_1)

{
  size_t sVar1;
  char acStack_a8 [128];
  int local_28;
  void *local_24;
  size_t local_20;
  char *local_1c;
  ulong local_18;
  undefined4 uStack_14;
  undefined4 local_c;
  
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m IN\n","mm_output.cpp","StoreBuddyInfo",0x8e);
  }
  local_18 = *(ulong *)(param_1 + 0x18);
  uStack_14 = *(undefined4 *)(param_1 + 0x1c);
  memset(acStack_a8,0,0x80);
  sprintf(acStack_a8,"ts:%.0lf\n",local_18);
  sVar1 = strlen(acStack_a8);
  fwrite(acStack_a8,1,sVar1 + 1,*(FILE **)(param_1 + 4));
  local_c = FUN_00013a40(*(undefined4 *)(param_1 + 0x10));
  local_1c = acStack_a8;
  while( true ) {
    local_c = FUN_000138ca(param_1,local_c,&local_24,&local_28);
    if (local_24 == (void *)0x0) break;
    local_20 = local_28 - (int)local_24;
    memset(acStack_a8,0,0x80);
    local_1c = acStack_a8;
    sVar1 = strlen(local_1c);
    builtin_strncpy(local_1c + sVar1,"[B] ",5);
    sVar1 = strlen(local_1c);
    local_1c = local_1c + sVar1;
    memcpy(local_1c,local_24,local_20);
    local_1c[local_20] = '\0';
    sVar1 = strlen(acStack_a8);
    fwrite(acStack_a8,1,sVar1 + 1,*(FILE **)(param_1 + 4));
  }
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m OUT\n","mm_output.cpp","StoreBuddyInfo",0xac);
  }
  return;
}



/* FUNCTION FUN_00012fcc @ 00012fcc */

void FUN_00012fcc(undefined4 *param_1)

{
  size_t sVar1;
  int iVar2;
  char acStack_ac [128];
  uint *local_2c;
  ulong local_28;
  char *pcStack_24;
  uint local_1c;
  
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m IN\n","mm_output.cpp","StoreProcInfo",0xb1);
  }
  local_28 = param_1[6];
  pcStack_24 = (char *)param_1[7];
  memset(acStack_ac,0,0x80);
  local_2c = (uint *)FUN_00013a28(param_1[4]);
  if ((*(int *)(param_1[3] + 4) == 0) && (*(char *)(param_1[3] + 0x1c) == '\0')) {
    sprintf(acStack_ac,"  PID    rss   anon   mapped   ts\n");
    sVar1 = strlen(acStack_ac);
    fwrite(acStack_ac,1,sVar1 + 1,(FILE *)*param_1);
  }
  local_1c = 0;
  do {
    if (*local_2c <= local_1c) {
LAB_000132c8:
      if (DAT_0002812c != '\0') {
        printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m OUT\n","mm_output.cpp","StoreProcInfo",0xef);
      }
      return;
    }
    if (*(int *)(param_1[3] + 4) == 0) {
      if (*(char *)(param_1[3] + 0x1c) == '\0') {
        memset(acStack_ac,0,0x80);
        sprintf(acStack_ac,"%5d  %5d  %5d   %5d   %.0lf  %s\n",local_2c[local_1c * 9 + 7],
                local_2c[local_1c * 9 + 0xd],local_2c[local_1c * 9 + 0xe],
                local_2c[local_1c * 9 + 0xf],local_28,pcStack_24);
        sVar1 = strlen(acStack_ac);
        fwrite(acStack_ac,1,sVar1 + 1,(FILE *)*param_1);
      }
      else {
        iVar2 = strcmp((char *)(param_1[3] + 0x1c),(char *)(local_2c + local_1c * 9 + 8));
        if (iVar2 == 0) {
          memset(acStack_ac,0,0x80);
          sprintf(acStack_ac,"pid:%5d rss:%5d anon:%5d mapped:%5d ts:%.0lf\n",
                  local_2c[local_1c * 9 + 7],local_2c[local_1c * 9 + 0xd],
                  local_2c[local_1c * 9 + 0xe],local_2c[local_1c * 9 + 0xf],local_28);
          sVar1 = strlen(acStack_ac);
          fwrite(acStack_ac,1,sVar1 + 1,(FILE *)*param_1);
          goto LAB_000132c8;
        }
      }
    }
    else if (local_2c[local_1c * 9 + 7] == *(uint *)(param_1[3] + 4)) {
      memset(acStack_ac,0,0x80);
      sprintf(acStack_ac,"pid:%5d rss:%5d anon:%5d mapped:%5d ts:%.0lf\n",*(int *)(param_1[3] + 4),
              local_2c[local_1c * 9 + 0xd],local_2c[local_1c * 9 + 0xe],local_2c[local_1c * 9 + 0xf]
              ,local_28);
      sVar1 = strlen(acStack_ac);
      fwrite(acStack_ac,1,sVar1 + 1,(FILE *)*param_1);
      goto LAB_000132c8;
    }
    local_1c = local_1c + 1;
  } while( true );
}



/* FUNCTION FUN_000132fc @ 000132fc */

void FUN_000132fc(int param_1)

{
  size_t sVar1;
  char acStack_94 [128];
  int *local_14;
  ulong local_10;
  int iStack_c;
  
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m IN\n","mm_output.cpp","StoreGalPoolInfo",0xf4);
  }
  local_10 = *(ulong *)(param_1 + 0x18);
  iStack_c = *(int *)(param_1 + 0x1c);
  local_14 = (int *)FUN_00013a58(*(undefined4 *)(param_1 + 0x10));
  if (((*(int *)(param_1 + 0x14) < local_14[1]) && (*local_14 == -0x554434)) &&
     (local_14[3] == -0x33445501)) {
    memset(acStack_94,0,0x80);
    sprintf(acStack_94,"[ts:%.0lf] %d\n",local_10,iStack_c);
    sVar1 = strlen(acStack_94);
    fwrite(acStack_94,1,sVar1 + 1,*(FILE **)(param_1 + 8));
    *(int *)(param_1 + 0x14) = local_14[1];
  }
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m OUT\n","mm_output.cpp","StoreGalPoolInfo",0x104);
  }
  return;
}



/* FUNCTION FUN_00013400 @ 00013400 */

void FUN_00013400(int param_1)

{
  ulong *puVar1;
  ulong param1;
  
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m IN\n","mm_output.cpp","PrintGalPoolInfo",0x109);
  }
  puVar1 = (ulong *)FUN_00013a58(*(undefined4 *)(param_1 + 0x10));
  if ((*puVar1 == 0xffaabbcc) && (puVar1[3] == 0xccbbaaff)) {
    param1 = puVar1[2];
    printf("[ts: %.0lf] Gal usage : %d\n",param1,*(int *)(param_1 + 0x18));
  }
  else {
    param1 = *puVar1;
    printf("[ts: %.0lf] Gal sync word error : start 0x%x end 0x%x\n",param1,
           *(uint *)(param_1 + 0x18),*(uint *)(param_1 + 0x1c));
  }
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m OUT\n","mm_output.cpp","PrintGalPoolInfo",0x115,param1);
  }
  return;
}



/* FUNCTION FUN_000134d0 @ 000134d0 */

void FUN_000134d0(int param_1)

{
  int *piVar1;
  int param7;
  int param6;
  int param5;
  int param4;
  int param8;
  int param9;
  
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m IN\n","mm_output.cpp","PrintSysInfo",0x11a);
  }
  piVar1 = (int *)FUN_00013a28(*(undefined4 *)(param_1 + 0x10));
  param4 = piVar1[4] + piVar1[2] + piVar1[3];
  param5 = piVar1[2];
  param6 = piVar1[3];
  param7 = piVar1[4];
  param8 = piVar1[5];
  param9 = piVar1[6];
  printf("Procs:%d, Total:%d, Used:%d, Free+B+C:%d, Free:%d, Buffer:%d, Cached:%d, Mapped:%d, Anon:%d\n"
         ,*piVar1,piVar1[1],piVar1[1] - piVar1[2],param4,param5,param6,param7,param8,param9);
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m OUT\n","mm_output.cpp","PrintSysInfo",0x128,param4,
           param5,param6,param7,param8,param9);
  }
  return;
}



/* FUNCTION FUN_000135a0 @ 000135a0 */

void FUN_000135a0(int param_1)

{
  char acStack_9c [128];
  int local_1c;
  void *local_18;
  size_t local_14;
  char *local_10;
  undefined4 local_c;
  
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m IN\n","mm_output.cpp","PrintBuddyInfo",0x12d);
  }
  local_c = FUN_00013a40(*(undefined4 *)(param_1 + 0x10));
  local_10 = acStack_9c;
  while( true ) {
    local_c = FUN_000138ca(param_1,local_c,&local_18,&local_1c);
    if (local_18 == (void *)0x0) break;
    local_14 = local_1c - (int)local_18;
    memset(acStack_9c,0,0x80);
    local_10 = acStack_9c;
    memcpy(local_10,local_18,local_14);
    local_10[local_14] = '\0';
    printf("[b] %s",acStack_9c);
  }
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m OUT\n","mm_output.cpp","PrintBuddyInfo",0x143);
  }
  return;
}



/* FUNCTION FUN_0001369e @ 0001369e */

void FUN_0001369e(int param_1)

{
  uint *puVar1;
  int iVar2;
  undefined8 uVar3;
  uint local_14;
  
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m IN\n","mm_output.cpp","PrintProcInfo",0x148);
  }
  uVar3 = FUN_00013a28(*(undefined4 *)(param_1 + 0x10));
  puVar1 = (uint *)uVar3;
  printf("  PID    rss   anon   mapped  cmdline [t:%.0lf]\n",(ulong)((ulonglong)uVar3 >> 0x20));
  local_14 = 0;
  do {
    if (*puVar1 <= local_14) {
LAB_00013894:
      if (DAT_0002812c != '\0') {
        printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m OUT\n","mm_output.cpp","PrintProcInfo",0x173);
      }
      return;
    }
    if (*(int *)(*(int *)(param_1 + 0xc) + 4) == 0) {
      if (*(char *)(*(int *)(param_1 + 0xc) + 0x1c) == '\0') {
        printf("%5d  %5d  %5d   %5d   %s\n",puVar1[local_14 * 9 + 7],puVar1[local_14 * 9 + 0xd],
               puVar1[local_14 * 9 + 0xe],puVar1[local_14 * 9 + 0xf],
               (char *)(puVar1 + local_14 * 9 + 8));
      }
      else {
        iVar2 = strcmp((char *)(*(int *)(param_1 + 0xc) + 0x1c),(char *)(puVar1 + local_14 * 9 + 8))
        ;
        if (iVar2 == 0) {
          printf("%5d  %5d  %5d   %5d   %s\n",puVar1[local_14 * 9 + 7],puVar1[local_14 * 9 + 0xd],
                 puVar1[local_14 * 9 + 0xe],puVar1[local_14 * 9 + 0xf],
                 (char *)(puVar1 + local_14 * 9 + 8));
          goto LAB_00013894;
        }
      }
    }
    else if (puVar1[local_14 * 9 + 7] == *(uint *)(*(int *)(param_1 + 0xc) + 4)) {
      printf("%5d  %5d  %5d   %5d   %s\n",puVar1[local_14 * 9 + 7],puVar1[local_14 * 9 + 0xd],
             puVar1[local_14 * 9 + 0xe],puVar1[local_14 * 9 + 0xf],
             (char *)(puVar1 + local_14 * 9 + 8));
      goto LAB_00013894;
    }
    local_14 = local_14 + 1;
  } while( true );
}



/* FUNCTION FUN_000138ca @ 000138ca */

undefined4 FUN_000138ca(undefined4 param_1,char *param_2,undefined4 *param_3,undefined4 *param_4)

{
  char *__haystack;
  size_t sVar1;
  undefined4 uVar2;
  char *local_c;
  
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m IN\n","mm_output.cpp","getNeededPageDataAnchor",0x186);
  }
  __haystack = strstr(param_2,", type");
  if (__haystack == (char *)0x0) {
    *param_3 = 0;
    *param_4 = 0;
    if (DAT_0002812c != '\0') {
      printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m OUT\n","mm_output.cpp","getNeededPageDataAnchor",0x1a7
            );
    }
    uVar2 = *param_4;
  }
  else {
    local_c = strstr(__haystack,"Node    0,");
    if ((local_c == (char *)0x0) &&
       (local_c = strstr(__haystack,"Number of "), local_c == (char *)0x0)) {
      *param_3 = 0;
      *param_4 = 0;
      if (DAT_0002812c != '\0') {
        printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m OUT\n","mm_output.cpp","getNeededPageDataAnchor",
               0x19a);
      }
      return *param_4;
    }
    sVar1 = strlen(", type");
    *param_3 = __haystack + sVar1;
    *param_4 = local_c;
    if (DAT_0002812c != '\0') {
      printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m OUT\n","mm_output.cpp","getNeededPageDataAnchor",0x1a0
            );
    }
    uVar2 = *param_4;
  }
  return uVar2;
}



/* FUNCTION FUN_00013a28 @ 00013a28 */

undefined4 FUN_00013a28(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* FUNCTION FUN_00013a40 @ 00013a40 */

undefined4 FUN_00013a40(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



/* FUNCTION FUN_00013a58 @ 00013a58 */

undefined4 FUN_00013a58(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



/* FUNCTION FUN_00013a70 @ 00013a70 */

Thread * FUN_00013a70(Thread *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  
  android::Thread::Thread(param_1,(bool)((char)param_2 + '\x04'));
  *(undefined4 *)param_1 = *param_2;
  *(undefined4 *)(param_1 + *(int *)(*(int *)param_1 + -0xc)) = param_2[3];
  *(undefined4 *)(param_1 + 100) = param_3;
  *(undefined4 *)(param_1 + 0x68) = param_5;
  *(undefined4 *)(param_1 + 0x6c) = param_4;
  *(undefined4 *)(param_1 + 0x70) = param_6;
  memset(param_1 + 0x78,0,0x18);
  uVar1 = FUN_000154e0();
  *(ulonglong *)(param_1 + 0x78) = CONCAT44(extraout_s1,uVar1);
  uVar1 = FUN_000154e0();
  *(ulonglong *)(param_1 + 0x80) = CONCAT44(extraout_s1_00,uVar1);
  return param_1;
}



/* FUNCTION FUN_00013b08 @ 00013b08 */

Thread * FUN_00013b08(Thread *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  
  android::RefBase::RefBase((RefBase *)(param_1 + 0x90));
  android::Thread::Thread(param_1,true);
  *(undefined ***)param_1 = &PTR_FUN_000141b0_1_00016d78;
  *(undefined ***)(param_1 + 0x90) = &PTR_LAB_000141f4_1_00016dac;
  *(undefined4 *)(param_1 + 100) = param_2;
  *(undefined4 *)(param_1 + 0x68) = param_4;
  *(undefined4 *)(param_1 + 0x6c) = param_3;
  *(undefined4 *)(param_1 + 0x70) = param_5;
  memset(param_1 + 0x78,0,0x18);
  uVar1 = FUN_000154e0();
  *(ulonglong *)(param_1 + 0x78) = CONCAT44(extraout_s1,uVar1);
  uVar1 = FUN_000154e0();
  *(ulonglong *)(param_1 + 0x80) = CONCAT44(extraout_s1_00,uVar1);
  return param_1;
}



/* FUNCTION FUN_00013bb0 @ 00013bb0 */

undefined4 FUN_00013bb0(int param_1)

{
  char cVar1;
  int iVar2;
  
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m IN\n","mm_thread.cpp","threadLoop",0xf);
  }
  do {
    cVar1 = FUN_00013d48(param_1);
    if (cVar1 == '\x01') {
      if (DAT_0002812c != '\0') {
        printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m Break while loop, DONE\n","mm_thread.cpp",
               "threadLoop",0x30);
      }
      return 0;
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x70) + 0x18);
    if (iVar2 == 3) {
      if (DAT_0002812c != '\0') {
        printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m MODE_PRINT\n","mm_thread.cpp","threadLoop",0x22);
      }
      FUN_00012696(*(undefined4 *)(param_1 + 0x68));
      if (*(char *)(*(int *)(param_1 + 0x70) + 0x14) != '\0') {
        FUN_000126d0(*(undefined4 *)(param_1 + 0x68));
      }
      FUN_00012c5e(*(undefined4 *)(param_1 + 100));
    }
    else if (iVar2 < 4) {
      if (iVar2 == 1) {
        if (DAT_0002812c != '\0') {
          printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m MODE_GHOST\n","mm_thread.cpp","threadLoop",0x17);
        }
      }
      else {
        if (iVar2 != 2) goto LAB_00013cea;
        if (DAT_0002812c != '\0') {
          printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m MODE_STORE\n","mm_thread.cpp","threadLoop",0x1a);
        }
        FUN_00012696(*(undefined4 *)(param_1 + 0x68));
        if (*(char *)(*(int *)(param_1 + 0x70) + 0x14) != '\0') {
          FUN_000126d0(*(undefined4 *)(param_1 + 0x68));
        }
        FUN_00012b7c(*(undefined4 *)(param_1 + 100));
      }
    }
    else {
LAB_00013cea:
      printf("\x1b[31m[MMT][%s:%d] Error!\x1b[0m Unknown mode: 0x%x\n","mm_thread.cpp",0x29,
             *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x18));
    }
    FUN_00013e00(param_1);
  } while( true );
}



/* FUNCTION FUN_00013d48 @ 00013d48 */

undefined4 FUN_00013d48(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(*(int *)(param_1 + 0x70) + 0xc) != -1) {
    if (*(int *)(*(int *)(param_1 + 0x70) + 0xc) == 0) {
      if (DAT_0002812c != '\0') {
        printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m dExeTime == 0, break!\n","mm_thread.cpp",
               "CheckBreakCondition",0x3d);
      }
      return 1;
    }
    *(int *)(*(int *)(param_1 + 0x70) + 0xc) = *(int *)(*(int *)(param_1 + 0x70) + 0xc) + -1;
  }
  iVar1 = FUN_00012750(*(undefined4 *)(param_1 + 0x68));
  if (iVar1 == -0x43bac58e) {
    if (DAT_0002812c != '\0') {
      printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m breakCondition == 0x%x, break!\n","mm_thread.cpp",
             "CheckBreakCondition",0x47,0xbc453a72);
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* FUNCTION FUN_00013e00 @ 00013e00 */

void FUN_00013e00(int param_1)

{
  int iVar1;
  uint in_fpscr;
  undefined4 uVar2;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  double dVar3;
  double local_10;
  
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m IN\n","mm_thread.cpp","WaitIntervalTimeup",0x4f);
  }
  local_10 = 0.0;
  dVar3 = (double)VectorSignedToFloat(**(undefined4 **)(param_1 + 0x70),(byte)(in_fpscr >> 0x16) & 3
                                     );
  while (local_10 < dVar3) {
    if ((*(char *)(*(int *)(param_1 + 0x70) + 0x15) != '\0') &&
       (iVar1 = FUN_00013f26(param_1), iVar1 != 0)) {
      FUN_00013f58(param_1);
    }
    FUN_0001407a(param_1);
    usleep(5000);
    uVar2 = FUN_000154e0();
    *(ulonglong *)(param_1 + 0x88) = CONCAT44(extraout_s1,uVar2);
    FUN_00014128(param_1);
    local_10 = *(double *)(param_1 + 0x88) - *(double *)(param_1 + 0x78);
  }
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m \n","mm_thread.cpp","WaitIntervalTimeup",100);
  }
  uVar2 = FUN_000154e0();
  *(ulonglong *)(param_1 + 0x78) = CONCAT44(extraout_s1_00,uVar2);
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m OUT\n","mm_thread.cpp","WaitIntervalTimeup",0x68);
  }
  return;
}



/* FUNCTION FUN_00013f26 @ 00013f26 */

bool FUN_00013f26(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_000127ce(*(undefined4 *)(param_1 + 0x68));
  return iVar1 == 0x6a6becca;
}



/* FUNCTION FUN_00013f58 @ 00013f58 */

void FUN_00013f58(int param_1)

{
  uint *puVar1;
  uint local_10;
  int local_c;
  
  printf("[MMT][%s:%d] \n","mm_thread.cpp",0x77);
  FUN_00012696(*(undefined4 *)(param_1 + 0x68));
  puVar1 = (uint *)FUN_00013a28(*(undefined4 *)(param_1 + 0x68));
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m pMinfo->dNumProc=%d","mm_thread.cpp","RecordDelta",0x81,
           *puVar1);
  }
  for (local_10 = 0; local_10 < *puVar1; local_10 = local_10 + 1) {
    local_c = FUN_000146d8(*(undefined4 *)(param_1 + 0x6c),puVar1[local_10 * 9 + 7]);
    if (local_c == 0) {
      local_c = FUN_000148aa(*(undefined4 *)(param_1 + 0x6c),puVar1[local_10 * 9 + 7]);
    }
    FUN_000145d4(local_c,puVar1[local_10 * 9 + 0xe]);
    FUN_000145b8(local_c,puVar1[local_10 * 9 + 0xe]);
  }
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m OUT\n","mm_thread.cpp","RecordDelta",0x8c);
  }
  return;
}



/* FUNCTION FUN_0001407a @ 0001407a */

void FUN_0001407a(int param_1)

{
  uint *puVar1;
  uint local_10;
  int local_c;
  
  FUN_00012696(*(undefined4 *)(param_1 + 0x68));
  puVar1 = (uint *)FUN_00013a28(*(undefined4 *)(param_1 + 0x68));
  for (local_10 = 0; local_10 < *puVar1; local_10 = local_10 + 1) {
    local_c = FUN_000146d8(*(undefined4 *)(param_1 + 0x6c),puVar1[local_10 * 9 + 7]);
    if (local_c == 0) {
      local_c = FUN_000148aa(*(undefined4 *)(param_1 + 0x6c),puVar1[local_10 * 9 + 7]);
    }
    FUN_000143c2(local_c,puVar1[local_10 * 9 + 0xe]);
    FUN_0001442e(local_c,puVar1 + local_10 * 9 + 7);
  }
  return;
}



/* FUNCTION FUN_00014128 @ 00014128 */

void FUN_00014128(int param_1)

{
  uint in_fpscr;
  double dVar1;
  
  if (*(int *)(*(int *)(param_1 + 0x70) + 0x10) != 0) {
    dVar1 = (double)VectorSignedToFloat(*(undefined4 *)(*(int *)(param_1 + 0x70) + 0x10),
                                        (byte)(in_fpscr >> 0x16) & 3);
    if (dVar1 < *(double *)(param_1 + 0x88) - *(double *)(param_1 + 0x80)) {
      printf("[MMT][%s:%d] timestamp:%.0lf\n","mm_thread.cpp",0xaf,*(ulong *)(param_1 + 0x8c));
      *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x88);
      *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x8c);
    }
  }
  return;
}



/* FUNCTION FUN_000141b0 @ 000141b0 */

Thread * FUN_000141b0(Thread *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_000141b0_1_00016d78;
  *(undefined ***)(param_1 + 0x90) = &PTR_LAB_000141f4_1_00016dac;
  android::Thread::~Thread(param_1);
  android::RefBase::~RefBase((RefBase *)(param_1 + 0x90));
  return param_1;
}



/* FUNCTION FUN_000142d4 @ 000142d4 */

undefined4 * FUN_000142d4(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  FUN_0001464e(param_1 + 7);
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m CONSTRUCTOR (pid=%d)\n","mm_proc.cpp","MMProc",0x10,
           param_2);
  }
  memset(param_1 + 0x10,0,0x480);
  return param_1;
}



/* FUNCTION FUN_0001437a @ 0001437a */

int FUN_0001437a(int param_1)

{
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m DESTRUCTOR (do nothing)\n","mm_proc.cpp","~MMProc",0x16)
    ;
  }
  FUN_0001466a(param_1 + 0x1c);
  return param_1;
}



/* FUNCTION FUN_000143c2 @ 000143c2 */

void FUN_000143c2(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  *(undefined4 *)(param_1 + 8) = param_2;
  if (*(int *)(param_1 + 4) < *(int *)(param_1 + 8)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 8);
    uVar1 = FUN_000154e0();
    *(ulonglong *)(param_1 + 0x38) = CONCAT44(extraout_s1,uVar1);
  }
  uVar1 = __aeabi_idiv((*(int *)(param_1 + 0x14) + -1) * *(int *)(param_1 + 0xc) +
                       *(int *)(param_1 + 8),*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  return;
}



/* FUNCTION FUN_0001442e @ 0001442e */

void FUN_0001442e(int param_1,void *param_2)

{
  uint uVar1;
  uint uVar2;
  Autolock aAStack_c [4];
  
  FUN_0001460e(aAStack_c,param_1 + 0x1c);
  memcpy((void *)(*(int *)(param_1 + 0x18) * 0x24 + 0x40 + param_1),param_2,0x24);
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  uVar1 = -*(uint *)(param_1 + 0x18);
  uVar2 = *(uint *)(param_1 + 0x18) & 0x1f;
  if (-1 < (int)uVar1) {
    uVar2 = -(uVar1 & 0x1f);
  }
  *(uint *)(param_1 + 0x18) = uVar2;
  android::Mutex::Autolock::~Autolock(aAStack_c);
  return;
}



/* FUNCTION FUN_000144ae @ 000144ae */

void FUN_000144ae(int *param_1)

{
  printf("[PID:%5d][cnt:%10d] CurAnon : %5d, AvgAnon : %5d, PeakAnon : %5d, PeakTimestamp : %.0lf\n"
         ,*param_1,param_1[5],param_1[2],param_1[3],param_1[1],param_1[0xe]);
  return;
}



/* FUNCTION FUN_000144f2 @ 000144f2 */

void FUN_000144f2(int *param_1)

{
  uint uVar1;
  uint uVar2;
  Autolock aAStack_10 [4];
  uint local_c;
  
  FUN_0001460e(aAStack_10,param_1 + 7);
  local_c = param_1[6];
  printf("PID : %d\n",*param_1);
  do {
    if (param_1[local_c * 9 + 0x17] != 0) {
      printf("anon:%d, mapped:%d\n",param_1[local_c * 9 + 0x17],param_1[local_c * 9 + 0x18]);
    }
    uVar1 = -(local_c + 1);
    local_c = local_c + 1 & 0x1f;
    if (-1 < (int)uVar1) {
      local_c = -(uVar1 & 0x1f);
    }
    uVar1 = -param_1[6];
    uVar2 = param_1[6] & 0x1f;
    if (-1 < (int)uVar1) {
      uVar2 = -(uVar1 & 0x1f);
    }
  } while (local_c != uVar2);
  android::Mutex::Autolock::~Autolock(aAStack_10);
  return;
}



/* FUNCTION FUN_000145b8 @ 000145b8 */

void FUN_000145b8(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}



/* FUNCTION FUN_000145d4 @ 000145d4 */

void FUN_000145d4(int *param_1)

{
  printf("[PID:%5d] last : %5d, current : %5d, delta : %5d\n",*param_1,param_1[4],param_1[2],
         param_1[2] - param_1[4]);
  return;
}



/* FUNCTION FUN_0001460e @ 0001460e */

undefined4 * FUN_0001460e(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  android::Mutex::lock((Mutex *)*param_1);
  return param_1;
}



/* FUNCTION ~Autolock @ 00014632 */

/* android::Mutex::Autolock::~Autolock() */

Autolock * __thiscall android::Mutex::Autolock::~Autolock(Autolock *this)

{
  FUN_000146a0(*(undefined4 *)this);
  return this;
}



/* FUNCTION FUN_0001464e @ 0001464e */

pthread_mutex_t * FUN_0001464e(pthread_mutex_t *param_1)

{
  pthread_mutex_init(param_1,(pthread_mutexattr_t *)0x0);
  return param_1;
}



/* FUNCTION FUN_0001466a @ 0001466a */

pthread_mutex_t * FUN_0001466a(pthread_mutex_t *param_1)

{
  pthread_mutex_destroy(param_1);
  return param_1;
}



/* FUNCTION lock @ 00014684 */

/* android::Mutex::lock() */

int __thiscall android::Mutex::lock(Mutex *this)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  return -iVar1;
}



/* FUNCTION FUN_000146a0 @ 000146a0 */

void FUN_000146a0(pthread_mutex_t *param_1)

{
  pthread_mutex_unlock(param_1);
  return;
}



/* FUNCTION FUN_000146b8 @ 000146b8 */

undefined4 FUN_000146b8(undefined4 param_1)

{
  FUN_00014828(param_1);
  FUN_00014944(param_1);
  return param_1;
}



/* FUNCTION FUN_000146d8 @ 000146d8 */

undefined4 FUN_000146d8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_18 = param_2;
  local_14 = param_1;
  FUN_000149a0(&local_10);
  local_10 = FUN_000149bc(local_14,&local_18);
  local_c = FUN_000149da(local_14);
  iVar1 = FUN_000149f4(&local_10,&local_c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_00014a1c(&local_10);
    uVar2 = *(undefined4 *)(iVar1 + 4);
  }
  return uVar2;
}



/* FUNCTION FUN_00014738 @ 00014738 */

undefined4 FUN_00014738(undefined4 param_1)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  
  FUN_000149a0(&local_10);
  puts("*** Dump average AnonPage/peak AnonPage/peak timestamp ***");
  local_10 = FUN_00014a38(param_1);
  while( true ) {
    local_c = FUN_000149da(param_1);
    iVar1 = FUN_000149f4(&local_10,&local_c);
    if (iVar1 == 0) break;
    iVar1 = FUN_00014a1c(&local_10);
    FUN_000144ae(*(undefined4 *)(iVar1 + 4));
    FUN_00014a52(&local_10,0);
  }
  return 1;
}



/* FUNCTION FUN_000147b0 @ 000147b0 */

undefined4 FUN_000147b0(undefined4 param_1)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  
  FUN_000149a0(&local_10);
  puts("*** Dump stored process infomation ***");
  local_10 = FUN_00014a38(param_1);
  while( true ) {
    local_c = FUN_000149da(param_1);
    iVar1 = FUN_000149f4(&local_10,&local_c);
    if (iVar1 == 0) break;
    iVar1 = FUN_00014a1c(&local_10);
    FUN_000144f2(*(undefined4 *)(iVar1 + 4));
    FUN_00014a52(&local_10,0);
  }
  return 1;
}



/* FUNCTION FUN_00014828 @ 00014828 */

undefined4 FUN_00014828(undefined4 param_1)

{
  int iVar1;
  void *pvVar2;
  undefined4 local_18;
  undefined4 local_14 [2];
  
  FUN_000149a0(&local_18);
  local_18 = FUN_00014a38(param_1);
  while( true ) {
    local_14[0] = FUN_000149da(param_1);
    iVar1 = FUN_000149f4(&local_18,local_14);
    if (iVar1 == 0) break;
    iVar1 = FUN_00014a1c(&local_18);
    pvVar2 = *(void **)(iVar1 + 4);
    if (pvVar2 != (void *)0x0) {
      FUN_0001437a(pvVar2);
      operator_delete(pvVar2,0x4c0);
    }
    FUN_00014a52(&local_18,0);
  }
  FUN_00014a7c(param_1);
  return 1;
}



/* FUNCTION FUN_000148aa @ 000148aa */

void * FUN_000148aa(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 local_30;
  undefined4 local_2c;
  void *local_24;
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [12];
  
  local_30 = param_2;
  local_2c = param_1;
  pvVar2 = operator_new(0x4c0);
  FUN_000142d4(pvVar2,local_30);
  uVar1 = local_2c;
  local_24 = pvVar2;
  FUN_00014a94(auStack_18,&local_30,&local_24);
  FUN_00014ac6(auStack_20,uVar1,auStack_18);
  return local_24;
}



/* FUNCTION FUN_0001492c @ 0001492c */

undefined4 FUN_0001492c(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}



/* FUNCTION FUN_00014944 @ 00014944 */

undefined4 FUN_00014944(undefined4 param_1)

{
  FUN_00014976(param_1);
  return param_1;
}



/* FUNCTION FUN_0001495e @ 0001495e */

undefined4 FUN_0001495e(undefined4 param_1)

{
  FUN_00014b08(param_1);
  return param_1;
}



/* FUNCTION FUN_00014976 @ 00014976 */

undefined4 FUN_00014976(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00014b5e(param_1);
  FUN_00014b20(param_1,uVar1);
  FUN_0001495e(param_1);
  return param_1;
}



/* FUNCTION FUN_000149a0 @ 000149a0 */

undefined4 * FUN_000149a0(undefined4 *param_1)

{
  *param_1 = 0;
  return param_1;
}



/* FUNCTION FUN_000149bc @ 000149bc */

undefined4 FUN_000149bc(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00014b76(param_1,param_2);
  return uVar1;
}



/* FUNCTION FUN_000149da @ 000149da */

undefined4 FUN_000149da(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00014bee(param_1);
  return uVar1;
}



/* FUNCTION FUN_000149f4 @ 000149f4 */

bool FUN_000149f4(int *param_1,int *param_2)

{
  return *param_1 != *param_2;
}



/* FUNCTION FUN_00014a1c @ 00014a1c */

undefined4 FUN_00014a1c(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00014c10(*param_1);
  return uVar1;
}



/* FUNCTION FUN_00014a38 @ 00014a38 */

undefined4 FUN_00014a38(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00014c2c(param_1);
  return uVar1;
}



/* FUNCTION FUN_00014a52 @ 00014a52 */

undefined4 FUN_00014a52(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = *param_1;
  uVar1 = std::_Rb_tree_increment((_Rb_tree_node_base *)*param_1);
  *param_1 = uVar1;
  return uVar2;
}



/* FUNCTION FUN_00014a7c @ 00014a7c */

void FUN_00014a7c(undefined4 param_1)

{
  FUN_00014c4e(param_1);
  return;
}



/* FUNCTION FUN_00014a94 @ 00014a94 */

undefined4 * FUN_00014a94(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00014c78(param_2);
  *param_1 = *puVar1;
  puVar1 = (undefined4 *)FUN_00014c8e(param_3);
  param_1[1] = *puVar1;
  return param_1;
}



/* FUNCTION FUN_00014ac6 @ 00014ac6 */

undefined4 FUN_00014ac6(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00014ca4(param_3);
  FUN_00014cba(param_1,param_2,uVar1);
  return param_1;
}



/* FUNCTION FUN_00014b08 @ 00014b08 */

undefined4 FUN_00014b08(undefined4 param_1)

{
  FUN_00014d86(param_1);
  return param_1;
}



/* FUNCTION FUN_00014b20 @ 00014b20 */

void FUN_00014b20(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int local_18;
  
  local_18 = param_2;
  while (local_18 != 0) {
    uVar1 = FUN_00014d9c(local_18);
    FUN_00014b20(param_1,uVar1);
    iVar2 = FUN_00014db4(local_18);
    FUN_00014dcc(param_1,local_18);
    local_18 = iVar2;
  }
  return;
}



/* FUNCTION FUN_00014b5e @ 00014b5e */

undefined4 FUN_00014b5e(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



/* FUNCTION FUN_00014b76 @ 00014b76 */

undefined4 FUN_00014b76(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 local_14 [2];
  
  uVar1 = FUN_00014b5e(param_1);
  uVar2 = FUN_00014dee(param_1);
  local_18 = FUN_00014e06(param_1,uVar1,uVar2,param_2);
  local_14[0] = FUN_00014bee(param_1);
  iVar3 = FUN_00014e68(&local_18,local_14);
  if (iVar3 == 0) {
    uVar1 = FUN_00014e90(local_18);
    iVar3 = FUN_00014ea8(param_1,param_2,uVar1);
    if (iVar3 == 0) {
      return local_18;
    }
  }
  uVar1 = FUN_00014bee(param_1);
  return uVar1;
}



/* FUNCTION FUN_00014bee @ 00014bee */

undefined4 FUN_00014bee(int param_1)

{
  undefined4 local_c;
  
  FUN_00014ed2(&local_c,param_1 + 4);
  return local_c;
}



/* FUNCTION FUN_00014c10 @ 00014c10 */

undefined4 FUN_00014c10(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00014ef0(param_1 + 0x10);
  return uVar1;
}



/* FUNCTION FUN_00014c2c @ 00014c2c */

undefined4 FUN_00014c2c(int param_1)

{
  undefined4 local_c;
  
  FUN_00014ed2(&local_c,*(undefined4 *)(param_1 + 0xc));
  return local_c;
}



/* FUNCTION FUN_00014c4e @ 00014c4e */

void FUN_00014c4e(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00014b5e(param_1);
  FUN_00014b20(param_1,uVar1);
  FUN_0001217e(param_1 + 4);
  return;
}



/* FUNCTION FUN_00014c78 @ 00014c78 */

undefined4 FUN_00014c78(undefined4 param_1)

{
  return param_1;
}



/* FUNCTION FUN_00014c8e @ 00014c8e */

undefined4 FUN_00014c8e(undefined4 param_1)

{
  return param_1;
}



/* FUNCTION FUN_00014ca4 @ 00014ca4 */

undefined4 FUN_00014ca4(undefined4 param_1)

{
  return param_1;
}



/* FUNCTION FUN_00014cba @ 00014cba */

undefined4 FUN_00014cba(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined1 local_15;
  undefined1 auStack_14 [7];
  undefined1 local_d;
  undefined4 local_c;
  
  uVar1 = FUN_00014ca4(param_3);
  local_c = FUN_00014f08(param_2,uVar1);
  uVar1 = FUN_00015042(local_c);
  FUN_00014f38(&local_24,param_2,uVar1);
  if (local_20 == 0) {
    FUN_00014dcc(param_2,local_c);
    FUN_00014ed2(auStack_14,local_24);
    local_d = 0;
    FUN_000150e2(param_1,auStack_14,&local_d);
  }
  else {
    local_1c = FUN_00015068(param_2,local_24,local_20,local_c);
    local_15 = 1;
    FUN_000150e2(param_1,&local_1c,&local_15);
  }
  return param_1;
}



/* FUNCTION FUN_00014d86 @ 00014d86 */

undefined4 FUN_00014d86(undefined4 param_1)

{
  return param_1;
}



/* FUNCTION FUN_00014d9c @ 00014d9c */

undefined4 FUN_00014d9c(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



/* FUNCTION FUN_00014db4 @ 00014db4 */

undefined4 FUN_00014db4(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



/* FUNCTION FUN_00014dcc @ 00014dcc */

void FUN_00014dcc(undefined4 param_1,undefined4 param_2)

{
  FUN_00015114(param_1,param_2);
  FUN_0001513e(param_1,param_2);
  return;
}



/* FUNCTION FUN_00014dee @ 00014dee */

int FUN_00014dee(int param_1)

{
  return param_1 + 4;
}



/* FUNCTION FUN_00014e06 @ 00014e06 */

undefined4 FUN_00014e06(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  int local_24;
  int local_20;
  undefined4 local_14 [2];
  
  local_24 = param_3;
  local_20 = param_2;
  while (local_20 != 0) {
    uVar2 = FUN_00015042(local_20);
    cVar1 = FUN_00014ea8(param_1,uVar2,param_4);
    if (cVar1 == '\x01') {
      local_20 = FUN_00014d9c(local_20);
    }
    else {
      local_24 = local_20;
      local_20 = FUN_00014db4(local_20);
    }
  }
  FUN_00014ed2(local_14,local_24);
  return local_14[0];
}



/* FUNCTION FUN_00014e68 @ 00014e68 */

bool FUN_00014e68(int *param_1,int *param_2)

{
  return *param_1 == *param_2;
}



/* FUNCTION FUN_00014e90 @ 00014e90 */

undefined4 FUN_00014e90(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00015042(param_1);
  return uVar1;
}



/* FUNCTION FUN_00014ea8 @ 00014ea8 */

bool FUN_00014ea8(undefined4 param_1,int *param_2,int *param_3)

{
  return *param_2 < *param_3;
}



/* FUNCTION FUN_00014ed2 @ 00014ed2 */

undefined4 * FUN_00014ed2(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return param_1;
}



/* FUNCTION FUN_00014ef0 @ 00014ef0 */

undefined4 FUN_00014ef0(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00015162(param_1);
  return uVar1;
}



/* FUNCTION FUN_00014f08 @ 00014f08 */

undefined4 FUN_00014f08(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_00015178(param_1);
  uVar2 = FUN_00014ca4(param_2);
  FUN_0001519a(param_1,uVar1,uVar2);
  return uVar1;
}



/* FUNCTION FUN_00014f38 @ 00014f38 */

undefined4 FUN_00014f38(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  char local_11;
  
  local_20 = FUN_00014b5e(param_2);
  local_24 = FUN_00014dee(param_2);
  local_11 = '\x01';
  while (local_20 != 0) {
    local_24 = local_20;
    uVar1 = FUN_00015042(local_20);
    local_11 = FUN_00014ea8(param_2,param_3,uVar1);
    if (local_11 == '\0') {
      local_20 = FUN_00014d9c(local_20);
    }
    else {
      local_20 = FUN_00014db4(local_20);
    }
  }
  FUN_00014ed2(&local_28,local_24);
  if (local_11 != '\0') {
    local_1c = FUN_00014c2c(param_2);
    iVar2 = FUN_00014e68(&local_28,&local_1c);
    if (iVar2 != 0) {
      FUN_000151f6(param_1,&local_20,&local_24);
      return param_1;
    }
    FUN_00015228(&local_28);
  }
  uVar1 = FUN_00014e90(local_28);
  iVar2 = FUN_00014ea8(param_2,uVar1,param_3);
  if (iVar2 == 0) {
    local_18 = 0;
    FUN_0001524a(param_1,&local_28,&local_18);
  }
  else {
    FUN_000151f6(param_1,&local_20,&local_24);
  }
  return param_1;
}



/* FUNCTION FUN_00015042 @ 00015042 */

undefined4 FUN_00015042(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 auStack_c [4];
  
  uVar1 = FUN_00015276(param_1);
  uVar1 = FUN_00015292(auStack_c,uVar1);
  return uVar1;
}



/* FUNCTION FUN_00015068 @ 00015068 */

undefined4
FUN_00015068(int param_1,int param_2,_Rb_tree_node_base *param_3,_Rb_tree_node_base *param_4)

{
  _Rb_tree_node_base *p_Var1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_18;
  undefined1 local_11;
  
  if (param_2 == 0) {
    p_Var1 = (_Rb_tree_node_base *)FUN_00014dee(param_1);
    if (param_3 != p_Var1) {
      uVar2 = FUN_00015042(param_4);
      uVar3 = FUN_00014e90(param_3);
      iVar4 = FUN_00014ea8(param_1,uVar2,uVar3);
      if (iVar4 == 0) {
        local_11 = false;
        goto LAB_000150b2;
      }
    }
  }
  local_11 = true;
LAB_000150b2:
  std::_Rb_tree_insert_and_rebalance
            ((bool)local_11,param_4,param_3,(_Rb_tree_node_base *)(param_1 + 4));
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  FUN_00014ed2(&local_18,param_4);
  return local_18;
}



/* FUNCTION FUN_000150e2 @ 000150e2 */

undefined4 * FUN_000150e2(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  
  puVar1 = (undefined4 *)FUN_000152aa(param_2);
  *param_1 = *puVar1;
  puVar2 = (undefined1 *)FUN_000152c0(param_3);
  *(undefined1 *)(param_1 + 1) = *puVar2;
  return param_1;
}



/* FUNCTION FUN_00015114 @ 00015114 */

void FUN_00015114(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_000152d6(param_1);
  uVar2 = FUN_00014c10(param_2);
  FUN_000152ec(uVar1,uVar2);
  return;
}



/* FUNCTION FUN_0001513e @ 0001513e */

void FUN_0001513e(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_000152d6(param_1);
  FUN_00015306(uVar1,param_2,1);
  return;
}



/* FUNCTION FUN_00015162 @ 00015162 */

undefined4 FUN_00015162(undefined4 param_1)

{
  return param_1;
}



/* FUNCTION FUN_00015178 @ 00015178 */

undefined4 FUN_00015178(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_000152d6(param_1);
  uVar1 = FUN_00015324(uVar1,1);
  return uVar1;
}



/* FUNCTION FUN_0001519a @ 0001519a */

void FUN_0001519a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_0001492c(0x18,param_2);
  uVar1 = FUN_000152d6(param_1);
  uVar2 = FUN_00014c10(param_2);
  uVar3 = FUN_00014ca4(param_3);
  FUN_00015342(uVar1,uVar2,uVar3);
  return;
}



/* FUNCTION FUN_000151f6 @ 000151f6 */

undefined4 * FUN_000151f6(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00015368(param_2);
  *param_1 = *puVar1;
  puVar1 = (undefined4 *)FUN_0001537e(param_3);
  param_1[1] = *puVar1;
  return param_1;
}



/* FUNCTION FUN_00015228 @ 00015228 */

undefined4 * FUN_00015228(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = std::_Rb_tree_decrement((_Rb_tree_node_base *)*param_1);
  *param_1 = uVar1;
  return param_1;
}



/* FUNCTION FUN_0001524a @ 0001524a */

undefined4 * FUN_0001524a(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0001537e(param_2);
  *param_1 = *puVar1;
  param_1[1] = *param_3;
  return param_1;
}



/* FUNCTION FUN_00015276 @ 00015276 */

undefined4 FUN_00015276(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00015394(param_1 + 0x10);
  return uVar1;
}



/* FUNCTION FUN_00015292 @ 00015292 */

undefined4 FUN_00015292(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}



/* FUNCTION FUN_000152aa @ 000152aa */

undefined4 FUN_000152aa(undefined4 param_1)

{
  return param_1;
}



/* FUNCTION FUN_000152c0 @ 000152c0 */

undefined4 FUN_000152c0(undefined4 param_1)

{
  return param_1;
}



/* FUNCTION FUN_000152d6 @ 000152d6 */

undefined4 FUN_000152d6(undefined4 param_1)

{
  return param_1;
}



/* FUNCTION FUN_000152ec @ 000152ec */

void FUN_000152ec(undefined4 param_1,undefined4 param_2)

{
  FUN_000153ac(param_1,param_2);
  return;
}



/* FUNCTION FUN_00015306 @ 00015306 */

void FUN_00015306(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_000153c2(param_1,param_2,param_3);
  return;
}



/* FUNCTION FUN_00015324 @ 00015324 */

undefined4 FUN_00015324(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_000153dc(param_1,param_2,0);
  return uVar1;
}



/* FUNCTION FUN_00015342 @ 00015342 */

void FUN_00015342(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00014ca4(param_3);
  FUN_0001541c(param_1,param_2,uVar1);
  return;
}



/* FUNCTION FUN_00015368 @ 00015368 */

undefined4 FUN_00015368(undefined4 param_1)

{
  return param_1;
}



/* FUNCTION FUN_0001537e @ 0001537e */

undefined4 FUN_0001537e(undefined4 param_1)

{
  return param_1;
}



/* FUNCTION FUN_00015394 @ 00015394 */

undefined4 FUN_00015394(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0001544c(param_1);
  return uVar1;
}



/* FUNCTION FUN_000153ac @ 000153ac */

void FUN_000153ac(void)

{
  return;
}



/* FUNCTION FUN_000153c2 @ 000153c2 */

void FUN_000153c2(undefined4 param_1,void *param_2)

{
  operator_delete(param_2);
  return;
}



/* FUNCTION FUN_000153dc @ 000153dc */

void * FUN_000153dc(undefined4 param_1,uint param_2)

{
  uint uVar1;
  void *pvVar2;
  
  uVar1 = FUN_00015462(param_1);
  if (uVar1 < param_2) {
    std::__throw_bad_alloc();
  }
  pvVar2 = operator_new(param_2 * 0x18);
  return pvVar2;
}



/* FUNCTION FUN_0001541c @ 0001541c */

void FUN_0001541c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_00014ca4(param_3);
  uVar2 = FUN_0001492c(8,param_2);
  FUN_0001547e(uVar2,uVar1);
  return;
}



/* FUNCTION FUN_0001544c @ 0001544c */

undefined4 FUN_0001544c(undefined4 param_1)

{
  return param_1;
}



/* FUNCTION FUN_00015462 @ 00015462 */

undefined4 FUN_00015462(void)

{
  return 0x5555555;
}



/* FUNCTION FUN_0001547e @ 0001547e */

undefined4 * FUN_0001547e(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_000154b4(param_2);
  *param_1 = *puVar1;
  puVar1 = (undefined4 *)FUN_000154ca(param_2 + 4);
  param_1[1] = *puVar1;
  return param_1;
}



/* FUNCTION FUN_000154b4 @ 000154b4 */

undefined4 FUN_000154b4(undefined4 param_1)

{
  return param_1;
}



/* FUNCTION FUN_000154ca @ 000154ca */

undefined4 FUN_000154ca(undefined4 param_1)

{
  return param_1;
}



/* FUNCTION FUN_000154e0 @ 000154e0 */

undefined4 FUN_000154e0(void)

{
  uint in_fpscr;
  double dVar1;
  double dVar2;
  timespec local_10;
  
  clock_gettime(0,&local_10);
  dVar1 = (double)VectorSignedToFloat(local_10.tv_sec,(byte)(in_fpscr >> 0x16) & 3);
  dVar2 = (double)VectorSignedToFloat(local_10.tv_nsec,(byte)(in_fpscr >> 0x16) & 3);
  return SUB84(dVar1 * 1000.0 + dVar2 / 1000000.0,0);
}



/* FUNCTION FUN_00015538 @ 00015538 */

void FUN_00015538(int param_1,int param_2,int param_3)

{
  uint uVar1;
  char acStack_24 [20];
  int local_10;
  uint local_c;
  
  local_10 = param_2;
  if (param_1 != 0) {
    printf("%s:\n",param_1);
  }
  if (param_3 == 0) {
    puts("  ZERO LENGTH");
  }
  else if (param_3 < 0) {
    printf("  NEGATIVE LENGTH: %i\n",param_3);
  }
  else {
    for (local_c = 0; (int)local_c < param_3; local_c = local_c + 1) {
      if ((local_c & 0xf) == 0) {
        if (local_c != 0) {
          printf("  %s\n",acStack_24);
        }
        printf("  %04x ",local_c);
      }
      printf(" %02x",(uint)*(byte *)(local_c + local_10));
      if ((*(byte *)(local_c + local_10) < 0x20) || (0x7e < *(byte *)(local_c + local_10))) {
        uVar1 = local_c & 0xf;
        if (-1 < (int)-local_c) {
          uVar1 = -(-local_c & 0xf);
        }
        acStack_24[uVar1] = '.';
      }
      else {
        uVar1 = local_c & 0xf;
        if (-1 < (int)-local_c) {
          uVar1 = -(-local_c & 0xf);
        }
        acStack_24[uVar1] = *(char *)(local_10 + local_c);
      }
      uVar1 = local_c & 0xf;
      if (-1 < (int)-local_c) {
        uVar1 = -(-local_c & 0xf);
      }
      acStack_24[uVar1 + 1] = '\0';
    }
    for (; (local_c & 0xf) != 0; local_c = local_c + 1) {
      printf("   ");
    }
    printf("  %s\n",acStack_24);
  }
  return;
}



/* FUNCTION FUN_0001568c @ 0001568c */

void FUN_0001568c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x27e70;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}



/* FUNCTION _DT_FINI @ 000156d0 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __aeabi_unwind_cpp_pr0 @ 00029000 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00029004 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr1 @ 00029010 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr1(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usleep @ 00029014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mmap64 @ 00029018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mmap64(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off64_t __offset)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ~RefBase @ 0002901c */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::RefBase::~RefBase(RefBase *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION lseek64 @ 00029020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__off64_t lseek64(int __fd,__off64_t __offset,int __whence)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00029024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION readyToRun @ 00029028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Thread::readyToRun(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION onFirstRef @ 0002902c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::onFirstRef(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_end_catch @ 00029030 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_end_catch(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fwrite @ 00029034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_begin_catch @ 00029038 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_begin_catch(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_lock @ 0002903c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 00029040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION Thread @ 00029044 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::Thread::Thread(Thread *this,bool param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 00029048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION write @ 0002904c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 00029050 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION access @ 00029054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int access(char *__name,int __type)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __throw_bad_alloc @ 00029058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__throw_bad_alloc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION clock_gettime @ 0002905c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ioctl @ 00029060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_unlock @ 00029064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION join @ 00029068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Thread::join(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 0002906c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 00029070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 00029074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strerror @ 00029078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_destroy @ 0002907c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_destroy(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 00029080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION onIncStrongAttempted @ 00029084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::onIncStrongAttempted(uint param_1,void *param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 00029088 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION requestExit @ 0002908c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Thread::requestExit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcat @ 00029090 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcat(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION run @ 00029094 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Thread::run(char *param_1,int param_2,uint param_3)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.new @ 00029098 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new(uint param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _Rb_tree_increment @ 0002909c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Rb_tree_increment(_Rb_tree_node_base *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _Rb_tree_decrement @ 000290a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Rb_tree_decrement(_Rb_tree_node_base *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION signal @ 000290a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__sighandler_t signal(int __sig,__sighandler_t __handler)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION system @ 000290a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int system(char *__command)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fclose @ 000290ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 000290b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION open64 @ 000290b4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open64(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.delete @ 000290b8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION onLastStrongRef @ 000290bc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::onLastStrongRef(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION exit @ 000290c0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION RefBase @ 000290c4 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::RefBase::RefBase(RefBase *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_idiv @ 000290c8 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_idiv(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gxx_personality_v0 @ 000290cc */

/* WARNING: Control flow encountered bad instruction data */

void __gxx_personality_v0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 000290d0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION munmap @ 000290d4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int munmap(void *__addr,size_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION remove @ 000290d8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int remove(char *__filename)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_end_cleanup @ 000290dc */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_end_cleanup(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _Rb_tree_insert_and_rebalance @ 000290e0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Rb_tree_insert_and_rebalance
               (bool param_1,_Rb_tree_node_base *param_2,_Rb_tree_node_base *param_3,
               _Rb_tree_node_base *param_4)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_pure_virtual @ 000290e4 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_pure_virtual(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION onLastWeakRef @ 000290e8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::onLastWeakRef(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ~Thread @ 000290ec */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::Thread::~Thread(Thread *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_init @ 000290f0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_init(pthread_mutex_t *__mutex,pthread_mutexattr_t *__mutexattr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strstr @ 000290f4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 000290f8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getopt_long @ 000290fc */

/* WARNING: Control flow encountered bad instruction data */

void getopt_long(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fopen64 @ 00029100 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen64(char *__filename,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcpy @ 00029104 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_rethrow @ 00029108 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_rethrow(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION atoi @ 0002910c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.delete @ 00029110 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1,uint param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sprintf @ 00029114 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


