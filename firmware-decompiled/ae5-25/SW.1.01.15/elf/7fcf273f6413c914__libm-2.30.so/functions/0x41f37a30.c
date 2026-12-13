// 功能：功能未能确认；可见对 VectorSignedToFloat 的调用。
// 名称：log2f32
// 地址：0x41f37a30
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float log2f32(float __x)

{
  int iVar1;
  uint uVar2;
  uint in_fpscr;
  float fVar3;
  double dVar4;
  double dVar5;

  if (__x == 1.0) {
    return 0.0;
  }
  if (0x7effffff < (int)__x - 0x800000U) {
    if ((int)__x << 1 == 0) {
      fVar3 = (float)FUN_41f4025c(1);
      return fVar3;
    }
    if (__x == INFINITY) {
      return INFINITY;
    }
    if (0xfeffffff < (uint)((int)__x << 1) || (int)__x < 0) {
      fVar3 = (float)FUN_41f40280();
      return fVar3;
    }
    __x = (float)((int)(__x * 8388608.0) + -0xb800000);
  }
  uVar2 = (int)__x + 0xc0cd0000;
  iVar1 = ((uVar2 & 0x7fffff) >> 0x13) * 0x10;
  dVar5 = (double)(float)((int)__x - (uVar2 & 0xff800000)) * *(double *)(&DAT_41f63b98 + iVar1) -
          1.0;
  dVar4 = (double)VectorSignedToFloat((int)uVar2 >> 0x17,(byte)(in_fpscr >> 0x16) & 3);
  return (float)(dVar4 + *(double *)(&DAT_41f63ba0 + iVar1) + dVar5 * 1.4426950186867042 +
                (dVar5 * 0.4811247078767291 + -0.7213476299867769 +
                dVar5 * dVar5 * -0.36051725506874704) * dVar5 * dVar5);
}
