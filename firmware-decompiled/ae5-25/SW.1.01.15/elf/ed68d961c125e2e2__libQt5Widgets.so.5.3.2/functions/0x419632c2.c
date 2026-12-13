// 功能：功能未能确认。
// 名称：FUN_419632c2
// 地址：0x419632c2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419632c2(float *param_1,float *param_2)

{
  float fVar1;

  fVar1 = *param_2;
  if (0.0 <= fVar1) {
    if (*param_1 < fVar1) {
      *param_1 = fVar1;
    }
  }
  fVar1 = param_2[1];
  if (0.0 <= fVar1) {
    if (param_1[1] < fVar1) {
      param_1[1] = fVar1;
    }
  }
  return;
}
