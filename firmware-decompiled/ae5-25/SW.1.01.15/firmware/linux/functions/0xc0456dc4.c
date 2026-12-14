// 功能：解锁 cgroup kernfs 节点：释放 cgroup_mutex、撤销 kernfs 主动保护，并递减关联 css 引用，必要时触发释放。
// 名称：cgroup_kn_unlock
// 地址：0xc0456dc4
// 组件：Linux
// 反编译器：Ghidra 12.2

void cgroup_kn_unlock(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  if ((*(ushort *)(param_1 + 0x44) & 0xf) == 1) {
    iVar4 = *(int *)(param_1 + 0x40);
  }
  else {
    iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x40);
  }
  mutex_unlock(&DAT_c08175d8);
  kernfs_unbreak_active_protection(param_1);
  if (-1 < *(int *)(iVar4 + 0x3c) << 0x1f) {
    piVar2 = *(int **)(iVar4 + 0xc);
    if (((uint)piVar2 & 3) == 0) {
      disableIRQinterrupts();
      *piVar2 = *piVar2 + -1;
    }
    else {
      piVar2 = (int *)(iVar4 + 8);
      HintPreloadData(piVar2);
      do {
        ExclusiveAccess(piVar2);
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      if (iVar3 + -1 == 0) {
        (**(code **)(iVar4 + 0x10))();
      }
    }
  }
  return;
}
