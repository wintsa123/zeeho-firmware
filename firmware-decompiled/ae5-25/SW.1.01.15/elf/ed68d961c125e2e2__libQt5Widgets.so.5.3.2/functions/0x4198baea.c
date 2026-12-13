// 功能：功能未能确认；可见返回表达式 fVar1 + fVar2。
// 名称：FUN_4198baea
// 地址：0x4198baea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

float FUN_4198baea(float *param_1)

{
  float fVar1;
  float fVar2;

  fVar2 = *param_1;
  fVar1 = param_1[1];
  if (fVar2 < 0.0) {
    fVar2 = -fVar2;
  }
  if (fVar1 < 0.0) {
    fVar1 = -fVar1;
  }
  return fVar1 + fVar2;
}
