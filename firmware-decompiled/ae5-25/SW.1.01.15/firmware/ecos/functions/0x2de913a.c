// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x690 处的操作。
// 名称：FUN_ram_02de913a
// 地址：0x2de913a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de913a(int param_1)

{
  *(int *)(param_1 + 0x9d8) = *(int *)(param_1 + 0x9d8) + 1;
  *(undefined4 *)(param_1 + 0x690) = 0;
  *(undefined4 *)(param_1 + 0x694) = 0;
  return 1;
}
