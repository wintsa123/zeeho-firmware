// 功能：持 rtnl_lock 调用 _nf_unregister_hook 在全部命名空间注销一条旧式钩子。
// 名称：nf_unregister_hook
// 地址：0xc0649e18
// 组件：Linux
// 反编译器：Ghidra 12.2

void nf_unregister_hook(undefined4 param_1)

{
  rtnl_lock();
  _nf_unregister_hook(param_1);
  rtnl_unlock();
  return;
}
