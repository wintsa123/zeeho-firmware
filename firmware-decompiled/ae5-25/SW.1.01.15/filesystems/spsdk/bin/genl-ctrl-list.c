/* Ghidra decompilation; not original vendor source. */
/* Program: genl-ctrl-list | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 000106d4 */

void _DT_INIT(void)

{
  FUN_000108e0();
  return;
}



/* FUNCTION abort @ 000106f4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION __libc_start_main @ 00010700 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION nl_cli_alloc_cache @ 00010718 */

void nl_cli_alloc_cache(void)

{
  nl_cli_alloc_cache();
  return;
}



/* FUNCTION nl_cli_print_version @ 00010724 */

void nl_cli_print_version(void)

{
  nl_cli_print_version();
  return;
}



/* FUNCTION nl_cli_alloc_socket @ 00010730 */

void nl_cli_alloc_socket(void)

{
  nl_cli_alloc_socket();
  return;
}



/* FUNCTION nl_cache_dump @ 0001073c */

void nl_cache_dump(void)

{
  nl_cache_dump();
  return;
}



/* FUNCTION getopt_long @ 00010748 */

void getopt_long(void)

{
  getopt_long();
  return;
}



/* FUNCTION nl_cli_parse_dumptype @ 00010754 */

void nl_cli_parse_dumptype(void)

{
  nl_cli_parse_dumptype();
  return;
}



/* FUNCTION puts @ 00010760 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION nl_cli_connect @ 0001076c */

void nl_cli_connect(void)

{
  nl_cli_connect();
  return;
}



/* FUNCTION exit @ 00010778 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  exit(__status);
}



/* FUNCTION genl_ctrl_alloc_cache @ 00010784 */

void genl_ctrl_alloc_cache(void)

{
  genl_ctrl_alloc_cache();
  return;
}



/* FUNCTION entry @ 000108b0 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(&LAB_00010790_1,in_stack_00000000,&uStack00000004,0x10971,&DAT_000109b1,param_1)
  ;
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_000108e0 @ 000108e0 */

/* WARNING: Removing unreachable block (ram,0x000108f4) */

void FUN_000108e0(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010904 @ 00010904 */

/* WARNING: Removing unreachable block (ram,0x00010918) */
/* WARNING: Removing unreachable block (ram,0x00010922) */

void FUN_00010904(void)

{
  return;
}



/* FUNCTION FUN_00010928 @ 00010928 */

/* WARNING: Removing unreachable block (ram,0x00010944) */
/* WARNING: Removing unreachable block (ram,0x0001094e) */

void FUN_00010928(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010954 */

void _FINI_0(void)

{
  if (DAT_000210a4 == '\0') {
    FUN_00010904();
    DAT_000210a4 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 0001096c */

/* WARNING: Removing unreachable block (ram,0x00010944) */
/* WARNING: Removing unreachable block (ram,0x0001094e) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00010970 @ 00010970 */

void FUN_00010970(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x20ebc;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}



/* FUNCTION _DT_FINI @ 000109b4 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __gmon_start__ @ 00022000 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 0002200c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00022010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_alloc_socket @ 00022014 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_alloc_socket(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getopt_long @ 00022018 */

/* WARNING: Control flow encountered bad instruction data */

void getopt_long(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_parse_dumptype @ 0002201c */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_parse_dumptype(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_connect @ 00022020 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_connect(void)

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



/* FUNCTION __libc_start_main @ 00022028 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_alloc_cache @ 0002202c */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_alloc_cache(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_print_version @ 00022030 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_print_version(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cache_dump @ 00022034 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cache_dump(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION genl_ctrl_alloc_cache @ 00022038 */

/* WARNING: Control flow encountered bad instruction data */

void genl_ctrl_alloc_cache(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


