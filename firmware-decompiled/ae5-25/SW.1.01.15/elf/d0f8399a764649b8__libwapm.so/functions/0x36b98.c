// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、cos、sincos、FUN_000360b0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00036b98
// 地址：0x36b98
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_00036b98(int param_1,int param_2,float *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  uint in_fpscr;
  float fVar6;
  float fVar7;
  double dVar8;
  double local_40;
  double local_38;

  iVar3 = param_1 >> 1;
  *param_3 = 1.0;
  param_3[1] = 0.0;
  fVar6 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  dVar8 = cos((double)(fVar6 * (0.7853982 / fVar6)));
  param_3[iVar3] = (float)dVar8;
  (param_3 + iVar3)[1] = (float)dVar8;
  if (iVar3 < 3) {
    return;
  }
  iVar1 = 2;
  pfVar4 = param_3 + param_1;
  pfVar5 = param_3;
  do {
    iVar2 = iVar1 + 2;
    fVar7 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
    sincos((double)(fVar7 * (0.7853982 / fVar6)),&local_38,&local_40);
    pfVar5[2] = (float)local_40;
    pfVar5[3] = (float)local_38;
    pfVar4[-2] = (float)local_38;
    pfVar4[-1] = (float)local_40;
    iVar1 = iVar2;
    pfVar4 = pfVar4 + -2;
    pfVar5 = pfVar5 + 2;
  } while (iVar2 < iVar3);
  FUN_000360b0(param_1,param_2 + 8,param_3);
  return;
}
