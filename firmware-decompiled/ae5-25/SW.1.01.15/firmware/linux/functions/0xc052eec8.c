// 功能：功能未能确认；可见对 __memzero 的调用。
// 名称：ida_init
// 地址：0xc052eec8
// 组件：Linux
// 反编译器：Ghidra 12.2

void ida_init(undefined4 param_1)

{
  __memzero(param_1,0x1c);
  __memzero(param_1,0x18);
  return;
}
