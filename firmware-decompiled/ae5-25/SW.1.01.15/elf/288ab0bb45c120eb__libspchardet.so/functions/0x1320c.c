// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorUnsignedToFloat，操作全局量 DAT_0003936c、DAT_00039360，根据条件分支处理，返回处理结果。
// 名称：FUN_0001320c
// 地址：0x1320c
// 组件：libspchardet.so
// 反编译器：Ghidra 12.2

float FUN_0001320c(void)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;

  if (DAT_0003936c == 0) {
    return 0.01;
  }
  fVar3 = (float)VectorUnsignedToFloat(DAT_0003936c,(byte)(in_fpscr >> 0x16) & 3);
  fVar1 = (float)VectorUnsignedToFloat(DAT_00039360,(byte)(in_fpscr >> 0x16) & 3);
  fVar2 = (float)VectorUnsignedToFloat(DAT_0003934c,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (float)VectorUnsignedToFloat(DAT_00039368,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (((fVar1 / fVar3) / 0.982851) * fVar2) / fVar4;
  if (1.0 <= fVar4) {
    fVar4 = 0.99;
  }
  return fVar4;
}
