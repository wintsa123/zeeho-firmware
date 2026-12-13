// 功能：功能未能确认；可见对 feraiseexcept、log2f32 的调用。
// 名称：log2f
// 地址：0x41f1afa8
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float log2f(float __x)

{
  undefined4 uVar1;
  float fVar2;

  if ((__x <= 0.0) && (_LIB_VERSION != -1)) {
    if (__x == 0.0) {
      feraiseexcept(2);
      uVar1 = 0x94;
    }
    else {
      feraiseexcept(1);
      uVar1 = 0x95;
    }
    fVar2 = (float)FUN_41f1b7b4(__x,__x,uVar1);
    return fVar2;
  }
  fVar2 = log2f32(__x);
  return fVar2;
}
