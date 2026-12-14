// 功能：qRound 单精度浮点取整：按舍入模式计算最接近整数。
// 名称：qRound
// 地址：0x41e9cbec
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* qRound(float) */

int qRound(float param_1)

{
  uint uVar1;
  uint in_fpscr;
  float fVar2;

  uVar1 = in_fpscr & 0xfffffff | (uint)(param_1 < 0.0) << 0x1f;
  if (SUB41(uVar1 >> 0x1f,0) == NAN(param_1)) {
    return (int)(param_1 + 0.5);
  }
  fVar2 = (float)VectorSignedToFloat((int)(param_1 - 1.0),(byte)(uVar1 >> 0x16) & 3);
  return (int)((param_1 - fVar2) + 0.5) + (int)(param_1 - 1.0);
}
