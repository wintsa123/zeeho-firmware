// 功能：功能未能确认；proc_fd_link 附近 0xc04c87bc 存在 Thumb CSDB 编码，当前解码仍有停止指令，正文不完整。
// 名称：proc_fd_link
// 地址：0xc04c876c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

undefined4 proc_fd_link(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  iVar2 = get_pid_task(*(undefined4 *)(*(int *)(param_1 + 0x28) + -0x28),0,param_3,
                       *(int *)(param_1 + 0x28),param_4);
  if (iVar2 != 0) {
    iVar3 = get_files_struct();
    piVar5 = (int *)(iVar2 + 8);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      __put_task_struct(iVar2);
    }
    if (iVar3 != 0) {
      if (*(uint *)(*(int *)(param_1 + 0x28) + -0x24) < **(uint **)(iVar3 + 0x10)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      put_files_struct(iVar3);
    }
  }
  return 0xfffffffe;
}
