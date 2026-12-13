// 功能：读取并返回 param_1 偏移 4 处的字段。
// 名称：FUN_ram_02e68904
// 地址：0x2e68904
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e68904(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}
