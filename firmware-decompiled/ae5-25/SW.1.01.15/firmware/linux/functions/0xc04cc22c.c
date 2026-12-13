// 功能：功能未能确认；可见对 mutex_lock、setattr_prepare 的调用。
// 名称：kernfs_iop_setattr
// 地址：0xc04cc22c
// 组件：Linux
// 反编译器：Ghidra 12.2

int kernfs_iop_setattr(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = *(int *)(param_1 + 100);
  uVar3 = *(undefined4 *)(param_1 + 0x28);
  if (iVar2 == 0) {
    iVar1 = -0x16;
  }
  else {
    mutex_lock(&DAT_c0819e38);
    iVar1 = setattr_prepare(param_1,param_2);
    if ((iVar1 == 0) && (iVar1 = __kernfs_setattr(iVar2,param_2), iVar1 == 0)) {
      setattr_copy(uVar3,param_2);
    }
    mutex_unlock(&DAT_c0819e38);
  }
  return iVar1;
}
