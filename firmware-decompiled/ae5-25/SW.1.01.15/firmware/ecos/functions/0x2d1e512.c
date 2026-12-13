// 功能：功能未能确认；可见将 0 写入 param_1 偏移 4 处的操作。
// 名称：FUN_ram_02d1e512
// 地址：0x2d1e512
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1e512(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  FUN_ram_02db6440(param_1 + 0x14);
  return 0;
}
