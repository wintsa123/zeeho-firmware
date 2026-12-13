// 功能：读取并返回 param_1 偏移 0x10 处的字段。
// 名称：FUN_ram_02dcd710
// 地址：0x2dcd710
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8 FUN_ram_02dcd710(int param_1)

{
  return *(undefined8 *)(param_1 + 0x10);
}
