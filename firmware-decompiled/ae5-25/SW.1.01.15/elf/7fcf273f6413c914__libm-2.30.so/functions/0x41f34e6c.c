// 功能：实现 logf32：处理相关业务逻辑；调用 FUN_41f4025c、FUN_41f40280、VectorSignedToFloat，操作全局量 DAT_41f63a78、DAT_41f63a80，根据条件分支处理，返回处理结果。
// 名称：logf32
// 地址：0x41f34e6c
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float logf32(float __x)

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
  dVar5 = (double)(float)((int)__x - (uVar2 & 0xff800000)) * *(double *)(&DAT_41f63a78 + iVar1) -
          1.0;
  dVar4 = (double)VectorSignedToFloat((int)uVar2 >> 0x17,(byte)(in_fpscr >> 0x16) & 3);
  return (float)(*(double *)(&DAT_41f63a80 + iVar1) + dVar4 * 0.6931471805599453 + dVar5 +
                (dVar5 * 0.333456765744066 + -0.4999997485802103 +
                dVar5 * dVar5 * -0.25089342214237154) * dVar5 * dVar5);
}
