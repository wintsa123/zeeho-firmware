// 功能：功能未能确认；可见对 mutex_lock、__kernfs_setattr 的调用。
// 名称：kernfs_setattr
// 地址：0xc04cc41c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kernfs_setattr(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  mutex_lock(&DAT_c0819e38);
  uVar1 = __kernfs_setattr(param_1,param_2);
  mutex_unlock(&DAT_c0819e38);
  return uVar1;
}
