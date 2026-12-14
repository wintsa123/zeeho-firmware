// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorUnsignedToFloat，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_000478a0
// 地址：0x478a0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

float FUN_000478a0(int param_1,int param_2,int param_3)

{
  float *pfVar1;
  uint in_fpscr;
  float fVar2;
  float fVar3;

  fVar3 = 0.0;
  for (pfVar1 = (float *)(param_1 + param_2 * 4 + 0x64c);
      pfVar1 != (float *)(param_1 + param_3 * 4 + 0x64c); pfVar1 = pfVar1 + 1) {
    fVar3 = fVar3 + *pfVar1;
  }
  fVar2 = (float)VectorUnsignedToFloat(param_3 - param_2,(byte)(in_fpscr >> 0x16) & 3);
  return fVar3 / fVar2;
}
