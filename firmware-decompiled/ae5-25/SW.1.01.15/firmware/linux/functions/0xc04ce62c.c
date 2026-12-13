// 功能：功能未能确认；可见对 kernfs_get、kernfs_find_and_get_ns 的调用。
// 名称：sysfs_notify
// 地址：0xc04ce62c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysfs_notify(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x18);
  if (param_2 == 0 || iVar3 == 0) {
    bVar1 = param_3 != 0 && iVar3 != 0;
    kernfs_get(iVar3);
  }
  else {
    iVar3 = kernfs_find_and_get_ns(iVar3,param_2,0);
    bVar1 = param_3 != 0 && iVar3 != 0;
  }
  if (bVar1) {
    iVar2 = kernfs_find_and_get_ns(iVar3,param_3,0);
    kernfs_put(iVar3);
    iVar3 = iVar2;
  }
  if (iVar3 == 0) {
    return;
  }
  kernfs_notify(iVar3);
  kernfs_put(iVar3);
  return;
}
