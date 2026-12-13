// 功能：功能未能确认；可见对 exp2f、ABS 的调用。
// 名称：exp2f
// 地址：0x41f1aadc
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float exp2f(float __x)

{
  undefined4 uVar1;
  float fVar2;

  fVar2 = exp2f(__x);
  if ((((3.4028235e+38 < ABS(fVar2)) || (fVar2 == 0.0)) && (ABS(__x) <= 3.4028235e+38)) &&
     (_LIB_VERSION != -1)) {
    if ((int)__x < 0) {
      uVar1 = 0x91;
    }
    else {
      uVar1 = 0x90;
    }
    fVar2 = (float)FUN_41f1b7b4(__x,__x,uVar1);
    return fVar2;
  }
  return fVar2;
}
