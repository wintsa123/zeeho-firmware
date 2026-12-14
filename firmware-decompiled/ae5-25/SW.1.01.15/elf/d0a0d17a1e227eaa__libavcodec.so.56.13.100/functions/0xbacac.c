// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000bacac
// 地址：0xbacac
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000bacac(uint *param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;

  uVar7 = *param_1;
  iVar8 = 1 << (uVar7 & 0xff);
  if (iVar8 < 2) {
    (*(code *)param_1[0x17])(param_1 + 2);
    param_2[1] = -param_2[1];
    return;
  }
  pfVar1 = param_2 + iVar8;
  iVar3 = 0;
  pfVar2 = param_2;
  iVar4 = param_1[0x18] + (4 << (uVar7 & 0xff));
  do {
    pfVar1 = pfVar1 + -1;
    iVar3 = iVar3 + 1;
    fVar11 = (*pfVar2 - *pfVar1) * *(float *)(iVar4 + -4);
    fVar12 = (*pfVar2 + *pfVar1) * 0.5;
    *pfVar2 = fVar11 + fVar12;
    pfVar2 = pfVar2 + 1;
    *pfVar1 = fVar12 - fVar11;
    iVar4 = iVar4 + -8;
  } while (iVar3 < iVar8 / 2);
  (*(code *)param_1[0x17])(param_1 + 2,param_2);
  pfVar2 = (float *)param_1[0x18];
  iVar4 = 4 << (uVar7 & 0xff);
  pfVar5 = (float *)(iVar4 + (int)pfVar2);
  fVar11 = param_2[1] * 0.5;
  param_2[1] = -param_2[1];
  pfVar1 = (float *)((int)param_2 + iVar4);
  do {
    pfVar6 = pfVar1 + -2;
    pfVar2 = pfVar2 + 2;
    pfVar5 = pfVar5 + -2;
    fVar13 = pfVar1[-1];
    fVar10 = *pfVar2;
    fVar12 = *pfVar5;
    fVar9 = *pfVar6;
    pfVar1[-1] = fVar11;
    *pfVar6 = fVar13 * fVar10 + fVar9 * fVar12;
    fVar11 = fVar11 + (fVar9 * fVar10 - fVar13 * fVar12);
    pfVar1 = pfVar6;
  } while (pfVar6 != (float *)((int)param_2 + (iVar8 - 2U >> 1) * -8 + iVar4 + -8));
  return;
}
