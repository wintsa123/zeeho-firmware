// 功能：功能未能确认；可见对 kernfs_get_active、kernfs_put_active 的调用。
// 名称：kernfs_iop_rmdir
// 地址：0xc04cd22c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kernfs_iop_rmdir(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_2 + 100);
  iVar4 = *(int *)(iVar3 + 8);
  if (*(int *)(iVar3 + 8) == 0) {
    iVar4 = iVar3;
  }
  iVar4 = *(int *)(*(int *)(iVar4 + 0x30) + 0x24);
  if ((iVar4 == 0) || (*(int *)(iVar4 + 0xc) == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = kernfs_get_active(iVar3);
    if (iVar1 == 0) {
      uVar2 = 0xffffffed;
    }
    else {
      uVar2 = (**(code **)(iVar4 + 0xc))(iVar3);
      kernfs_put_active(iVar3);
    }
  }
  return uVar2;
}
