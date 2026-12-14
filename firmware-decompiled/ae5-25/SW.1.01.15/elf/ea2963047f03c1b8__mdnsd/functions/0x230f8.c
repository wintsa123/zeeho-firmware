// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00030e0a、FUN_00031012、FUN_00011d68、FUN_00034170、FUN_0003cd9c，使用字符串 "RetrySPSRegistrations: 0x%x 0x%x (updateid %d…"，并访问全局量 DAT_0006414c，根据条件分支处理。
// 名称：FUN_000230f8
// 地址：0x230f8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_000230f8(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  undefined2 uVar6;
  bool bVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  size_t sVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  byte bVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int *piVar21;
  undefined4 *puVar22;
  uint uVar23;
  int *piVar24;
  uint uVar25;
  char *pcVar26;
  int *piVar27;
  char *pcVar28;
  char cVar29;
  int *piVar30;
  undefined4 uVar31;
  short *psVar32;
  undefined4 *local_3e4;
  int local_3dc;
  int local_3d8;
  int local_3d4;
  undefined4 local_3c0;
  undefined4 local_3bc;
  undefined4 local_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 local_3ac;
  undefined4 local_3a8;
  int local_3a4;
  undefined4 local_3a0;
  undefined4 local_39c;
  int local_388;
  undefined1 local_234 [260];
  byte local_130 [268];

  local_3e4 = (undefined4 *)FUN_00030e0a(*(undefined4 *)(param_1 + 0x2178));
  *(int *)(param_1 + 0x254) = *(int *)(param_1 + 0x234) + 0x78000000;
  if (*(char *)(param_1 + 0x279) == '\x01') {
    for (puVar22 = (undefined4 *)FUN_00030e0a(*(undefined4 *)(param_1 + 0x2178));
        puVar22 != (undefined4 *)0x0; puVar22 = (undefined4 *)FUN_00030e0a(*puVar22)) {
      if ((puVar22[699] != 0) && (puVar22[700] == DAT_0006414c * 10 + *(int *)(param_1 + 0x234))) {
        puVar22[700] = puVar22[700] + 1;
      }
    }
    for (piVar27 = *(int **)(param_1 + 0x2164); piVar27 != (int *)0x0; piVar27 = (int *)*piVar27) {
      if ((((piVar27[7] != 0) || (*(char *)((int)piVar27 + 0x4a) != '\0')) ||
          (iVar18 = FUN_00031012(piVar27[8]), iVar18 != 0)) &&
         ((*(short *)((int)piVar27 + 0xf2) != 0 &&
          (-1 < *(int *)(param_1 + 0x234) - (piVar27[0x2f] + piVar27[0x30]))))) {
        for (puVar22 = (undefined4 *)FUN_00030e0a(*(undefined4 *)(param_1 + 0x2178));
            puVar22 != (undefined4 *)0x0; puVar22 = (undefined4 *)FUN_00030e0a(*puVar22)) {
          uVar23 = FUN_00011d68(param_1,puVar22[0x560],1);
          if (((0x3f < uVar23) || ((1 << (uVar23 & 0x1f) & piVar27[(uVar23 >> 5) + 0x3d]) != 0)) &&
             ((piVar27[7] == 0 || (piVar27[7] == puVar22[0x560])))) {
            if (DAT_0007ad18 != 0) {
              uVar2 = *(undefined1 *)((int)piVar27 + 0xf2);
              uVar9 = piVar27[0x3d];
              uVar31 = piVar27[0x3e];
              uVar1 = *(undefined1 *)((int)piVar27 + 0xf3);
              uVar8 = FUN_00034170(piVar27 + 1,piVar27[9] + 4,param_1 + 0x2f);
              FUN_0003cd9c(2,"RetrySPSRegistrations: 0x%x 0x%x (updateid %d) %s",uVar31,uVar9,
                           CONCAT11(uVar2,uVar1),uVar8);
            }
            FUN_00023058(param_1,puVar22,*(undefined2 *)((int)piVar27 + 0xf2));
          }
        }
      }
    }
    for (puVar22 = (undefined4 *)FUN_00030e0a(*(undefined4 *)(param_1 + 0x2178));
        puVar22 != (undefined4 *)0x0; puVar22 = (undefined4 *)FUN_00030e0a(*puVar22)) {
      iVar18 = puVar22[699];
      if (((iVar18 != 0) && (puVar22[700] == DAT_0006414c * 10 + *(int *)(param_1 + 0x234))) &&
         (iVar18 < 8)) {
        puVar22[699] = iVar18 + 1;
      }
    }
  }
  for (piVar27 = *(int **)(param_1 + 0x2164); piVar27 != (int *)0x0; piVar27 = (int *)*piVar27) {
    if (*(char *)((int)piVar27 + 0x8b) != '\0') {
      local_3c0 = 4;
      local_3ac = 6;
      local_3bc = piVar27[0x27];
      local_3b8 = 0;
      local_3a8 = piVar27[0x28];
      local_3a4 = piVar27[0x29];
      local_3a0 = piVar27[0x2a];
      local_39c = piVar27[0x2b];
      uStack_3b4 = 0;
      uStack_3b0 = 0;
      if (piVar27[0x27] != 0) {
        FUN_00014a14(param_1,&local_3c0,piVar27[0x24]);
      }
      if (((piVar27[0x28] != 0 || piVar27[0x29] != 0) || piVar27[0x2a] != 0) || piVar27[0x2b] != 0)
      {
        FUN_00014a14(param_1,&local_3ac,piVar27[0x24]);
      }
      if (*(char *)((int)piVar27 + 0x8b) != '\0') {
        uVar8 = FUN_00034170(piVar27 + 1,piVar27[9] + 4,param_1 + 0x2f);
        FUN_0003cd9c(0,"SendResponses: ERROR: rr->ImmedUnicast still set: %s",uVar8);
        *(undefined1 *)((int)piVar27 + 0x8b) = 0;
      }
    }
  }
  iVar18 = 0;
  for (piVar27 = *(int **)(param_1 + 0x2164); piVar27 != (int *)0x0; piVar27 = (int *)*piVar27) {
    iVar15 = DAT_0006414c * 6;
    while ((iVar17 = piVar27[0x37], iVar17 != 0 && (-1 < *(int *)(param_1 + 0x234) - iVar17))) {
      iVar12 = piVar27[0x36];
      piVar27[0x36] = iVar12 + 1U;
      if (iVar12 + 1U < 10) {
        iVar17 = iVar17 + iVar15;
        if (iVar17 == 0) {
          iVar17 = 1;
        }
        piVar27[0x37] = iVar17;
      }
      else {
        piVar27[0x37] = 0;
      }
    }
    uVar23 = (uint)*(byte *)((int)piVar27 + 0x87);
    if ((uVar23 != 0) &&
       (iVar15 = piVar27[0x2f], -1 < *(int *)(param_1 + 0x234) - (iVar15 + piVar27[0x30]))) {
      if (*(byte *)(piVar27 + 1) == 1) {
        if (*(int *)((int)piVar27 + 0x4e) == 0) {
          piVar27[0x24] = 0xffffffff;
        }
        else {
          if (DAT_0007ad18 != 0) {
            uVar8 = FUN_00034170(piVar27 + 1,piVar27[9] + 4,param_1 + 0x2f);
            FUN_0003cd9c(2,"SendResponses: Sending wakeup %2d for %.6a %s",uVar23 - 3,piVar27 + 0x15
                         ,uVar8);
          }
          FUN_000146dc(param_1,piVar27[7],piVar27 + 0x15,(int)piVar27 + 0x5a,
                       *(byte *)((int)piVar27 + 0x87) - 0x11 < 2);
          piVar24 = piVar27;
          do {
            if (((((char)piVar24[1] == '\x01') && (*(char *)((int)piVar24 + 0x87) != '\0')) &&
                ((piVar24[7] == piVar27[7] &&
                 ((piVar24[0x15] == piVar27[0x15] &&
                  ((short)piVar24[0x16] == *(short *)(piVar27 + 0x16))))))) &&
               ((*(short *)((int)piVar24 + 0x4e) != 0 ||
                (((short)piVar24[0x14] != 0 || (*(short *)((int)piVar24 + 0x52) != 0)))))) {
              if ((piVar24[0x18] == 6) && (*(char *)((int)piVar24 + 0x87) == '\x12')) {
                if (DAT_0007ad18 != 0) {
                  uVar8 = FUN_00034170(piVar24 + 1,piVar24[9] + 4,param_1 + 0x2f);
                  FUN_0003cd9c(2,
                               "NDP Announcement %2d Releasing traffic for H-MAC %.6a I-MAC %.6a %s"
                               ,0xf,(int)piVar24 + 0x4e,piVar24 + 0x15,uVar8);
                }
                FUN_00014420(param_1,0x88,0x20,piVar24,piVar24 + 0x19,piVar24 + 0x15,&DAT_0004dec0,
                             &DAT_0004dea8);
              }
              piVar24[0x30] = *(int *)(param_1 + 0x234);
              bVar16 = *(char *)((int)piVar24 + 0x87) - 1;
              *(byte *)((int)piVar24 + 0x87) = bVar16;
              if (bVar16 < 4) {
                *(undefined4 *)((int)piVar24 + 0x4e) = 0;
                *(undefined2 *)((int)piVar24 + 0x52) = 0;
              }
            }
            piVar24 = (int *)*piVar24;
          } while (piVar24 != (int *)0x0);
        }
      }
      else if (((((*(byte *)(piVar27 + 1) & 0x3c) != 0) &&
                ((piVar27[0xc] == 0 || ((*(byte *)(piVar27[0xc] + 4) & 0x3c) != 0)))) &&
               ((piVar27[0xd] == 0 || ((*(byte *)(piVar27[0xd] + 4) & 0x3c) != 0)))) &&
              ((piVar27[0xe] == 0 || ((*(byte *)(piVar27[0xe] + 4) & 0x3c) != 0)))) {
        iVar17 = piVar27[0x18];
        if (iVar17 == 0) {
          piVar27[0x24] = 0xffffffff;
          if (iVar18 < iVar15) {
            iVar18 = iVar15;
          }
          if (piVar27[0x38] != 0) {
            piVar27[0x38] = 0;
          }
        }
        else if (((*(short *)((int)piVar27 + 0x4e) != 0) || (*(short *)(piVar27 + 0x14) != 0)) ||
                (*(short *)((int)piVar27 + 0x52) != 0)) {
          piVar27[0x2f] = iVar15 << 1;
          uVar25 = uVar23 - 1 & 0xff;
          *(char *)((int)piVar27 + 0x87) = (char)(uVar23 - 1);
          piVar27[0x30] = *(undefined4 *)(param_1 + 0x234);
          if (iVar17 == 4) {
            if (DAT_0007ad18 != 0) {
              uVar8 = FUN_00034170(piVar27 + 1,piVar27[9] + 4,param_1 + 0x2f);
              FUN_0003cd9c(2,"ARP Announcement %2d Capturing traffic for H-MAC %.6a I-MAC %.6a %s",
                           uVar25,(int)piVar27 + 0x4e,piVar27 + 0x15,uVar8);
            }
            FUN_000142ca(param_1,1,piVar27,piVar27 + 0x19,&DAT_0004df08,piVar27 + 0x19,&DAT_0004deec
                        );
          }
          else if (iVar17 == 6) {
            if (DAT_0007ad18 != 0) {
              uVar8 = FUN_00034170(piVar27 + 1,piVar27[9] + 4,param_1 + 0x2f);
              FUN_0003cd9c(2,"NDP Announcement %2d Capturing traffic for H-MAC %.6a I-MAC %.6a %s",
                           uVar25,(int)piVar27 + 0x4e,piVar27 + 0x15,uVar8);
            }
            FUN_00014420(param_1,0x88,0x20,piVar27,piVar27 + 0x19,0,&DAT_0004dec0,&DAT_0004dea8);
          }
        }
      }
    }
  }
  for (piVar27 = *(int **)(param_1 + 0x2164); piVar27 != (int *)0x0; piVar27 = (int *)*piVar27) {
    if (((piVar27[7] != 0) && (piVar27[0x24] != 0)) ||
       ((((iVar15 = piVar27[0x2f], iVar15 <= iVar18 &&
          (((((*(char *)((int)piVar27 + 0x87) != '\0' &&
              (-1 < ((iVar15 / 2 - iVar15) + *(int *)(param_1 + 0x234)) - piVar27[0x30])) &&
             (piVar27[0x18] == 0)) && ((*(byte *)(piVar27 + 1) & 0x3c) != 0)) &&
           ((piVar27[0xc] == 0 || ((*(byte *)(piVar27[0xc] + 4) & 0x3c) != 0)))))) &&
         ((piVar27[0xd] == 0 || ((*(byte *)(piVar27[0xd] + 4) & 0x3c) != 0)))) &&
        ((piVar27[0xe] == 0 || ((*(byte *)(piVar27[0xe] + 4) & 0x3c) != 0)))))) {
      piVar27[0x24] = 0xffffffff;
    }
  }
  for (piVar27 = *(int **)(param_1 + 0x2164); piVar27 != (int *)0x0; piVar27 = (int *)*piVar27) {
    if (piVar27[0x24] != 0) {
      if (*(short *)((int)piVar27 + 6) == 0x21) {
        for (piVar24 = *(int **)(param_1 + 0x2164); piVar24 != (int *)0x0; piVar24 = (int *)*piVar24
            ) {
          if (((((((*(short *)((int)piVar24 + 6) == 1) || (*(short *)((int)piVar24 + 6) == 0x1c)) &&
                 ((*(byte *)(piVar24 + 1) & 0x3c) != 0)) &&
                (((piVar24[0xc] == 0 || ((*(byte *)(piVar24[0xc] + 4) & 0x3c) != 0)) &&
                 ((piVar24[0xd] == 0 || ((*(byte *)(piVar24[0xd] + 4) & 0x3c) != 0)))))) &&
               ((piVar24[0xe] == 0 || ((*(byte *)(piVar24[0xe] + 4) & 0x3c) != 0)))) &&
              (-1 < piVar27[0x31] - piVar24[0x31])) &&
             ((piVar27[6] == piVar24[5] &&
              (iVar18 = FUN_00030fde(piVar27[9] + 10,piVar24[8]), iVar18 != 0)))) {
            if ((piVar27[0x24] == -1) || (piVar27[0x24] == piVar24[7])) {
              piVar24[0x25] = piVar24[7];
            }
          }
        }
        if (piVar27[0x24] == 0) goto LAB_00023a5e;
      }
      if (((((((piVar27[1] & 0xffff00ffU) == 0xc0008) && ((*(byte *)(param_1 + 0x1de4) & 0x3c) != 0)
             ) && ((*(int *)(param_1 + 0x1e10) == 0 ||
                   ((*(byte *)(*(int *)(param_1 + 0x1e10) + 4) & 0x3c) != 0)))) &&
           ((*(int *)(param_1 + 0x1e14) == 0 ||
            ((*(byte *)(*(int *)(param_1 + 0x1e14) + 4) & 0x3c) != 0)))) &&
          ((*(int *)(param_1 + 0x1e18) == 0 ||
           ((*(byte *)(*(int *)(param_1 + 0x1e18) + 4) & 0x3c) != 0)))) &&
         (iVar18 = FUN_00030f98(piVar27[9] + 4,*(undefined4 *)(param_1 + 0x1e00)), iVar18 != 0)) {
        if (*(int *)(param_1 + 0x1e70) == 0) {
          *(int *)(param_1 + 0x1e70) = piVar27[0x24];
        }
        else {
          *(undefined4 *)(param_1 + 0x1e70) = 0xffffffff;
        }
      }
    }
LAB_00023a5e:
  }
  piVar27 = (int *)(param_1 + 0x2164);
  for (piVar24 = *(int **)(param_1 + 0x2164); piVar21 = (int *)*piVar27, piVar24 != (int *)0x0;
      piVar24 = (int *)*piVar24) {
    if ((*(byte *)(piVar24 + 1) & 0x32) != 0) {
      if (piVar24[0x24] == 0) {
        if (piVar24[0x25] != 0) {
          for (; piVar21 != (int *)0x0; piVar21 = (int *)*piVar21) {
            if (((((*(byte *)(piVar21 + 1) & 0x32) != 0) && ((*(byte *)(piVar21 + 1) & 0x3c) != 0))
                && ((piVar21[0xc] == 0 || ((*(byte *)(piVar21[0xc] + 4) & 0x3c) != 0)))) &&
               ((((piVar21[0xd] == 0 || ((*(byte *)(piVar21[0xd] + 4) & 0x3c) != 0)) &&
                 ((piVar21[0xe] == 0 || ((*(byte *)(piVar21[0xe] + 4) & 0x3c) != 0)))) &&
                (((piVar21[0x25] != piVar24[0x25] &&
                  (*(short *)((int)piVar21 + 6) == *(short *)((int)piVar24 + 6))) &&
                 (iVar18 = FUN_00014eac(piVar21,piVar24), iVar18 != 0)))))) {
              if (piVar21[7] == 0) {
                uVar23 = FUN_00012988(piVar21);
              }
              else {
                uVar23 = (uint)(piVar24[0x25] == piVar21[7]);
              }
              if (uVar23 != 0) {
                piVar21[0x25] = piVar24[0x25];
              }
            }
          }
        }
      }
      else {
        for (; piVar21 != (int *)0x0; piVar21 = (int *)*piVar21) {
          if (((((((*(byte *)(piVar21 + 1) & 0x32) != 0) && ((*(byte *)(piVar21 + 1) & 0x3c) != 0))
                && ((piVar21[0xc] == 0 || ((*(byte *)(piVar21[0xc] + 4) & 0x3c) != 0)))) &&
               ((piVar21[0xd] == 0 || ((*(byte *)(piVar21[0xd] + 4) & 0x3c) != 0)))) &&
              ((piVar21[0xe] == 0 || ((*(byte *)(piVar21[0xe] + 4) & 0x3c) != 0)))) &&
             ((((piVar21[0x24] != -1 && (piVar21[0x24] != piVar24[0x24])) &&
               (*(short *)((int)piVar21 + 6) == *(short *)((int)piVar24 + 6))) &&
              (iVar18 = FUN_00014eac(piVar21,piVar24), iVar18 != 0)))) {
            if (piVar24[0x24] != -1) {
              if (piVar21[7] == 0) {
                uVar23 = FUN_00012988(piVar21);
              }
              else {
                uVar23 = (uint)(piVar24[0x24] == piVar21[7]);
              }
              if (uVar23 == 0) goto LAB_00023b6a;
            }
            if (piVar21[0x24] == 0) {
              uVar8 = piVar24[0x24];
            }
            else {
              uVar8 = 0xffffffff;
            }
            piVar21[0x24] = uVar8;
          }
LAB_00023b6a:
        }
      }
    }
  }
  for (; piVar21 != (int *)0x0; piVar21 = (int *)*piVar21) {
    iVar18 = piVar21[0x24];
    if (iVar18 == -1) {
      if (local_3e4 == (undefined4 *)0x0) {
        iVar18 = 0;
      }
      else {
        iVar18 = piVar21[7];
        if (iVar18 == 0) {
          iVar18 = local_3e4[0x560];
        }
      }
      piVar21[0x25] = 0;
      piVar21[0x26] = iVar18;
      uVar8 = *(undefined4 *)(param_1 + 0x234);
      *(undefined1 *)((int)piVar21 + 0x85) = 0;
      piVar21[0x31] = uVar8;
      piVar21[0x32] = 0xffffffff;
      if ((*(char *)((int)piVar21 + 0x87) != '\0') &&
         (-1 < ((piVar21[0x2f] / 2 - piVar21[0x2f]) + *(int *)(param_1 + 0x234)) - piVar21[0x30])) {
        *(char *)((int)piVar21 + 0x87) = *(char *)((int)piVar21 + 0x87) + -1;
        piVar21[0x30] = *(undefined4 *)(param_1 + 0x234);
      }
    }
    else if (iVar18 != 0) {
      piVar21[0x25] = 0;
      piVar21[0x26] = iVar18;
      piVar21[0x31] = *(undefined4 *)(param_1 + 0x234);
      piVar21[0x32] = iVar18;
    }
    if (0 < piVar21[0x30] - *(int *)(param_1 + 0x234)) {
      piVar21[0x30] = *(int *)(param_1 + 0x234);
    }
    FUN_00013c1c(param_1,piVar21);
  }
  iVar18 = param_1 + 0x5cf0;
  local_3d4 = 0;
LAB_00023644:
  do {
    if (local_3e4 == (undefined4 *)0x0) goto LAB_00023920;
    iVar15 = 0;
    if (*(int *)(param_1 + 0x280) != 0) {
      iVar15 = 0;
      if (local_3e4[0x56b] != 0) {
        if (local_3e4[0x56b] == *(int *)(param_1 + 0x14)) {
          if (*(short *)(param_1 + 0x18) == *(short *)(local_3e4 + 0x56c)) {
            iVar15 = 0x17;
          }
          else {
            iVar15 = 0x1d;
          }
        }
        else {
          iVar15 = 0x1d;
        }
      }
    }
    iVar12 = param_1 + 0x5ce4;
    psVar32 = (short *)(param_1 + 0x5cea);
    iVar17 = 0;
    if (DAT_0007ad0c != 0) {
      iVar17 = 0x14;
    }
    FUN_000321ce(iVar12,0,0x84);
    piVar24 = (int *)*piVar27;
    local_3dc = 0;
    iVar19 = iVar18;
    for (; piVar24 != (int *)0x0; piVar24 = (int *)*piVar24) {
      if (piVar24[0x26] == local_3e4[0x560]) {
        if (piVar24[7] == 0) {
          iVar11 = FUN_00012988(piVar24);
          if (iVar11 != 0) {
            if (piVar24[0x26] != local_3e4[0x560]) goto LAB_00023e56;
            goto LAB_00023cc6;
          }
LAB_00023e3e:
          uVar8 = FUN_00030e16(local_3e4);
          piVar24[0x26] = uVar8;
        }
        else {
LAB_00023cc6:
          uVar8 = piVar24[9];
          uVar6 = *(undefined2 *)(piVar24 + 4);
          bVar16 = *(byte *)(piVar24 + 1);
          if (bVar16 == 1) {
            bVar7 = false;
          }
          else {
            cVar29 = *(char *)(param_1 + 0x279);
            if (-1 < (int)((uint)*(byte *)((int)piVar24 + 0x4b) << 0x1f)) {
              if (cVar29 != '\x02') {
                bVar7 = true;
                goto LAB_00023cd8;
              }
              cVar29 = *(char *)((int)local_3e4 + 0x15f7);
            }
            bVar7 = cVar29 == '\0';
          }
LAB_00023cd8:
          iVar11 = iVar19;
          if ((piVar24[0x33] != 0) && (bVar7)) {
            if (((((bVar16 & 0x3c) != 0) &&
                 ((piVar24[0xc] == 0 || ((*(byte *)(piVar24[0xc] + 4) & 0x3c) != 0)))) &&
                ((piVar24[0xd] == 0 || ((*(byte *)(piVar24[0xd] + 4) & 0x3c) != 0)))) &&
               ((((piVar24[0xe] == 0 || ((*(byte *)(piVar24[0xe] + 4) & 0x3c) != 0)) &&
                 (bVar16 == 8)) && (*(char *)(piVar24 + 0x22) != '\0')))) {
              if (*psVar32 == 0) {
                iVar11 = 0x22ec;
                if (*(int *)(param_1 + 0x5cec) != 0) {
                  iVar11 = 0x5a0;
                }
              }
              else {
                iVar11 = 0x5a0;
              }
              iVar11 = FUN_00033c5c(iVar12,iVar19,psVar32,piVar24 + 1,0,
                                    (iVar11 - (iVar15 + iVar17)) + iVar18);
              if (iVar11 == 0) goto LAB_00023e56;
              *(undefined1 *)(piVar24 + 0x22) = 0;
            }
            FUN_00032614(piVar24 + 1,piVar24[0x33],*(undefined2 *)(piVar24 + 0x34));
          }
          if (piVar24[0xb] != 0) {
            iVar19 = *(ushort *)(*(int *)(piVar24[0xb] + 0xc) + 0xc) + 0xc;
            iVar15 = iVar15 + iVar19;
            iVar17 = iVar17 + iVar19;
            local_3dc = local_3dc + iVar19;
          }
          if ((*(byte *)(piVar24 + 1) & 0x32) != 0) {
            *(ushort *)(piVar24 + 2) =
                 ~((ushort)~(ushort)(((uint)*(ushort *)(piVar24 + 2) << 0x11) >> 0x10) >> 1);
          }
          if (bVar7) {
            uVar9 = piVar24[3];
          }
          else {
            uVar9 = 0;
          }
          if (*psVar32 == 0) {
            iVar19 = 0x22ec;
            if (*(int *)(param_1 + 0x5cec) != 0) {
              iVar19 = 0x5a0;
            }
          }
          else {
            iVar19 = 0x5a0;
          }
          iVar20 = FUN_00033c5c(iVar12,iVar11,psVar32,piVar24 + 1,uVar9,
                                (iVar19 - (iVar15 + iVar17)) + iVar18);
          *(ushort *)(piVar24 + 2) = *(ushort *)(piVar24 + 2) & 0x7fff;
          iVar19 = iVar11;
          if (iVar20 != 0) {
            *(bool *)(piVar24 + 0x22) = bVar7;
            iVar19 = iVar20;
          }
          if (piVar24[0x33] == 0) {
            if ((local_3d4 == 0) && (bVar7)) goto LAB_00023e00;
          }
          else if ((bVar7) && (FUN_00032614(piVar24 + 1,uVar8,uVar6), local_3d4 == 0)) {
LAB_00023e00:
            if (((*(byte *)(piVar24 + 1) & 0x30) != 0) && (piVar24[0x23] == 0)) {
              piVar24[0x23] = 0xffffffff;
            }
          }
          if (iVar20 != 0) {
            if (piVar24[0xb] != 0) {
              *(undefined4 *)(piVar24[0xb] + 0x10) = local_3e4[0x560];
            }
            if ((piVar24[0x24] == -1) && (piVar24[7] == 0)) goto LAB_00023e3e;
            piVar24[0x26] = 0;
          }
        }
      }
LAB_00023e56:
    }
    iVar15 = iVar15 - local_3dc;
    iVar17 = iVar17 - local_3dc;
    iVar11 = iVar19;
    for (piVar24 = (int *)*piVar27; piVar24 != (int *)0x0; piVar24 = (int *)*piVar24) {
      iVar20 = piVar24[0xb];
      if ((iVar20 != 0) && (*(int *)(iVar20 + 0x10) == local_3e4[0x560])) {
        if (*(short *)(param_1 + 0x5cea) == 0) {
          iVar14 = 0x22ec;
          if (*(int *)(param_1 + 0x5cec) != 0) {
            iVar14 = 0x5a0;
          }
        }
        else {
          iVar14 = 0x5a0;
        }
        iVar11 = FUN_00033c5c(iVar12,iVar11,param_1 + 0x5cec,*(int *)(iVar20 + 0xc),
                              *(undefined4 *)(*(int *)(iVar20 + 0xc) + 8),
                              (iVar14 - (iVar17 + iVar15)) + iVar18);
        if (iVar11 == 0) {
          uVar8 = FUN_00034170(piVar24 + 1,piVar24[9] + 4,param_1 + 0x2f);
          if (*(short *)(param_1 + 0x5cea) == 0) {
            iVar20 = 0x22ec;
            if (*(int *)(param_1 + 0x5cec) != 0) {
              iVar20 = 0x5a0;
            }
          }
          else {
            iVar20 = 0x5a0;
          }
          FUN_0003cd9c(0,
                       "SendResponses: Cannot add NSEC3 %s, OwnerRecordSpace %d, TraceRecordSpace %d, limit %p"
                       ,uVar8,iVar15,iVar17,(iVar20 - (iVar17 + iVar15)) + iVar18);
        }
        else {
          iVar19 = iVar11;
        }
        *(undefined4 *)(piVar24[0xb] + 0x10) = 0;
      }
    }
    local_3d8 = iVar19;
    for (piVar24 = (int *)*piVar27; piVar24 != (int *)0x0; piVar24 = (int *)*piVar24) {
      piVar21 = local_3e4 + 0x560;
      if (((((piVar24[0x25] == *piVar21) && ((*(byte *)(piVar24 + 1) & 0x3c) != 0)) &&
           ((piVar24[0xc] == 0 || ((*(byte *)(piVar24[0xc] + 4) & 0x3c) != 0)))) &&
          ((piVar24[0xd] == 0 || ((*(byte *)(piVar24[0xd] + 4) & 0x3c) != 0)))) &&
         ((piVar24[0xe] == 0 || ((*(byte *)(piVar24[0xe] + 4) & 0x3c) != 0)))) {
        if (*(short *)(param_1 + 0x5cea) == 0) {
          if ((*(byte *)(piVar24 + 1) & 0x32) != 0) {
            for (piVar30 = (int *)*piVar27; piVar30 != (int *)0x0; piVar30 = (int *)*piVar30) {
              if ((((piVar30[0x31] == *(int *)(param_1 + 0x234)) && (piVar30[0x32] == *piVar21)) &&
                  (*(short *)((int)piVar30 + 6) == *(short *)((int)piVar24 + 6))) &&
                 (iVar11 = FUN_00014eac(piVar30,piVar24), iVar11 != 0)) goto LAB_00023ffa;
            }
          }
          piVar24[0x25] = 0;
        }
        else {
LAB_00023ffa:
          if (iVar19 != 0) {
            if (((local_3d4 == 0) && ((*(byte *)(piVar24 + 1) & 0x30) != 0)) && (piVar24[0x23] == 0)
               ) {
              piVar24[0x23] = 0xffffffff;
            }
            if ((*(byte *)(piVar24 + 1) & 0x32) != 0) {
              *(ushort *)(piVar24 + 2) =
                   ~((ushort)~(ushort)(((uint)*(ushort *)(piVar24 + 2) << 0x11) >> 0x10) >> 1);
            }
            if (*(short *)(param_1 + 0x5cea) == 0) {
              iVar11 = 0x22ec;
              if (*(int *)(param_1 + 0x5cec) != 0) {
                iVar11 = 0x5a0;
              }
            }
            else {
              iVar11 = 0x5a0;
            }
            iVar19 = FUN_00033c5c(iVar12,iVar19,param_1 + 0x5cee,piVar24 + 1,piVar24[3],
                                  (iVar11 - (iVar15 + iVar17)) + iVar18);
            *(ushort *)(piVar24 + 2) = *(ushort *)(piVar24 + 2) & 0x7fff;
            if (iVar19 != 0) {
              piVar24[0x25] = 0;
              *(undefined1 *)(piVar24 + 0x22) = 1;
              piVar24[0x31] = *(undefined4 *)(param_1 + 0x234);
              piVar24[0x32] = *piVar21;
              local_3d8 = iVar19;
            }
          }
        }
      }
    }
    for (piVar24 = (int *)*piVar27; piVar24 != (int *)0x0; piVar24 = (int *)*piVar24) {
      if ((piVar24[0x23] == -1) || (piVar24[0x23] == local_3e4[0x560])) {
        FUN_00031a66(&local_3ac,0,0,0x2f,piVar24[3],2,0,0,0);
        local_3a4 = CONCAT22(local_3a4._2_2_,
                             ~((ushort)~(ushort)((uint)(local_3a4 << 0x11) >> 0x10) >> 1));
        sVar10 = FUN_000310a8(piVar24[8],piVar24[8] + 0x100);
        if (sVar10 < 0x101) {
          memcpy(local_234,(void *)piVar24[8],sVar10);
        }
        else {
          local_234[0] = 0;
        }
        iVar11 = FUN_000310a8(piVar24[8],piVar24[8] + 0x100);
        uVar23 = iVar11 + 0x22U & 0xffff;
        local_39c = CONCAT22(local_39c._2_2_,(short)(iVar11 + 0x22U));
        if (uVar23 < 0x109) {
          FUN_00011e5e(local_130,uVar23);
          sVar10 = FUN_000310a8(piVar24[8],piVar24[8] + 0x100);
          if (sVar10 < 0x101) {
            memcpy(local_130,(void *)piVar24[8],sVar10);
          }
          else {
            local_130[0] = 0;
          }
          local_130[iVar11] = 0;
          local_130[iVar11 + 1] = 0x20;
          for (piVar21 = (int *)*piVar27; piVar21 != (int *)0x0; piVar21 = (int *)*piVar21) {
            if (((((*(byte *)(piVar21 + 1) & 0x3c) != 0) &&
                 ((piVar21[0xc] == 0 || ((*(byte *)(piVar21[0xc] + 4) & 0x3c) != 0)))) &&
                ((piVar21[0xd] == 0 || ((*(byte *)(piVar21[0xd] + 4) & 0x3c) != 0)))) &&
               (((piVar21[0xe] == 0 || ((*(byte *)(piVar21[0xe] + 4) & 0x3c) != 0)) &&
                (iVar19 = FUN_00014eac(piVar21,piVar24), iVar19 != 0)))) {
              uVar3 = *(ushort *)((int)piVar21 + 6);
              if (0xfe < uVar3) {
                uVar8 = FUN_00034170(piVar21 + 1,piVar21[9] + 4,param_1 + 0x2f);
                FUN_0003cd9c(0,"SendResponses: Can\'t create NSEC for record %s",uVar8);
                iVar19 = local_3d8;
                goto LAB_00024216;
              }
              local_130[(uint)(uVar3 >> 3) + iVar11 + 2] =
                   (byte)(0x80 >> (uVar3 & 7)) | local_130[(uint)(uVar3 >> 3) + iVar11 + 2];
            }
          }
          if (*(short *)(param_1 + 0x5cea) == 0) {
            iVar19 = 0x22ec;
            if (*(int *)(param_1 + 0x5cec) != 0) {
              iVar19 = 0x5a0;
            }
          }
          else {
            iVar19 = 0x5a0;
          }
          iVar19 = FUN_00033c5c(iVar12,local_3d8,param_1 + 0x5cee,&local_3a8,local_3a0,
                                (iVar19 - (iVar17 + iVar15)) + iVar18);
          if (iVar19 == 0) {
LAB_000241a0:
            iVar19 = 0;
            if (piVar24[0x23] != -1) goto LAB_000241ac;
          }
          else {
            local_3d8 = iVar19;
          }
        }
        else {
          FUN_0003cd9c(0,"SendResponses: not enough space (%d)  in authrecord for nsec");
          if (iVar19 == 0) goto LAB_000241a0;
        }
LAB_00024216:
        piVar21 = (int *)*piVar24;
        piVar24[0x23] = 0;
        for (; piVar21 != (int *)0x0; piVar21 = (int *)*piVar21) {
          iVar11 = FUN_00014eac(piVar21,piVar24);
          if ((iVar11 != 0) && ((piVar21[0x23] == -1 || (piVar21[0x23] == local_3e4[0x560])))) {
            piVar21[0x23] = 0;
          }
        }
      }
LAB_000241ac:
    }
    if ((*(short *)(param_1 + 0x5cea) == 0) && (*(short *)(param_1 + 0x5cee) == 0)) {
      local_3e4 = (undefined4 *)FUN_00030e0a(*local_3e4);
      local_3d4 = 0;
      goto LAB_00023644;
    }
    if (iVar15 != 0 || iVar17 != 0) {
      FUN_00031a66(&local_3ac,0,0,0x29,0x1194,0x20,0,0,0);
      local_3a4 = CONCAT22(local_3a4._2_2_,0x5a0);
      local_39c = 0x180018;
      if (iVar15 == 0) {
        if (iVar17 != 0) {
          uVar8 = *(undefined4 *)(param_1 + 0x2188);
          *(undefined1 *)(local_388 + 0xf) = 0;
          *(char *)(local_388 + 8) = (char)uVar8;
          *(undefined1 *)(local_388 + 7) = 0;
          *(undefined1 *)(local_388 + 0xc) = 0xa4;
          *(undefined1 *)(local_388 + 0xd) = 0xc2;
          *(undefined1 *)(local_388 + 0xe) = 0x74;
          *(undefined1 *)(local_388 + 4) = 0xe9;
          *(undefined1 *)(local_388 + 5) = 0xfd;
          *(undefined1 *)(local_388 + 6) = 5;
        }
      }
      else if (iVar17 == 0) {
        FUN_000136fa(param_1,local_3e4,local_388 + 4);
      }
      else {
        local_39c = 0x300030;
        FUN_000136fa(param_1,local_3e4,local_388 + 4);
        *(char *)(local_388 + 0x20) = (char)*(undefined4 *)(param_1 + 0x2188);
        *(undefined1 *)(local_388 + 0x27) = 0;
        *(undefined1 *)(local_388 + 0x24) = 0xa4;
        *(undefined1 *)(local_388 + 0x1f) = 0;
        *(undefined1 *)(local_388 + 0x25) = 0xc2;
        *(undefined1 *)(local_388 + 0x26) = 0x74;
        *(undefined1 *)(local_388 + 0x1c) = 0xe9;
        *(undefined1 *)(local_388 + 0x1d) = 0xfd;
        *(undefined1 *)(local_388 + 0x1e) = 5;
      }
      if (*(short *)(param_1 + 0x5cea) == 0) {
        iVar19 = 0x22ec;
        if (*(int *)(param_1 + 0x5cec) != 0) {
          iVar19 = 0x5a0;
        }
      }
      else {
        iVar19 = 0x5a0;
      }
      iVar19 = FUN_00033c5c(iVar12,local_3d8,param_1 + 0x5cee,&local_3a8,local_3a0,iVar19 + iVar18);
      if (iVar19 == 0) {
        uVar3 = *(ushort *)(param_1 + 0x5cea);
        uVar4 = *(ushort *)(param_1 + 0x5cec);
        uVar5 = *(ushort *)(param_1 + 0x5cee);
        if ((uint)uVar3 + (uint)uVar4 + (uint)uVar5 == 1) {
          if (DAT_0007ad18 == 0) goto LAB_00023848;
          pcVar26 = "OWNER";
          pcVar28 = "TRACER";
          if (iVar15 == 0) {
            pcVar26 = "";
          }
          if (iVar17 == 0) {
            pcVar28 = "";
          }
          uVar6 = *(undefined2 *)(param_1 + 0x5ce8);
          uVar9 = FUN_00034170(&local_3a8,local_388 + 4,param_1 + 0x2f);
          pcVar13 = "SendResponses: No space in packet for %s %s OPT record (%d/%d/%d/%d) %s";
          uVar8 = 3;
        }
        else {
          pcVar26 = "OWNER";
          pcVar28 = "TRACER";
          if (iVar15 == 0) {
            pcVar26 = "";
          }
          if (iVar17 == 0) {
            pcVar28 = "";
          }
          uVar6 = *(undefined2 *)(param_1 + 0x5ce8);
          uVar9 = FUN_00034170(&local_3a8,local_388 + 4,param_1 + 0x2f);
          pcVar13 =
          "SendResponses: How did we fail to have space for %s %s OPT record (%d/%d/%d/%d) %s";
          uVar8 = 0;
        }
        FUN_0003cd9c(uVar8,pcVar13,pcVar26,pcVar28,uVar6,(uint)uVar3,(uint)uVar4,(uint)uVar5,uVar9);
      }
      else {
        local_3d8 = iVar19;
      }
    }
LAB_00023848:
    if (*(char *)((int)local_3e4 + 5) != '\0') {
      FUN_00035130(param_1,iVar12,local_3d8,local_3e4[0x560],0,&DAT_0004de4c,0xe914,0,0,0);
    }
    if (*(char *)((int)local_3e4 + 6) != '\0') {
      FUN_00035130(param_1,iVar12,local_3d8,local_3e4[0x560],0,&DAT_0004de60,0xe914,0,0,0);
    }
    if (*(int *)(param_1 + 0x244) == 0) {
      iVar15 = FUN_0003ded8(DAT_0006414c + 0x1d,0x1e);
      iVar15 = iVar15 + *(int *)(param_1 + 0x234);
      if (iVar15 == 0) {
        iVar15 = 1;
      }
      *(int *)(param_1 + 0x244) = iVar15;
    }
    local_3d4 = local_3d4 + 1;
    if (999 < local_3d4) {
      FUN_0003cd9c(0,"SendResponses exceeded loop limit %d: giving up",local_3d4);
LAB_00023920:
      iVar18 = *(int *)(param_1 + 0x2170);
      if (iVar18 != 0) {
        uVar8 = FUN_00034170(iVar18 + 4,*(int *)(iVar18 + 0x24) + 4,param_1 + 0x2f);
        FUN_0003cd9c(0,"SendResponses ERROR m->CurrentRecord already set %s",uVar8);
      }
      *(undefined4 *)(param_1 + 0x2170) = *(undefined4 *)(param_1 + 0x2164);
      while (puVar22 = *(undefined4 **)(param_1 + 0x2170), puVar22 != (undefined4 *)0x0) {
        *(undefined4 *)(param_1 + 0x2170) = *puVar22;
        iVar18 = puVar22[0x26];
        if (iVar18 != 0) {
          if ((1 < puVar22[0x1f] - 4) && (DAT_0007ad18 != 0)) {
            uVar9 = puVar22[7];
            uVar2 = *(undefined1 *)(puVar22 + 1);
            uVar8 = FUN_00034170(puVar22 + 1,puVar22[9] + 4,param_1 + 0x2f);
            FUN_0003cd9c(3,"SendResponses: No active interface %d to send: %d %02X %s",iVar18,uVar9,
                         uVar2,uVar8);
          }
          puVar22[0x26] = 0;
        }
        if ((puVar22[0x24] != 0) || (*(char *)(puVar22 + 1) == '\x01')) {
          if (puVar22[0x33] != 0) {
            FUN_00013f60(param_1,puVar22);
          }
          if ((*(char *)(puVar22 + 1) == '\x01') && (*(char *)((int)puVar22 + 0x87) == '\0')) {
            if (((puVar22[7] != 0) || (*(char *)((int)puVar22 + 0x4a) != '\0')) ||
               (iVar18 = FUN_00031012(puVar22[8]), iVar18 != 0)) {
              FUN_0001d584(param_1,puVar22);
            }
          }
          else {
            puVar22[0x24] = 0;
            *(undefined1 *)((int)puVar22 + 0x8b) = 0;
            puVar22[0x27] = 0;
            puVar22[0x28] = 0;
            puVar22[0x29] = 0;
            puVar22[0x2a] = 0;
            puVar22[0x2b] = 0;
          }
        }
      }
      return;
    }
  } while( true );
}
