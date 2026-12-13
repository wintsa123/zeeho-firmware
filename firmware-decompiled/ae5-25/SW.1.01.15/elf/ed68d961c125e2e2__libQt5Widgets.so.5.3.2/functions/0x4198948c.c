// 功能：功能未能确认。
// 名称：FUN_4198948c
// 地址：0x4198948c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4198948c(int param_1,float *param_2)

{
  float fVar1;

  fVar1 = *param_2;
  *(float *)(param_1 + 0xa4) = param_2[1] / 0.0254;
  *(float *)(param_1 + 0xa0) = fVar1 / 0.0254;
  return;
}
