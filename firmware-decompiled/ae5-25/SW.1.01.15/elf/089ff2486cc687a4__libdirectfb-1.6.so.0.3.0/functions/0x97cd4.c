// 功能：功能未能确认。
// 名称：Genefx_Aop_prev_crab
// 地址：0x97cd4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void Genefx_Aop_prev_crab(int param_1)

{
  *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + 1;
  *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) - *(int *)(param_1 + 0xac);
  return;
}
