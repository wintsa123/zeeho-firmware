// 功能：保存 dentry 名字快照：加 d_lock，若名字是外置 external_name 则递增其引用计数，否则把 inline 名字拷贝到快照结构中，供 rename 期间稳定读取名字。
// 名称：take_dentry_name_snapshot
// 地址：0xc049fe94
// 组件：Linux
// 反编译器：Ghidra 12.2

void take_dentry_name_snapshot(undefined4 *param_1,int param_2)

{
  bool bVar1;
  void *pvVar2;
  int *piVar3;

  pvVar2 = *(void **)(param_2 + 0x20);
  if (pvVar2 == (void *)(param_2 + 0x2c)) {
    pvVar2 = mmiocpy(param_1 + 1,pvVar2,*(int *)(param_2 + 0x1c) + 1);
    *param_1 = pvVar2;
    return;
  }
  piVar3 = (int *)((int)pvVar2 + -8);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  *param_1 = pvVar2;
  return;
}
