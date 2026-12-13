// 功能：功能未能确认；可见调用方 QVariant::cmp。
// 名称：FUN_415b1958
// 地址：0x415b1958
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_415b1958(float param_1,float param_2)

{
  float fVar1;

  fVar1 = param_1 - param_2;
  if (fVar1 < 0.0) {
    fVar1 = -fVar1;
  }
  if (param_1 < 0.0) {
    param_1 = -param_1;
  }
  if (param_2 < 0.0) {
    param_2 = -param_2;
  }
  if (param_1 < param_2) {
    param_2 = param_1;
  }
  return fVar1 * 100000.0 <= param_2;
}
