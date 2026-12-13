// 功能：功能未能确认；可见对 sin、cosf32x 的调用。
// 名称：FUN_41f2dc60
// 地址：0x41f2dc60
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41f2dc60(void)

{
  double in_d0;

  if (in_d0 <= 0.25) {
    sin(in_d0 * 3.141592653589793);
    return;
  }
  cosf32x((0.5 - in_d0) * 3.141592653589793);
  return;
}
