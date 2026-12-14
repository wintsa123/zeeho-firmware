// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_skip、avio_rb32、avio_rb64、avformat_new_stream、avio_rl32，使用字符串 "IBAVCODEC_56"，并访问全局量 DAT_000b135c，根据条件分支处理。
// 名称：FUN_00032608
// 地址：0x32608
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00032608(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint *puVar10;
  undefined4 extraout_r1;
  uint uVar11;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int iVar12;
  undefined1 *puVar13;
  uint uVar14;
  char *pcVar15;
  uint uVar16;
  undefined4 uVar17;
  int *piVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  bool bVar22;
  double dVar23;
  longlong lVar24;
  longlong lVar25;
  undefined8 uVar26;
  longlong lVar27;
  longlong lVar28;
  uint local_90;
  uint uStack_8c;
  int local_88;
  int local_84;
  undefined4 local_34;
  int local_30;
  int local_2c;

  iVar21 = *(int *)(param_1 + 0x10);
  piVar9 = *(int **)(param_1 + 0xc);
  avio_skip(iVar21,piVar9,8,0);
  iVar2 = avio_rb32(iVar21);
  if (iVar2 == 0x64657363) {
    lVar24 = avio_rb64(iVar21);
    if (lVar24 != 0x20) {
      return -0x41444e49;
    }
    piVar18 = *(int **)(param_1 + 0xc);
    uVar17 = *(undefined4 *)(param_1 + 0x10);
    iVar2 = avformat_new_stream(param_1,0);
    if (iVar2 == 0) {
      iVar2 = -0xc;
    }
    else {
      *(undefined4 *)(*(int *)(iVar2 + 8) + 8) = 1;
      dVar23 = (double)avio_rb64(uVar17);
      iVar20 = *(int *)(iVar2 + 8);
      *(int *)(iVar20 + 0x19c) = (int)(longlong)dVar23;
      uVar3 = avio_rl32(uVar17);
      *(undefined4 *)(iVar20 + 0x34) = uVar3;
      uVar4 = avio_rb32(uVar17);
      iVar20 = avio_rb32(uVar17);
      iVar12 = *(int *)(iVar2 + 8);
      *piVar18 = iVar20;
      *(int *)(iVar12 + 0x1b0) = iVar20;
      iVar20 = avio_rb32(uVar17);
      piVar18[1] = iVar20;
      uVar3 = avio_rb32(uVar17);
      *(undefined4 *)(*(int *)(iVar2 + 8) + 0x1a0) = uVar3;
      uVar17 = avio_rb32(uVar17);
      iVar20 = piVar18[1];
      iVar2 = *(int *)(iVar2 + 8);
      *(undefined4 *)(iVar2 + 0x318) = uVar17;
      if ((iVar20 < 1) || (*piVar18 < 1)) {
        uVar3 = 0;
      }
      else {
        lVar24 = (longlong)*piVar18 * (longlong)*(int *)(iVar2 + 0x19c) * 8;
        uVar3 = FUN_000adbbc((int)lVar24,(int)((ulonglong)lVar24 >> 0x20),iVar20,iVar20 >> 0x1f);
      }
      *(undefined4 *)(iVar2 + 0x48) = uVar3;
      if (*(int *)(iVar2 + 0x34) == 0x6d63706c) {
        uVar17 = FUN_0005e3c4(uVar17,uVar4 ^ 2 | 4);
        *(undefined4 *)(iVar2 + 0x30) = uVar17;
      }
      else {
        uVar17 = FUN_0009f228(&DAT_000b135c);
        *(undefined4 *)(iVar2 + 0x30) = uVar17;
      }
      iVar2 = **(int **)(param_1 + 0x1c);
      bVar1 = false;
LAB_00032750:
      iVar20 = avio_feof(iVar21);
      if (iVar20 == 0) {
        do {
          if (!bVar1) goto LAB_00032778;
LAB_0003275e:
          if ((piVar9[0xb] < 0) || (*(int *)(iVar21 + 0x58) == 0)) goto LAB_00032854;
          bVar1 = true;
LAB_00032778:
          uVar4 = avio_rb32(iVar21);
          lVar25 = avio_rb64(iVar21);
          iVar20 = (int)((ulonglong)lVar25 >> 0x20);
          uVar19 = (uint)lVar25;
          lVar24 = avio_seek(iVar21,iVar20,0,0,1);
          iVar12 = (int)((ulonglong)lVar24 >> 0x20);
          uVar26 = avio_feof(iVar21);
          if ((int)uVar26 != 0) break;
          if (uVar4 == 0x696e666f) {
            FUN_000325a4(param_1);
            goto LAB_000327d8;
          }
          if (0x696e666e < uVar4) {
            if (uVar4 == 0x6b756b69) {
              bVar22 = iVar20 == 0;
              uVar17 = *(undefined4 *)(param_1 + 0x10);
              if (iVar20 == 0) {
                bVar22 = uVar19 < 0x7fffffe0;
              }
              iVar5 = **(int **)(param_1 + 0x1c);
              if (!bVar22) {
                return -0x41444e49;
              }
              pcVar15 = *(char **)(*(int *)(iVar5 + 8) + 0x30);
              if (pcVar15 == "IBAVCODEC_56") {
                iVar6 = avio_seek(uVar17,*(int **)(param_1 + 0x1c),0,0,1);
                FUN_0005e34c(param_1,uVar17);
                iVar8 = avio_seek(uVar17,extraout_r1_01,0,0,1);
                iVar8 = (iVar6 + uVar19) - iVar8;
                if (-1 < iVar8) {
                  iVar6 = *(int *)(*(int *)(iVar5 + 8) + 0x60);
                  if ((iVar6 != 0) && (*(char **)(*(int *)(iVar5 + 8) + 0x30) == "IBAVCODEC_56")) {
                    avio_skip(uVar17,iVar6,iVar8,iVar8 >> 0x1f);
                    goto LAB_000327d8;
                  }
                }
                av_log(param_1,0x10,"invalid AAC magic cookie\n");
                return -0x41444e49;
              }
              if (pcVar15 != "IBAVUTIL_54") {
                iVar5 = FUN_0009f3ec(*(int *)(iVar5 + 8),uVar17,uVar19);
                if (iVar5 < 0) {
                  return -0x41444e49;
                }
                goto LAB_000327d8;
              }
              if (iVar20 < (int)(uint)(uVar19 < 0x18)) {
                av_log(param_1,0x10,"invalid ALAC magic cookie\n");
                avio_skip(uVar17,extraout_r1_02,uVar19,iVar20);
                return -0x41444e49;
              }
              avio_read(uVar17,&local_34,0xc);
              iVar6 = FUN_0009f3a4(*(undefined4 *)(iVar5 + 8),0x24);
              if (iVar6 != 0) {
                return -0x41444e49;
              }
              if ((local_30 == 0x616d7266) && (local_2c == 0x63616c61)) {
                if (iVar20 < (int)(uint)(uVar19 < 0x30)) {
                  av_log(param_1,0x10,"invalid ALAC magic cookie\n");
                  av_freep(*(int *)(iVar5 + 8) + 0x60);
                  return -0x41444e49;
                }
                avio_read(uVar17,*(undefined4 *)(*(int *)(iVar5 + 8) + 0x60),0x24);
                avio_skip(uVar17,extraout_r1_03,(int)(lVar25 + -0x30),
                          (int)((ulonglong)(lVar25 + -0x30) >> 0x20));
              }
              else {
                puVar13 = *(undefined1 **)(*(int *)(iVar5 + 8) + 0x60);
                puVar13[3] = 0x24;
                *puVar13 = 0;
                puVar13[1] = 0;
                puVar13[2] = 0;
                builtin_strncpy((char *)(*(int *)(*(int *)(iVar5 + 8) + 0x60) + 4),"alac",4);
                iVar6 = *(int *)(*(int *)(iVar5 + 8) + 0x60);
                *(undefined1 *)(iVar6 + 8) = 0;
                *(undefined1 *)(iVar6 + 9) = 0;
                *(undefined1 *)(iVar6 + 10) = 0;
                *(undefined1 *)(iVar6 + 0xb) = 0;
                iVar6 = *(int *)(*(int *)(iVar5 + 8) + 0x60);
                *(undefined4 *)(iVar6 + 0xc) = local_34;
                *(int *)(iVar6 + 0x10) = local_30;
                *(int *)(iVar6 + 0x14) = local_2c;
                avio_read(uVar17,*(int *)(*(int *)(iVar5 + 8) + 0x60) + 0x18,0xc);
                avio_skip(uVar17,extraout_r1,(int)(lVar25 + -0x18),
                          (int)((ulonglong)(lVar25 + -0x18) >> 0x20));
              }
              goto LAB_000327e0;
            }
            if (uVar4 != 0x70616b74) goto LAB_00032b36;
            uVar17 = *(undefined4 *)(param_1 + 0x10);
            iVar5 = **(int **)(param_1 + 0x1c);
            puVar10 = *(uint **)(param_1 + 0xc);
            lVar27 = avio_seek(uVar17,puVar10,0,0,1);
            uVar26 = avio_rb64(uVar17);
            uVar4 = (uint)((ulonglong)uVar26 >> 0x20);
            uVar16 = (uint)uVar26;
            bVar22 = uVar4 == 0;
            if (uVar4 == 0) {
              bVar22 = uVar16 < 0x5555556;
            }
            if (!bVar22) {
              return -0x41444e49;
            }
            uVar26 = avio_rb64(uVar17);
            *(undefined8 *)(iVar5 + 0x40) = uVar26;
            uVar14 = avio_rb32(uVar17);
            uVar7 = *(uint *)(iVar5 + 0x40);
            *(uint *)(iVar5 + 0x40) = uVar7 + uVar14;
            *(uint *)(iVar5 + 0x44) = *(int *)(iVar5 + 0x44) + (uint)CARRY4(uVar7,uVar14);
            uVar14 = avio_rb32(uVar17);
            uVar7 = *(uint *)(iVar5 + 0x40);
            *(undefined4 *)(iVar5 + 0x38) = 0;
            *(undefined4 *)(iVar5 + 0x3c) = 0;
            *(uint *)(iVar5 + 0x40) = uVar7 + uVar14;
            *(uint *)(iVar5 + 0x44) = *(int *)(iVar5 + 0x44) + (uint)CARRY4(uVar7,uVar14);
            if ((int)uVar4 < (int)(uint)(uVar16 == 0)) {
              local_90 = 0;
              uStack_8c = 0;
            }
            else {
              local_88 = 0;
              local_84 = 0;
              local_90 = 0;
              uStack_8c = 0;
              uVar14 = 0;
              do {
                av_add_index_entry(**(undefined4 **)(param_1 + 0x1c),1,local_90,uStack_8c,local_88,
                                   local_84,0,0,1);
                uVar7 = *puVar10;
                if (uVar7 == 0) {
                  uVar7 = FUN_0004cd40(uVar17);
                }
                uVar4 = puVar10[1];
                bVar22 = CARRY4(local_90,uVar7);
                local_90 = local_90 + uVar7;
                uStack_8c = uStack_8c + ((int)uVar7 >> 0x1f) + (uint)bVar22;
                if (uVar4 == 0) {
                  uVar26 = FUN_0004cd40(uVar17);
                  uVar4 = (uint)((ulonglong)uVar26 >> 0x20);
                  uVar7 = (uint)uVar26;
                  local_88 = *(uint *)(iVar5 + 0x38) + uVar7;
                  local_84 = *(int *)(iVar5 + 0x3c) +
                             ((int)uVar7 >> 0x1f) + (uint)CARRY4(*(uint *)(iVar5 + 0x38),uVar7);
                  *(int *)(iVar5 + 0x38) = local_88;
                  *(int *)(iVar5 + 0x3c) = local_84;
                }
                else {
                  local_88 = *(uint *)(iVar5 + 0x38) + uVar4;
                  local_84 = *(int *)(iVar5 + 0x3c) +
                             ((int)uVar4 >> 0x1f) + (uint)CARRY4(*(uint *)(iVar5 + 0x38),uVar4);
                  *(int *)(iVar5 + 0x38) = local_88;
                  *(int *)(iVar5 + 0x3c) = local_84;
                }
                uVar14 = uVar14 + 1;
              } while (uVar14 != uVar16);
            }
            lVar28 = avio_seek(uVar17,uVar4,0,0,1);
            iVar5 = (int)((ulonglong)(lVar28 - lVar27) >> 0x20);
            bVar22 = uVar19 < (uint)(lVar28 - lVar27);
            if ((int)((iVar20 - iVar5) - (uint)bVar22) < 0 !=
                (SBORROW4(iVar20,iVar5) != SBORROW4(iVar20 - iVar5,(uint)bVar22))) {
              av_log(param_1,0x10,"error reading packet table\n");
              return -0x41444e49;
            }
            lVar28 = avio_seek(uVar17,(int)((ulonglong)lVar28 >> 0x20),0,0,1);
            lVar27 = (lVar27 + lVar25) - lVar28;
            avio_skip(uVar17,(int)((ulonglong)lVar28 >> 0x20),(int)lVar27,
                      (int)((ulonglong)lVar27 >> 0x20));
            puVar10[2] = local_90;
            puVar10[3] = uStack_8c;
LAB_000327d8:
            if ((int)(uint)(uVar19 == 0) <= iVar20) goto LAB_000327e0;
            goto LAB_00032750;
          }
          if (uVar4 != 0x64617461) {
            if (uVar4 != 0x66726565) {
              if (uVar4 == 0x6368616e) {
                iVar5 = FUN_0005f2d4(param_1,*(undefined4 *)(param_1 + 0x10),iVar2,0x6368616e,lVar25
                                    );
                if (iVar5 < 0) {
                  return iVar5;
                }
                goto LAB_000327d8;
              }
LAB_00032b36:
              uVar16 = uVar4 >> 0x18;
              if (uVar16 < 0x20) {
                uVar16 = 0x20;
              }
              if ((uVar4 >> 0x10 & 0xe0) == 0) {
                uVar14 = 0x20;
              }
              else {
                uVar14 = uVar4 >> 0x10 & 0xff;
              }
              if ((uVar4 >> 8 & 0xe0) == 0) {
                uVar7 = 0x20;
              }
              else {
                uVar7 = uVar4 >> 8 & 0xff;
              }
              if ((uVar4 & 0xe0) == 0) {
                uVar11 = 0x20;
              }
              else {
                uVar11 = uVar4 & 0xff;
              }
              av_log(param_1,0x18,"skipping CAF chunk: %08X (%c%c%c%c), size %lld\n",uVar4,uVar16,
                     uVar14,uVar7,uVar11,lVar25);
            }
            if (lVar25 < 0) {
              return -0x41444e49;
            }
            goto LAB_000327d8;
          }
          avio_skip(iVar21,(int)((ulonglong)uVar26 >> 0x20),4,0);
          uVar26 = avio_seek(iVar21,extraout_r1_00,0,0,1);
          *(undefined8 *)(piVar9 + 8) = uVar26;
          if (lVar25 < 0) {
            piVar9[10] = 0xff;
            piVar9[0xb] = 0;
            iVar20 = avio_feof(iVar21);
joined_r0x00032c92:
            if (iVar20 != 0) goto LAB_00032854;
            goto LAB_0003275e;
          }
          lVar27 = lVar25 + -4;
          *(longlong *)(piVar9 + 10) = lVar27;
          if (((int)(uint)((int)lVar27 == 0) <= (int)((ulonglong)lVar27 >> 0x20)) &&
             (*(int *)(iVar21 + 0x58) != 0)) {
            avio_skip(iVar21);
          }
          if (lVar25 == 0) {
            iVar20 = avio_feof(iVar21);
            goto joined_r0x00032c92;
          }
          bVar1 = true;
LAB_000327e0:
          iVar20 = 0x7fffffff - iVar20;
          bVar22 = -uVar19 - 1 < (uint)lVar24;
          if ((int)((iVar20 - iVar12) - (uint)bVar22) < 0 !=
              (SBORROW4(iVar20,iVar12) != SBORROW4(iVar20 - iVar12,(uint)bVar22))) {
            return -0x41444e49;
          }
          lVar24 = lVar24 + lVar25;
          iVar20 = (int)((ulonglong)lVar24 >> 0x20);
          uVar26 = avio_seek(iVar21,iVar20,0,0,1);
          iVar20 = (iVar20 - (int)((ulonglong)uVar26 >> 0x20)) - (uint)((uint)lVar24 < (uint)uVar26)
          ;
          if (iVar20 < 0) {
            lVar24 = 0;
          }
          else {
            lVar25 = avio_seek(iVar21,iVar20,0,0,1);
            iVar20 = (int)((ulonglong)lVar25 >> 0x20);
            lVar24 = lVar24 - lVar25;
          }
          avio_skip(iVar21,iVar20,(int)lVar24,(int)((ulonglong)lVar24 >> 0x20));
          iVar20 = avio_feof(iVar21);
          if (iVar20 != 0) break;
        } while( true );
      }
      if (!bVar1) {
        return -0x41444e49;
      }
LAB_00032854:
      if ((*piVar9 < 1) || (iVar20 = piVar9[1], iVar20 < 1)) {
        if ((*(int *)(iVar2 + 0x19c) == 0) ||
           (*(int *)(iVar2 + 0x3c) < (int)(uint)(*(int *)(iVar2 + 0x38) == 0))) {
          av_log(param_1,0x10,
                 "Missing packet table. It is required when block size or frame size are variable.\n"
                );
          return -0x41444e49;
        }
        iVar20 = *(int *)(iVar2 + 8);
        uVar19 = *(uint *)(iVar20 + 0x19c);
        lVar24 = (ulonglong)(uint)piVar9[10] * (ulonglong)uVar19;
        uVar4 = (uint)lVar24;
        uVar17 = FUN_000adb1c(uVar4 << 3,
                              ((int)((ulonglong)lVar24 >> 0x20) +
                              piVar9[10] * ((int)uVar19 >> 0x1f) + uVar19 * piVar9[0xb]) * 8 |
                              uVar4 >> 0x1d);
        *(undefined4 *)(iVar20 + 0x48) = uVar17;
      }
      else if (piVar9[0xb] < (int)(uint)(piVar9[10] == 0)) {
        uVar19 = *(uint *)(*(int *)(iVar2 + 8) + 0x19c);
      }
      else {
        lVar24 = FUN_000adb1c();
        uVar19 = *(uint *)(*(int *)(iVar2 + 8) + 0x19c);
        *(longlong *)(iVar2 + 0x40) = lVar24 * iVar20;
      }
      avpriv_set_pts_info(iVar2,0x40,1,uVar19);
      iVar20 = piVar9[0xb];
      *(undefined8 *)(iVar2 + 0x30) = 0;
      if (-1 < iVar20) {
        avio_seek(iVar21,piVar9,piVar9[8],piVar9[9],0);
        return 0;
      }
      iVar2 = 0;
    }
  }
  else {
    av_log(param_1,0x10,"desc chunk not present\n");
    iVar2 = -0x41444e49;
  }
  return iVar2;
}
