// 功能：功能未能确认；可见对 fmaf 的调用。
// 名称：FUN_0004f390
// 地址：0x4f390
// 组件：gocsdk
// 反编译器：Ghidra 12.2

float FUN_0004f390(float *param_1,float *param_2,int param_3)

{
  float *pfVar1;
  float __x;
  float __y;
  float __z;

  if (param_3 == 0) {
    return 0.0;
  }
  __z = 0.0;
  pfVar1 = param_1 + param_3;
  do {
    __x = *param_1;
    param_1 = param_1 + 1;
    __y = *param_2;
    param_2 = param_2 + 1;
    __z = fmaf(__x,__y,__z);
  } while (param_1 != pfVar1);
  return __z;
}
