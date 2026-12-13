// 功能：功能未能确认；可见对 iterate_supers、kfree 的调用。
// 名称：do_thaw_all
// 地址：0xc04af320
// 组件：Linux
// 反编译器：Ghidra 12.2

void do_thaw_all(undefined4 param_1)

{
  iterate_supers(0xc04af349,0);
  kfree(param_1);
  printk(&DAT_c0755f54);
  return;
}
