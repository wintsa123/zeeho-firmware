/* Ghidra decompilation; not original vendor source. */
/* Program: nf-ct-events | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 000107cc */

void _DT_INIT(void)

{
  FUN_00010988();
  return;
}



/* FUNCTION abort @ 000107ec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION nl_cli_fatal @ 000107f8 */

void nl_cli_fatal(void)

{
  nl_cli_fatal();
  return;
}



/* FUNCTION __libc_start_main @ 00010804 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION nl_join_groups @ 0001081c */

void nl_join_groups(void)

{
  nl_join_groups();
  return;
}



/* FUNCTION nl_cli_alloc_socket @ 00010828 */

void nl_cli_alloc_socket(void)

{
  nl_cli_alloc_socket();
  return;
}



/* FUNCTION nl_msg_parse @ 00010834 */

void nl_msg_parse(void)

{
  nl_msg_parse();
  return;
}



/* FUNCTION nl_socket_modify_cb @ 00010840 */

void nl_socket_modify_cb(void)

{
  nl_socket_modify_cb();
  return;
}



/* FUNCTION printf @ 0001084c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION fwrite @ 00010858 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;
  
  sVar1 = fwrite(__ptr,__size,__n,__s);
  return sVar1;
}



/* FUNCTION nl_recvmsgs_default @ 00010864 */

void nl_recvmsgs_default(void)

{
  nl_recvmsgs_default();
  return;
}



/* FUNCTION nl_object_dump @ 00010870 */

void nl_object_dump(void)

{
  nl_object_dump();
  return;
}



/* FUNCTION nl_geterror @ 0001087c */

void nl_geterror(void)

{
  nl_geterror();
  return;
}



/* FUNCTION nlmsg_hdr @ 00010888 */

void nlmsg_hdr(void)

{
  nlmsg_hdr();
  return;
}



/* FUNCTION nl_cli_connect @ 00010894 */

void nl_cli_connect(void)

{
  nl_cli_connect();
  return;
}



/* FUNCTION __errno_location @ 000108a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION nl_socket_disable_seq_check @ 000108ac */

void nl_socket_disable_seq_check(void)

{
  nl_socket_disable_seq_check();
  return;
}



/* FUNCTION FUN_000108b8 @ 000108b8 */

void FUN_000108b8(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 in_stack_ffffffd8;
  undefined1 auStack_24 [8];
  
  iVar1 = nl_cli_alloc_socket();
  if (iVar1 == 0) {
    uVar4 = nl_cli_fatal(0x69,"Unable to allocate netlink socket");
    __libc_start_main(0x108b9,in_stack_ffffffd8,auStack_24,0x10ad1,&DAT_00010b11,uVar4,auStack_24);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  nl_socket_disable_seq_check();
  nl_join_groups(iVar1,0x3f);
  nl_cli_connect(iVar1,0xc);
  nl_socket_modify_cb(iVar1,0,3,0x10a19,0);
  piVar2 = __errno_location();
LAB_0001090a:
  do {
    do {
      *piVar2 = 0;
      iVar3 = nl_recvmsgs_default(iVar1);
    } while (-1 < iVar3);
    iVar5 = *piVar2;
  } while (iVar5 == 0xb);
  if (iVar5 != 0x69) goto code_r0x00010920;
  goto LAB_00010938;
code_r0x00010920:
  if (iVar5 != 4) {
    uVar4 = nl_geterror();
    nl_cli_fatal(iVar3,"Failed to receive: %s",uVar4);
LAB_00010938:
    fwrite("Lost events because of ENOBUFS\n",1,0x1f,stderr);
  }
  goto LAB_0001090a;
}



/* FUNCTION entry @ 00010958 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(0x108b9,in_stack_00000000,&uStack00000004,0x10ad1,&DAT_00010b11,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_00010988 @ 00010988 */

/* WARNING: Removing unreachable block (ram,0x0001099c) */

void FUN_00010988(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_000109ac @ 000109ac */

/* WARNING: Removing unreachable block (ram,0x000109c0) */
/* WARNING: Removing unreachable block (ram,0x000109ca) */

void FUN_000109ac(void)

{
  return;
}



/* FUNCTION FUN_000109d0 @ 000109d0 */

/* WARNING: Removing unreachable block (ram,0x000109ec) */
/* WARNING: Removing unreachable block (ram,0x000109f6) */

void FUN_000109d0(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 000109fc */

void _FINI_0(void)

{
  if (DAT_0002106c == '\0') {
    FUN_000109ac();
    DAT_0002106c = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010a14 */

/* WARNING: Removing unreachable block (ram,0x000109ec) */
/* WARNING: Removing unreachable block (ram,0x000109f6) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00010a18 @ 00010a18 */

undefined4 FUN_00010a18(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uStack_10;
  
  uStack_10 = param_4;
  iVar1 = nlmsg_hdr();
  if (*(char *)(iVar1 + 4) == '\x02') {
    printf("DELETE ");
  }
  else if (*(char *)(iVar1 + 4) == '\0') {
    if ((*(ushort *)(iVar1 + 6) & 0x600) == 0) {
      printf("UPDATE ");
    }
    else {
      printf("NEW ");
    }
  }
  else {
    printf("UNKNOWN ");
  }
  iVar1 = nl_msg_parse(param_1,0x10a95,param_2);
  if (iVar1 < 0) {
    uVar2 = nl_geterror();
    uVar2 = nl_cli_fatal(iVar1,"nl_msg_parse: %s",uVar2);
    uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    UNRECOVERED_JUMPTABLE = (code *)0x10a95;
    local_30 = stdout;
    local_4c = 1;
    local_48 = 0;
    local_38 = 0;
    local_28 = 0;
    local_20 = 0;
    uStack_34 = uStack_44;
    uStack_2c = uStack_44;
    uStack_24 = uStack_44;
    uStack_1c = uStack_44;
    nl_object_dump(uVar2,&local_4c);
                    /* WARNING: Could not recover jumptable at 0x00010aca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*UNRECOVERED_JUMPTABLE)();
    return uVar2;
  }
  return 0;
}



/* FUNCTION FUN_00010ad0 @ 00010ad0 */

void FUN_00010ad0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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



/* FUNCTION _DT_FINI @ 00010b14 */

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



/* FUNCTION nlmsg_hdr @ 00022010 */

/* WARNING: Control flow encountered bad instruction data */

void nlmsg_hdr(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_join_groups @ 00022014 */

/* WARNING: Control flow encountered bad instruction data */

void nl_join_groups(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_socket_modify_cb @ 00022018 */

/* WARNING: Control flow encountered bad instruction data */

void nl_socket_modify_cb(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_recvmsgs_default @ 0002201c */

/* WARNING: Control flow encountered bad instruction data */

void nl_recvmsgs_default(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_socket_disable_seq_check @ 00022020 */

/* WARNING: Control flow encountered bad instruction data */

void nl_socket_disable_seq_check(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_object_dump @ 00022024 */

/* WARNING: Control flow encountered bad instruction data */

void nl_object_dump(void)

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



/* FUNCTION nl_msg_parse @ 0002202c */

/* WARNING: Control flow encountered bad instruction data */

void nl_msg_parse(void)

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



/* FUNCTION nl_cli_alloc_socket @ 00022034 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_alloc_socket(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 00022038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_connect @ 0002203c */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_connect(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_fatal @ 00022040 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_fatal(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 00022044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fwrite @ 00022048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


