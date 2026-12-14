// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_003132d4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0031311c
// 地址：0x31311c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0031311c(int *param_1)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  short *psVar14;
  int iVar15;
  int iVar16;
  int local_4c;
  int local_48;

  piVar11 = param_1;
  do {
    while( true ) {
      sVar2 = *(short *)((int)piVar11 + 2);
      iVar6 = (int)sVar2;
      if ((piVar11[3] != 0 || (piVar11[1] != 0 || piVar11[2] != 0)) || iVar6 != 0) break;
      iVar6 = (((int)(short)*piVar11 + 1U & 0x1ffff) >> 1) * 0x10001;
      piVar11[2] = iVar6;
      piVar11[3] = iVar6;
      *piVar11 = iVar6;
      piVar11[1] = iVar6;
      piVar11 = piVar11 + 4;
      if (param_1 + 0x20 == piVar11) goto LAB_003132d4;
    }
    sVar3 = (short)piVar11[1];
    sVar4 = *(short *)((int)piVar11 + 6);
    local_4c = sVar3 * 0xa73d + (short)*piVar11 * 0x7fff + 0x8000;
    iVar12 = local_4c + sVar3 * -0x61f7;
    iVar7 = iVar6 * 0x9683 + sVar4 * -0x2351;
    local_48 = iVar12 + sVar3 * -0x8a8c;
    iVar9 = local_48 + sVar3 * -0x61f7;
    iVar5 = iVar6 * 0xb18b + sVar4 * 0x9683;
    iVar6 = sVar2 * 0x6492 + sVar4 * -0xb18b;
    iVar8 = sVar2 * 0x2351 + sVar4 * -0x6492;
    if (piVar11[2] != 0 || piVar11[3] != 0) {
      iVar13 = (int)(short)piVar11[3];
      sVar2 = *(short *)((int)piVar11 + 10);
      iVar16 = (short)piVar11[2] * 0x7fff + (short)piVar11[3] * 0x4546;
      sVar3 = *(short *)((int)piVar11 + 0xe);
      local_4c = local_4c + iVar16;
      iVar6 = sVar3 * 0x9683 + sVar2 * 0x2351 + iVar6;
      iVar15 = (short)piVar11[2] * -0x7fff + iVar13 * -0xa73d;
      iVar12 = iVar12 + iVar15;
      iVar5 = sVar3 * 0x2351 + sVar2 * 0x6492 + iVar5;
      iVar9 = iVar9 + iVar16 + iVar13 * -0x8a8c;
      iVar7 = sVar3 * -0x6492 + sVar2 * -0xb18b + iVar7;
      iVar8 = sVar3 * -0xb18b + sVar2 * 0x9683 + iVar8;
      local_48 = local_48 + iVar13 * 0x14e7a + iVar15;
    }
    *(short *)(piVar11 + 2) = (short)((uint)(iVar9 - iVar8) >> 0x10);
    *(short *)piVar11 = (short)((uint)(local_4c + iVar5) >> 0x10);
    *(short *)((int)piVar11 + 0xe) = (short)((uint)(local_4c - iVar5) >> 0x10);
    *(short *)((int)piVar11 + 2) = (short)((uint)(iVar12 + iVar7) >> 0x10);
    *(short *)(piVar11 + 3) = (short)((uint)(iVar12 - iVar7) >> 0x10);
    *(short *)(piVar11 + 1) = (short)((uint)(local_48 + iVar6) >> 0x10);
    *(short *)((int)piVar11 + 10) = (short)((uint)(local_48 - iVar6) >> 0x10);
    piVar10 = piVar11 + 4;
    *(short *)((int)piVar11 + 6) = (short)((uint)(iVar9 + iVar8) >> 0x10);
    piVar11 = piVar10;
  } while (param_1 + 0x20 != piVar10);
LAB_003132d4:
  psVar14 = (short *)((int)param_1 + -2);
  do {
    psVar1 = psVar14 + 1;
    sVar2 = psVar14[0x11];
    sVar3 = psVar14[0x19];
    sVar4 = psVar14[9];
    iVar5 = sVar2 * 0xa73d + (*psVar1 + 2) * 0x7fff;
    iVar12 = iVar5 + sVar2 * -0x61f7;
    iVar8 = iVar12 + sVar2 * -0x8a8c;
    iVar7 = sVar4 * 0xb18b + sVar3 * 0x9683;
    local_48 = sVar4 * 0x2351 + sVar3 * -0x6492;
    iVar9 = iVar8 + sVar2 * -0x61f7;
    iVar6 = sVar4 * 0x9683 + sVar3 * -0x2351;
    local_4c = sVar4 * 0x6492 + sVar3 * -0xb18b;
    iVar15 = (int)psVar14[0x21];
    if (iVar15 != 0) {
      iVar5 = iVar5 + iVar15 * 0x7fff;
      iVar9 = iVar9 + iVar15 * 0x7fff;
      iVar12 = iVar12 + iVar15 * -0x7fff;
      iVar8 = iVar8 + iVar15 * -0x7fff;
    }
    sVar2 = psVar14[0x29];
    iVar15 = (int)sVar2;
    if (iVar15 != 0) {
      iVar7 = sVar2 * 0x6492 + iVar7;
      local_4c = sVar2 * 0x2351 + local_4c;
      iVar6 = iVar15 * -0xb18b + iVar6;
      local_48 = iVar15 * 0x9683 + local_48;
    }
    sVar2 = psVar14[0x31];
    iVar15 = (int)sVar2;
    if (iVar15 != 0) {
      iVar5 = sVar2 * 0x4546 + iVar5;
      iVar12 = iVar15 * -0xa73d + iVar12;
      iVar8 = iVar15 * 0xa73d + iVar8;
      iVar9 = sVar2 * -0x4546 + iVar9;
    }
    sVar2 = psVar14[0x39];
    iVar15 = (int)sVar2;
    if (iVar15 != 0) {
      iVar7 = sVar2 * 0x2351 + iVar7;
      local_4c = iVar15 * 0x9683 + local_4c;
      iVar6 = sVar2 * -0x6492 + iVar6;
      local_48 = iVar15 * -0xb18b + local_48;
    }
    psVar14[0x29] = (short)(iVar8 - local_4c >> 0x11);
    *psVar1 = (short)(iVar5 + iVar7 >> 0x11);
    psVar14[0x39] = (short)(iVar5 - iVar7 >> 0x11);
    psVar14[9] = (short)(iVar12 + iVar6 >> 0x11);
    psVar14[0x31] = (short)(iVar12 - iVar6 >> 0x11);
    psVar14[0x11] = (short)(iVar8 + local_4c >> 0x11);
    psVar14[0x19] = (short)(iVar9 + local_48 >> 0x11);
    psVar14[0x21] = (short)(iVar9 - local_48 >> 0x11);
    psVar14 = psVar1;
  } while ((short *)((int)param_1 + 0xe) != psVar1);
  return;
}
