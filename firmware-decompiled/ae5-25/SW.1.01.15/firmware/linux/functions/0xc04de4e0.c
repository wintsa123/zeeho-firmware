// 功能：功能未能确认；可见对 module_put 的调用。
// 名称：unload_nls
// 地址：0xc04de4e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void unload_nls(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  module_put(*(undefined4 *)(param_1 + 0x18));
  return;
}
