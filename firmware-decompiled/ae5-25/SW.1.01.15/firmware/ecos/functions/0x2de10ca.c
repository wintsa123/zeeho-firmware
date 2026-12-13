// 功能：将 (uint)(0x1d < *(uint *)(param_1 + 0x9e4)) 写入 *param_2。
// 名称：FUN_ram_02de10ca
// 地址：0x2de10ca
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02de10ca(int param_1,uint *param_2)

{
  *param_2 = (uint)(0x1d < *(uint *)(param_1 + 0x9e4));
  return;
}
