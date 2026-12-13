// 功能：功能未能确认；可见对 powf32、ABS 的调用。
// 名称：powf
// 地址：0x41f1b0bc
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float powf(float __x,float __y)

{
  float fVar1;

  fVar1 = powf32(__x,__y);
  if (3.4028235e+38 < ABS(fVar1)) {
    if (((_LIB_VERSION != -1) && (ABS(__x) <= 3.4028235e+38)) && (ABS(__y) <= 3.4028235e+38)) {
      if (NAN(fVar1)) {
        fVar1 = (float)FUN_41f1b7b4(__x,__y,0x7c);
        return fVar1;
      }
      if ((__x == 0.0) && (__y < 0.0)) {
        if (((int)__x < 0) && ((int)fVar1 < 0)) {
          fVar1 = (float)FUN_41f1b7b4(__x,__y,0x7b);
          return fVar1;
        }
        fVar1 = (float)FUN_41f1b7b4(__x,__y,0x8f);
        return fVar1;
      }
      fVar1 = (float)FUN_41f1b7b4(__x,__y,0x79);
      return fVar1;
    }
  }
  else if ((((fVar1 == 0.0) && (ABS(__x) <= 3.4028235e+38)) && (__x != 0.0)) &&
          ((ABS(__y) <= 3.4028235e+38 && (_LIB_VERSION != -1)))) {
    fVar1 = (float)FUN_41f1b7b4(__x,__y,0x7a);
    return fVar1;
  }
  return fVar1;
}
