// 功能：功能未能确认；可见对 feraiseexcept、logf32 的调用。
// 名称：logf
// 地址：0x41f1b060
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float logf(float __x)

{
  undefined4 uVar1;
  float fVar2;

  if ((__x <= 0.0) && (_LIB_VERSION != -1)) {
    if (__x == 0.0) {
      feraiseexcept(2);
      uVar1 = 0x74;
    }
    else {
      feraiseexcept(1);
      uVar1 = 0x75;
    }
    fVar2 = (float)FUN_41f1b7b4(__x,__x,uVar1);
    return fVar2;
  }
  fVar2 = logf32(__x);
  return fVar2;
}
