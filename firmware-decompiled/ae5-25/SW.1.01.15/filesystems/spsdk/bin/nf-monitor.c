/* Ghidra decompilation; not original vendor source. */
/* Program: nf-monitor | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 0001085c */

void _DT_INIT(void)

{
  FUN_00010b1c();
  return;
}



/* FUNCTION abort @ 0001087c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION nl_cli_fatal @ 00010888 */

void nl_cli_fatal(void)

{
  nl_cli_fatal();
  return;
}



/* FUNCTION __libc_start_main @ 00010894 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION putchar @ 000108ac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int putchar(int __c)

{
  int iVar1;
  
  iVar1 = putchar(__c);
  return iVar1;
}



/* FUNCTION strcasecmp @ 000108b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcasecmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION nl_socket_add_membership @ 000108c4 */

void nl_socket_add_membership(void)

{
  nl_socket_add_membership();
  return;
}



/* FUNCTION nl_cli_alloc_socket @ 000108d0 */

void nl_cli_alloc_socket(void)

{
  nl_cli_alloc_socket();
  return;
}



/* FUNCTION nl_socket_get_fd @ 000108dc */

void nl_socket_get_fd(void)

{
  nl_socket_get_fd();
  return;
}



/* FUNCTION nl_msg_parse @ 000108e8 */

void nl_msg_parse(void)

{
  nl_msg_parse();
  return;
}



/* FUNCTION nl_socket_modify_cb @ 000108f4 */

void nl_socket_modify_cb(void)

{
  nl_socket_modify_cb();
  return;
}



/* FUNCTION printf @ 00010900 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION select @ 0001090c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int select(int __nfds,fd_set *__readfds,fd_set *__writefds,fd_set *__exceptfds,timeval *__timeout)

{
  int iVar1;
  
  iVar1 = select(__nfds,__readfds,__writefds,__exceptfds,__timeout);
  return iVar1;
}



/* FUNCTION fwrite @ 00010918 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;
  
  sVar1 = fwrite(__ptr,__size,__n,__s);
  return sVar1;
}



/* FUNCTION nl_recvmsgs_default @ 00010924 */

void nl_recvmsgs_default(void)

{
  nl_recvmsgs_default();
  return;
}



/* FUNCTION nl_object_dump @ 00010930 */

void nl_object_dump(void)

{
  nl_object_dump();
  return;
}



/* FUNCTION puts @ 0001093c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION nl_geterror @ 00010948 */

void nl_geterror(void)

{
  nl_geterror();
  return;
}



/* FUNCTION nl_cli_connect @ 00010954 */

void nl_cli_connect(void)

{
  nl_cli_connect();
  return;
}



/* FUNCTION strcmp @ 00010960 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION nl_socket_disable_seq_check @ 0001096c */

void nl_socket_disable_seq_check(void)

{
  nl_socket_disable_seq_check();
  return;
}



/* FUNCTION FUN_00010978 @ 00010978 */

undefined4 FUN_00010978(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  char *__s1;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uStack_ac;
  fd_set local_a8;
  
  uVar1 = nl_cli_alloc_socket();
  nl_socket_disable_seq_check();
  uVar10 = 0;
  nl_socket_modify_cb(uVar1,0,3,&LAB_00010bec_1);
  if (param_1 < 2) {
    nl_cli_connect(uVar1,0xc);
  }
  else {
    iVar2 = strcasecmp((char *)param_2[1],"-h");
    if (iVar2 == 0) {
      puts("Usage: nf-monitor [<groups>]");
      printf("Known groups:");
      piVar7 = &DAT_00010d20;
      while (*piVar7 != 0) {
        printf(" %s",piVar7[1]);
        piVar7 = piVar7 + 2;
      }
      putchar(10);
      return 2;
    }
    nl_cli_connect(uVar1,0xc);
    iVar2 = 1;
    do {
      param_2 = param_2 + 1;
      __s1 = (char *)*param_2;
      iVar8 = 1;
      iVar3 = strcmp(__s1,"ct-new");
      piVar7 = &DAT_00010d20;
      while (iVar3 != 0) {
        iVar8 = piVar7[2];
        if (iVar8 == 0) goto LAB_00010adc;
        iVar3 = strcmp(__s1,(char *)piVar7[3]);
        piVar7 = piVar7 + 2;
      }
      iVar8 = nl_socket_add_membership(uVar1,iVar8);
      if (iVar8 < 0) {
        uVar1 = nl_geterror();
        nl_cli_fatal(iVar8,"Unable to add membership: %s",uVar1);
LAB_00010adc:
        uVar1 = nl_cli_fatal(0xc,"Unknown group: \"%s\"",__s1);
        __libc_start_main(0x10979,uVar10,&uStack_ac,0x10c25,&DAT_00010c65,uVar1,&uStack_ac);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      iVar2 = iVar2 + 1;
    } while (param_1 != iVar2);
  }
  do {
    uVar4 = nl_socket_get_fd(uVar1);
    puVar6 = &uStack_ac;
    do {
      puVar6 = puVar6 + 1;
      *puVar6 = 0;
    } while (puVar6 != local_a8.fds_bits + 0x1f);
    uVar5 = uVar4 & 0x1f;
    uVar9 = uVar4 + 0x1f & (int)uVar4 >> 0x20;
    if (puVar6 < local_a8.fds_bits + 0x1f) {
      uVar9 = uVar4;
    }
    if (-1 < (int)-uVar4) {
      uVar5 = -(-uVar4 & 0x1f);
    }
    local_a8.fds_bits[(int)uVar9 >> 5] = 1 << (uVar5 & 0xff) | local_a8.fds_bits[(int)uVar9 >> 5];
    iVar2 = select(uVar4 + 1,&local_a8,(fd_set *)0x0,(fd_set *)0x0,(timeval *)0x0);
    if (iVar2 != 0) {
      nl_recvmsgs_default(uVar1);
    }
  } while( true );
}



/* FUNCTION entry @ 00010aec */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(0x10979,in_stack_00000000,&uStack00000004,0x10c25,&DAT_00010c65,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_00010b1c @ 00010b1c */

/* WARNING: Removing unreachable block (ram,0x00010b30) */

void FUN_00010b1c(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010b40 @ 00010b40 */

/* WARNING: Removing unreachable block (ram,0x00010b54) */
/* WARNING: Removing unreachable block (ram,0x00010b5e) */

void FUN_00010b40(void)

{
  return;
}



/* FUNCTION FUN_00010b64 @ 00010b64 */

/* WARNING: Removing unreachable block (ram,0x00010b80) */
/* WARNING: Removing unreachable block (ram,0x00010b8a) */

void FUN_00010b64(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010b90 */

void _FINI_0(void)

{
  if (DAT_0002107c == '\0') {
    FUN_00010b40();
    DAT_0002107c = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010ba8 */

/* WARNING: Removing unreachable block (ram,0x00010b80) */
/* WARNING: Removing unreachable block (ram,0x00010b8a) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00010c24 @ 00010c24 */

void FUN_00010c24(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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



/* FUNCTION _DT_FINI @ 00010c68 */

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



/* FUNCTION nl_socket_modify_cb @ 00022010 */

/* WARNING: Control flow encountered bad instruction data */

void nl_socket_modify_cb(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION select @ 00022014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int select(int __nfds,fd_set *__readfds,fd_set *__writefds,fd_set *__exceptfds,timeval *__timeout)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_recvmsgs_default @ 00022018 */

/* WARNING: Control flow encountered bad instruction data */

void nl_recvmsgs_default(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_socket_disable_seq_check @ 0002201c */

/* WARNING: Control flow encountered bad instruction data */

void nl_socket_disable_seq_check(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_object_dump @ 00022020 */

/* WARNING: Control flow encountered bad instruction data */

void nl_object_dump(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00022024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_socket_get_fd @ 00022028 */

/* WARNING: Control flow encountered bad instruction data */

void nl_socket_get_fd(void)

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



/* FUNCTION putchar @ 00022038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int putchar(int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_socket_add_membership @ 0002203c */

/* WARNING: Control flow encountered bad instruction data */

void nl_socket_add_membership(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_connect @ 00022040 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_connect(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcasecmp @ 00022044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 00022048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 0002204c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_fatal @ 00022050 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_fatal(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 00022054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fwrite @ 00022058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


