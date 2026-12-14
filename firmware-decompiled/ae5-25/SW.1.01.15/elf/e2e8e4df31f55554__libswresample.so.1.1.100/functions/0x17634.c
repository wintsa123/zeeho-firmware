// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000176ce、LAB_00017678，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00017634
// 地址：0x17634
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

void FUN_00017634(int param_1,float *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  float *pfVar13;
  int iVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;

  uVar11 = *(uint *)(param_1 + 0x30);
  uVar12 = *(uint *)(param_1 + 0x34);
  iVar10 = *(int *)(param_1 + 0x24);
  iVar1 = (int)*(uint *)(param_1 + 0x20) >> (uVar11 & 0xff);
  uVar8 = uVar12 & *(uint *)(param_1 + 0x20);
  if (param_4 < 1) {
LAB_000176ce:
    if (param_5 != 0) {
      *(uint *)(param_1 + 0x20) = uVar8;
      *(int *)(param_1 + 0x24) = iVar10;
    }
    return;
  }
  iVar2 = *(int *)(param_1 + 4);
  pfVar13 = param_2 + param_4;
  iVar5 = *(int *)(param_1 + 0x1c);
  iVar14 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(param_1 + 0xc);
  iVar6 = *(int *)(param_1 + 0x18);
  iVar15 = *(int *)(param_1 + 0x28);
LAB_00017678:
  if (iVar14 < 1) goto LAB_000176f6;
  do {
    fVar18 = 0.0;
    pfVar4 = (float *)(iVar2 + uVar8 * iVar3 * 4);
    pfVar7 = (float *)(param_3 + iVar1 * 4);
    do {
      fVar16 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      fVar17 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      fVar18 = fVar18 + fVar16 * fVar17;
    } while ((float *)(param_3 + (iVar14 + iVar1) * 4) != pfVar7);
    while( true ) {
      *param_2 = fVar18;
      param_2 = param_2 + 1;
      iVar10 = iVar10 + iVar5;
      uVar9 = uVar8 + iVar6;
      if (iVar15 <= iVar10) {
        uVar8 = uVar12 & uVar9 + 1;
        iVar10 = iVar10 - iVar15;
        iVar1 = iVar1 + ((int)(uVar9 + 1) >> (uVar11 & 0xff));
        if (pfVar13 == param_2) goto LAB_000176ce;
        goto LAB_00017678;
      }
      iVar1 = iVar1 + ((int)uVar9 >> (uVar11 & 0xff));
      uVar8 = uVar12 & uVar9;
      if (pfVar13 == param_2) goto LAB_000176ce;
      if (0 < iVar14) break;
LAB_000176f6:
      fVar18 = 0.0;
    }
  } while( true );
}
