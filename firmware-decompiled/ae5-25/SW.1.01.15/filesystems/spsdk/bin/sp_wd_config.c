/* Ghidra decompilation; not original vendor source. */
/* Program: sp_wd_config | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 000104f4 */

void _DT_INIT(void)

{
  FUN_00010604();
  return;
}



/* FUNCTION abort @ 00010514 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION __libc_start_main @ 00010520 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION getopt @ 00010538 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getopt(int ___argc,char **___argv,char *__shortopts)

{
  int iVar1;
  
  iVar1 = getopt(___argc,___argv,__shortopts);
  return iVar1;
}



/* FUNCTION printf @ 00010544 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION puts @ 00010554 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION sp_vendor_data_read_int @ 00010560 */

void sp_vendor_data_read_int(void)

{
  sp_vendor_data_read_int();
  return;
}



/* FUNCTION entry @ 000105d4 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(&LAB_0001056c_1,in_stack_00000000,&uStack00000004,0x106c1,&DAT_00010701,param_1)
  ;
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_00010604 @ 00010604 */

/* WARNING: Removing unreachable block (ram,0x00010618) */

void FUN_00010604(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010628 @ 00010628 */

/* WARNING: Removing unreachable block (ram,0x0001063c) */
/* WARNING: Removing unreachable block (ram,0x00010646) */

void FUN_00010628(void)

{
  return;
}



/* FUNCTION FUN_0001064c @ 0001064c */

/* WARNING: Removing unreachable block (ram,0x00010668) */
/* WARNING: Removing unreachable block (ram,0x00010672) */

void FUN_0001064c(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010678 */

void _FINI_0(void)

{
  if (DAT_0002102c == '\0') {
    FUN_00010628();
    DAT_0002102c = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010690 */

/* WARNING: Removing unreachable block (ram,0x00010668) */
/* WARNING: Removing unreachable block (ram,0x00010672) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00010694 @ 00010694 */

void FUN_00010694(char *param_1)

{
  printf("\nUsage:\n  %s [-e] [-t]\n",param_1);
  puts("    [-e]: get watchdog enable, ");
  puts("    [-t]: get watchdog renew");
  return;
}



/* FUNCTION FUN_000106c0 @ 000106c0 */

void FUN_000106c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x20e9c;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}



/* FUNCTION _DT_FINI @ 00010704 */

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



/* FUNCTION puts @ 00022014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sp_vendor_data_read_int @ 00022018 */

/* WARNING: Control flow encountered bad instruction data */

void sp_vendor_data_read_int(void)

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



/* FUNCTION getopt @ 00022020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getopt(int ___argc,char **___argv,char *__shortopts)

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



/* FUNCTION __libc_start_main @ 00022028 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


