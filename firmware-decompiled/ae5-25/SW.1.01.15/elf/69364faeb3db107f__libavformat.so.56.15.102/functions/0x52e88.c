// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00051150、FUN_0004f81c、SBORROW4、av_index_search_timestamp、avio_seek，操作全局量 LAB_000531d4、LAB_00052eee，根据条件分支处理，包含循环遍历。
// 名称：FUN_00052e88
// 地址：0x52e88
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00052e88(int param_1,int param_2,uint param_3,int param_4,uint param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_r1;
  uint uVar3;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  uint *puVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  bool bVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  int local_60;
  int local_50;

  iVar17 = *(int *)(param_1 + 0xc);
  iVar15 = *(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4);
  if (0 < *(int *)(iVar17 + 400)) {
    iVar4 = 0;
    piVar14 = *(int **)(iVar17 + 0x164);
    *(undefined4 *)(iVar17 + 400) = 0;
    if (0 < *(int *)(iVar17 + 0x160)) {
      do {
        iVar6 = *piVar14;
        piVar1 = piVar14 + 1;
        piVar14 = piVar14 + 4;
        if (*piVar1 == 0 && iVar6 == 0x1c53bb6b) break;
        iVar4 = iVar4 + 1;
      } while (*(int *)(iVar17 + 0x160) != iVar4);
    }
    iVar4 = FUN_00051150(iVar17,iVar4);
    if (iVar4 < 0) {
      *(undefined4 *)(iVar17 + 400) = 0xffffffff;
    }
    FUN_0004f81c(iVar17);
    param_2 = extraout_r1_01;
  }
  if (*(int *)(iVar15 + 0x19c) == 0) goto LAB_000531d4;
  puVar16 = (uint *)(*(int *)(iVar15 + 0x198) + 8);
  iVar4 = *(int *)(*(int *)(iVar15 + 0x198) + 0xc);
  uVar21 = *(undefined8 *)puVar16;
  bVar20 = *puVar16 < param_3;
  if ((int)((iVar4 - param_4) - (uint)bVar20) < 0 !=
      (SBORROW4(iVar4,param_4) != SBORROW4(iVar4 - param_4,(uint)bVar20))) {
    uVar21 = CONCAT44(param_4,param_3);
  }
  uVar5 = (undefined4)((ulonglong)uVar21 >> 0x20);
  uVar22 = av_index_search_timestamp(iVar15,param_2,(int)uVar21,uVar5,param_5);
  if (((int)uVar22 < 0) || (*(int *)(iVar15 + 0x19c) + -1 == (int)uVar22)) {
    iVar4 = *(int *)(iVar15 + 0x19c) * 0x18 + *(int *)(iVar15 + 0x198);
    avio_seek(*(undefined4 *)(param_1 + 0x10),0x18,*(undefined4 *)(iVar4 + -0x18),
              *(undefined4 *)(iVar4 + -0x14),0);
    *(undefined4 *)(iVar17 + 0x10c) = 0;
    uVar9 = extraout_r1_00;
    do {
      uVar22 = av_index_search_timestamp(iVar15,uVar9,(int)uVar21,uVar5,param_5);
      iVar4 = (int)uVar22;
      if ((-1 < iVar4) && (*(int *)(iVar15 + 0x19c) + -1 != iVar4)) goto LAB_00052eee;
      iVar6 = *(int *)(iVar17 + 0x170);
      *(undefined4 *)(iVar17 + 0x178) = 0;
      if (iVar6 != 0) {
        if (0 < *(int *)(iVar17 + 0x174)) {
          iVar10 = 0;
          while( true ) {
            iVar12 = iVar10 * 4;
            av_free_packet(*(undefined4 *)(iVar6 + iVar10 * 4));
            iVar10 = iVar10 + 1;
            av_freep(*(int *)(iVar17 + 0x170) + iVar12);
            if (*(int *)(iVar17 + 0x174) <= iVar10) break;
            iVar6 = *(int *)(iVar17 + 0x170);
          }
        }
        av_freep(iVar17 + 0x170);
        *(undefined4 *)(iVar17 + 0x174) = 0;
      }
      uVar22 = FUN_00050d80(iVar17);
      uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
    } while (-1 < (int)uVar22);
    iVar6 = *(int *)(iVar17 + 0x170);
    *(undefined4 *)(iVar17 + 0x178) = 0;
    if (iVar6 != 0) goto LAB_00052efa;
LAB_00052f36:
    uVar22 = CONCAT44(uVar9,iVar4);
    if (iVar4 < 0) goto LAB_000531d4;
  }
  else {
LAB_00052eee:
    iVar4 = (int)uVar22;
    iVar6 = *(int *)(iVar17 + 0x170);
    *(undefined4 *)(iVar17 + 0x178) = 0;
    if (iVar6 != 0) {
LAB_00052efa:
      if (0 < *(int *)(iVar17 + 0x174)) {
        iVar10 = 0;
        while( true ) {
          iVar12 = iVar10 * 4;
          av_free_packet(*(undefined4 *)(iVar6 + iVar10 * 4));
          iVar10 = iVar10 + 1;
          av_freep(*(int *)(iVar17 + 0x170) + iVar12);
          if (*(int *)(iVar17 + 0x174) <= iVar10) break;
          iVar6 = *(int *)(iVar17 + 0x170);
        }
      }
      av_freep(iVar17 + 0x170);
      *(undefined4 *)(iVar17 + 0x174) = 0;
      uVar9 = extraout_r1;
      goto LAB_00052f36;
    }
  }
  uVar3 = (uint)((ulonglong)uVar22 >> 0x20);
  local_50 = (int)uVar22;
  if ((-1 < *(int *)(iVar17 + 400)) || (*(int *)(iVar15 + 0x19c) + -1 != local_50)) {
    iVar4 = *(int *)(iVar17 + 0x138);
    iVar6 = *(int *)(iVar17 + 0x13c);
    if (iVar4 < 1) {
      local_60 = *(int *)(iVar15 + 0x198);
      iVar10 = local_50 * 0x18;
    }
    else {
      local_60 = *(int *)(iVar15 + 0x198);
      iVar13 = 0;
      iVar12 = local_50;
LAB_00052f8c:
      do {
        uVar3 = 0;
        *(undefined8 *)(iVar6 + 0xe0) = 0x8000000000000000;
        *(undefined4 *)(iVar6 + 0xd8) = 0;
        *(undefined4 *)(iVar6 + 0xdc) = 0;
        *(undefined8 *)(iVar6 + 0x110) = 0;
        if ((*(int *)(iVar6 + 0x14) == 0 && *(int *)(iVar6 + 0x10) == 0x11) &&
           (*(int *)(*(int *)(iVar6 + 0x108) + 0x4c) != 0x30)) {
          local_60 = local_60 + local_50 * 0x18;
          uVar22 = av_index_search_timestamp
                             (*(int *)(iVar6 + 0x108),1,*(undefined4 *)(local_60 + 8),
                              *(undefined4 *)(local_60 + 0xc),1);
          uVar3 = (uint)((ulonglong)uVar22 >> 0x20);
          iVar2 = (int)uVar22;
          iVar4 = iVar2;
          if (iVar2 >= 0) {
            iVar4 = iVar12;
          }
          if (iVar4 == 0 || (iVar2 < 0 || iVar12 < 0)) {
            iVar10 = iVar12 * 0x18;
            iVar4 = *(int *)(iVar17 + 0x138);
            local_60 = *(int *)(iVar15 + 0x198);
          }
          else {
            iVar10 = iVar12 * 0x18;
            local_60 = *(int *)(iVar15 + 0x198);
            puVar16 = (uint *)(iVar2 * 0x18 + *(int *)(*(int *)(iVar6 + 0x108) + 0x198));
            iVar4 = local_60 + local_50 * 0x18;
            uVar7 = *puVar16;
            uVar11 = puVar16[1];
            do {
              uVar3 = 6;
              uVar8 = ((uint *)(local_60 + iVar10))[1];
              bVar20 = uVar7 < *(uint *)(local_60 + iVar10);
              if ((int)((uVar11 - uVar8) - (uint)bVar20) < 0 ==
                  (SBORROW4(uVar11,uVar8) != SBORROW4(uVar11 - uVar8,(uint)bVar20))) {
LAB_0005304c:
                iVar4 = *(int *)(iVar17 + 0x138);
                iVar13 = iVar13 + 1;
                iVar6 = iVar6 + 0x128;
                if (iVar13 < iVar4) goto LAB_00052f8c;
                goto LAB_0005306c;
              }
              uVar18 = puVar16[2];
              uVar8 = *(uint *)(iVar4 + 8);
              uVar19 = (*(int *)(iVar4 + 0xc) - puVar16[3]) - (uint)(uVar8 < uVar18);
              uVar22 = FUN_000adbbc(0xfc23ac00,6,*(undefined4 *)(iVar17 + 0x110),
                                    *(undefined4 *)(iVar17 + 0x114));
              uVar3 = (uint)((ulonglong)uVar22 >> 0x20);
              bVar20 = uVar3 <= uVar19;
              if (uVar19 == uVar3) {
                bVar20 = (uint)uVar22 <= uVar8 - uVar18;
              }
              if (bVar20) goto LAB_0005304c;
              iVar12 = iVar12 + -1;
              iVar10 = iVar10 + -0x18;
            } while (iVar12 != 0);
            iVar4 = *(int *)(iVar17 + 0x138);
            iVar10 = 0;
          }
        }
        else {
          iVar10 = iVar12 * 0x18;
        }
        iVar13 = iVar13 + 1;
        iVar6 = iVar6 + 0x128;
      } while (iVar13 < iVar4);
    }
LAB_0005306c:
    local_50 = local_50 * 0x18;
    avio_seek(*(undefined4 *)(param_1 + 0x10),uVar3,*(undefined4 *)(local_60 + iVar10),
              ((undefined4 *)(local_60 + iVar10))[1],0);
    *(undefined4 *)(iVar17 + 0x10c) = 0;
    if ((param_5 & 4) == 0) {
      *(undefined4 *)(iVar15 + 0x1c4) = 1;
      local_50 = *(int *)(iVar15 + 0x198) + local_50;
      uVar5 = *(undefined4 *)(local_50 + 8);
      uVar9 = *(undefined4 *)(local_50 + 0xc);
      *(undefined4 *)(iVar17 + 0x188) = uVar5;
      *(undefined4 *)(iVar17 + 0x18c) = uVar9;
    }
    else {
      *(undefined4 *)(iVar15 + 0x1c4) = 0;
      local_50 = *(int *)(iVar15 + 0x198) + local_50;
      *(undefined8 *)(iVar17 + 0x188) = uVar21;
      uVar5 = *(undefined4 *)(local_50 + 8);
      uVar9 = *(undefined4 *)(local_50 + 0xc);
    }
    *(undefined4 *)(iVar17 + 4) = 0;
    *(undefined4 *)(iVar17 + 0x17c) = 0;
    *(undefined4 *)(iVar17 + 0x180) = 1;
    FUN_0009e558(param_1,iVar15,uVar5,uVar9);
    return 0;
  }
LAB_000531d4:
  iVar4 = *(int *)(iVar17 + 0x170);
  iVar6 = 0;
  *(undefined4 *)(iVar17 + 0x178) = 0;
  if (iVar4 != 0) {
    if (0 < *(int *)(iVar17 + 0x174)) {
      while( true ) {
        iVar10 = iVar6 * 4;
        av_free_packet(*(undefined4 *)(iVar4 + iVar6 * 4));
        iVar6 = iVar6 + 1;
        av_freep(*(int *)(iVar17 + 0x170) + iVar10);
        if (*(int *)(iVar17 + 0x174) <= iVar6) break;
        iVar4 = *(int *)(iVar17 + 0x170);
      }
    }
    av_freep(iVar17 + 0x170);
    *(undefined4 *)(iVar17 + 0x174) = 0;
  }
  *(undefined4 *)(iVar17 + 0x10c) = 0;
  *(undefined4 *)(iVar17 + 0x180) = 0;
  *(undefined4 *)(iVar15 + 0x1c4) = 0;
  *(undefined4 *)(iVar17 + 0x17c) = 0;
  *(undefined4 *)(iVar17 + 4) = 0;
  return 0xffffffff;
}
