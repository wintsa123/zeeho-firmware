// 功能：功能未能确认；可见对 mutex_lock、__rtnl_link_register 的调用。
// 名称：rtnl_link_register
// 地址：0xc0632b04
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_register(undefined4 param_1)

{
  undefined4 uVar1;

  mutex_lock(&DAT_c082ef70);
  uVar1 = __rtnl_link_register(param_1);
  netdev_run_todo();
  return uVar1;
}
