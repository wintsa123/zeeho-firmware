// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、FUN_414d67c6，读写参数对象字段，返回处理结果。
// 名称：FUN_414d6878
// 地址：0x414d6878
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_414d6878(float param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint in_fpscr;
  float fVar5;

  iVar4 = *param_3;
  iVar3 = param_3[1];
  iVar2 = param_4[1];
  fVar5 = (float)VectorSignedToFloat(*param_4 - iVar4,(byte)(in_fpscr >> 0x16) & 3);
  iVar1 = FUN_414d67c6(fVar5 * param_1);
  fVar5 = (float)VectorSignedToFloat(iVar2 - iVar3,(byte)(in_fpscr >> 0x16) & 3);
  iVar2 = FUN_414d67c6(fVar5 * param_1);
  *param_2 = iVar4 + iVar1;
  param_2[1] = iVar3 + iVar2;
  return param_2;
}
