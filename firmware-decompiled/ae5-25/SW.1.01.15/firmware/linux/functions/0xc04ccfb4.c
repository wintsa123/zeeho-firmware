// 功能：功能未能确认；可见对 mutex_lock、kernfs_find_ns 的调用。
// 名称：kernfs_find_and_get_ns
// 地址：0xc04ccfb4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kernfs_find_and_get_ns(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  mutex_lock(&DAT_c0819e38);
  uVar1 = kernfs_find_ns(param_1,param_2,param_3);
  kernfs_get();
  mutex_unlock(&DAT_c0819e38);
  return uVar1;
}
