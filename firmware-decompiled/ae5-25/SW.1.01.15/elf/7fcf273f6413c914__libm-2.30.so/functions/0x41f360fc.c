// 功能：实现 ceilf32：处理相关业务逻辑；调用 ABS，根据条件分支处理，返回处理结果。
// 名称：ceilf32
// 地址：0x41f360fc
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float ceilf32(float __x)

{
  uint uVar1;
  uint uVar2;

  uVar2 = ((uint)ABS(__x) >> 0x17) - 0x7f;
  if ((int)uVar2 < 0x17) {
    if ((int)uVar2 < 0) {
      if ((int)__x < 0) {
        return -0.0;
      }
      if (__x == 0.0) {
        return 0.0;
      }
      __x = 1.0;
    }
    else {
      uVar1 = 0x7fffff >> (uVar2 & 0xff);
      if (((uint)__x & uVar1) != 0) {
        if (0 < (int)__x) {
          __x = (float)((int)__x + (0x800000 >> (uVar2 & 0xff)));
        }
        return (float)((uint)__x & ~uVar1);
      }
    }
  }
  else if (uVar2 == 0x80) {
    return __x + __x;
  }
  return __x;
}
