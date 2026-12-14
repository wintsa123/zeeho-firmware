// 功能：内部函数：作为内部辅助例程执行数据处理；调用 cosf、VectorSignedToFloat、ABS、floorf，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00046938
// 地址：0x46938
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00046938(int param_1)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;

  fVar1 = cosf(*(float *)(param_1 + 0xa54));
  fVar4 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x414),(byte)(in_fpscr >> 0x16) & 3);
  fVar2 = 343.0 / ((ABS(fVar1) + 1.0) * *(float *)(param_1 + 0x434));
  fVar3 = fVar4 * 0.5;
  fVar1 = fVar2 * 0.5;
  fVar2 = fVar2 * 0.75;
  if (fVar3 < fVar1) {
    fVar1 = fVar3;
  }
  if (fVar2 <= fVar3) {
    fVar3 = fVar2;
  }
  fVar1 = floorf((fVar1 * 256.0) / fVar4 + 0.5);
  *(uint *)(param_1 + 0x440) = (uint)(0.0 < fVar1) * (int)fVar1;
  fVar1 = floorf((fVar3 * 256.0) / fVar4 + 0.5);
  *(uint *)(param_1 + 0x444) = (uint)(0.0 < fVar1) * (int)fVar1;
  return;
}
