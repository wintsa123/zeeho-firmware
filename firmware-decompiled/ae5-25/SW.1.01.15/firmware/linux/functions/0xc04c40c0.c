// 功能：proc_single_show：single_open 型 proc 文件的 show 包装；从 seq_file 私有区取 pid 与 pidns，get_pid_task 获取目标任务，调用 proc inode 保存的 show 回调（proc_inode-0x20），返回 -ESRCH 或回调结果，并释放 task 引用。
// 名称：proc_single_show
// 地址：0xc04c40c0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_single_show(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  iVar4 = *(int *)(param_1 + 0x48);
  uVar5 = *(undefined4 *)(iVar4 + -0x28);
  uVar6 = *(undefined4 *)(*(int *)(iVar4 + 0x1c) + 600);
  iVar2 = get_pid_task(uVar5,0);
  if (iVar2 == 0) {
    uVar5 = 0xfffffffd;
  }
  else {
    uVar5 = (**(code **)(iVar4 + -0x20))(param_1,uVar6,uVar5,iVar2);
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
      return uVar5;
    }
  }
  return uVar5;
}
