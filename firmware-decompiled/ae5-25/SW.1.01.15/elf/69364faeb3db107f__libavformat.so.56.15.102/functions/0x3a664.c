// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、avio_seek、avio_skip、avio_rb64、FUN_000ad8a4，操作全局量 LAB_0003a692、LAB_0003a918，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003a664
// 地址：0x3a664
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0003a664(int param_1,undefined4 param_2,uint param_3,uint param_4,int param_5)

{
  ulonglong uVar1;
  ulonglong uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 extraout_r1;
  int iVar7;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int extraout_r1_02;
  undefined4 extraout_r1_03;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  bool bVar13;
  bool bVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  longlong lVar18;
  longlong lVar19;
  undefined8 uVar20;
  uint local_50;
  uint uStack_4c;
  uint local_40;
  uint uStack_3c;

  puVar4 = *(uint **)(param_1 + 0xc);
  uVar3 = *puVar4;
  uVar5 = puVar4[1];
  if (uVar3 == 0 && uVar5 == 0) {
    uVar8 = puVar4[2];
    uVar10 = puVar4[3];
LAB_0003a692:
    uVar3 = 0x1000;
    uVar5 = 0;
    uStack_3c = (uVar10 - 1) + (uint)(0xfff < uVar8);
    local_40 = uVar8;
  }
  else {
    uVar8 = puVar4[2];
    uVar10 = puVar4[3];
    if ((int)((uVar5 - uVar10) - (uint)(uVar3 < uVar8)) < 0 ==
        (SBORROW4(uVar5,uVar10) != SBORROW4(uVar5 - uVar10,(uint)(uVar3 < uVar8))))
    goto LAB_0003a692;
    uVar12 = *(undefined4 *)(param_1 + 0x10);
    avio_seek(uVar12,0,0x1000,0,0);
    avio_skip(uVar12,extraout_r1_03,4,0);
    uVar20 = avio_rb64(uVar12);
    iVar6 = (int)((ulonglong)uVar20 >> 0x20);
    bVar13 = (uint)uVar20 < param_3;
    if ((int)((iVar6 - param_4) - (uint)bVar13) < 0 ==
        (SBORROW4(iVar6,param_4) != SBORROW4(iVar6 - param_4,(uint)bVar13))) {
      uVar3 = *puVar4;
      uVar5 = puVar4[1];
      local_40 = puVar4[2];
      uVar9 = puVar4[3];
    }
    else {
      uVar3 = 0x1000;
      uVar5 = 0;
      local_40 = *puVar4;
      uVar9 = puVar4[1];
    }
    uVar8 = *(uint *)(*(int *)(param_1 + 0xc) + 8);
    uVar10 = *(uint *)(*(int *)(param_1 + 0xc) + 0xc);
    uStack_3c = (uVar9 - 1) + (uint)(0xfff < local_40);
  }
  local_40 = local_40 - 0x1000;
  if ((int)((uStack_3c - uVar5) - (uint)(local_40 < uVar3)) < 0 ==
      (SBORROW4(uStack_3c,uVar5) != SBORROW4(uStack_3c - uVar5,(uint)(local_40 < uVar3)))) {
    local_50 = uVar3;
    uStack_4c = uVar5;
    do {
      uVar12 = *(undefined4 *)(param_1 + 0x10);
      iVar6 = (uVar10 - 1) + (uint)(0xffe < uVar8);
      bVar13 = local_50 < uVar8 - 0xfff;
      uVar3 = local_50;
      uVar5 = uStack_4c;
      if ((int)((uStack_4c - iVar6) - (uint)bVar13) < 0 ==
          (SBORROW4(uStack_4c,iVar6) != SBORROW4(uStack_4c - iVar6,(uint)bVar13))) {
        uVar3 = uVar8 - 0x1000;
        uVar5 = (uVar10 - 1) + (uint)(0xfff < uVar8);
      }
      iVar6 = uVar5 - (uVar3 < 0x1000);
      if ((int)uVar5 < (int)(uint)(uVar3 < 0x1000)) {
        uVar3 = 0x1000;
        uVar5 = 0;
      }
      avio_seek(uVar12,iVar6,uVar3,uVar5,0);
      avio_skip(uVar12,extraout_r1,4,0);
      lVar18 = avio_rb64(uVar12);
      iVar6 = (int)((ulonglong)lVar18 >> 0x20);
      uVar8 = (uint)lVar18;
      uVar12 = *(undefined4 *)(param_1 + 0x10);
      uVar10 = *(uint *)(*(int *)(param_1 + 0xc) + 8);
      iVar11 = *(int *)(*(int *)(param_1 + 0xc) + 0xc);
      iVar7 = iVar11 + -1 + (uint)(0xffe < uVar10);
      bVar13 = local_40 < uVar10 - 0xfff;
      uVar3 = local_40;
      uVar5 = uStack_3c;
      if ((int)((uStack_3c - iVar7) - (uint)bVar13) < 0 ==
          (SBORROW4(uStack_3c,iVar7) != SBORROW4(uStack_3c - iVar7,(uint)bVar13))) {
        uVar3 = uVar10 - 0x1000;
        uVar5 = iVar11 + -1 + (uint)(0xfff < uVar10);
      }
      iVar7 = uVar5 - (uVar3 < 0x1000);
      if ((int)uVar5 < (int)(uint)(uVar3 < 0x1000)) {
        uVar3 = 0x1000;
        uVar5 = 0;
      }
      avio_seek(uVar12,iVar7,uVar3,uVar5,0);
      avio_skip(uVar12,extraout_r1_00,4,0);
      lVar19 = avio_rb64(uVar12);
      uVar5 = (uint)((ulonglong)lVar19 >> 0x20);
      bVar13 = param_3 < (uint)lVar19;
      if ((int)((param_4 - uVar5) - (uint)bVar13) < 0 ==
          (SBORROW4(param_4,uVar5) != SBORROW4(param_4 - uVar5,(uint)bVar13)) ||
          (int)((param_4 - iVar6) - (uint)(param_3 < uVar8)) < 0 !=
          (SBORROW4(param_4,iVar6) != SBORROW4(param_4 - iVar6,(uint)(param_3 < uVar8)))) {
        bVar14 = SBORROW4(param_4,iVar6) != SBORROW4(param_4 - iVar6,(uint)(param_3 < uVar8));
        bVar13 = (int)((param_4 - iVar6) - (uint)(param_3 < uVar8)) < 0;
        if (bVar13 == bVar14) {
          param_4 = local_40;
          uVar5 = uStack_3c;
        }
        uVar8 = *(uint *)(*(int *)(param_1 + 0xc) + 8);
        uVar10 = *(uint *)(*(int *)(param_1 + 0xc) + 0xc);
        uVar3 = param_4;
        if (bVar13 != bVar14) {
          uVar3 = local_50;
          uVar5 = uStack_4c;
        }
        goto LAB_0003a918;
      }
      dVar15 = (double)FUN_000ad8a4(local_40 - local_50,
                                    (uStack_3c - uStack_4c) - (uint)(local_40 < local_50));
      dVar16 = (double)FUN_000ad8a4(param_3 - uVar8,(param_4 - iVar6) - (uint)(param_3 < uVar8));
      dVar17 = (double)FUN_000ad8a4((int)(lVar19 - lVar18),
                                    (int)((ulonglong)(lVar19 - lVar18) >> 0x20));
      dVar17 = (dVar15 * dVar16) / dVar17;
      lVar18 = FUN_000adc20(SUB84(dVar17,0),(int)((ulonglong)dVar17 >> 0x20));
      uVar1 = lVar18 + (ulonglong)((uint)(lVar18 >> 0x3f) & 0xfff);
      uVar2 = uVar1 & 0xffffffff000;
      uVar5 = (int)((longlong)uVar1 >> 0x2c) << 0xc | (uint)(uVar2 >> 0x20);
      uVar3 = (uint)uVar2;
      if ((int)((uStack_4c - uVar5) - (uint)(local_50 < uVar3)) < 0 ==
          (SBORROW4(uStack_4c,uVar5) != SBORROW4(uStack_4c - uVar5,(uint)(local_50 < uVar3)))) {
        uVar3 = local_50;
        uVar5 = uStack_4c;
      }
      else if ((int)((uStack_3c - uVar5) - (uint)(local_40 < uVar3)) < 0 !=
               (SBORROW4(uStack_3c,uVar5) != SBORROW4(uStack_3c - uVar5,(uint)(local_40 < uVar3))))
      {
        uVar3 = local_40;
        uVar5 = uStack_3c;
      }
      uVar12 = *(undefined4 *)(param_1 + 0x10);
      uVar9 = *(uint *)(*(int *)(param_1 + 0xc) + 8);
      iVar7 = *(int *)(*(int *)(param_1 + 0xc) + 0xc);
      iVar6 = iVar7 + -1 + (uint)(0xffe < uVar9);
      bVar13 = uVar3 < uVar9 - 0xfff;
      uVar8 = uVar3;
      uVar10 = uVar5;
      if ((int)((uVar5 - iVar6) - (uint)bVar13) < 0 ==
          (SBORROW4(uVar5,iVar6) != SBORROW4(uVar5 - iVar6,(uint)bVar13))) {
        uVar8 = uVar9 - 0x1000;
        uVar10 = iVar7 + -1 + (uint)(0xfff < uVar9);
      }
      iVar6 = uVar10 - (uVar8 < 0x1000);
      if ((int)uVar10 < (int)(uint)(uVar8 < 0x1000)) {
        uVar8 = 0x1000;
        uVar10 = 0;
      }
      avio_seek(uVar12,iVar6,uVar8,uVar10,0);
      avio_skip(uVar12,extraout_r1_01,4,0);
      lVar18 = avio_rb64(uVar12);
      iVar6 = (int)((ulonglong)lVar18 >> 0x20);
      if (lVar18 == CONCAT44(param_4,param_3)) {
        uVar8 = *(uint *)(*(int *)(param_1 + 0xc) + 8);
        uVar10 = *(uint *)(*(int *)(param_1 + 0xc) + 0xc);
        goto LAB_0003a918;
      }
      bVar13 = param_3 < (uint)lVar18;
      if ((int)((param_4 - iVar6) - (uint)bVar13) < 0 ==
          (SBORROW4(param_4,iVar6) != SBORROW4(param_4 - iVar6,(uint)bVar13))) {
        local_50 = uVar3 + 0x1000;
        uStack_4c = uVar5 + (0xffffefff < uVar3);
        if ((int)((uStack_3c - uStack_4c) - (uint)(local_40 < local_50)) < 0 !=
            (SBORROW4(uStack_3c,uStack_4c) !=
            SBORROW4(uStack_3c - uStack_4c,(uint)(local_40 < local_50)))) goto code_r0x0003a8d8;
      }
      else {
        local_40 = uVar3 - 0x1000;
        uStack_3c = (uVar5 - 1) + (uint)(0xfff < uVar3);
        if ((int)((uStack_3c - uStack_4c) - (uint)(local_40 < local_50)) < 0 !=
            (SBORROW4(uStack_3c,uStack_4c) !=
            SBORROW4(uStack_3c - uStack_4c,(uint)(local_40 < local_50)))) {
          uVar3 = local_50;
          uVar5 = uStack_4c;
          goto LAB_0003a8dc;
        }
      }
      uVar8 = *(uint *)(*(int *)(param_1 + 0xc) + 8);
      uVar10 = *(uint *)(*(int *)(param_1 + 0xc) + 0xc);
    } while( true );
  }
LAB_0003a8e6:
  if (-1 < param_5 << 0x1f) {
    uVar3 = local_40;
    uVar5 = uStack_3c;
  }
LAB_0003a918:
  iVar6 = uVar10 + (0xffe < uVar8) + -1;
  bVar13 = uVar3 < uVar8 - 0xfff;
  if ((int)((uVar5 - iVar6) - (uint)bVar13) < 0 ==
      (SBORROW4(uVar5,iVar6) != SBORROW4(uVar5 - iVar6,(uint)bVar13))) {
    uVar3 = uVar8 - 0x1000;
    uVar5 = (uVar10 - 1) + (uint)(0xfff < uVar8);
  }
  iVar6 = uVar5 - (uVar3 < 0x1000);
  if ((int)uVar5 < (int)(uint)(uVar3 < 0x1000)) {
    uVar5 = 0;
    uVar3 = 0x1000;
  }
  avio_seek(*(undefined4 *)(param_1 + 0x10),iVar6,uVar3,uVar5,0);
  if (extraout_r1_02 < 0) {
    uVar12 = 0xffffffff;
  }
  else {
    uVar12 = 0;
    puVar4[4] = 0;
    puVar4[10] = 1;
    puVar4[0x10] = (uint)(puVar4 + 0x12);
    puVar4[0x11] = (uint)(puVar4 + 0x12);
  }
  return uVar12;
code_r0x0003a8d8:
  uVar3 = local_50;
  uVar5 = uStack_4c;
LAB_0003a8dc:
  uVar8 = *(uint *)(*(int *)(param_1 + 0xc) + 8);
  uVar10 = *(uint *)(*(int *)(param_1 + 0xc) + 0xc);
  goto LAB_0003a8e6;
}
