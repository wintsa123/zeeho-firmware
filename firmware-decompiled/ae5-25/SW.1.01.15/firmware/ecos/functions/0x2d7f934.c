// 功能：将 param_2 写入 param_1 偏移 0x45c 处的字段。
// 名称：FUN_ram_02d7f934
// 地址：0x2d7f934
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7f934(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x45c) = param_2;
  return;
}
