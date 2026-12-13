// 功能：功能未能确认；tid_fd_revalidate 附近 0xc04c882c 存在 Thumb CSDB 编码，当前解码仍有停止指令，正文不完整。
// 名称：tid_fd_revalidate
// 地址：0xc04c87fc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

undefined4 tid_fd_revalidate(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;

  if ((param_2 & 0x40) == 0) {
    iVar4 = *(int *)(param_1 + 0x28);
    iVar2 = get_pid_task(*(undefined4 *)(iVar4 + -0x28));
    if (iVar2 != 0) {
      uVar6 = *(uint *)(iVar4 + -0x24);
      iVar4 = get_files_struct();
      if (iVar4 != 0) {
        if (uVar6 < **(uint **)(iVar4 + 0x10)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        put_files_struct(iVar4);
      }
      piVar3 = (int *)(iVar2 + 8);
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        iVar4 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar4 + -1;
      if (iVar4 + -1 == 0) {
        __put_task_struct(iVar2);
        return 0;
      }
    }
    uVar5 = 0;
  }
  else {
    uVar5 = 0xfffffff6;
  }
  return uVar5;
}
