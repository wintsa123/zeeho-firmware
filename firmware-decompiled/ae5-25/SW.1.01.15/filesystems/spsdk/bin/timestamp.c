/* Ghidra decompilation; not original vendor source. */
/* Program: timestamp | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 0001058c */

void _DT_INIT(void)

{
  FUN_000106b8();
  return;
}



/* FUNCTION raise @ 000105ac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
  int iVar1;
  
  iVar1 = raise(__sig);
  return iVar1;
}



/* FUNCTION printf @ 000105b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION clock_gettime @ 000105c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
  int iVar1;
  
  iVar1 = clock_gettime(__clock_id,__tp);
  return iVar1;
}



/* FUNCTION mmap64 @ 000105d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mmap64(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off64_t __offset)

{
  void *pvVar1;
  
  pvVar1 = mmap64(__addr,__len,__prot,__flags,__fd,__offset);
  return pvVar1;
}



/* FUNCTION open64 @ 000105dc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open64(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = open64(__file,__oflag);
  return iVar1;
}



/* FUNCTION puts @ 000105e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION __libc_start_main @ 000105f4 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION exit @ 0001060c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  exit(__status);
}



/* FUNCTION getpagesize @ 00010618 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getpagesize(void)

{
  int iVar1;
  
  iVar1 = getpagesize();
  return iVar1;
}



/* FUNCTION munmap @ 00010624 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int munmap(void *__addr,size_t __len)

{
  int iVar1;
  
  iVar1 = munmap(__addr,__len);
  return iVar1;
}



/* FUNCTION atoi @ 00010630 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
  int iVar1;
  
  iVar1 = atoi(__nptr);
  return iVar1;
}



/* FUNCTION abort @ 0001063c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION close @ 00010648 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



/* FUNCTION entry @ 00010688 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(&LAB_00010658_1,in_stack_00000000,&uStack00000004,0x10d71,&DAT_00010db1,param_1)
  ;
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_000106b8 @ 000106b8 */

/* WARNING: Removing unreachable block (ram,0x000106cc) */

void FUN_000106b8(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_000106dc @ 000106dc */

/* WARNING: Removing unreachable block (ram,0x000106f0) */
/* WARNING: Removing unreachable block (ram,0x000106fa) */

void FUN_000106dc(void)

{
  return;
}



/* FUNCTION FUN_00010700 @ 00010700 */

/* WARNING: Removing unreachable block (ram,0x0001071c) */
/* WARNING: Removing unreachable block (ram,0x00010726) */

void FUN_00010700(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 0001072c */

void _FINI_0(void)

{
  if (DAT_00021050 == '\0') {
    FUN_000106dc();
    DAT_00021050 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010744 */

/* WARNING: Removing unreachable block (ram,0x0001071c) */
/* WARNING: Removing unreachable block (ram,0x00010726) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00010748 @ 00010748 */

undefined4 FUN_00010748(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int __fd;
  int iVar1;
  int iVar2;
  void *__addr;
  uint uVar3;
  undefined4 uVar4;
  size_t __len;
  uint uVar5;
  
  __fd = open64("/dev/mem",0x101002,param_3,param_4,param_1,param_2,param_3,param_4);
  if (__fd < 0) {
    puts("Can not open /dev/mem !");
  }
  else {
    uVar3 = param_2 * 4 + -0x64000000 + param_1 * 0x80;
    iVar1 = getpagesize();
    uVar5 = iVar1 - 1U & uVar3;
    iVar2 = FUN_00010908(uVar5 + 4,iVar1);
    __len = iVar2 * iVar1 + iVar1;
    __addr = mmap64((void *)0x0,__len,3,1,__fd,(ulonglong)(uVar3 & ~(iVar1 - 1U)));
    if (__addr != (void *)0xffffffff) {
      uVar4 = *(undefined4 *)((int)__addr + uVar5);
      iVar1 = munmap(__addr,__len);
      if (iVar1 != 0) {
        puts("unregister memory mapping fail");
      }
      close(__fd);
      return uVar4;
    }
    puts("Mapping fail!");
    close(__fd);
  }
  return 0;
}



/* FUNCTION FUN_00010870 @ 00010870 */

uint FUN_00010870(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    uVar3 = 0x60;
  }
  else {
    uVar3 = 0x61;
  }
  FUN_00010748(uVar3,0,param_3,param_4,param_4);
  iVar1 = FUN_00010748(uVar3,1);
  uVar2 = FUN_00010748(uVar3,0);
  return uVar2 | iVar1 << 0x10;
}



/* FUNCTION FUN_0001089c @ 0001089c */

void FUN_0001089c(char *param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  char *param1;
  char *param4;
  
  uVar1 = FUN_00010870(param_2);
  if (param_3 < (uVar1 >> 1) / 0x2d) {
    param1 = "\x1b[0;1;31m";
    param4 = ">";
  }
  else {
    param1 = "\x1b[0;1;32m";
    param4 = "<=";
  }
  printf("%s[TS] %s %d ms(%s%d)%s\n",param1,param_1,(uVar1 >> 1) / 0x2d,param4,param_3,"\x1b[0m");
  return;
}



/* FUNCTION FUN_00010908 @ 00010908 */

ulonglong FUN_00010908(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x00010938. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)(&UNK_00010940 + (0x1f - (LZCOUNT(param_2) - LZCOUNT(param_1))) * 0x10))
                    (param_1,param_2,0);
  return uVar2;
}



/* FUNCTION FUN_00010d70 @ 00010d70 */

void FUN_00010d70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x20efc;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}



/* FUNCTION _DT_FINI @ 00010db4 */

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



/* FUNCTION __gmon_start__ @ 00022008 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION clock_gettime @ 00022010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 00022014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getpagesize @ 00022018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getpagesize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION raise @ 0002201c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 00022020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION exit @ 00022024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00022028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 0002202c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mmap64 @ 00022030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mmap64(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off64_t __offset)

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



/* FUNCTION __libc_start_main @ 00022038 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION munmap @ 0002203c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int munmap(void *__addr,size_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION atoi @ 00022040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


