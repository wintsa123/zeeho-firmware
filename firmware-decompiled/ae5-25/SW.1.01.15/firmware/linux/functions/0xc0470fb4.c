// 功能：功能未能确认；可见对 xattr_full_name、simple_xattr_get 的调用。
// 名称：shmem_xattr_handler_get
// 地址：0xc0470fb4
// 组件：Linux
// 反编译器：Ghidra 12.2

void shmem_xattr_handler_get
               (undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;

  uVar1 = xattr_full_name(param_1,param_4);
  simple_xattr_get(param_3 + -8,uVar1,param_5,param_6);
  return;
}
