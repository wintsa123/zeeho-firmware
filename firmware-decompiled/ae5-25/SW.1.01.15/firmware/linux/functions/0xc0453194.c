// 功能：功能未能确认；可见对 module_memfree、kfree 的调用。
// 名称：do_free_init
// 地址：0xc0453194
// 组件：Linux
// 反编译器：Ghidra 12.2

void do_free_init(int param_1)

{
  module_memfree(*(undefined4 *)(param_1 + 8));
  kfree(param_1);
  return;
}
