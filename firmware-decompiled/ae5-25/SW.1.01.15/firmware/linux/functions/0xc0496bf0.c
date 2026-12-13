// 功能：功能未能确认；可见对 search_binary_handler_part_0 的调用。
// 名称：search_binary_handler
// 地址：0xc0496bf0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 search_binary_handler(int param_1)

{
  undefined4 uVar1;

  if (*(uint *)(param_1 + 0x94) < 6) {
    uVar1 = search_binary_handler_part_0();
    return uVar1;
  }
  return 0xffffffd8;
}
