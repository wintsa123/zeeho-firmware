// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、avpriv_report_missing_feature、FUN_003409a8、av_frame_ref、av_frame_set_decode_error_flags，使用字符串 "Invalid header! "，并访问全局量 LAB_000b2538，根据条件分支处理。
// 名称：FUN_000b22d0
// 地址：0xb22d0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_000b22d0(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  ushort *puVar4;
  char *pcVar5;
  undefined4 uVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  char *pcVar10;
  char *pcVar11;
  byte *pbVar12;
  uint uVar13;
  char *pcVar14;
  byte *pbVar15;
  uint uVar16;
  int *piVar17;
  uint uVar18;
  uint uVar19;
  bool bVar20;
  bool bVar21;
  int local_60;

  puVar9 = *(undefined4 **)(param_1 + 0x3c);
  local_60 = *(int *)(param_4 + 0x1c);
  piVar17 = (int *)*puVar9;
  pcVar10 = *(char **)(param_4 + 0x18);
  if (((((local_60 < 0x40) || (*pcVar10 != '\x19')) || (pcVar10[1] != 'h')) ||
      ((1 < (byte)pcVar10[0x11] || (1 < (byte)pcVar10[0x12])))) ||
     ((1 < (byte)pcVar10[0x1c] || (1 < (byte)pcVar10[0x1d])))) {
    av_log(param_1,0x10,"Invalid header!\n");
    return -0x41444e49;
  }
  if (pcVar10[0x11] == 1) {
    avpriv_report_missing_feature(param_1,"4:2:2 subsampling");
    iVar2 = -0x45574150;
  }
  else if (pcVar10[0x12] == 1) {
    avpriv_report_missing_feature(param_1,"YUV byte order UYVY");
    iVar2 = -0x45574150;
  }
  else if (pcVar10[0x1d] == 1) {
    avpriv_report_missing_feature(param_1,"Decimation");
    iVar2 = -0x45574150;
  }
  else {
    if (pcVar10[0x1c] == 0) {
      piVar17[0x15] = 1;
      piVar17[0x16] = 1;
      iVar2 = FUN_003409a8(param_1,piVar17);
    }
    else {
      piVar17[0x15] = 0;
      piVar17[0x16] = 2;
      iVar2 = FUN_003409a8(param_1,piVar17);
    }
    if (-1 < iVar2) {
      iVar2 = piVar17[0x12];
      if (iVar2 < 1) {
LAB_000b2538:
        uVar6 = *puVar9;
        *param_3 = 1;
        iVar2 = av_frame_ref(param_2,uVar6);
        if (-1 < iVar2) {
          iVar2 = *(int *)(param_4 + 0x1c);
        }
        return iVar2;
      }
      uVar16 = 0;
      local_60 = local_60 + -0x40;
      puVar4 = (ushort *)(pcVar10 + 0x40);
LAB_000b2398:
      uVar18 = (uint)*puVar4;
      if (local_60 < (int)uVar18) {
        av_frame_set_decode_error_flags(piVar17,1);
        av_log(param_1,0x18,"Frame ended unexpectedly!\n");
      }
      else {
        if (*(char *)((int)puVar4 + uVar18 + 1) == -3) {
          pbVar7 = (byte *)(uVar16 * piVar17[8] + *piVar17);
          pbVar15 = pbVar7 + piVar17[8] + -1;
          if ((uVar16 & 1) == 0) {
            if ((pcVar10[0x11] == '\0') && (0 < (int)(uVar18 - 4))) {
              if (pbVar7 + 1 <= pbVar15) {
                uVar13 = piVar17[10] - 1;
                uVar19 = piVar17[9] - 1;
                pcVar3 = (char *)(piVar17[10] * ((int)uVar16 >> 1) + piVar17[2]);
                pcVar5 = (char *)(piVar17[9] * ((int)uVar16 >> 1) + piVar17[1]);
                pcVar11 = pcVar3 + uVar13;
                pcVar14 = pcVar5 + uVar19;
                if (!CARRY4((uint)pcVar5,uVar19) && !CARRY4((uint)pcVar3,uVar13)) {
                  iVar2 = 0;
                  do {
                    bVar1 = *(byte *)((int)puVar4 + iVar2 + 2);
                    if (((bVar1 & 1) == 0) || (pcVar10[0x1c] != '\x01')) {
                      *pbVar7 = bVar1;
                      *pcVar5 = *(char *)((int)puVar4 + iVar2 + 3);
                      pbVar7[1] = *(byte *)((int)puVar4 + iVar2 + 4);
                      *pcVar3 = *(char *)((int)puVar4 + iVar2 + 5);
                      pbVar12 = pbVar7 + 3;
                      pbVar7 = pbVar7 + 2;
                      iVar2 = iVar2 + 4;
                      pcVar5 = pcVar5 + 1;
                      pcVar3 = pcVar3 + 1;
                    }
                    else {
                      iVar2 = iVar2 + 1;
                      pbVar7 = pbVar7 + (bVar1 >> 1);
                      pcVar5 = pcVar5 + (bVar1 >> 2);
                      pcVar3 = pcVar3 + (bVar1 >> 2);
                      pbVar12 = pbVar7 + 1;
                    }
                    if ((int)(uVar18 - 4) <= iVar2) goto LAB_000b24a6;
                    if (pbVar15 < pbVar12) break;
                    bVar21 = pcVar11 <= pcVar3;
                    bVar20 = pcVar3 == pcVar11;
                    if (!bVar21 || bVar20) {
                      bVar21 = pcVar14 <= pcVar5;
                      bVar20 = pcVar5 == pcVar14;
                    }
                  } while (!bVar21 || bVar20);
                }
              }
              av_frame_set_decode_error_flags(piVar17,1);
              av_log(param_1,0x18,"Decoded data exceeded linesize!\n");
              iVar2 = piVar17[0x12];
            }
          }
          else if ((pcVar10[0x11] == '\0') && (1 < uVar18)) {
            if (pbVar7 <= pbVar15) {
              pbVar12 = (byte *)((int)puVar4 + 1);
              do {
                pbVar12 = pbVar12 + 1;
                bVar1 = *pbVar12;
                if (((int)((uint)bVar1 << 0x1f) < 0) && (pcVar10[0x1c] == '\x01')) {
                  pbVar8 = pbVar7 + (bVar1 >> 1);
                }
                else {
                  pbVar8 = pbVar7 + 1;
                  *pbVar7 = bVar1;
                }
                if ((byte *)((int)puVar4 + uVar18) == pbVar12) goto LAB_000b24a6;
                pbVar7 = pbVar8;
              } while (pbVar8 <= pbVar15);
            }
            av_frame_set_decode_error_flags(piVar17,1);
            av_log(param_1,0x18,"Decoded data exceeded linesize!\n");
            iVar2 = piVar17[0x12];
          }
          goto LAB_000b2382;
        }
        av_frame_set_decode_error_flags(piVar17,1);
        av_log(param_1,0x18,"Wrong line length %d or line not terminated properly (found 0x%02x)!\n"
               ,uVar18,*(char *)((int)puVar4 + uVar18 + 1));
      }
      goto LAB_000b2538;
    }
  }
  return iVar2;
LAB_000b24a6:
  iVar2 = piVar17[0x12];
LAB_000b2382:
  uVar16 = uVar16 + 1;
  puVar4 = (ushort *)((int)puVar4 + uVar18 + 2);
  local_60 = local_60 - uVar18;
  if (iVar2 <= (int)uVar16) goto LAB_000b2538;
  goto LAB_000b2398;
}
