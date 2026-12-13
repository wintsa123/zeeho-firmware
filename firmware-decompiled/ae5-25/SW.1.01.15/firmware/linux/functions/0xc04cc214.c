// 功能：功能未能确认；可见对 kernfs_iattrs 的调用。
// 名称：kernfs_security_xattr_set
// 地址：0xc04cc214
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kernfs_security_xattr_set(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = kernfs_iattrs(*(undefined4 *)(param_3 + 0x120));
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0xffffffa1;
  }
  return uVar2;
}
