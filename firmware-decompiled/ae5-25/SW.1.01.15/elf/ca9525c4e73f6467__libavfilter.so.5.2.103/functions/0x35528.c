// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000391b0、av_log、SBORROW4、CARRY4、av_get_channel_layout_nb_channels，使用字符串 "EOF on %s, %d streams left in segment. "，并访问全局量 LAB_000355bc，根据条件分支处理。
// 名称：FUN_00035528
// 地址：0x35528
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_00035528(int *param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint *puVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  bool bVar20;
  longlong lVar21;
  longlong lVar22;
  uint local_88;
  int iStack_84;
  uint local_64;
  uint local_60;
  uint uStack_5c;
  uint local_4c;

  iVar18 = *param_1;
  iVar17 = *(int *)(iVar18 + 0x2c);
  local_4c = (param_1[1] - *(int *)(iVar18 + 0x1c) >> 2) * -0x11111111 + *(int *)(iVar17 + 0x10);
  if (local_4c < *(uint *)(iVar18 + 0x18)) {
    do {
      if (*(int *)(*(int *)(iVar17 + 0x28) + local_4c * 0x418 + 0x10) == 0) {
        iVar4 = FUN_000391b0(*(undefined4 *)(*(int *)(iVar18 + 0x10) + local_4c * 4));
        if (iVar4 != -0x20464f45) {
          return iVar4;
        }
        iVar5 = *(int *)(iVar18 + 0x2c);
        uVar9 = *(undefined4 *)(*(int *)(iVar18 + 0xc) + local_4c * 0x3c);
        iVar4 = *(int *)(iVar5 + 0x20) + -1;
        *(undefined4 *)(local_4c * 0x418 + *(int *)(iVar5 + 0x28) + 0x10) = 1;
        *(int *)(iVar5 + 0x20) = iVar4;
        av_log(iVar18,0x28,"EOF on %s, %d streams left in segment.\n",uVar9,iVar4);
      }
      iVar4 = *(int *)(iVar18 + 0x28);
      iVar5 = *(int *)(iVar17 + 0x20);
      iVar12 = *(int *)(iVar17 + 0x10);
      iVar13 = iVar4 + -1 + iVar12;
      if (iVar5 != 0) {
        do {
          while (*(int *)(*(int *)(iVar17 + 0x28) + iVar12 * 0x418 + 0x10) != 0) {
LAB_000355bc:
            bVar20 = iVar12 == iVar13;
            iVar12 = iVar12 + 1;
            if (bVar20) {
              iVar12 = *(int *)(iVar17 + 0x10);
            }
            if (iVar5 == 0) goto LAB_0003562e;
          }
          iVar4 = FUN_000391b0(*(undefined4 *)(*(int *)(iVar18 + 0x10) + iVar12 * 4));
          if (iVar4 != -0x20464f45) {
            if (iVar4 < 0) {
              return iVar4;
            }
            iVar5 = *(int *)(iVar17 + 0x20);
            goto LAB_000355bc;
          }
          iVar5 = *(int *)(iVar18 + 0x2c);
          uVar9 = *(undefined4 *)(*(int *)(iVar18 + 0xc) + iVar12 * 0x3c);
          iVar4 = *(int *)(iVar5 + 0x20);
          *(undefined4 *)(iVar12 * 0x418 + *(int *)(iVar5 + 0x28) + 0x10) = 1;
          iVar4 = iVar4 + -1;
          *(int *)(iVar5 + 0x20) = iVar4;
          av_log(iVar18,0x28,"EOF on %s, %d streams left in segment.\n",uVar9,iVar4);
          iVar5 = *(int *)(iVar17 + 0x20);
          bVar20 = iVar12 == iVar13;
          iVar12 = iVar12 + 1;
          if (bVar20) {
            iVar12 = *(int *)(iVar17 + 0x10);
          }
        } while (iVar5 != 0);
LAB_0003562e:
        iVar4 = *(int *)(iVar18 + 0x28);
      }
      iVar12 = *(int *)(iVar18 + 0x2c);
      iVar5 = *(int *)(iVar12 + 0x10);
      uVar2 = iVar5 + iVar4;
      iVar13 = *(int *)(iVar12 + 0x28);
      puVar14 = (uint *)(iVar13 + iVar5 * 0x418);
      local_60 = *puVar14;
      uStack_5c = puVar14[1];
      if (iVar5 + 1U < uVar2) {
        puVar14 = (uint *)(iVar13 + iVar5 * 0x418 + 0x418);
        do {
          uVar6 = *puVar14;
          uVar10 = puVar14[1];
          puVar14 = puVar14 + 0x106;
          if ((int)((uStack_5c - uVar10) - (uint)(local_60 < uVar6)) < 0 !=
              (SBORROW4(uStack_5c,uVar10) != SBORROW4(uStack_5c - uVar10,(uint)(local_60 < uVar6))))
          {
            uStack_5c = uVar10;
            local_60 = uVar6;
          }
        } while ((uint *)(uVar2 * 0x418 + iVar13) != puVar14);
      }
      *(uint *)(iVar12 + 0x10) = uVar2;
      iVar5 = local_60 + *(uint *)(iVar12 + 0x18);
      *(int *)(iVar12 + 0x20) = iVar4;
      iVar4 = uStack_5c + *(int *)(iVar12 + 0x1c) + (uint)CARRY4(local_60,*(uint *)(iVar12 + 0x18));
      *(int *)(iVar12 + 0x18) = iVar5;
      *(int *)(iVar12 + 0x1c) = iVar4;
      av_log(iVar18,0x28,"Segment finished at pts=%lld\n",iVar12,iVar5,iVar4);
      uVar2 = *(uint *)(iVar12 + 0x10);
      uVar6 = *(uint *)(iVar18 + 0x18);
      if (uVar2 < uVar6) {
        local_64 = *(uint *)(iVar12 + 4);
        uVar6 = local_64 + *(int *)(iVar12 + 8);
        if (local_64 < uVar6) {
          while( true ) {
            iVar13 = *(int *)(iVar18 + 0x2c);
            iVar4 = (uVar2 + local_64) - *(int *)(iVar18 + 0x28);
            iVar19 = iVar4 * 0x418;
            puVar14 = (uint *)(*(int *)(iVar13 + 0x28) + iVar19);
            iVar5 = *(int *)(*(int *)(iVar18 + 0x20) + local_64 * 4);
            iVar15 = *(int *)(*(int *)(*(int *)(iVar18 + 0x10) + iVar4 * 4) + 0x30);
            uVar2 = *(uint *)(iVar13 + 0x18);
            iVar4 = *(int *)(iVar13 + 0x1c);
            uVar7 = *puVar14;
            uVar11 = puVar14[1];
            uVar10 = uVar2 + uVar7;
            uVar9 = av_get_channel_layout_nb_channels
                              (*(undefined4 *)(iVar5 + 0x28),*(undefined4 *)(iVar5 + 0x2c));
            if (iVar15 == 0) {
              return -0x21475542;
            }
            puVar14 = (uint *)(iVar19 + *(int *)(iVar13 + 0x28));
            uVar8 = *puVar14;
            lVar21 = av_rescale_q(local_60 - uVar8,
                                  (uStack_5c - puVar14[1]) - (uint)(local_60 < uVar8),
                                  *(undefined4 *)(iVar5 + 0x38),*(undefined4 *)(iVar5 + 0x3c),1,
                                  iVar15);
            if (iVar15 < 48000) {
              uVar8 = 0x2580;
            }
            else {
              uVar8 = iVar15 / 5;
            }
            if (lVar21 != 0) {
              iVar13 = (int)uVar8 >> 0x1f;
              local_88 = 0;
              iStack_84 = 0;
              do {
                iVar19 = (int)((ulonglong)lVar21 >> 0x20);
                uVar16 = (uint)lVar21;
                if ((int)((iVar19 - iVar13) - (uint)(uVar16 < uVar8)) < 0 !=
                    (SBORROW4(iVar19,iVar13) != SBORROW4(iVar19 - iVar13,(uint)(uVar16 < uVar8)))) {
                  uVar8 = uVar16;
                }
                iVar13 = FUN_00034720(iVar5,uVar8);
                if (iVar13 == 0) {
                  return -0xc;
                }
                av_samples_set_silence
                          (*(undefined4 *)(iVar13 + 0x40),0,uVar8,uVar9,
                           *(undefined4 *)(iVar5 + 0x34));
                lVar22 = av_rescale_q(local_88,iStack_84,1,iVar15,*(undefined4 *)(iVar5 + 0x38),
                                      *(undefined4 *)(iVar5 + 0x3c));
                *(longlong *)(iVar13 + 0x88) =
                     lVar22 + CONCAT44(((iVar4 + uVar11 + (uint)CARRY4(uVar2,uVar7)) - uStack_5c) -
                                       (uint)(uVar10 < local_60),uVar10 - local_60);
                iVar3 = FUN_000399b0(iVar5,iVar13);
                iVar13 = (int)uVar8 >> 0x1f;
                if (iVar3 < 0) {
                  return iVar3;
                }
                lVar21 = lVar21 - (int)uVar8;
                bVar20 = CARRY4(local_88,uVar8);
                local_88 = local_88 + uVar8;
                iStack_84 = iStack_84 + iVar13 + (uint)bVar20;
              } while (uVar16 != uVar8 || iVar19 - iVar13 != (uint)(uVar16 < uVar8));
            }
            local_64 = local_64 + 1;
            if (uVar6 == local_64) break;
            uVar2 = *(uint *)(iVar12 + 0x10);
          }
          uVar2 = *(uint *)(iVar12 + 0x10);
        }
        iVar4 = *(int *)(iVar18 + 0x28);
        uVar6 = iVar4 + uVar2;
        if (uVar2 < uVar6) {
          iVar4 = *(int *)(iVar12 + 0x28);
          do {
            while( true ) {
              iVar5 = iVar4 + uVar2 * 0x418;
              if (*(short *)(iVar5 + 0x416) == 0) break;
              uVar1 = *(ushort *)(iVar5 + 0x414);
              iVar4 = iVar5 + (uint)uVar1 * 4;
              uVar9 = *(undefined4 *)(iVar4 + 0x14);
              *(short *)(iVar5 + 0x416) = *(short *)(iVar5 + 0x416) + -1;
              *(undefined4 *)(iVar4 + 0x14) = 0;
              *(ushort *)(iVar5 + 0x414) = uVar1 + 1 & 0xff;
              iVar4 = FUN_00035370(iVar18,uVar2,uVar9);
              if (iVar4 < 0) {
                return iVar4;
              }
              iVar4 = *(int *)(iVar12 + 0x28);
            }
            uVar2 = uVar2 + 1;
          } while (uVar6 != uVar2);
          uVar6 = *(uint *)(iVar18 + 0x18);
          iVar4 = *(int *)(iVar18 + 0x28);
        }
        else {
          uVar6 = *(uint *)(iVar18 + 0x18);
        }
      }
      else {
        iVar4 = *(int *)(iVar18 + 0x28);
      }
      local_4c = local_4c + iVar4;
    } while (local_4c < uVar6);
  }
  return -0x20464f45;
}
