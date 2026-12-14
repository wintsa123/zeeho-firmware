// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、expf，操作全局量 DAT_00058518、DAT_00058520，根据条件分支处理，返回处理结果。
// 名称：FUN_0003815c
// 地址：0x3815c
// 组件：as_server
// 反编译器：Ghidra 12.2

float FUN_0003815c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint in_fpscr;
  float fVar5;
  float fVar6;

  if (param_1 < DAT_00058518) {
    return 0.0;
  }
  if (param_1 < DAT_00058520) {
    iVar4 = 1;
    iVar3 = 0;
    iVar1 = DAT_00058518;
    iVar2 = DAT_00058520;
  }
  else if (param_1 < DAT_00058528) {
    iVar4 = 2;
    iVar3 = 1;
    iVar1 = DAT_00058520;
    iVar2 = DAT_00058528;
  }
  else {
    if (DAT_00058530 <= param_1) {
      return 1.0;
    }
    iVar4 = 3;
    iVar3 = 2;
    iVar1 = DAT_00058528;
    iVar2 = DAT_00058530;
  }
  fVar6 = (float)VectorSignedToFloat(param_1 - iVar1,(byte)(in_fpscr >> 0x16) & 3);
  fVar5 = (float)VectorSignedToFloat(iVar2 - iVar1,(byte)(in_fpscr >> 0x16) & 3);
  fVar5 = expf(((fVar6 * ((float)(&DAT_0005851c)[iVar4 * 2] - (float)(&DAT_0005851c)[iVar3 * 2])) /
                fVar5 + (float)(&DAT_0005851c)[iVar3 * 2]) * 0.115129);
  return fVar5;
}
