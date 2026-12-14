// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、avpriv_request_sample、memcpy、memset、FUN_0027463c，使用字符串 "big_values too big "，并访问全局量 LAB_00276234，根据条件分支处理。
// 名称：FUN_002759e0
// 地址：0x2759e0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_002759e0(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  size_t sVar10;
  float *pfVar11;
  int iVar12;
  int *piVar13;
  char *pcVar14;
  short *psVar15;
  int *piVar17;
  int *piVar16;
  uint uVar18;
  short *psVar19;
  float *pfVar20;
  undefined1 uVar21;
  char cVar22;
  uint uVar23;
  int iVar24;
  short *psVar25;
  uint uVar26;
  int *piVar27;
  uint uVar28;
  char *pcVar29;
  undefined4 *puVar30;
  uint *puVar31;
  byte *pbVar32;
  int *piVar33;
  size_t sVar34;
  char *pcVar35;
  uint *puVar36;
  byte *pbVar37;
  void *__s;
  int *piVar38;
  size_t sVar39;
  int iVar40;
  uint uVar41;
  int iVar42;
  size_t sVar43;
  float *pfVar44;
  byte *pbVar45;
  float *pfVar46;
  int iVar47;
  float *pfVar48;
  uint uVar49;
  float *pfVar50;
  uint uVar51;
  int iVar52;
  int iVar53;
  size_t sVar54;
  bool bVar55;
  uint in_fpscr;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  undefined4 uVar60;
  char *local_e0c;
  undefined4 *local_e08;
  char *local_e04;
  uint local_e00;
  undefined4 *local_dfc;
  uint local_df8;
  undefined *local_df4;
  byte *local_df0;
  int *local_dec;
  int *local_de8;
  char *local_de0;
  int local_ddc;
  int local_dd8;
  uint local_dd4;
  int local_dd0;
  char *local_dc4;
  int local_dc0;
  short local_db0 [574];
  int aiStack_934 [578];

  uVar23 = *(uint *)(param_1 + 0x450);
  if (*(int *)(param_1 + 0x24) == 0) {
    iVar12 = *(int *)(param_1 + 0x448);
    uVar18 = *(uint *)(param_1 + 0x458);
    iVar47 = *(int *)(param_1 + 0x18);
    uVar5 = *(uint *)(iVar12 + (uVar23 >> 3));
    uVar6 = uVar23 + 9;
    if (uVar18 <= uVar23 + 9) {
      uVar6 = uVar18;
    }
    local_e00 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                 uVar5 >> 0x18) << (uVar23 & 7)) >> 0x17;
    if (iVar47 == 2) {
      *(undefined1 *)(param_1 + 0x5aa0) = 0;
      uVar23 = uVar6 + 3;
      if (uVar18 <= uVar6 + 3) {
        uVar23 = uVar18;
      }
      *(uint *)(param_1 + 0x450) = uVar23;
      uVar5 = *(uint *)(iVar12 + (uVar23 >> 3));
      uVar6 = uVar23 + 4;
      if (uVar18 <= uVar23 + 4) {
        uVar6 = uVar18;
      }
      *(uint *)(param_1 + 0x450) = uVar6;
      *(byte *)(param_1 + 0x6420) =
           (byte)(((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                   uVar5 >> 0x18) << (uVar23 & 7)) >> 0x1c);
LAB_00276234:
      *(undefined1 *)(param_1 + 0x6da0) = 0;
      uVar5 = *(uint *)(iVar12 + (uVar6 >> 3));
      uVar23 = uVar6 + 4;
      if (uVar18 <= uVar6 + 4) {
        uVar23 = uVar18;
      }
      *(uint *)(param_1 + 0x450) = uVar23;
      local_ddc = 2;
      *(byte *)(param_1 + 0x7720) =
           (byte)(((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                   uVar5 >> 0x18) << (uVar6 & 7)) >> 0x1c);
    }
    else {
      uVar23 = uVar6 + 5;
      if (uVar18 <= uVar6 + 5) {
        uVar23 = uVar18;
      }
      *(uint *)(param_1 + 0x450) = uVar23;
      if (iVar47 < 1) {
        local_ddc = 2;
      }
      else {
        *(undefined1 *)(param_1 + 0x5aa0) = 0;
        uVar5 = *(uint *)(iVar12 + (uVar23 >> 3));
        uVar6 = uVar23 + 4;
        if (uVar18 <= uVar23 + 4) {
          uVar6 = uVar18;
        }
        *(uint *)(param_1 + 0x450) = uVar6;
        *(byte *)(param_1 + 0x6420) =
             (byte)(((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                     uVar5 >> 0x18) << (uVar23 & 7)) >> 0x1c);
        if (1 < iVar47) goto LAB_00276234;
        local_ddc = 2;
      }
    }
  }
  else {
    iVar12 = *(int *)(param_1 + 0x448);
    local_ddc = 1;
    uVar18 = *(uint *)(param_1 + 0x458);
    iVar47 = *(int *)(param_1 + 0x18);
    uVar5 = *(uint *)(iVar12 + (uVar23 >> 3));
    uVar6 = uVar18;
    if (uVar23 + 8 < uVar18) {
      uVar6 = uVar23 + 8;
    }
    uVar49 = iVar47 + uVar6;
    if (uVar18 <= iVar47 + uVar6) {
      uVar49 = uVar18;
    }
    *(uint *)(param_1 + 0x450) = uVar49;
    local_e00 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                 uVar5 >> 0x18) << (uVar23 & 7)) >> 0x18;
  }
  local_e0c = (char *)param_1;
  do {
    if (0 < iVar47) {
      iVar40 = 0;
      uVar23 = *(uint *)(param_1 + 0x450);
      puVar31 = (uint *)((int)local_e0c + 0x5aa4);
      puVar36 = (uint *)((int)local_e0c + 0x5ad4);
LAB_00275a6c:
      do {
        uVar5 = *(uint *)(iVar12 + (uVar23 >> 3));
        uVar6 = uVar23 + 0xc;
        if (uVar18 <= uVar23 + 0xc) {
          uVar6 = uVar18;
        }
        *(uint *)(param_1 + 0x450) = uVar6;
        *puVar31 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                    uVar5 >> 0x18) << (uVar23 & 7)) >> 0x14;
        uVar5 = *(uint *)(iVar12 + (uVar6 >> 3));
        uVar23 = uVar6 + 9;
        if (uVar18 <= uVar6 + 9) {
          uVar23 = uVar18;
        }
        *(uint *)(param_1 + 0x450) = uVar23;
        uVar6 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                 uVar5 >> 0x18) << (uVar6 & 7)) >> 0x17;
        puVar31[1] = uVar6;
        if (0x120 < uVar6) {
          pcVar35 = "big_values too big\n";
LAB_00276180:
          av_log(*(undefined4 *)(param_1 + 0x80ac),0x10,pcVar35);
          return -0x41444e49;
        }
        uVar5 = *(uint *)(iVar12 + (uVar23 >> 3));
        uVar6 = uVar23 + 8;
        if (uVar18 <= uVar23 + 8) {
          uVar6 = uVar18;
        }
        *(uint *)(param_1 + 0x450) = uVar6;
        uVar23 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                  uVar5 >> 0x18) << (uVar23 & 7)) >> 0x18;
        puVar31[2] = uVar23;
        if ((*(uint *)(param_1 + 0x20) & 3) == 2) {
          puVar31[2] = uVar23 - 2;
        }
        if (*(int *)(param_1 + 0x24) == 0) {
          uVar5 = *(uint *)(iVar12 + (uVar6 >> 3));
          uVar23 = uVar6 + 4;
          if (uVar18 <= uVar6 + 4) {
            uVar23 = uVar18;
          }
          *(uint *)(param_1 + 0x450) = uVar23;
          puVar31[3] = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                        uVar5 >> 0x18) << (uVar6 & 7)) >> 0x1c;
        }
        else {
          uVar5 = *(uint *)(iVar12 + (uVar6 >> 3));
          uVar23 = uVar6 + 9;
          if (uVar18 <= uVar6 + 9) {
            uVar23 = uVar18;
          }
          *(uint *)(param_1 + 0x450) = uVar23;
          puVar31[3] = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                        uVar5 >> 0x18) << (uVar6 & 7)) >> 0x17;
        }
        uVar6 = uVar23 >> 3;
        uVar49 = uVar23 & 7;
        bVar1 = *(byte *)(iVar12 + uVar6);
        uVar5 = uVar23;
        if ((int)uVar23 < (int)uVar18) {
          uVar5 = uVar23 + 1;
        }
        *(uint *)(param_1 + 0x450) = uVar5;
        if ((int)uVar23 < (int)uVar18) {
          uVar6 = uVar5 >> 3;
        }
        iVar47 = (uint)bVar1 << uVar49;
        if ((int)uVar23 < (int)uVar18) {
          uVar49 = uVar5 & 7;
        }
        if (iVar47 << 0x18 < 0) {
          uVar6 = *(uint *)(iVar12 + uVar6);
          uVar23 = uVar5 + 2;
          if (uVar18 <= uVar5 + 2) {
            uVar23 = uVar18;
          }
          *(uint *)(param_1 + 0x450) = uVar23;
          uVar49 = (uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                   uVar6 >> 0x18) << uVar49;
          uVar6 = uVar49 >> 0x1e;
          *(byte *)(puVar31 + 4) = (byte)(uVar49 >> 0x1e);
          if (uVar6 == 0) {
            pcVar35 = "invalid block type\n";
            goto LAB_00276180;
          }
          uVar5 = uVar23 >> 3;
          uVar51 = uVar23 & 7;
          uVar49 = uVar23;
          if ((int)uVar23 < (int)uVar18) {
            uVar49 = uVar23 + 1;
          }
          bVar1 = *(byte *)(iVar12 + uVar5);
          *(uint *)(param_1 + 0x450) = uVar49;
          if ((int)uVar23 < (int)uVar18) {
            uVar5 = uVar49 >> 3;
          }
          uVar26 = (uint)bVar1 << uVar51;
          if ((int)uVar23 < (int)uVar18) {
            uVar51 = uVar49 & 7;
          }
          *(char *)((int)puVar31 + 0x11) = (char)((uVar26 & 0xff) >> 7);
          uVar5 = *(uint *)(iVar12 + uVar5);
          uVar23 = uVar49 + 5;
          if (uVar18 <= uVar49 + 5) {
            uVar23 = uVar18;
          }
          *(uint *)(param_1 + 0x450) = uVar23;
          puVar31[5] = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                        uVar5 >> 0x18) << uVar51) >> 0x1b;
          uVar49 = *(uint *)(iVar12 + (uVar23 >> 3));
          uVar5 = uVar23 + 5;
          if (uVar18 <= uVar23 + 5) {
            uVar5 = uVar18;
          }
          *(uint *)(param_1 + 0x450) = uVar5;
          uVar51 = uVar5 + 3;
          if (uVar18 <= uVar5 + 3) {
            uVar51 = uVar18;
          }
          puVar31[6] = ((uVar49 << 0x18 | (uVar49 >> 8 & 0xff) << 0x10 |
                         (uVar49 >> 0x10 & 0xff) << 8 | uVar49 >> 0x18) << (uVar23 & 7)) >> 0x1b;
          uVar49 = *(uint *)(iVar12 + (uVar5 >> 3));
          *(uint *)(param_1 + 0x450) = uVar51;
          uVar23 = uVar51 + 3;
          if (uVar18 <= uVar51 + 3) {
            uVar23 = uVar18;
          }
          puVar31[8] = ((uVar49 << 0x18 | (uVar49 >> 8 & 0xff) << 0x10 |
                         (uVar49 >> 0x10 & 0xff) << 8 | uVar49 >> 0x18) << (uVar5 & 7)) >> 0x1d;
          uVar5 = *(uint *)(iVar12 + (uVar51 >> 3));
          *(uint *)(param_1 + 0x450) = uVar23;
          if (uVar23 + 3 <= uVar18) {
            uVar18 = uVar23 + 3;
          }
          puVar31[9] = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                        uVar5 >> 0x18) << (uVar51 & 7)) >> 0x1d;
          uVar5 = *(uint *)(iVar12 + (uVar23 >> 3));
          *(uint *)(param_1 + 0x450) = uVar18;
          puVar31[10] = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8
                         | uVar5 >> 0x18) << (uVar23 & 7)) >> 0x1d;
          iVar47 = *(int *)(param_1 + 0x10);
          if (uVar6 == 2) {
            if (iVar47 != 8) goto LAB_00276164;
            puVar31[0xc] = 0x24;
          }
          else if (iVar47 < 3) {
LAB_00276164:
            puVar31[0xc] = 0x12;
          }
          else {
            if (iVar47 == 8) {
              uVar23 = 0x36;
            }
            else {
              uVar23 = 0x1b;
            }
            puVar31[0xc] = uVar23;
          }
          puVar31[0xd] = 0x120;
        }
        else {
          *(undefined1 *)(puVar31 + 4) = 0;
          *(undefined1 *)((int)puVar31 + 0x11) = 0;
          uVar6 = *(uint *)(iVar12 + uVar6);
          uVar23 = uVar5 + 5;
          if (uVar18 <= uVar5 + 5) {
            uVar23 = uVar18;
          }
          *(uint *)(param_1 + 0x450) = uVar23;
          uVar5 = uVar23 + 5;
          if (uVar18 <= uVar23 + 5) {
            uVar5 = uVar18;
          }
          puVar31[5] = ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                        uVar6 >> 0x18) << uVar49) >> 0x1b;
          uVar49 = *(uint *)(iVar12 + (uVar23 >> 3));
          *(uint *)(param_1 + 0x450) = uVar5;
          uVar6 = uVar5 + 5;
          if (uVar18 <= uVar5 + 5) {
            uVar6 = uVar18;
          }
          puVar31[6] = ((uVar49 << 0x18 | (uVar49 >> 8 & 0xff) << 0x10 |
                         (uVar49 >> 0x10 & 0xff) << 8 | uVar49 >> 0x18) << (uVar23 & 7)) >> 0x1b;
          uVar49 = *(uint *)(iVar12 + (uVar5 >> 3));
          uVar23 = uVar6 + 4;
          if (uVar18 <= uVar6 + 4) {
            uVar23 = uVar18;
          }
          *(uint *)(param_1 + 0x450) = uVar6;
          puVar31[7] = ((uVar49 << 0x18 | (uVar49 >> 8 & 0xff) << 0x10 |
                         (uVar49 >> 0x10 & 0xff) << 8 | uVar49 >> 0x18) << (uVar5 & 7)) >> 0x1b;
          uVar49 = *(uint *)(iVar12 + (uVar6 >> 3));
          *(uint *)(param_1 + 0x450) = uVar23;
          uVar5 = *(uint *)(iVar12 + (uVar23 >> 3));
          if (uVar23 + 3 <= uVar18) {
            uVar18 = uVar23 + 3;
          }
          *(uint *)(param_1 + 0x450) = uVar18;
          uVar18 = ((uVar49 << 0x18 | (uVar49 >> 8 & 0xff) << 0x10 | (uVar49 >> 0x10 & 0xff) << 8 |
                    uVar49 >> 0x18) << (uVar6 & 7)) >> 0x1c;
          uVar23 = uVar18 + (((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 |
                               (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18) << (uVar23 & 7)) >> 0x1d
                            );
          iVar47 = *(int *)(param_1 + 0x10) * 0x17;
          if (0x13 < uVar23) {
            uVar23 = 0x14;
          }
          uVar4 = *(ushort *)(&DAT_00871090 + (iVar47 + uVar18 + 1) * 2);
          puVar36[1] = (uint)(*(ushort *)(&DAT_00871090 + (uVar23 + 2 + iVar47) * 2) >> 1);
          *puVar36 = (uint)(uVar4 >> 1);
        }
        uVar18 = puVar31[1];
        uVar23 = puVar31[0xc];
        if ((int)uVar18 <= (int)puVar31[0xc]) {
          uVar23 = uVar18;
        }
        puVar31[0xc] = uVar23;
        uVar6 = puVar31[0xd];
        if ((int)uVar18 <= (int)puVar31[0xd]) {
          uVar6 = uVar18;
        }
        if ((int)uVar18 < 0x121) {
          uVar18 = uVar18 - uVar6;
        }
        else {
          uVar18 = 0x120 - uVar6;
        }
        puVar31[0xd] = uVar6 - uVar23;
        puVar31[0xe] = uVar18;
        if ((char)puVar31[4] == '\x02') {
          if (*(char *)((int)puVar31 + 0x11) == '\0') {
            puVar31[0x10] = 0;
            puVar31[0x11] = 0;
          }
          else {
            iVar47 = *(int *)(param_1 + 0x10);
            if (iVar47 == 8) {
              avpriv_request_sample(*(undefined4 *)(param_1 + 0x80ac),"switch point in 8khz");
              iVar47 = *(int *)(param_1 + 0x10);
              iVar12 = *(int *)(param_1 + 0x448);
            }
            if (iVar47 < 3) {
              uVar23 = 8;
            }
            else {
              uVar23 = 6;
            }
            puVar31[0x10] = 3;
            puVar31[0x11] = uVar23;
          }
        }
        else {
          puVar31[0x10] = 0xd;
          puVar31[0x11] = 0x16;
        }
        puVar31[0xf] = 0;
        uVar5 = *(uint *)(param_1 + 0x450);
        uVar18 = *(uint *)(param_1 + 0x458);
        uVar49 = uVar5 & 7;
        uVar23 = uVar5;
        uVar6 = uVar5;
        if (*(int *)(param_1 + 0x24) == 0) {
          uVar51 = uVar5 >> 3;
          bVar1 = *(byte *)(iVar12 + uVar51);
          if ((int)uVar5 < (int)uVar18) {
            uVar23 = uVar5 + 1;
          }
          *(uint *)(param_1 + 0x450) = uVar23;
          if ((int)uVar5 < (int)uVar18) {
            uVar51 = uVar23 >> 3;
            uVar6 = uVar23;
          }
          uVar26 = (uint)bVar1 << uVar49;
          if ((int)uVar5 < (int)uVar18) {
            uVar49 = uVar23 & 7;
          }
          puVar31[0xf] = (uVar26 & 0xff) >> 7;
        }
        else {
          uVar51 = uVar5 >> 3;
        }
        uVar21 = (undefined1)(((uint)*(byte *)(iVar12 + uVar51) << uVar49 & 0xff) >> 7);
        if ((int)uVar23 < (int)uVar18) {
          uVar23 = uVar23 + 1;
          *(uint *)(param_1 + 0x450) = uVar23;
          *(undefined1 *)(puVar31 + 0xb) = uVar21;
          uVar21 = (undefined1)
                   (((uint)*(byte *)(iVar12 + (uVar23 >> 3)) << (uVar23 & 7) & 0xff) >> 7);
          if ((int)uVar23 < (int)uVar18) {
            uVar23 = uVar6 + 2;
            *(uint *)(param_1 + 0x450) = uVar23;
            *(undefined1 *)((int)puVar31 + 0x2d) = uVar21;
            iVar40 = iVar40 + 1;
            iVar47 = *(int *)(param_1 + 0x18);
            puVar31 = puVar31 + 0x4c0;
            puVar36 = puVar36 + 0x4c0;
            if (iVar47 <= iVar40) break;
            goto LAB_00275a6c;
          }
        }
        else {
          *(uint *)(param_1 + 0x450) = uVar23;
          *(undefined1 *)(puVar31 + 0xb) = uVar21;
          uVar21 = (undefined1)(((uint)*(byte *)(iVar12 + uVar51) << uVar49 & 0xff) >> 7);
        }
        *(uint *)(param_1 + 0x450) = uVar23;
        iVar40 = iVar40 + 1;
        *(undefined1 *)((int)puVar31 + 0x2d) = uVar21;
        puVar36 = puVar36 + 0x4c0;
        iVar47 = *(int *)(param_1 + 0x18);
        puVar31 = puVar31 + 0x4c0;
      } while (iVar40 < iVar47);
    }
    local_e0c = (char *)((int)local_e0c + 0x980);
  } while ((char *)(local_ddc * 0x980 + param_1) != local_e0c);
  if (*(int *)(param_1 + 0x80a0) == 0) {
    uVar23 = *(int *)(param_1 + 0x454) - *(int *)(param_1 + 0x450) >> 3;
    local_e08 = (undefined4 *)(param_1 + 0x24a0);
    if (0x17 < (int)uVar23) {
      uVar23 = 0x18;
    }
    uVar23 = uVar23 & ~((int)uVar23 >> 0x1f);
    memcpy((void *)(*(int *)(param_1 + 0x440) + param_1 + 0x28),
           (void *)(*(int *)(param_1 + 0x448) + (*(int *)(param_1 + 0x450) >> 3)),uVar23);
    iVar12 = *(int *)(param_1 + 0x448);
    uVar6 = *(int *)(param_1 + 0x440) * 8;
    uVar5 = 0x418 - *(int *)(param_1 + 0x440);
    uVar18 = uVar6;
    if (0x7ffffff7 < uVar6) {
      uVar18 = 0;
    }
    *(int *)(param_1 + 0x45c) = iVar12;
    *(undefined4 *)(param_1 + 0x460) = *(undefined4 *)(param_1 + 0x44c);
    *(undefined4 *)(param_1 + 0x464) = *(undefined4 *)(param_1 + 0x450);
    *(undefined4 *)(param_1 + 0x468) = *(undefined4 *)(param_1 + 0x454);
    if (uVar6 < 0x7ffffff8) {
      iVar12 = param_1 + 0x28;
    }
    if (0x7ffffff7 < uVar6) {
      iVar12 = 0;
    }
    local_dd0 = 0;
    *(undefined4 *)(param_1 + 0x46c) = *(undefined4 *)(param_1 + 0x458);
    if ((int)uVar23 < (int)uVar5) {
      uVar23 = uVar5;
    }
    *(undefined4 *)(param_1 + 0x450) = 0;
    iVar47 = -0x7c;
    *(int *)(param_1 + 0x448) = iVar12;
    *(uint *)(param_1 + 0x458) = uVar18 + 8 + uVar23 * 8;
    *(int *)(param_1 + 0x44c) = iVar12 + ((int)uVar18 >> 3);
    *(uint *)(param_1 + 0x454) = uVar18;
    *(uint *)(param_1 + 0x440) = uVar6;
    do {
      if ((int)local_e00 <= (int)uVar6 >> 3) goto LAB_00276f16;
      if (0 < *(int *)(param_1 + 0x18)) {
        __s = (void *)(param_1 + 0x5b9c + iVar47);
        iVar40 = 0;
        iVar12 = param_1 + 0x48a0;
        puVar30 = local_e08;
        while( true ) {
          iVar40 = iVar40 + 1;
          *(uint *)(param_1 + 0x440) = *(int *)((int)__s + -0x7c) + uVar6;
          memset(__s,0,0x900);
          FUN_0027463c(param_1 + 0x80c0,(int)__s + -0x80,puVar30,iVar12);
          puVar30 = (undefined4 *)((int)puVar30 + 0x1200);
          __s = (void *)((int)__s + 0x1300);
          if (*(int *)(param_1 + 0x18) <= iVar40) break;
          uVar6 = *(uint *)(param_1 + 0x440);
          iVar12 = iVar12 + 0x900;
        }
        uVar6 = *(uint *)(param_1 + 0x440);
      }
      iVar47 = iVar47 + 0x980;
      local_e08 = (undefined4 *)((int)local_e08 + 0x900);
      local_dd0 = local_dd0 + 1;
    } while (local_ddc != local_dd0);
    local_dd0 = local_ddc;
LAB_00276f16:
    iVar12 = uVar6 + local_e00 * -8;
    if ((iVar12 < *(int *)(param_1 + 0x454)) || (*(int *)(param_1 + 0x45c) == 0)) {
      iVar47 = *(int *)(param_1 + 0x450);
      local_e0c = (char *)0x0;
      if (-iVar47 <= iVar12) {
        iVar40 = *(int *)(param_1 + 0x458) - iVar47;
        if (iVar12 < iVar40) {
          iVar40 = iVar12;
        }
        local_e0c = (char *)(iVar47 + iVar40);
      }
      *(char **)(param_1 + 0x450) = local_e0c;
    }
    else {
      iVar47 = *(int *)(param_1 + 0x464);
      iVar12 = iVar12 - *(int *)(param_1 + 0x454);
      local_e0c = (char *)0x0;
      if (-iVar47 <= iVar12) {
        iVar40 = *(int *)(param_1 + 0x46c) - iVar47;
        if (iVar12 < iVar40) {
          iVar40 = iVar12;
        }
        local_e0c = (char *)(iVar47 + iVar40);
      }
      *(char **)(param_1 + 0x464) = local_e0c;
      *(int *)(param_1 + 0x448) = *(int *)(param_1 + 0x45c);
      *(undefined4 *)(param_1 + 0x44c) = *(undefined4 *)(param_1 + 0x460);
      *(undefined4 *)(param_1 + 0x450) = *(undefined4 *)(param_1 + 0x464);
      *(undefined4 *)(param_1 + 0x454) = *(undefined4 *)(param_1 + 0x468);
      *(undefined4 *)(param_1 + 0x458) = *(undefined4 *)(param_1 + 0x46c);
      *(undefined4 *)(param_1 + 0x45c) = 0;
    }
    if (local_ddc <= local_dd0) goto LAB_00276df6;
    iVar47 = *(int *)(param_1 + 0x18);
  }
  else {
    local_dd0 = 0;
  }
  local_dc0 = local_dd0 * 0x980;
  local_dc4 = (char *)(param_1 + local_dc0 + 0x5ab4);
  do {
    if (iVar47 < 1) {
      if (*(int *)(param_1 + 0x1c) == 1) goto LAB_0027737a;
    }
    else {
      local_e0c = *(char **)(param_1 + 0x450);
      iVar40 = local_dd0 * 0x980;
      iVar12 = local_dd0 * 0x260;
      local_de8 = (int *)(local_dc4 + 0x2c);
      local_de0 = local_dc4 + 0x70;
      local_dd4 = 0;
      local_dd8 = iVar12;
      do {
        if (*(int *)(param_1 + 0x24) != 0) {
          if ((char)local_de8[-0xb] == '\x02') {
            if (*(char *)((int)local_de8 + -0x2b) == '\0') {
              sVar10 = 0xc;
              sVar54 = 9;
              sVar34 = 0xc;
              sVar39 = 0x12;
              sVar43 = 0xf;
              iVar47 = 1;
            }
            else {
              sVar10 = 6;
              sVar54 = 6;
              sVar34 = 6;
              sVar43 = 6;
              sVar39 = 0xf;
              iVar47 = 2;
            }
          }
          else {
            sVar10 = 6;
            sVar39 = 0xb;
            sVar54 = 6;
            sVar34 = 7;
            sVar43 = 8;
            iVar47 = 0;
          }
          aiStack_934[4] = *(uint *)(param_1 + 0x20) & local_dd4 & 1;
          uVar23 = local_de8[-0xc];
          if (aiStack_934[4] == 0) {
            sVar43 = sVar54;
            if ((int)uVar23 < 400) {
              aiStack_934[4] = uVar23 & 3;
              aiStack_934[3] = (uVar23 & 0xf) >> 2;
              iVar24 = ((int)uVar23 >> 4) * 0xcd >> 10;
              aiStack_934[2] = iVar24 * -5 + ((int)uVar23 >> 4);
              iVar7 = 0;
            }
            else if ((int)uVar23 < 500) {
              aiStack_934[3] = uVar23 & 3;
              iVar52 = (int)(uVar23 - 400) >> 2;
              iVar7 = 1;
              iVar24 = iVar52 * 0xcd >> 10;
              aiStack_934[2] = iVar24 * -5 + iVar52;
            }
            else {
              *local_de8 = 1;
              iVar7 = 2;
              aiStack_934[3] = aiStack_934[4];
              iVar24 = (int)((uVar23 - 500) * 0xab) >> 9;
              aiStack_934[2] = (uVar23 - 500) + iVar24 * -3;
              sVar43 = sVar39;
            }
          }
          else {
            uVar18 = (int)uVar23 >> 1;
            if ((int)uVar23 < 0x168) {
              aiStack_934[4] = 0;
              iVar7 = 3;
              iVar52 = (int)(uVar18 * 0xab) >> 10;
              iVar24 = iVar52 * 0xab >> 10;
              aiStack_934[3] = iVar52 * -6 + uVar18;
              aiStack_934[2] = iVar24 * -6 + iVar52;
              sVar43 = sVar34;
            }
            else if ((int)uVar18 < 0xf4) {
              aiStack_934[4] = 0;
              iVar7 = 4;
              aiStack_934[3] = uVar18 & 3;
              iVar24 = (int)(uVar18 - 0xb4) >> 4;
              aiStack_934[2] = (uVar18 - 0xb4 & 0xf) >> 2;
              sVar43 = sVar10;
            }
            else {
              iVar7 = 5;
              aiStack_934[4] = 0;
              aiStack_934[3] = 0;
              iVar24 = (int)((uVar18 - 0xf4) * 0xab) >> 9;
              aiStack_934[2] = (uVar18 - 0xf4) + iVar24 * -3;
            }
          }
          piVar9 = aiStack_934 + 2;
          iVar52 = 0;
          pbVar32 = &DAT_004a67fd + (iVar7 * 3 + iVar47) * 4;
          iVar47 = local_dd8 * 4 + 0x5aec;
          if (iVar24 != 0) goto LAB_002772b4;
          do {
            piVar13 = piVar9;
            pbVar37 = pbVar32;
            if (sVar43 != 0) {
              iVar7 = iVar47 + iVar52;
              iVar52 = iVar52 + sVar43;
              memset((void *)(iVar7 + param_1),0,sVar43);
            }
            while( true ) {
              if (aiStack_934 + 5 == piVar13) {
                if (iVar52 < 0x28) {
                  memset((void *)(param_1 + local_dd8 * 4 + 0x5aec + iVar52),0,0x28 - iVar52);
                }
                goto LAB_00275e5c;
              }
              piVar9 = piVar13 + 1;
              iVar24 = *piVar13;
              pbVar32 = pbVar37 + 1;
              sVar43 = (size_t)*pbVar37;
              if (iVar24 == 0) break;
LAB_002772b4:
              piVar13 = piVar9;
              pbVar37 = pbVar32;
              if (sVar43 != 0) {
                uVar18 = *(uint *)(param_1 + 0x458);
                iVar7 = *(int *)(param_1 + 0x448);
                uVar23 = *(uint *)(param_1 + 0x450);
                pcVar35 = (char *)(iVar47 + iVar52 + -1 + param_1);
                do {
                  uVar49 = uVar23 & 7;
                  uVar5 = uVar23 + iVar24;
                  uVar6 = *(uint *)(iVar7 + (uVar23 >> 3));
                  uVar23 = uVar5;
                  if (uVar18 <= uVar5) {
                    uVar23 = uVar18;
                  }
                  *(uint *)(param_1 + 0x450) = uVar23;
                  pcVar35 = pcVar35 + 1;
                  *pcVar35 = (char)(((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 |
                                      (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18) << uVar49) >>
                                   (0x20U - iVar24 & 0xff));
                } while ((char *)((int)local_de8 + sVar43 + iVar52 + 0xb) != pcVar35);
                iVar52 = iVar52 + sVar43;
              }
            }
          } while( true );
        }
        uVar23 = (uint)(byte)(&DAT_004a67dc)[local_de8[-0xc]];
        uVar18 = (uint)(byte)(&DAT_004a67ec)[local_de8[-0xc]];
        if ((char)local_de8[-0xb] == '\x02') {
          if (*(char *)((int)local_de8 + -0x2b) == '\0') {
            sVar43 = 0x12;
          }
          else {
            sVar43 = 0x11;
          }
          if (uVar23 == 0) {
            memset(local_de8 + 3,0,sVar43);
            pcVar35 = local_e0c;
          }
          else {
            uVar6 = *(uint *)(param_1 + 0x458);
            iVar47 = *(int *)(param_1 + 0x448);
            piVar9 = local_de8 + 3;
            pcVar35 = local_e0c;
            do {
              uVar51 = (uint)pcVar35 & 7;
              uVar49 = (int)pcVar35 + uVar23;
              uVar5 = *(uint *)(iVar47 + ((uint)pcVar35 >> 3));
              pcVar35 = (char *)uVar49;
              if (uVar6 <= uVar49) {
                pcVar35 = (char *)uVar6;
              }
              *(char **)(param_1 + 0x450) = pcVar35;
              piVar13 = (int *)((int)piVar9 + 1);
              *(char *)piVar9 =
                   (char)(((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 |
                            (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18) << uVar51) >>
                         (0x20 - uVar23 & 0xff));
              piVar9 = piVar13;
            } while ((int *)(sVar43 + (int)(local_de8 + 3)) != piVar13);
          }
          if (uVar18 == 0) {
            puVar30 = (undefined4 *)(sVar43 + local_dd8 * 4 + 0x5aec + param_1);
            *puVar30 = 0;
            puVar30[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            puVar30[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            puVar30[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            *(undefined4 *)((int)puVar30 + 0xd) = 0;
            *(undefined4 *)((int)puVar30 + 0x11) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          }
          else {
            uVar23 = *(uint *)(param_1 + 0x458);
            iVar47 = *(int *)(param_1 + 0x448);
            pcVar29 = (char *)(sVar43 + local_dd8 * 4 + 0x5aec + param_1);
            do {
              uVar6 = (uint)pcVar35 & 7;
              uVar49 = (int)pcVar35 + uVar18;
              uVar5 = *(uint *)(iVar47 + ((uint)pcVar35 >> 3));
              pcVar35 = (char *)uVar49;
              if (uVar23 <= uVar49) {
                pcVar35 = (char *)uVar23;
              }
              *(char **)(param_1 + 0x450) = pcVar35;
              pcVar14 = pcVar29 + 1;
              *pcVar29 = (char)(((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 |
                                  (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18) << uVar6) >>
                               (0x20 - uVar18 & 0xff));
              pcVar29 = pcVar14;
            } while ((char *)((int)local_de8 + sVar43 + 0x1e) != pcVar14);
            iVar47 = sVar43 + local_dd4 * 0x1300 + iVar40 + param_1;
            *(undefined1 *)(iVar47 + 0x5afe) = 0;
            *(undefined1 *)(iVar47 + 0x5aff) = 0;
            *(undefined1 *)(iVar47 + 0x5b00) = 0;
          }
        }
        else {
          iVar47 = -0x38 - local_dc0;
          iVar24 = param_1 + local_dd4 * 0x1300 + iVar40;
          uVar6 = 0;
          iVar7 = 0;
          do {
            uVar5 = uVar23;
            if (uVar6 == 0) {
              if ((int)((uint)*(byte *)(local_de8 + -0x10) << 0x1c) < 0) {
                iVar52 = 6;
                *(char *)(iVar24 + iVar7 + 0x5aec) = local_de0[iVar7 + iVar47];
                goto LAB_002771ac;
              }
              sVar43 = 6;
LAB_00276ffe:
              if (uVar5 == 0) {
                iVar8 = iVar7 + sVar43;
                memset((void *)(param_1 + local_dd8 * 4 + 0x5aec + iVar7),0,sVar43);
              }
              else {
                iVar8 = iVar24 + iVar7;
                uVar28 = 0x20 - uVar5;
                uVar26 = *(uint *)(param_1 + 0x450);
                iVar52 = *(int *)(param_1 + 0x448);
                uVar51 = *(uint *)(param_1 + 0x458);
                uVar41 = *(uint *)(iVar52 + (uVar26 >> 3));
                uVar49 = uVar26 + uVar5;
                if (uVar51 <= uVar26 + uVar5) {
                  uVar49 = uVar51;
                }
                *(uint *)(param_1 + 0x450) = uVar49;
                *(char *)(iVar8 + 0x5aec) =
                     (char)(((uVar41 << 0x18 | (uVar41 >> 8 & 0xff) << 0x10 |
                              (uVar41 >> 0x10 & 0xff) << 8 | uVar41 >> 0x18) << (uVar26 & 7)) >>
                           (uVar28 & 0xff));
                uVar26 = uVar49 + uVar5;
                if (uVar51 <= uVar49 + uVar5) {
                  uVar26 = uVar51;
                }
                uVar41 = *(uint *)(iVar52 + (uVar49 >> 3));
                *(uint *)(param_1 + 0x450) = uVar26;
                *(char *)(iVar8 + 0x5aed) =
                     (char)(((uVar41 << 0x18 | (uVar41 >> 8 & 0xff) << 0x10 |
                              (uVar41 >> 0x10 & 0xff) << 8 | uVar41 >> 0x18) << (uVar49 & 7)) >>
                           (uVar28 & 0xff));
                uVar41 = *(uint *)(iVar52 + (uVar26 >> 3));
                uVar49 = uVar26 + uVar5;
                if (uVar51 <= uVar26 + uVar5) {
                  uVar49 = uVar51;
                }
                *(uint *)(param_1 + 0x450) = uVar49;
                *(char *)(iVar8 + 0x5aee) =
                     (char)(((uVar41 << 0x18 | (uVar41 >> 8 & 0xff) << 0x10 |
                              (uVar41 >> 0x10 & 0xff) << 8 | uVar41 >> 0x18) << (uVar26 & 7)) >>
                           (uVar28 & 0xff));
                uVar41 = *(uint *)(iVar52 + (uVar49 >> 3));
                uVar26 = uVar49 + uVar5;
                if (uVar51 <= uVar49 + uVar5) {
                  uVar26 = uVar51;
                }
                *(uint *)(param_1 + 0x450) = uVar26;
                *(char *)(iVar8 + 0x5aef) =
                     (char)(((uVar41 << 0x18 | (uVar41 >> 8 & 0xff) << 0x10 |
                              (uVar41 >> 0x10 & 0xff) << 8 | uVar41 >> 0x18) << (uVar49 & 7)) >>
                           (uVar28 & 0xff));
                uVar41 = *(uint *)(iVar52 + (uVar26 >> 3));
                uVar49 = uVar26 + uVar5;
                if (uVar51 <= uVar26 + uVar5) {
                  uVar49 = uVar51;
                }
                *(uint *)(param_1 + 0x450) = uVar49;
                *(char *)(iVar8 + 0x5af0) =
                     (char)(((uVar41 << 0x18 | (uVar41 >> 8 & 0xff) << 0x10 |
                              (uVar41 >> 0x10 & 0xff) << 8 | uVar41 >> 0x18) << (uVar26 & 7)) >>
                           (uVar28 & 0xff));
                if (sVar43 == 6) {
                  uVar41 = *(uint *)(iVar52 + (uVar49 >> 3));
                  uVar26 = uVar5 + uVar49;
                  if (uVar51 <= uVar5 + uVar49) {
                    uVar26 = uVar51;
                  }
                  *(uint *)(param_1 + 0x450) = uVar26;
                  *(char *)(iVar7 + iVar24 + 0x5af1) =
                       (char)(((uVar41 << 0x18 | (uVar41 >> 8 & 0xff) << 0x10 |
                                (uVar41 >> 0x10 & 0xff) << 8 | uVar41 >> 0x18) << (uVar49 & 7)) >>
                             (uVar28 & 0xff));
                }
                iVar8 = iVar7 + sVar43;
              }
            }
            else {
              if (((uint)*(byte *)(local_de8 + -0x10) & 8 >> (uVar6 & 0xff)) == 0) {
                sVar43 = 5;
                if (uVar6 != 1) {
                  uVar5 = uVar18;
                }
                goto LAB_00276ffe;
              }
              *(char *)(iVar24 + iVar7 + 0x5aec) = local_de0[iVar7 + iVar47];
              iVar52 = 5;
LAB_002771ac:
              iVar8 = iVar7 + iVar52;
              *(char *)(iVar24 + iVar7 + 1 + 0x5aec) = local_de0[iVar7 + 1 + iVar47];
              *(char *)(iVar24 + iVar7 + 2 + 0x5aec) = local_de0[iVar7 + 2 + iVar47];
              iVar42 = iVar7 + 5;
              *(char *)(iVar24 + iVar7 + 3 + 0x5aec) = local_de0[iVar7 + 3 + iVar47];
              cVar22 = local_de0[iVar7 + 4 + iVar47];
              *(char *)(iVar24 + iVar7 + 4 + 0x5aec) = cVar22;
              if (iVar52 == 6) {
                cVar22 = local_de0[iVar42 + iVar47];
                iVar42 = iVar42 + iVar24;
              }
              if (iVar52 == 6) {
                *(char *)(iVar42 + 0x5aec) = cVar22;
              }
            }
            uVar6 = uVar6 + 1;
            iVar7 = iVar8;
          } while (uVar6 != 4);
          *(undefined1 *)(iVar8 + local_dd4 * 0x1300 + iVar40 + param_1 + 0x5aec) = 0;
        }
LAB_00275e5c:
        iVar47 = *(int *)(param_1 + 0x10);
        iVar52 = local_de8[2];
        iVar24 = *local_de8;
        bVar1 = *(byte *)(local_de8 + -4);
        iVar7 = local_de8[-0xd] + -0xd2;
        psVar25 = local_db0;
        if (0 < iVar52) {
          pbVar32 = &UNK_004a6843 + iVar24 * 0x16;
          pbVar37 = &DAT_004a668f + iVar47 * 0x16;
          pbVar45 = (byte *)(local_de8 + 3);
          do {
            bVar2 = *pbVar45;
            pbVar32 = pbVar32 + 1;
            bVar3 = *pbVar32;
            pbVar37 = pbVar37 + 1;
            if (*pbVar37 != 0) {
              psVar15 = psVar25 + *pbVar37;
              psVar19 = psVar25;
              do {
                psVar25 = psVar19 + 1;
                *psVar19 = ((short)iVar7 - (short)((uint)bVar3 + (uint)bVar2 << (bVar1 + 1 & 0xff)))
                           + 400;
                psVar19 = psVar25;
              } while (psVar25 != psVar15);
            }
            pbVar45 = pbVar45 + 1;
          } while (&UNK_004a6843 + iVar52 + iVar24 * 0x16 != pbVar32);
        }
        if (local_de8[1] < 0xd) {
          iVar24 = local_de8[-7];
          iVar47 = iVar47 * 0xd;
          aiStack_934[3] = iVar7 + local_de8[-5] * -8;
          aiStack_934[2] = iVar7 + local_de8[-6] * -8;
          pbVar32 = &UNK_004a6870 + local_de8[1] + iVar47;
          do {
            pbVar37 = pbVar32 + 1;
            bVar2 = *pbVar32;
            iVar8 = iVar7 + iVar24 * -8;
            psVar19 = psVar25;
            piVar9 = aiStack_934 + 2;
            pbVar32 = (byte *)((int)local_de8 + iVar52 + 0xc);
            while( true ) {
              bVar3 = *pbVar32;
              psVar25 = psVar19;
              if (bVar2 != 0) {
                psVar25 = psVar19 + bVar2;
                do {
                  psVar15 = psVar19 + 1;
                  *psVar19 = ((short)iVar8 - ((ushort)bVar3 << (bVar1 + 1 & 0xff))) + 400;
                  psVar19 = psVar15;
                } while (psVar15 != psVar25);
              }
              if (aiStack_934 + 4 == piVar9) break;
              iVar8 = *piVar9;
              psVar19 = psVar25;
              piVar9 = piVar9 + 1;
              pbVar32 = pbVar32 + 1;
            }
            iVar52 = iVar52 + 3;
            pbVar32 = pbVar37;
          } while (&DAT_004a687d + iVar47 != pbVar37);
        }
        iVar7 = 0;
        iVar47 = local_dd4 * 0x4c0;
        local_e00 = (int)local_e0c + local_de8[-0xf];
        local_e04 = (char *)*(int *)(param_1 + 0x454);
        if ((int)local_e00 <= *(int *)(param_1 + 0x454)) {
          local_e04 = (char *)local_e00;
        }
        local_dec = local_de8 + -3;
        do {
          piVar9 = local_dec + 1;
          iVar24 = *local_dec;
          if (iVar24 != 0) {
            bVar1 = (&DAT_004a68e8)[local_dec[-7] * 2];
            if (bVar1 == 0) {
              iVar52 = iVar12 + 0x16c8 + iVar47 + iVar7;
              iVar7 = iVar7 + iVar24 * 2;
              memset((void *)(param_1 + iVar52 * 4),0,iVar24 << 3);
            }
            else if (0 < iVar24) {
              iVar24 = iVar7 + iVar24 * 2;
              uVar23 = (uint)(byte)(&DAT_004a68e9)[local_dec[-7] * 2];
              local_e08 = (undefined4 *)(param_1 + (local_dd8 + 0x16c8 + iVar7) * 4);
              do {
                uVar18 = *(uint *)(param_1 + 0x450);
                if ((int)uVar18 < (int)local_e04) {
                  uVar6 = *(uint *)(param_1 + 0x458);
                }
                else {
                  if ((*(int *)(param_1 + 0x45c) == 0) || ((int)uVar18 < *(int *)(param_1 + 0x454)))
                  break;
                  uVar5 = 0;
                  iVar8 = uVar18 - (int)local_e04;
                  uVar6 = *(uint *)(param_1 + 0x46c);
                  *(undefined4 *)(param_1 + 0x448) = *(undefined4 *)(param_1 + 0x45c);
                  *(undefined4 *)(param_1 + 0x44c) = *(undefined4 *)(param_1 + 0x460);
                  *(undefined4 *)(param_1 + 0x450) = *(undefined4 *)(param_1 + 0x464);
                  *(undefined4 *)(param_1 + 0x454) = *(undefined4 *)(param_1 + 0x468);
                  *(uint *)(param_1 + 0x458) = uVar6;
                  iVar52 = *(int *)(param_1 + 0x450);
                  *(undefined4 *)(param_1 + 0x45c) = 0;
                  if (-iVar52 <= iVar8) {
                    iVar42 = uVar6 - iVar52;
                    if (iVar8 < iVar42) {
                      iVar42 = iVar8;
                    }
                    uVar5 = iVar52 + iVar42;
                    local_e00 = local_e00 + uVar5;
                  }
                  *(uint *)(param_1 + 0x450) = uVar5;
                  local_e04 = (char *)(local_e00 - uVar18);
                  local_e00 = (uint)local_e04;
                  if ((int)local_e04 <= (int)uVar5) break;
                  uVar18 = uVar5;
                }
                iVar52 = *(int *)(param_1 + 0x448);
                uVar5 = *(uint *)(iVar52 + (uVar18 >> 3));
                iVar53 = *(int *)(&DAT_00870d34 + (uint)bVar1 * 0x10);
                uVar5 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8
                         | uVar5 >> 0x18) << (uVar18 & 7)) >> 0x19;
                uVar49 = (uint)*(short *)(iVar53 + uVar5 * 4);
                iVar42 = (int)*(short *)(iVar53 + uVar5 * 4 + 2);
                iVar8 = iVar42;
                if (iVar42 < 0) {
                  uVar18 = uVar18 + 7;
                  if (uVar6 <= uVar18) {
                    uVar18 = uVar6;
                  }
                  uVar5 = *(uint *)(iVar52 + (uVar18 >> 3));
                  iVar8 = uVar49 + (((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 |
                                      (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18) << (uVar18 & 7))
                                   >> (iVar42 + 0x20U & 0xff));
                  uVar49 = (uint)*(short *)(iVar53 + iVar8 * 4);
                  iVar8 = (int)*(short *)(iVar53 + iVar8 * 4 + 2);
                  if (iVar8 < 0) {
                    uVar18 = uVar18 - iVar42;
                    if (uVar6 <= uVar18) {
                      uVar18 = uVar6;
                    }
                    uVar5 = *(uint *)(iVar52 + (uVar18 >> 3));
                    iVar8 = uVar49 + (((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 |
                                        (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18) << (uVar18 & 7)
                                      ) >> (iVar8 + 0x20U & 0xff));
                    uVar49 = (uint)*(short *)(iVar53 + iVar8 * 4);
                    iVar8 = (int)*(short *)(iVar53 + iVar8 * 4 + 2);
                  }
                }
                uVar5 = iVar8 + uVar18;
                if (uVar6 <= iVar8 + uVar18) {
                  uVar5 = uVar6;
                }
                *(uint *)(param_1 + 0x450) = uVar5;
                if (uVar49 == 0) {
                  local_e08[1] = 0;
                  *local_e08 = 0;
                }
                else {
                  uVar18 = (uint)local_db0[iVar7];
                  iVar8 = (int)uVar49 >> 5;
                  iVar42 = (int)uVar18 >> 2;
                  if ((uVar49 & 0x10) == 0) {
                    uVar49 = uVar49 & 0xf;
                    iVar8 = uVar49 + iVar8;
                    if (iVar8 < 0xf) {
                      bVar2 = *(byte *)(iVar52 + (uVar5 >> 3));
                      uVar51 = uVar5 & 7;
                      if ((int)uVar5 < (int)uVar6) {
                        uVar5 = uVar5 + 1;
                      }
                      uVar18 = *(uint *)(&DAT_00872eb4 + iVar8 * 4 + uVar18 * 0x40);
                      iVar52 = iVar7 * 4;
                      *(uint *)(param_1 + 0x450) = uVar5;
                      if (uVar49 != 0) {
                        iVar52 = iVar52 + 4;
                      }
                      *(uint *)(local_de0 + iVar52 + -4) =
                           uVar18 ^ (((uint)bVar2 << uVar51 & 0xff) >> 7) << 0x1f;
                    }
                    else {
                      if (uVar23 != 0) {
                        uVar41 = uVar5 & 7;
                        uVar51 = uVar5 + uVar23;
                        uVar26 = *(uint *)(iVar52 + (uVar5 >> 3));
                        uVar5 = uVar51;
                        if (uVar6 <= uVar51) {
                          uVar5 = uVar6;
                        }
                        *(uint *)(param_1 + 0x450) = uVar5;
                        iVar8 = iVar8 + (((uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 |
                                           (uVar26 >> 0x10 & 0xff) << 8 | uVar26 >> 0x18) << uVar41)
                                        >> (0x20 - uVar23 & 0xff));
                      }
                      iVar8 = (uVar18 & 3) + iVar8 * 4;
                      uVar51 = (char)(&DAT_008a2fa4)[iVar8] - iVar42;
                      uVar18 = 0;
                      if ((int)uVar51 < 0x20) {
                        uVar18 = (uint)((1 << (uVar51 - 1 & 0xff)) +
                                       *(int *)(&DAT_00882eb4 + iVar8 * 4)) >> (uVar51 & 0xff);
                      }
                      uVar51 = uVar5 & 7;
                      bVar2 = *(byte *)(iVar52 + (uVar5 >> 3));
                      if ((int)uVar5 < (int)uVar6) {
                        uVar5 = uVar5 + 1;
                      }
                      *(uint *)(param_1 + 0x450) = uVar5;
                      if ((int)(((uint)bVar2 << uVar51) << 0x18) < 0) {
                        uVar18 = -uVar18;
                      }
                      iVar52 = iVar12 + iVar47 + iVar7;
                      uVar60 = VectorSignedToFloat(uVar18,(byte)(in_fpscr >> 0x16) & 3);
                      if (uVar49 != 0) {
                        iVar52 = iVar52 + 1;
                      }
                      *(undefined4 *)(param_1 + (iVar52 + 0x16c8) * 4) = uVar60;
                    }
                    iVar52 = iVar12 + iVar47 + iVar7;
                    if (uVar49 == 0) {
                      iVar52 = iVar52 + 1;
                    }
                    *(undefined4 *)(param_1 + (iVar52 + 0x16c8) * 4) = 0;
                  }
                  else {
                    if ((int)uVar49 < 0x1e0) {
                      bVar2 = *(byte *)(iVar52 + (uVar5 >> 3));
                      uVar51 = uVar5 & 7;
                      if ((int)uVar5 < (int)uVar6) {
                        uVar5 = uVar5 + 1;
                      }
                      uVar6 = *(uint *)(&DAT_00872eb4 + iVar8 * 4 + uVar18 * 0x40);
                      *(uint *)(param_1 + 0x450) = uVar5;
                      *(uint *)(local_de0 + iVar7 * 4 + -4) =
                           uVar6 ^ (((uint)bVar2 << uVar51 & 0xff) >> 7) << 0x1f;
                      uVar26 = *(uint *)(param_1 + 0x450);
                      iVar52 = *(int *)(param_1 + 0x448);
                      uVar6 = *(uint *)(param_1 + 0x458);
                      uVar41 = uVar26 & 7;
                      puVar31 = (uint *)(iVar52 + (uVar26 >> 3));
                      uVar51 = uVar26;
                    }
                    else {
                      if (uVar23 != 0) {
                        uVar26 = *(uint *)(iVar52 + (uVar5 >> 3));
                        uVar51 = uVar5 + uVar23;
                        if (uVar6 <= uVar5 + uVar23) {
                          uVar51 = uVar6;
                        }
                        *(uint *)(param_1 + 0x450) = uVar51;
                        iVar8 = iVar8 + (((uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 |
                                           (uVar26 >> 0x10 & 0xff) << 8 | uVar26 >> 0x18) <<
                                         (uVar5 & 7)) >> (0x20 - uVar23 & 0xff));
                      }
                      iVar8 = (uVar18 & 3) + iVar8 * 4;
                      uVar5 = (char)(&DAT_008a2fa4)[iVar8] - iVar42;
                      if ((int)uVar5 < 0x20) {
                        uVar5 = (uint)((1 << (uVar5 - 1 & 0xff)) +
                                      *(int *)(&DAT_00882eb4 + iVar8 * 4)) >> (uVar5 & 0xff);
                      }
                      else {
                        uVar5 = 0;
                      }
                      uVar28 = *(uint *)(param_1 + 0x450);
                      uVar41 = uVar28 & 7;
                      uVar51 = uVar28 >> 3;
                      uVar26 = uVar28;
                      if ((int)uVar28 < (int)uVar6) {
                        uVar26 = uVar28 + 1;
                      }
                      bVar2 = *(byte *)(iVar52 + uVar51);
                      if ((int)uVar28 < (int)uVar6) {
                        uVar51 = uVar26 >> 3;
                      }
                      puVar31 = (uint *)(iVar52 + uVar51);
                      uVar51 = uVar28;
                      if ((int)uVar28 < (int)uVar6) {
                        uVar51 = uVar26;
                      }
                      *(uint *)(param_1 + 0x450) = uVar26;
                      iVar8 = (uint)bVar2 << uVar41;
                      if ((int)uVar28 < (int)uVar6) {
                        uVar41 = uVar26 & 7;
                      }
                      if (iVar8 << 0x18 < 0) {
                        uVar5 = -uVar5;
                      }
                      uVar60 = VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
                      *local_e08 = uVar60;
                    }
                    if ((uVar49 & 0xf) == 0xf) {
                      if (uVar23 == 0) {
                        iVar52 = 0x3c;
                      }
                      else {
                        uVar5 = *puVar31;
                        uVar26 = uVar23 + uVar26;
                        uVar5 = (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 |
                                 (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18) << uVar41;
                        if (uVar6 <= uVar26) {
                          uVar26 = uVar6;
                        }
                        puVar31 = (uint *)(iVar52 + (uVar26 >> 3));
                        uVar41 = uVar26 & 7;
                        *(uint *)(param_1 + 0x450) = uVar26;
                        iVar52 = ((uVar5 >> (0x20 - uVar23 & 0xff)) + 0xf) * 4;
                        uVar51 = uVar26;
                      }
                      iVar52 = iVar52 + (uVar18 & 3);
                      uVar18 = *puVar31;
                      uVar5 = (char)(&DAT_008a2fa4)[iVar52] - iVar42;
                      if ((int)uVar5 < 0x20) {
                        uVar5 = (uint)((1 << (uVar5 - 1 & 0xff)) +
                                      *(int *)(&DAT_00882eb4 + iVar52 * 4)) >> (uVar5 & 0xff);
                      }
                      else {
                        uVar5 = 0;
                      }
                      if ((int)uVar26 < (int)uVar6) {
                        uVar26 = uVar51 + 1;
                      }
                      *(uint *)(param_1 + 0x450) = uVar26;
                      if ((int)(((uint)(byte)uVar18 << uVar41) << 0x18) < 0) {
                        uVar5 = -uVar5;
                      }
                      uVar60 = VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
                      local_e08[1] = uVar60;
                    }
                    else {
                      uVar5 = *puVar31;
                      if ((int)uVar26 < (int)uVar6) {
                        uVar26 = uVar26 + 1;
                      }
                      uVar18 = *(uint *)(&DAT_00872eb4 + (uVar49 & 0xf) * 4 + uVar18 * 0x40);
                      *(uint *)(param_1 + 0x450) = uVar26;
                      *(uint *)(local_de0 + iVar7 * 4) =
                           uVar18 ^ (((uint)(byte)uVar5 << uVar41 & 0xff) >> 7) << 0x1f;
                    }
                  }
                }
                iVar7 = iVar7 + 2;
                local_e08 = local_e08 + 2;
              } while (iVar24 != iVar7);
            }
          }
          local_dec = piVar9;
        } while (local_de8 != piVar9);
        if (iVar7 < 0x23d) {
          uVar23 = *(uint *)(param_1 + 0x450);
          iVar24 = (uint)*(byte *)((int)local_de8 + -0xf) * 0x10;
          local_dfc = (undefined4 *)(param_1 + (local_dd8 + 0x16c8 + iVar7) * 4);
          local_df8 = 0;
          do {
            if ((int)uVar23 < (int)local_e04) {
              uVar18 = *(uint *)(param_1 + 0x458);
              local_df8 = uVar23;
            }
            else {
              if (local_df8 != 0 && (int)local_e00 < (int)uVar23) {
                iVar24 = local_df8 - uVar23;
                if (iVar24 < (int)-uVar23) {
                  iVar52 = 0;
                }
                else {
                  iVar52 = *(int *)(param_1 + 0x458) - uVar23;
                  if (iVar24 < iVar52) {
                    iVar52 = uVar23 + iVar24;
                  }
                  else {
                    iVar52 = uVar23 + iVar52;
                  }
                }
                *(int *)(param_1 + 0x450) = iVar52;
                av_log(*(undefined4 *)(param_1 + 0x80ac),0x20,"overread, skip %d enddists: %d %d\n",
                       iVar24,(int)local_e04 - uVar23,local_e00 - uVar23);
                if ((*(uint *)(param_1 + 0x80a8) & 0x20002) == 0) {
                  iVar7 = iVar7 + -4;
                  uVar23 = *(uint *)(param_1 + 0x450);
                }
                else {
                  iVar7 = 0;
                  uVar23 = *(uint *)(param_1 + 0x450);
                }
                break;
              }
              if ((*(int *)(param_1 + 0x45c) == 0) || ((int)uVar23 < *(int *)(param_1 + 0x454)))
              break;
              iVar8 = uVar23 - (int)local_e04;
              uVar18 = *(uint *)(param_1 + 0x46c);
              *(undefined4 *)(param_1 + 0x448) = *(undefined4 *)(param_1 + 0x45c);
              *(undefined4 *)(param_1 + 0x44c) = *(undefined4 *)(param_1 + 0x460);
              *(undefined4 *)(param_1 + 0x450) = *(undefined4 *)(param_1 + 0x464);
              *(undefined4 *)(param_1 + 0x454) = *(undefined4 *)(param_1 + 0x468);
              *(uint *)(param_1 + 0x458) = uVar18;
              iVar52 = *(int *)(param_1 + 0x450);
              *(undefined4 *)(param_1 + 0x45c) = 0;
              if (iVar8 < -iVar52) {
                local_df8 = 0;
              }
              else {
                iVar42 = uVar18 - iVar52;
                if (iVar8 < iVar42) {
                  iVar42 = iVar8;
                }
                local_df8 = iVar52 + iVar42;
                local_e00 = local_e00 + local_df8;
              }
              local_e04 = (char *)(local_e00 - uVar23);
              *(uint *)(param_1 + 0x450) = local_df8;
              local_e00 = (uint)local_e04;
              if ((int)local_e04 <= (int)local_df8) {
                uVar23 = local_df8;
                break;
              }
            }
            iVar52 = *(int *)(param_1 + 0x448);
            uVar23 = *(uint *)(iVar52 + (local_df8 >> 3));
            uVar23 = ((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8
                      | uVar23 >> 0x18) << (local_df8 & 7)) >>
                     (0x20U - *(int *)(&DAT_00870e30 + iVar24) & 0xff);
            uVar6 = (uint)*(short *)(*(int *)(&DAT_00870e34 + iVar24) + uVar23 * 4);
            uVar23 = (int)*(short *)(*(int *)(&DAT_00870e34 + iVar24) + uVar23 * 4 + 2) + local_df8;
            if (uVar18 <= uVar23) {
              uVar23 = uVar18;
            }
            *(uint *)(param_1 + 0x450) = uVar23;
            local_dfc[3] = 0;
            local_dfc[2] = 0;
            local_dfc[1] = 0;
            *local_dfc = 0;
            if (uVar6 != 0) {
              while( true ) {
                iVar8 = *(uint *)(&DAT_004a6928 + uVar6 * 4) + iVar7;
                uVar5 = 8 >> (*(uint *)(&DAT_004a6928 + uVar6 * 4) & 0xff);
                uVar49 = *(uint *)(&DAT_00871230 + local_db0[iVar8] * 4) ^
                         (((uint)*(byte *)(iVar52 + (uVar23 >> 3)) << (uVar23 & 7) & 0xff) >> 7) <<
                         0x1f;
                if ((int)uVar23 < (int)uVar18) {
                  *(uint *)(param_1 + 0x450) = uVar23 + 1;
                  *(uint *)(local_de0 + iVar8 * 4 + -4) = uVar49;
                }
                else {
                  *(uint *)(param_1 + 0x450) = uVar23;
                  *(uint *)(local_de0 + iVar8 * 4 + -4) = uVar49;
                }
                if (uVar5 == uVar6) break;
                uVar23 = *(uint *)(param_1 + 0x450);
                iVar52 = *(int *)(param_1 + 0x448);
                uVar18 = *(uint *)(param_1 + 0x458);
                uVar6 = uVar5 ^ uVar6;
              }
              uVar23 = *(uint *)(param_1 + 0x450);
            }
            iVar7 = iVar7 + 4;
            local_dfc = local_dfc + 4;
          } while (iVar7 < 0x23d);
        }
        else {
          uVar23 = *(uint *)(param_1 + 0x450);
        }
        iVar52 = local_e00 - uVar23;
        iVar24 = iVar12;
        if (iVar52 < 0) {
          if ((*(uint *)(param_1 + 0x80a8) & 0x20004) == 0) goto LAB_0027681c;
          av_log(*(undefined4 *)(param_1 + 0x80ac),0x10,"bits_left=%d\n",iVar52);
          sVar43 = 0x900;
        }
        else if ((iVar52 == 0) || ((*(uint *)(param_1 + 0x80a8) & 0x40004) == 0)) {
LAB_0027681c:
          sVar43 = (0x240 - iVar7) * 4;
          iVar24 = iVar7 + iVar12;
        }
        else {
          av_log(*(undefined4 *)(param_1 + 0x80ac),0x10,"bits_left=%d\n",iVar52);
          sVar43 = 0x900;
        }
        memset((void *)(param_1 + (iVar24 + iVar47 + 0x16c8) * 4),0,sVar43);
        iVar47 = *(int *)(param_1 + 0x450);
        if (iVar52 < -iVar47) {
          local_e0c = (char *)0x0;
        }
        else {
          iVar7 = *(int *)(param_1 + 0x458) - iVar47;
          if (iVar52 < iVar7) {
            iVar7 = iVar52;
          }
          local_e0c = (char *)(iVar47 + iVar7);
        }
        *(char **)(param_1 + 0x450) = local_e0c;
        if ((*(int *)(param_1 + 0x45c) != 0) && (*(int *)(param_1 + 0x454) <= (int)local_e0c)) {
          iVar7 = (int)local_e0c - (int)local_e04;
          *(undefined4 *)(param_1 + 0x448) = *(undefined4 *)(param_1 + 0x45c);
          *(undefined4 *)(param_1 + 0x44c) = *(undefined4 *)(param_1 + 0x460);
          *(undefined4 *)(param_1 + 0x450) = *(undefined4 *)(param_1 + 0x464);
          *(undefined4 *)(param_1 + 0x454) = *(undefined4 *)(param_1 + 0x468);
          *(int *)(param_1 + 0x458) = *(int *)(param_1 + 0x46c);
          iVar47 = *(int *)(param_1 + 0x450);
          *(undefined4 *)(param_1 + 0x45c) = 0;
          if (iVar7 < -iVar47) {
            local_e0c = (char *)0x0;
          }
          else {
            iVar24 = *(int *)(param_1 + 0x46c) - iVar47;
            if (iVar7 < iVar24) {
              iVar24 = iVar7;
            }
            local_e0c = (char *)(iVar47 + iVar24);
          }
          *(char **)(param_1 + 0x450) = local_e0c;
        }
        local_dd8 = local_dd8 + 0x4c0;
        iVar47 = *(int *)(param_1 + 0x18);
        local_dd4 = local_dd4 + 1;
        local_de8 = local_de8 + 0x4c0;
        local_de0 = local_de0 + 0x1300;
      } while ((int)local_dd4 < iVar47);
      if (*(int *)(param_1 + 0x1c) == 1) {
LAB_0027737a:
        uVar23 = *(uint *)(param_1 + 0x20);
        if ((uVar23 & 1) == 0) {
          if ((int)(uVar23 << 0x1e) < 0) {
            (**(code **)(*(int *)(param_1 + 0x80c8) + 0x1c))
                      (local_dc4 + 0x6c,local_dc4 + 0x136c,0x240);
            iVar47 = *(int *)(param_1 + 0x18);
          }
        }
        else {
          if (*(int *)(param_1 + 0x24) == 0) {
            local_df8 = 7;
            local_df4 = &DAT_00871a30;
          }
          else {
            local_df8 = 0x10;
            local_df4 = (undefined *)((*(uint *)(local_dc4 + 0x12fc) & 1) * 0x80 + 0x871ab0);
          }
          iVar12 = *(int *)(local_dc4 + 0x1334);
          pfVar46 = (float *)(local_dc4 + 0x1c6c);
          iVar40 = *(int *)(local_dc4 + 0x1330);
          aiStack_934[1] = 0;
          aiStack_934[2] = 0;
          pfVar48 = (float *)(local_dc4 + 0x96c);
          aiStack_934[3] = 0;
          local_dfc = (undefined4 *)((0xd - iVar40) * 3 + iVar12 + -3);
          if (iVar40 < 0xd) {
            uVar18 = uVar23 & 2;
            local_e04 = (char *)0xc;
            local_df0 = &DAT_004a687c + *(int *)(param_1 + 0x10) * 0xd;
LAB_00277442:
            if (local_e04 != (char *)0xb) {
              local_dfc = (undefined4 *)((int)local_dfc + -3);
            }
            uVar6 = (uint)*local_df0;
            pbVar32 = (byte *)(local_dc0 + 0x6dee + (int)local_dfc + param_1);
            pfVar20 = pfVar48 + -uVar6;
            pfVar11 = pfVar46 + -uVar6;
            piVar9 = aiStack_934 + 2;
LAB_00277490:
            uVar5 = 0;
            piVar13 = piVar9;
            if (uVar6 == 0) goto LAB_0027747a;
            pfVar44 = pfVar11;
            do {
              fVar56 = *pfVar44;
              pfVar44 = pfVar44 + 1;
              uVar5 = uVar5 + 1;
              in_fpscr = in_fpscr & 0xfffffff;
              uVar49 = uVar18;
              if (fVar56 != 0.0) {
                piVar9[1] = 1;
                goto joined_r0x002774ba;
              }
            } while (uVar6 != uVar5);
            if (*pbVar32 < local_df8) {
              fVar56 = *(float *)(local_df4 + (uint)*pbVar32 * 4);
              fVar57 = *(float *)((int)(local_df4 + (uint)*pbVar32 * 4) + 0x40);
              pfVar44 = pfVar11;
              pfVar50 = pfVar20;
              do {
                fVar58 = *pfVar50;
                *pfVar50 = fVar58 * fVar56;
                pfVar50 = pfVar50 + 1;
                *pfVar44 = fVar57 * fVar58;
                pfVar44 = pfVar44 + 1;
                if (pfVar50 == pfVar20 + uVar6) goto LAB_0027747a;
              } while( true );
            }
joined_r0x002774ba:
            do {
              if (uVar49 != 0) {
                iVar7 = 0;
                pfVar44 = pfVar20;
                pfVar50 = pfVar11;
                do {
                  fVar57 = *pfVar44;
                  iVar7 = iVar7 + 1;
                  fVar56 = *pfVar50;
                  *pfVar44 = (fVar57 + fVar56) * 0.70710677;
                  pfVar44 = pfVar44 + 1;
                  *pfVar50 = (fVar57 - fVar56) * 0.70710677;
                  pfVar50 = pfVar50 + 1;
                } while (iVar7 < (int)uVar6);
              }
LAB_0027747a:
              do {
                pbVar32 = pbVar32 + -1;
                if (piVar13 == aiStack_934) {
                  local_e04 = (char *)((int)local_e04 + -1);
                  pfVar48 = pfVar48 + uVar6 * -3;
                  pfVar46 = pfVar46 + uVar6 * -3;
                  if ((char *)(iVar40 + -1) == local_e04) goto LAB_002776d0;
                  local_df0 = local_df0 + -1;
                  goto LAB_00277442;
                }
                piVar9 = piVar13 + -1;
                pfVar20 = pfVar20 + -uVar6;
                pfVar11 = pfVar11 + -uVar6;
                if (*piVar13 == 0) goto LAB_00277490;
                piVar13 = piVar9;
                uVar49 = uVar6;
              } while (uVar18 == 0);
            } while( true );
          }
LAB_002776d0:
          uVar18 = 0;
          iVar40 = iVar12 + -1;
          if (-1 < iVar40) {
            pbVar32 = &DAT_004a6690 + *(int *)(param_1 + 0x10) * 0x16 + iVar12;
            do {
              pbVar32 = pbVar32 + -1;
              uVar6 = (uint)*pbVar32;
              pfVar48 = pfVar48 + -uVar6;
              pfVar46 = pfVar46 + -uVar6;
              if (uVar18 == 0) {
                if (uVar6 != 0) {
                  uVar5 = 0;
                  pfVar11 = pfVar46;
                  do {
                    fVar56 = *pfVar11;
                    pfVar11 = pfVar11 + 1;
                    uVar5 = uVar5 + 1;
                    in_fpscr = in_fpscr & 0xfffffff;
                    uVar51 = uVar23 & 1;
                    uVar49 = uVar23 & 2;
                    if (fVar56 != 0.0) goto joined_r0x0027774c;
                  } while (uVar6 != uVar5);
                }
                iVar12 = iVar40;
                if (iVar40 == 0x15) {
                  iVar12 = 0x14;
                }
                uVar5 = (uint)*(byte *)(iVar12 + local_dd0 * 0x980 + param_1 + 0x6dec);
                if (local_df8 <= uVar5) goto LAB_0027771e;
                fVar57 = *(float *)(local_df4 + uVar5 * 4);
                fVar56 = *(float *)((int)(local_df4 + uVar5 * 4) + 0x40);
                if (uVar6 != 0) {
                  pfVar11 = pfVar46;
                  pfVar20 = pfVar48;
                  do {
                    fVar58 = *pfVar20;
                    *pfVar20 = fVar57 * fVar58;
                    pfVar20 = pfVar20 + 1;
                    *pfVar11 = fVar56 * fVar58;
                    pfVar11 = pfVar11 + 1;
                  } while (pfVar20 != pfVar48 + uVar6);
                }
              }
              else {
LAB_0027771e:
                uVar51 = uVar18;
                uVar49 = uVar6;
                if ((uVar23 & 2) != 0) {
joined_r0x0027774c:
                  uVar18 = uVar51;
                  if (uVar49 != 0) {
                    iVar12 = 0;
                    pfVar11 = pfVar46;
                    pfVar20 = pfVar48;
                    do {
                      fVar57 = *pfVar20;
                      iVar12 = iVar12 + 1;
                      fVar56 = *pfVar11;
                      *pfVar20 = (fVar57 + fVar56) * 0.70710677;
                      pfVar20 = pfVar20 + 1;
                      *pfVar11 = (fVar57 - fVar56) * 0.70710677;
                      pfVar11 = pfVar11 + 1;
                    } while (iVar12 < (int)uVar6);
                  }
                }
              }
              bVar55 = iVar40 != 0;
              iVar40 = iVar40 + -1;
            } while (bVar55);
          }
        }
      }
      if (0 < iVar47) {
        local_df8 = local_dd0 * 0x900 + param_1 + 0x24a0;
        local_dfc = (undefined4 *)(param_1 + 0x48a0);
        local_e04 = local_dc4 + -0x14;
        local_e0c = local_dc4;
        local_e00 = 0;
        do {
          if (*local_e0c == '\x02') {
            cVar22 = local_e0c[1];
            if (cVar22 == '\0') {
              piVar9 = (int *)(local_e04 + 0x80);
            }
            else if (*(int *)(param_1 + 0x10) == 8) {
              piVar9 = (int *)(local_e04 + 0x1a0);
            }
            else {
              piVar9 = (int *)(local_e04 + 0x110);
            }
            iVar12 = *(int *)(local_e0c + 0x30);
            if (iVar12 < 0xd) {
              while( true ) {
                uVar23 = (uint)(byte)(&UNK_004a6870)[*(int *)(param_1 + 0x10) * 0xd + iVar12];
                if (uVar23 == 0) {
                  iVar47 = 0;
                  piVar13 = piVar9;
                }
                else {
                  iVar47 = uVar23 << 3;
                  piVar13 = piVar9 + uVar23;
                  piVar16 = piVar9;
                  piVar27 = aiStack_934 + 4;
                  piVar33 = piVar13 + uVar23;
                  piVar38 = piVar13;
                  do {
                    piVar17 = piVar16 + 1;
                    iVar7 = *piVar38;
                    iVar40 = *piVar33;
                    piVar27[-3] = *piVar16;
                    piVar27[-2] = iVar7;
                    piVar27[-1] = iVar40;
                    piVar16 = piVar17;
                    piVar27 = piVar27 + 3;
                    piVar33 = piVar33 + 1;
                    piVar38 = piVar38 + 1;
                  } while (piVar13 != piVar17);
                }
                iVar12 = iVar12 + 1;
                memcpy(piVar9,aiStack_934 + 1,uVar23 * 0xc);
                if (iVar12 == 0xd) break;
                piVar9 = (int *)((int)piVar13 + iVar47);
              }
              if (*local_e0c != '\x02') goto LAB_00276bfe;
              cVar22 = local_e0c[1];
            }
            iVar12 = 1;
            if (cVar22 != '\0') goto LAB_00276c00;
          }
          else {
LAB_00276bfe:
            iVar12 = 0x1f;
LAB_00276c00:
            pcVar35 = local_e04 + 0x110;
            do {
              pcVar29 = pcVar35 + 0x48;
              fVar56 = *(float *)(pcVar35 + -0x4c);
              fVar57 = *(float *)(pcVar35 + -0x50);
              fVar58 = *(float *)(pcVar35 + -0x54);
              fVar59 = *(float *)(pcVar35 + -0x58);
              *(float *)(pcVar35 + -0x4c) =
                   fVar56 * DAT_00871bb0 - *(float *)(pcVar35 + -0x48) * DAT_00871bb4;
              *(float *)(pcVar35 + -0x48) =
                   *(float *)(pcVar35 + -0x48) * DAT_00871bb0 + fVar56 * DAT_00871bb4;
              *(float *)(pcVar35 + -0x50) =
                   fVar57 * DAT_00871bc0 - *(float *)(pcVar35 + -0x44) * DAT_00871bc4;
              *(float *)(pcVar35 + -0x44) =
                   *(float *)(pcVar35 + -0x44) * DAT_00871bc0 + fVar57 * DAT_00871bc4;
              *(float *)(pcVar35 + -0x54) =
                   fVar58 * DAT_00871bd0 - *(float *)(pcVar35 + -0x40) * DAT_00871bd4;
              *(float *)(pcVar35 + -0x40) =
                   *(float *)(pcVar35 + -0x40) * DAT_00871bd0 + fVar58 * DAT_00871bd4;
              *(float *)(pcVar35 + -0x58) =
                   fVar59 * DAT_00871be0 - *(float *)(pcVar35 + -0x3c) * DAT_00871be4;
              *(float *)(pcVar35 + -0x3c) =
                   *(float *)(pcVar35 + -0x3c) * DAT_00871be0 + fVar59 * DAT_00871be4;
              fVar56 = *(float *)(pcVar35 + -0x5c);
              fVar57 = *(float *)(pcVar35 + -0x60);
              fVar58 = *(float *)(pcVar35 + -100);
              fVar59 = *(float *)(pcVar35 + -0x68);
              *(float *)(pcVar35 + -0x5c) =
                   fVar56 * DAT_00871bf0 - *(float *)(pcVar35 + -0x38) * DAT_00871bf4;
              *(float *)(pcVar35 + -0x38) =
                   *(float *)(pcVar35 + -0x38) * DAT_00871bf0 + fVar56 * DAT_00871bf4;
              *(float *)(pcVar35 + -0x60) =
                   fVar57 * DAT_00871c00 - *(float *)(pcVar35 + -0x34) * DAT_00871c04;
              *(float *)(pcVar35 + -0x34) =
                   *(float *)(pcVar35 + -0x34) * DAT_00871c00 + fVar57 * DAT_00871c04;
              *(float *)(pcVar35 + -100) =
                   fVar58 * DAT_00871c10 - *(float *)(pcVar35 + -0x30) * DAT_00871c14;
              *(float *)(pcVar35 + -0x30) =
                   *(float *)(pcVar35 + -0x30) * DAT_00871c10 + fVar58 * DAT_00871c14;
              *(float *)(pcVar35 + -0x68) =
                   fVar59 * DAT_00871c20 - *(float *)(pcVar35 + -0x2c) * DAT_00871c24;
              *(float *)(pcVar35 + -0x2c) =
                   *(float *)(pcVar35 + -0x2c) * DAT_00871c20 + fVar59 * DAT_00871c24;
              pcVar35 = pcVar29;
            } while (local_e04 + 0x110 + iVar12 * 0x48 != pcVar29);
          }
          FUN_0027463c(param_1 + 0x80c0,local_e04,local_df8,local_dfc);
          iVar47 = *(int *)(param_1 + 0x18);
          local_df8 = local_df8 + 0x1200;
          local_e00 = local_e00 + 1;
          local_e0c = local_e0c + 0x1300;
          local_e04 = local_e04 + 0x1300;
          local_dfc = (undefined4 *)((int)local_dfc + 0x900);
        } while ((int)local_e00 < iVar47);
      }
    }
    local_dc0 = local_dc0 + 0x980;
    iVar12 = local_dd0 + 1;
    local_dc4 = local_dc4 + 0x980;
    local_dd0 = 1;
  } while (iVar12 < local_ddc);
LAB_00276df6:
  iVar12 = *(int *)(param_1 + 0x450);
  if (iVar12 < 0) {
    iVar47 = *(int *)(param_1 + 0x458) - iVar12;
    if (-iVar12 < iVar47) {
      iVar12 = 0;
    }
    else {
      iVar12 = iVar12 + iVar47;
    }
    *(int *)(param_1 + 0x450) = iVar12;
  }
  return local_ddc * 0x12;
}
