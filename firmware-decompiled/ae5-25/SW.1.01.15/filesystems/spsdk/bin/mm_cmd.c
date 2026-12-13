/* Ghidra decompilation; not original vendor source. */
/* Program: mm_cmd | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010594 */

void _DT_INIT(void)

{
  FUN_00010674();
  return;
}



/* FUNCTION abort @ 000105b4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION __libc_start_main @ 000105c0 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION write @ 000105d8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  
  sVar1 = write(__fd,__buf,__n);
  return sVar1;
}



/* FUNCTION printf @ 000105e4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION open64 @ 000105f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open64(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = open64(__file,__oflag);
  return iVar1;
}



/* FUNCTION atoi @ 000105fc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
  int iVar1;
  
  iVar1 = atoi(__nptr);
  return iVar1;
}



/* FUNCTION close @ 00010608 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



/* FUNCTION lseek64 @ 00010614 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__off64_t lseek64(int __fd,__off64_t __offset,int __whence)

{
  __off64_t _Var1;
  
  _Var1 = lseek64(__fd,__offset,__whence);
  return _Var1;
}



/* FUNCTION mmap64 @ 00010620 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mmap64(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off64_t __offset)

{
  void *pvVar1;
  
  pvVar1 = mmap64(__addr,__len,__prot,__flags,__fd,__offset);
  return pvVar1;
}



/* FUNCTION puts @ 0001062c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION exit @ 00010638 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  exit(__status);
}



/* FUNCTION entry @ 00010644 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(0x107b5,in_stack_00000000,&uStack00000004,0x1089d,&DAT_000108dd,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_00010674 @ 00010674 */

/* WARNING: Removing unreachable block (ram,0x00010688) */

void FUN_00010674(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010698 @ 00010698 */

/* WARNING: Removing unreachable block (ram,0x000106ac) */
/* WARNING: Removing unreachable block (ram,0x000106b6) */

void FUN_00010698(void)

{
  return;
}



/* FUNCTION FUN_000106bc @ 000106bc */

/* WARNING: Removing unreachable block (ram,0x000106d8) */
/* WARNING: Removing unreachable block (ram,0x000106e2) */

void FUN_000106bc(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 000106e8 */

void _FINI_0(void)

{
  if (DAT_00021048 == '\0') {
    FUN_00010698();
    DAT_00021048 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010700 */

/* WARNING: Removing unreachable block (ram,0x000106d8) */
/* WARNING: Removing unreachable block (ram,0x000106e2) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00010704 @ 00010704 */

void * FUN_00010704(char *param_1,size_t param_2)

{
  int __fd;
  void *pvVar1;
  
  __fd = open64(param_1,0x42,0x180);
  if (__fd < 0) {
    printf("\x1b[31m[MMT][%s:%d] Error!\x1b[0m Open(%s) fail!\n","main.cpp",0x15,param_1);
    pvVar1 = (void *)0x0;
  }
  else {
    lseek64(__fd,(longlong)(int)param_2,0);
    write(__fd,&DAT_00010928,1);
    lseek64(__fd,0,0);
    pvVar1 = mmap64((void *)0x0,param_2,2,1,__fd,0);
    close(__fd);
  }
  return pvVar1;
}



/* FUNCTION FUN_0001079e @ 0001079e */

void FUN_0001079e(void)

{
  puts(
      "Usage:\n\t./mm_cmd 1      * Terminate mm_daemon\n\t./mm_cmd 2      * Record delta (difference between adjacent data)\n"
      );
                    /* WARNING: Subroutine does not return */
  exit(0);
}



/* FUNCTION FUN_000107b4 @ 000107b4 */

undefined4 FUN_000107b4(int param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  
  if (param_1 != 2) {
    FUN_0001079e();
  }
  iVar1 = atoi(*(char **)(param_2 + 4));
  if (iVar1 == 1) {
    iVar1 = FUN_00010704("/dev/mmdaemon0",8);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    *(undefined4 *)(iVar1 + 4) = 0xbc453a72;
    printf("[MMT][%s:%d] Terminate mm_daemon (0x%x)\n","main.cpp",0x3c,*(uint *)(iVar1 + 4));
  }
  else {
    if (iVar1 != 2) {
      printf("\x1b[31m[MMT][%s:%d] Error!\x1b[0m Unknown command: %d\n","main.cpp",0x48,iVar1);
      FUN_0001079e();
      return 0xffffffff;
    }
    puVar2 = (uint *)FUN_00010704("/dev/mmdaemon0",8);
    if (puVar2 == (uint *)0x0) {
      return 0xffffffff;
    }
    *puVar2 = 0x6a6becca;
    printf("[MMT][%s:%d] Record delta (0x%x)\n","main.cpp",0x44,*puVar2);
  }
  return 0;
}



/* FUNCTION FUN_0001089c @ 0001089c */

void FUN_0001089c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x20eb4;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}



/* FUNCTION _DT_FINI @ 000108e0 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __aeabi_unwind_cpp_pr0 @ 00022000 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00022004 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr1 @ 00022010 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr1(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION lseek64 @ 00022014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__off64_t lseek64(int __fd,__off64_t __offset,int __whence)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 00022018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 0002201c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION write @ 00022020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 00022024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 00022028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION exit @ 0002202c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 00022030 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION open64 @ 00022034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open64(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION atoi @ 00022038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mmap64 @ 0002203c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mmap64(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off64_t __offset)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


