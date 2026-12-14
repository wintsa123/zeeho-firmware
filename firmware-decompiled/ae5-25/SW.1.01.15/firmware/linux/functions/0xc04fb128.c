// 功能：seq_file start 回调：对 ipc_ids 读锁 down_read 后从 pos 起调用 sysvipc_find_ipc 定位 IPC 对象，供后续 show 使用。
// 名称：sysvipc_proc_start
// 地址：0xc04fb128
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sysvipc_proc_start(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = **(int **)(param_1 + 0x48);
  iVar2 = *(int *)((*(int **)(param_1 + 0x48))[1] + 8) * 0x30;
  down_read(iVar2 + 0xc + iVar5);
  iVar3 = *param_2;
  iVar4 = param_2[1];
  if (iVar4 < 0) {
    uVar1 = 0;
  }
  else {
    if (iVar3 != 0 || iVar4 != 0) {
      uVar1 = sysvipc_find_ipc(iVar2 + 4 + iVar5,extraout_r1,iVar3 + -1,
                               iVar4 + -1 + (uint)(iVar3 != 0),param_2);
      return uVar1;
    }
    uVar1 = 1;
  }
  return uVar1;
}
