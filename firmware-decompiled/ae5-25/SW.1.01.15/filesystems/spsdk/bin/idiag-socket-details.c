/* Ghidra decompilation; not original vendor source. */
/* Program: idiag-socket-details | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 000107b0 */

void _DT_INIT(void)

{
  FUN_000109d8();
  return;
}



/* FUNCTION abort @ 000107d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION nl_cache_dump_filter @ 000107dc */

void nl_cache_dump_filter(void)

{
  nl_cache_dump_filter();
  return;
}



/* FUNCTION nl_cli_fatal @ 000107e8 */

void nl_cli_fatal(void)

{
  nl_cli_fatal();
  return;
}



/* FUNCTION __libc_start_main @ 000107f4 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION nl_cli_print_version @ 0001080c */

void nl_cli_print_version(void)

{
  nl_cli_print_version();
  return;
}



/* FUNCTION nl_cli_alloc_socket @ 00010818 */

void nl_cli_alloc_socket(void)

{
  nl_cli_alloc_socket();
  return;
}



/* FUNCTION entry @ 000109a8 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(&DAT_0001089d,in_stack_00000000,&uStack00000004,0x10a69,&DAT_00010aa9,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_000109d8 @ 000109d8 */

/* WARNING: Removing unreachable block (ram,0x000109ec) */

void FUN_000109d8(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_000109fc @ 000109fc */

/* WARNING: Removing unreachable block (ram,0x00010a10) */
/* WARNING: Removing unreachable block (ram,0x00010a1a) */

void FUN_000109fc(void)

{
  return;
}



/* FUNCTION FUN_00010a20 @ 00010a20 */

/* WARNING: Removing unreachable block (ram,0x00010a3c) */
/* WARNING: Removing unreachable block (ram,0x00010a46) */

void FUN_00010a20(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010a4c */

void _FINI_0(void)

{
  if (DAT_000210c0 == '\0') {
    FUN_000109fc();
    DAT_000210c0 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010a64 */

/* WARNING: Removing unreachable block (ram,0x00010a3c) */
/* WARNING: Removing unreachable block (ram,0x00010a46) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00010a68 @ 00010a68 */

void FUN_00010a68(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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



/* FUNCTION _DT_FINI @ 00010aac */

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



/* FUNCTION nl_geterror @ 0002200c */

/* WARNING: Control flow encountered bad instruction data */

void nl_geterror(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cache_dump_filter @ 00022010 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cache_dump_filter(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cache_free @ 00022014 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cache_free(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00022018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION exit @ 0002201c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 00022020 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_alloc_socket @ 00022024 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_alloc_socket(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cache_mngt_provide @ 00022028 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cache_mngt_provide(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getopt_long @ 0002202c */

/* WARNING: Control flow encountered bad instruction data */

void getopt_long(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_connect @ 00022030 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_connect(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_print_version @ 00022034 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_print_version(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 00022038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_socket_free @ 0002203c */

/* WARNING: Control flow encountered bad instruction data */

void nl_socket_free(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cache_mngt_unprovide @ 00022040 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cache_mngt_unprovide(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_fatal @ 00022044 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_fatal(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION idiagnl_msg_alloc_cache @ 00022048 */

/* WARNING: Control flow encountered bad instruction data */

void idiagnl_msg_alloc_cache(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


