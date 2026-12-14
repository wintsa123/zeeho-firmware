// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00017274、LAB_00017204，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000171b8
// 地址：0x171b8
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

void FUN_000171b8(int param_1,undefined2 *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined2 *puVar9;
  int iVar10;
  int iVar11;
  short *psVar13;
  short *psVar12;
  uint uVar14;
  short *psVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined2 *puVar19;
  bool bVar20;

  uVar2 = *(uint *)(param_1 + 0x30);
  uVar7 = *(uint *)(param_1 + 0x34);
  iVar1 = (int)*(uint *)(param_1 + 0x20) >> (uVar2 & 0xff);
  iVar18 = *(int *)(param_1 + 0x24);
  uVar8 = uVar7 & *(uint *)(param_1 + 0x20);
  if (param_4 < 1) {
LAB_00017274:
    if (param_5 != 0) {
      *(uint *)(param_1 + 0x20) = uVar8;
      *(int *)(param_1 + 0x24) = iVar18;
    }
    return;
  }
  iVar3 = *(int *)(param_1 + 4);
  puVar9 = param_2 + param_4;
  iVar10 = *(int *)(param_1 + 0x1c);
  iVar16 = *(int *)(param_1 + 8);
  iVar4 = *(int *)(param_1 + 0xc);
  iVar17 = *(int *)(param_1 + 0x28);
  iVar11 = *(int *)(param_1 + 0x18);
LAB_00017204:
  if (iVar16 < 1) goto LAB_000172a0;
  do {
    iVar5 = 0;
    psVar12 = (short *)(param_3 + iVar1 * 2);
    psVar15 = (short *)(iVar3 + uVar8 * iVar4 * 2);
    do {
      psVar13 = psVar12 + 1;
      iVar5 = (int)*psVar12 * (int)*psVar15 + iVar5;
      psVar12 = psVar13;
      psVar15 = psVar15 + 1;
    } while ((short *)(param_3 + (iVar16 + iVar1) * 2) != psVar13);
    uVar6 = iVar5 + 0x4000;
    uVar14 = (int)uVar6 >> 0xf;
    bVar20 = uVar14 + 0x8000 < 0x10000;
    if (bVar20) {
      uVar6 = (uint)(short)uVar14;
    }
    else {
      uVar14 = 0x7fff;
    }
    puVar19 = param_2;
    if (!bVar20) {
      uVar6 = uVar14 ^ (int)uVar6 >> 0x1f;
    }
    while( true ) {
      param_2 = puVar19 + 1;
      *puVar19 = (short)uVar6;
      iVar18 = iVar18 + iVar10;
      uVar6 = uVar8 + iVar11;
      if (iVar17 <= iVar18) {
        iVar18 = iVar18 - iVar17;
        uVar8 = uVar7 & uVar6 + 1;
        iVar1 = iVar1 + ((int)(uVar6 + 1) >> (uVar2 & 0xff));
        if (puVar9 != param_2) goto LAB_00017204;
        goto LAB_00017274;
      }
      iVar1 = iVar1 + ((int)uVar6 >> (uVar2 & 0xff));
      uVar8 = uVar6 & uVar7;
      if (puVar9 == param_2) goto LAB_00017274;
      if (0 < iVar16) break;
LAB_000172a0:
      uVar6 = 0;
      puVar19 = param_2;
    }
  } while( true );
}
