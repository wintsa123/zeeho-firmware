// 功能：功能未能确认。
// 名称：FUN_ram_02e11624
// 地址：0x2e11624
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e11624(int param_1,uint *param_2)

{
  *param_2 = *(uint *)(param_1 + 0x3790) & 0x1ff;
  param_2[1] = 0;
  return;
}
