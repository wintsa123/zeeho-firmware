// 功能：功能未能确认；可见对 NAN、ABS 的调用。
// 名称：dremf
// 地址：0x41f1b1f0
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float dremf(float __x,float __y)

{
  float fVar1;

  if (((__y == 0.0 && !NAN(__x)) || ((3.4028235e+38 < ABS(__x) && (!NAN(__y))))) &&
     (_LIB_VERSION != -1)) {
    fVar1 = (float)FUN_41f1b7b4(0x80);
    return fVar1;
  }
  fVar1 = (float)__remainderf_finite();
  return fVar1;
}
