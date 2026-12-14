// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000775c0、VectorUnsignedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00079110
// 地址：0x79110
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00079110(int param_1,float *param_2,float *param_3)

{
  int iVar1;
  undefined4 uVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint in_fpscr;
  float fVar8;

  iVar1 = *(int *)(param_1 + 0xc) + -1;
  if (0 < iVar1 * 8) {
    pfVar3 = param_2;
    pfVar5 = param_3;
    do {
      pfVar4 = pfVar3 + 2;
      *pfVar5 = *pfVar3;
      pfVar5[1] = pfVar3[1];
      pfVar3 = pfVar4;
      pfVar5 = pfVar5 + 2;
    } while (pfVar4 != param_2 + iVar1 * 2);
  }
  pfVar5 = param_3;
  for (pfVar3 = param_3; pfVar3 != param_3 + iVar1 * 2; pfVar3 = pfVar3 + 2) {
    fVar8 = pfVar5[1];
    *pfVar3 = *pfVar5;
    pfVar3[1] = -fVar8;
    pfVar5 = pfVar5 + 2;
  }
  uVar7 = *(undefined4 *)(param_1 + 0x14);
  uVar6 = *(undefined4 *)(param_1 + 0x10);
  uVar2 = *(undefined4 *)(param_1 + 8);
  param_3[1] = param_2[iVar1 * 2];
  FUN_000775c0(uVar2,0xffffffff,param_3,uVar6,uVar7);
  pfVar3 = param_3 + *(int *)(param_1 + 8);
  fVar8 = (float)VectorUnsignedToFloat(*(int *)(param_1 + 8),(byte)(in_fpscr >> 0x16) & 3);
  for (; param_3 != pfVar3; param_3 = param_3 + 1) {
    *param_3 = *param_3 * (2.0 / fVar8);
  }
  return;
}
