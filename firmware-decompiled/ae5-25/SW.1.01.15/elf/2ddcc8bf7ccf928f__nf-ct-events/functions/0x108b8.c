// 功能：调用 __libc_start_main 启动 C 运行时并传入主函数入口。
// 名称：FUN_000108b8
// 地址：0x108b8
// 组件：nf-ct-events
// 反编译器：Ghidra 12.2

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
