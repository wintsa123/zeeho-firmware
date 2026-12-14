// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_mallocz、av_channel_layout_extract_channel、av_get_channel_name、av_log、av_get_channel_layout_channel_index，使用字符串 "Requested channel %s is not present in input …"，并访问全局量 LAB_00030cdc，根据条件分支处理。
// 名称：FUN_00030ae0
// 地址：0x30ae0
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_00030ae0(int *param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  int *piVar17;
  int *piVar18;
  undefined8 uVar19;
  uint *local_2c [2];

  iVar13 = *param_1;
  iVar14 = *(int *)(iVar13 + 0x2c);
  local_2c[0] = (uint *)av_mallocz(*(int *)(iVar13 + 0x18) << 3);
  if (local_2c[0] == (uint *)0x0) {
    uVar7 = 0xfffffff4;
  }
  else {
    iVar15 = *(int *)(iVar14 + 0x18);
    if (0 < iVar15) {
      iVar5 = 0;
      do {
        iVar8 = iVar5 * 0x18;
        iVar10 = *(int *)(iVar14 + 0x1c);
        iVar5 = iVar5 + 1;
        puVar12 = (undefined4 *)(iVar10 + iVar8);
        if (-1 < *(int *)(iVar10 + iVar8)) {
          uVar19 = *(undefined8 *)(puVar12 + 2);
          iVar15 = *(int *)(*(int *)(iVar13 + 0x10) + *(int *)(iVar10 + iVar8) * 4);
          if (puVar12[2] == 0 && puVar12[3] == 0) {
            uVar19 = av_channel_layout_extract_channel
                               (*(undefined4 *)(iVar15 + 0x28),*(undefined4 *)(iVar15 + 0x2c),
                                puVar12[1]);
            *(undefined8 *)(puVar12 + 2) = uVar19;
          }
          uVar9 = (uint)((ulonglong)uVar19 >> 0x20);
          uVar6 = (uint)uVar19;
          if ((*(uint *)(iVar15 + 0x2c) & uVar9) == 0 && (*(uint *)(iVar15 + 0x28) & uVar6) == 0) {
            uVar2 = av_get_channel_name(uVar6,uVar9);
            uVar7 = 0xffffffea;
            av_log(iVar13,0x10,"Requested channel %s is not present in input stream #%d.\n",uVar2,
                   *puVar12);
            goto LAB_00030cdc;
          }
          iVar15 = *(int *)(iVar14 + 0x18);
          puVar1 = local_2c[0] + *(int *)(iVar10 + iVar8) * 2;
          *puVar1 = uVar6 | *puVar1;
          puVar1[1] = uVar9 | puVar1[1];
        }
      } while (iVar5 < iVar15);
      if (0 < iVar15) {
        piVar17 = *(int **)(iVar14 + 0x1c);
        piVar18 = piVar17;
LAB_00030b98:
        do {
          if (*piVar18 < 0) {
            if (*(int *)(iVar13 + 0x18) != 0) {
              uVar6 = piVar18[4];
              uVar9 = piVar18[5];
              piVar11 = (int *)(*(int *)(iVar13 + 0x10) + -4);
              iVar5 = 0;
              puVar1 = local_2c[0];
              do {
                piVar11 = piVar11 + 1;
                if (((*(uint *)(*piVar11 + 0x2c) & uVar9) != 0 ||
                     (*(uint *)(*piVar11 + 0x28) & uVar6) != 0) &&
                   ((puVar1[1] & uVar9) == 0 && (*puVar1 & uVar6) == 0)) {
                  piVar18[2] = uVar6;
                  piVar18[3] = uVar9;
                  piVar11 = piVar18 + 6;
                  uVar3 = *puVar1;
                  uVar4 = puVar1[1];
                  *piVar18 = iVar5;
                  *puVar1 = uVar6 | uVar3;
                  puVar1[1] = uVar9 | uVar4;
                  piVar18 = piVar11;
                  if (piVar17 + iVar15 * 6 == piVar11) goto LAB_00030bfa;
                  goto LAB_00030b98;
                }
                iVar5 = iVar5 + 1;
                puVar1 = puVar1 + 2;
              } while (iVar5 != *(int *)(iVar13 + 0x18));
            }
          }
          piVar18 = piVar18 + 6;
        } while (piVar17 + iVar15 * 6 != piVar18);
LAB_00030bfa:
        iVar5 = 0;
        iVar15 = 0;
        do {
          iVar8 = *(int *)((int)piVar17 + iVar5);
          piVar17 = (int *)((int)piVar17 + iVar5);
          if (iVar8 < 0) {
            if (*(int *)(iVar13 + 0x18) != 0) {
              piVar18 = (int *)(*(int *)(iVar13 + 0x10) + -4);
              iVar8 = 0;
              puVar1 = local_2c[0];
              while( true ) {
                piVar18 = piVar18 + 1;
                uVar3 = *puVar1;
                uVar4 = puVar1[1];
                uVar6 = *(uint *)(*piVar18 + 0x28);
                uVar9 = *(uint *)(*piVar18 + 0x2c);
                if (uVar9 != (uVar4 & uVar9) || uVar6 != (uVar3 & uVar6)) break;
                iVar8 = iVar8 + 1;
                puVar1 = puVar1 + 2;
                if (iVar8 == *(int *)(iVar13 + 0x18)) goto LAB_00030cc4;
              }
              *piVar17 = iVar8;
              uVar19 = av_channel_layout_extract_channel(uVar6 & ~uVar3,uVar9 & ~uVar4,0);
              iVar8 = *piVar17;
              *(undefined8 *)(piVar17 + 2) = uVar19;
              *puVar1 = *puVar1 | (uint)uVar19;
              puVar1[1] = puVar1[1] | (uint)((ulonglong)uVar19 >> 0x20);
              if (-1 < iVar8) goto LAB_00030c02;
            }
LAB_00030cc4:
            uVar7 = 0;
            uVar2 = av_get_channel_name(piVar17[4],piVar17[5]);
            av_log(iVar13,0x10,"Could not find input channel for output channel \'%s\'.\n",uVar2);
            goto LAB_00030cdc;
          }
LAB_00030c02:
          iVar15 = iVar15 + 1;
          iVar5 = iVar5 + 0x18;
          iVar8 = *(int *)(*(int *)(iVar13 + 0x10) + iVar8 * 4);
          iVar8 = av_get_channel_layout_channel_index
                            (*(undefined4 *)(iVar8 + 0x28),*(undefined4 *)(iVar8 + 0x2c),piVar17[2],
                             piVar17[3]);
          iVar10 = *(int *)(iVar14 + 0x18);
          piVar17[1] = iVar8;
          if (iVar10 <= iVar15) break;
          piVar17 = *(int **)(iVar14 + 0x1c);
        } while( true );
      }
    }
    av_log(iVar13,0x28,"mappings: ");
    if (0 < *(int *)(iVar14 + 0x18)) {
      iVar15 = 0;
      iVar5 = 0;
      do {
        iVar5 = iVar5 + 1;
        iVar8 = *(int *)(iVar14 + 0x1c) + iVar15;
        uVar16 = *(undefined4 *)(*(int *)(iVar14 + 0x1c) + iVar15);
        iVar15 = iVar15 + 0x18;
        uVar7 = av_get_channel_name(*(undefined4 *)(iVar8 + 8),*(undefined4 *)(iVar8 + 0xc));
        uVar2 = av_get_channel_name(*(undefined4 *)(iVar8 + 0x10),*(undefined4 *)(iVar8 + 0x14));
        av_log(iVar13,0x28,"%d.%s => %s ",uVar16,uVar7,uVar2);
      } while (iVar5 < *(int *)(iVar14 + 0x18));
    }
    av_log(iVar13,0x28,"\n");
    uVar6 = *(uint *)(iVar13 + 0x18);
    if (uVar6 != 0) {
      uVar9 = 0;
      puVar1 = local_2c[0];
      do {
        while (puVar1[uVar9 * 2] == 0 && (puVar1 + uVar9 * 2)[1] == 0) {
          av_log(iVar13,0x18,"No channels are used from input stream %d.\n",uVar9);
          uVar6 = *(uint *)(iVar13 + 0x18);
          uVar9 = uVar9 + 1;
          if (uVar6 <= uVar9) goto LAB_00030d92;
          puVar1 = local_2c[0];
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar6);
    }
LAB_00030d92:
    uVar7 = 0;
LAB_00030cdc:
    av_freep(local_2c);
  }
  return uVar7;
}
