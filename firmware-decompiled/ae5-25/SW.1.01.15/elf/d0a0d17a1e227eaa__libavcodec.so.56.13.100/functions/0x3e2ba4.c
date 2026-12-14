// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、av_malloc、FUN_00340694、av_free、avpriv_request_sample，使用字符串 "Packet size %d is too small "，并访问全局量 DAT_0045dd88，根据条件分支处理。
// 名称：FUN_003e2ba4
// 地址：0x3e2ba4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_003e2ba4(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  char cVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  char cVar14;
  byte bVar15;
  uint uVar16;
  uint uVar17;
  char *pcVar18;
  int local_44;
  int local_40;
  int local_3c;
  int local_34;

  local_34 = *(int *)(param_4 + 0x1c);
  iVar10 = *(int *)(param_4 + 0x18);
  puVar9 = *(uint **)(param_1 + 0x3c);
  if (local_34 < 9) {
    av_log(param_1,0x10,"Packet size %d is too small\n",local_34);
    local_34 = -0x41444e49;
  }
  else {
    iVar1 = av_malloc(local_34 + 0x20);
    if (iVar1 == 0) {
      local_34 = -0xc;
      av_log(param_1,0x10,"Cannot allocate temporary buffer\n");
    }
    else {
      puVar7 = (undefined4 *)(iVar1 + local_34);
      *puVar7 = 0;
      puVar7[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar7[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar7[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar7[4] = 0;
      puVar7[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar7[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar7[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      iVar2 = FUN_00340694(param_1,param_2,0);
      if (iVar2 < 0) {
        av_free(iVar1);
        return iVar2;
      }
      param_2[0x15] = 1;
      pbVar8 = (byte *)(iVar10 + 7);
      puVar4 = (undefined1 *)(iVar1 + 7);
      do {
        pbVar8 = pbVar8 + 1;
        puVar4 = puVar4 + 1;
        *puVar4 = (&DAT_0045dd88)[*pbVar8];
      } while ((byte *)(iVar10 + local_34 + -1) != pbVar8);
      uVar5 = (local_34 + -8) * 8;
      if ((local_34 + -8) * 8 < 0x7ffffff8) {
        uVar3 = uVar5 + 8;
        uVar16 = iVar1 + 8U;
        uVar12 = iVar1 + 8U + ((int)uVar5 >> 3);
      }
      else {
        uVar5 = 0;
        uVar3 = 8;
        uVar16 = uVar5;
        uVar12 = uVar5;
      }
      puVar9[1] = uVar16;
      puVar9[4] = uVar5;
      puVar9[5] = uVar3;
      puVar9[2] = uVar12;
      puVar9[3] = 0;
      uVar5 = (uint)(*(byte *)(iVar10 + 2) >> 4);
      if (uVar5 == 6) {
        *puVar9 = 2;
      }
      else {
        uVar5 = 8 - uVar5;
        *puVar9 = uVar5;
        if ((int)uVar5 < 5) {
          if ((int)uVar5 < 1) {
            avpriv_request_sample
                      (param_1,"Unknown WNV1 frame header value %i",*(byte *)(iVar10 + 2) >> 4);
            *puVar9 = 1;
          }
        }
        else {
          avpriv_request_sample
                    (param_1,"Unknown WNV1 frame header value %i",*(byte *)(iVar10 + 2) >> 4);
          *puVar9 = 4;
        }
      }
      iVar10 = *(int *)(param_1 + 0x7c);
      iVar2 = *param_2;
      local_40 = param_2[1];
      local_3c = param_2[2];
      if (0 < iVar10) {
        iVar11 = *(int *)(param_1 + 0x78);
        cVar14 = '\0';
        uVar5 = 0;
        uVar16 = 0;
        local_44 = 0;
        do {
          if (1 < iVar11) {
            iVar10 = 0;
            pcVar18 = (char *)(local_3c + -1);
            puVar4 = (undefined1 *)(local_40 + -1);
            do {
              while( true ) {
                uVar12 = puVar9[3];
                uVar17 = puVar9[5];
                uVar3 = *(uint *)(puVar9[1] + (uVar12 >> 3));
                uVar3 = ((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8
                         | uVar3 >> 0x18) << (uVar12 & 7)) >> 0x17;
                iVar11 = (int)*(short *)(DAT_00a5993c + uVar3 * 4);
                uVar12 = uVar12 + (int)*(short *)(DAT_00a5993c + uVar3 * 4 + 2);
                if (uVar17 <= uVar12) {
                  uVar12 = uVar17;
                }
                puVar9[3] = uVar12;
                if (iVar11 == 0xf) {
                  uVar3 = *(uint *)(puVar9[1] + (uVar12 >> 3));
                  uVar16 = (8 - *puVar9) + uVar12;
                  if (uVar17 <= uVar16) {
                    uVar16 = uVar17;
                  }
                  puVar9[3] = uVar16;
                  cVar6 = (&DAT_0045dd88)
                          [((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 |
                             (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18) << (uVar12 & 7)) >>
                           (*puVar9 + 0x18 & 0xff)];
                }
                else {
                  cVar6 = (char)uVar16 + (char)(iVar11 + -7 << (*puVar9 & 0xff));
                }
                *(char *)(iVar2 + iVar10 * 2) = cVar6;
                uVar16 = puVar9[3];
                uVar3 = puVar9[5];
                uVar12 = *(uint *)(puVar9[1] + (uVar16 >> 3));
                uVar12 = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                           (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) << (uVar16 & 7)) >> 0x17;
                iVar11 = (int)*(short *)(DAT_00a5993c + uVar12 * 4);
                uVar16 = uVar16 + (int)*(short *)(DAT_00a5993c + uVar12 * 4 + 2);
                if (uVar3 <= uVar16) {
                  uVar16 = uVar3;
                }
                puVar9[3] = uVar16;
                if (iVar11 == 0xf) {
                  uVar12 = *(uint *)(puVar9[1] + (uVar16 >> 3));
                  uVar5 = (8 - *puVar9) + uVar16;
                  if (uVar3 <= uVar5) {
                    uVar5 = uVar3;
                  }
                  puVar9[3] = uVar5;
                  uVar5 = (uint)(byte)(&DAT_0045dd88)
                                      [((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                                         (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) <<
                                       (uVar16 & 7)) >> (*puVar9 + 0x18 & 0xff)];
                }
                else {
                  uVar5 = uVar5 + (iVar11 + -7 << (*puVar9 & 0xff)) & 0xff;
                }
                puVar4 = puVar4 + 1;
                *puVar4 = (char)uVar5;
                uVar16 = puVar9[3];
                uVar3 = puVar9[5];
                bVar15 = *(byte *)(iVar2 + iVar10 * 2);
                uVar12 = *(uint *)(puVar9[1] + (uVar16 >> 3));
                uVar12 = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                           (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) << (uVar16 & 7)) >> 0x17;
                iVar11 = (int)*(short *)(DAT_00a5993c + uVar12 * 4);
                uVar16 = uVar16 + (int)*(short *)(DAT_00a5993c + uVar12 * 4 + 2);
                if (uVar3 <= uVar16) {
                  uVar16 = uVar3;
                }
                puVar9[3] = uVar16;
                if (iVar11 == 0xf) {
                  uVar17 = *(uint *)(puVar9[1] + (uVar16 >> 3));
                  uVar12 = (8 - *puVar9) + uVar16;
                  if (uVar3 <= uVar12) {
                    uVar12 = uVar3;
                  }
                  puVar9[3] = uVar12;
                  bVar15 = (&DAT_0045dd88)
                           [((uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 |
                              (uVar17 >> 0x10 & 0xff) << 8 | uVar17 >> 0x18) << (uVar16 & 7)) >>
                            (*puVar9 + 0x18 & 0xff)];
                  uVar16 = (uint)bVar15;
                }
                else {
                  uVar12 = (uint)bVar15 + (iVar11 + -7 << (*puVar9 & 0xff));
                  uVar16 = uVar12 & 0xff;
                  bVar15 = (byte)uVar12;
                }
                *(byte *)(iVar2 + 1 + iVar10 * 2) = bVar15;
                uVar12 = puVar9[3];
                uVar17 = puVar9[5];
                uVar3 = *(uint *)(puVar9[1] + (uVar12 >> 3));
                uVar3 = ((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8
                         | uVar3 >> 0x18) << (uVar12 & 7)) >> 0x17;
                iVar11 = (int)*(short *)(DAT_00a5993c + uVar3 * 4);
                uVar12 = uVar12 + (int)*(short *)(DAT_00a5993c + uVar3 * 4 + 2);
                if (uVar17 <= uVar12) {
                  uVar12 = uVar17;
                }
                puVar9[3] = uVar12;
                if (iVar11 == 0xf) break;
                iVar10 = iVar10 + 1;
                cVar14 = cVar14 + (char)(iVar11 + -7 << (*puVar9 & 0xff));
                pcVar18 = pcVar18 + 1;
                *pcVar18 = cVar14;
                iVar11 = *(int *)(param_1 + 0x78);
                if (iVar11 / 2 <= iVar10) goto LAB_003e2e14;
              }
              iVar10 = iVar10 + 1;
              uVar13 = *(uint *)(puVar9[1] + (uVar12 >> 3));
              uVar3 = (8 - *puVar9) + uVar12;
              if (uVar17 <= uVar3) {
                uVar3 = uVar17;
              }
              puVar9[3] = uVar3;
              cVar14 = (&DAT_0045dd88)
                       [((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 |
                          (uVar13 >> 0x10 & 0xff) << 8 | uVar13 >> 0x18) << (uVar12 & 7)) >>
                        (*puVar9 + 0x18 & 0xff)];
              pcVar18 = pcVar18 + 1;
              *pcVar18 = cVar14;
              iVar11 = *(int *)(param_1 + 0x78);
            } while (iVar10 < iVar11 / 2);
LAB_003e2e14:
            iVar10 = *(int *)(param_1 + 0x7c);
          }
          local_44 = local_44 + 1;
          iVar2 = iVar2 + param_2[8];
          local_40 = local_40 + param_2[9];
          local_3c = local_3c + param_2[10];
        } while (local_44 < iVar10);
      }
      *param_3 = 1;
      av_free(iVar1);
    }
  }
  return local_34;
}
