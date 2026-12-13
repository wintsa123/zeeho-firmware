// 功能：功能未能确认；可见对 mutex_lock、idr_find_slowpath 的调用。
// 名称：gckOS_DestroyUserSignal
// 地址：0xc056e57c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_DestroyUserSignal(int param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;

  if (param_2 == 0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x1c) == 0) {
    return 0xffffffff;
  }
  mutex_lock();
  puVar4 = *(uint **)(param_1 + 0x20);
  if ((puVar4 == (uint *)0x0) || ((param_2 & 0xffffff00) != *puVar4)) {
    uVar2 = idr_find_slowpath(param_1 + 0x20,param_2);
  }
  else {
    uVar2 = puVar4[(param_2 & 0xff) + 2];
  }
  if (uVar2 == 0) {
    if (*(int *)(param_1 + 0x1c) == 0) {
      return 0xffffffed;
    }
    mutex_unlock();
    return 0xffffffed;
  }
  piVar5 = (int *)(uVar2 + 0x10);
  HintPreloadData(piVar5);
  do {
    ExclusiveAccess(piVar5);
    iVar3 = *piVar5;
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = iVar3 + -1;
  if (iVar3 + -1 == 0) {
    idr_remove(param_1 + 0x20,*(undefined4 *)(uVar2 + 0x1c));
    kfree(uVar2);
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    mutex_unlock();
  }
  return 0;
}
