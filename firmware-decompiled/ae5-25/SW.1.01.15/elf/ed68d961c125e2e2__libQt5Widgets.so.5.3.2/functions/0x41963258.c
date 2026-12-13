// 功能：功能未能确认。
// 名称：FUN_41963258
// 地址：0x41963258
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41963258(float *param_1,float *param_2,undefined4 param_3,float param_4)

{
  if (*param_1 < 0.0) {
    param_4 = *param_2;
  }
  if (*param_1 < 0.0) {
    *param_1 = param_4;
  }
  if (param_1[1] < 0.0) {
    param_1[1] = param_2[1];
  }
  return;
}
