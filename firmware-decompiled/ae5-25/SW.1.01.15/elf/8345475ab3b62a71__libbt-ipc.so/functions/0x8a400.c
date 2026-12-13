// 功能：功能未能确认；可见对 VectorSignedToFloat、cosf 的调用。
// 名称：FUN_0008a400
// 地址：0x8a400
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0008a400(int param_1,int param_2,float *param_3)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  uint in_fpscr;
  float fVar6;
  float fVar7;
  float local_38;
  float local_34 [2];

  iVar5 = param_1 >> 1;
  fVar6 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
  param_3[0] = 1.0;
  param_3[1] = 0.0;
  fVar7 = cosf(fVar6 * (0.7853982 / fVar6));
  param_3[iVar5] = fVar7;
  (param_3 + iVar5)[1] = fVar7;
  if (iVar5 < 3) {
    return;
  }
  iVar1 = 2;
  pfVar3 = param_3;
  pfVar4 = param_3 + param_1;
  do {
    iVar2 = iVar1 + 2;
    fVar7 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
    sincosf(fVar7 * (0.7853982 / fVar6),local_34,&local_38);
    pfVar3[2] = local_38;
    pfVar3[3] = local_34[0];
    pfVar4[-2] = local_34[0];
    pfVar4[-1] = local_38;
    iVar1 = iVar2;
    pfVar3 = pfVar3 + 2;
    pfVar4 = pfVar4 + -2;
  } while (iVar2 < iVar5);
  FUN_00089818(param_1,param_2 + 8,param_3);
  return;
}
