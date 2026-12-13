// 功能：功能未能确认；可见对 rtnl_lock、_nf_register_hook 的调用。
// 名称：nf_register_hook
// 地址：0xc0649d58
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nf_register_hook(undefined4 param_1)

{
  undefined4 uVar1;

  rtnl_lock();
  uVar1 = _nf_register_hook(param_1);
  rtnl_unlock();
  return uVar1;
}
