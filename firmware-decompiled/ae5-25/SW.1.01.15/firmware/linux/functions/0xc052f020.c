// 功能：功能未能确认；可见对 idr_destroy、kfree 的调用。
// 名称：ida_destroy
// 地址：0xc052f020
// 组件：Linux
// 反编译器：Ghidra 12.2

void ida_destroy(int param_1)

{
  idr_destroy();
  kfree(*(undefined4 *)(param_1 + 0x18));
  return;
}
