// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 block、FUN_00015dd8、FUN_00033204、FUN_00034734、FUN_0001a0d0，使用字符串 "ProcessQuery ERROR m->CurrentRecord already s…"，并访问全局量 LAB_0001f0f2，根据条件分支处理。
// 名称：FUN_0001e9cc
// 地址：0x1e9cc
// 组件：mdnsd
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001eea4) */

int FUN_0001e9cc(int param_1,short *param_2,undefined4 param_3,int *param_4,int param_5,char param_6
                ,char param_7,char param_8,int param_9)

{
  ushort uVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  short *psVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 extraout_r1;
  byte *pbVar12;
  uint uVar13;
  int *piVar14;
  short *psVar15;
  byte *pbVar16;
  char *pcVar17;
  undefined4 uVar18;
  short *psVar19;
  int iVar20;
  int *piVar21;
  char *pcVar22;
  int iVar23;
  int iVar24;
  int *piVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  bool bVar29;
  bool bVar30;
  int local_53c;
  int *local_538;
  short *local_530;
  int local_528;
  int local_518;
  int *local_514;
  int *local_510;
  int local_50c;
  int local_508;
  int local_4e4;
  int *piStack_4e0;
  int local_4dc;
  int local_4d8;
  int local_4d4;
  byte abStack_4d0 [256];
  byte abStack_3d0 [256];
  undefined1 auStack_2d0 [4];
  int local_2cc;
  int local_28c;
  undefined4 local_180;
  undefined1 auStack_160 [256];
  uint local_60;

  if (param_4 == (int *)0x0) {
    bVar29 = false;
  }
  else {
    iVar6 = FUN_00015dd8(param_1,param_5,param_4);
    bVar29 = iVar6 != 0;
  }
  piStack_4e0 = &local_4e4;
  local_4e4 = 0;
  local_4dc = 0;
  local_4d8 = 0;
  local_4d4 = 0;
  iVar6 = FUN_00033204(param_2,param_3,0xc);
  if (iVar6 != 0) {
    iVar6 = FUN_00034734(param_1,param_2,iVar6,param_3,param_5,0x80,param_1 + 0x7fdc);
    if (((iVar6 != 0) && (*(char *)(param_1 + 0x7fe0) != -0x10)) &&
       (*(short *)(param_1 + 0x7fe2) == 0x29)) {
      iVar6 = *(int *)(param_1 + 0x8000);
      uVar1 = *(ushort *)(param_1 + 0x7fec);
      for (psVar9 = (short *)(iVar6 + 4); psVar9 < (short *)(uVar1 + 4 + iVar6);
          psVar9 = psVar9 + 0xc) {
        if (((*psVar9 == 4) && ((char)psVar9[2] == '\0')) && (*(int *)(psVar9 + 3) != 0)) {
          FUN_0001a0d0(param_1,psVar9 + 2,*(undefined4 *)(param_1 + 0x2168));
          FUN_0001a0d0(param_1,psVar9 + 2,*(undefined4 *)(param_1 + 0x2164));
        }
      }
    }
    *(undefined1 *)(param_1 + 0x7fe0) = 0;
  }
  if (param_2[4] != 0) {
    FUN_0001e8fc(param_1,param_2,param_3,param_5,&local_4d4);
  }
  local_530 = param_2 + 6;
  local_53c = 0;
  local_510 = &local_4d8;
  local_514 = &local_4dc;
  piVar14 = (int *)(param_1 + 0x2170);
  psVar9 = local_530;
  for (local_528 = 0; local_528 < (int)(uint)(ushort)param_2[2]; local_528 = local_528 + 1) {
    psVar9 = (short *)FUN_00033132(param_2,psVar9,param_3,param_5,auStack_2d0);
    iVar6 = 0;
    if (psVar9 == (short *)0x0) goto LAB_0001f0f2;
    local_28c = 0;
    if (local_4d4 != 0) {
      FUN_0003db70(param_1,&local_4d4,auStack_2d0);
    }
    if ((param_7 == '\0') || (param_6 != '\0')) {
      if ((int)local_60 < 0) goto LAB_0001ec2e;
      bVar5 = false;
LAB_0001ed20:
      *(int *)(param_1 + 0x39b4) = *(int *)(param_1 + 0x39b4) + 1;
    }
    else {
      if (-1 < (int)local_60) {
        bVar5 = true;
        goto LAB_0001ed20;
      }
LAB_0001ec2e:
      *(int *)(param_1 + 0x39b0) = *(int *)(param_1 + 0x39b0) + 1;
      bVar5 = false;
    }
    local_60 = local_60 & 0x7fffffff;
    iVar6 = *piVar14;
    if (iVar6 != 0) {
      uVar10 = FUN_00034170(iVar6 + 4,*(int *)(iVar6 + 0x24) + 4,param_1 + 0x2f);
      FUN_0003cd9c(0,"ProcessQuery ERROR m->CurrentRecord already set %s",uVar10);
    }
    *piVar14 = *(int *)(param_1 + 0x2164);
    psVar15 = psVar9;
    if (param_6 == '\0') {
      psVar15 = (short *)0xfffffffe;
    }
    local_538 = (int *)0x0;
    local_518 = 0;
LAB_0001ec88:
    piVar21 = (int *)*piVar14;
    if (piVar21 != (int *)0x0) {
      piVar25 = piVar21 + 1;
      *piVar14 = *piVar21;
      iVar6 = FUN_00031ee8(piVar25,auStack_2d0);
      if ((iVar6 != 0) &&
         ((param_7 != '\0' || param_8 != '\0' || (*(char *)((int)piVar21 + 0x49) != '\0')))) {
        *(int *)(param_1 + 0x39b8) = *(int *)(param_1 + 0x39b8) + 1;
        if ((*(short *)((int)piVar21 + 6) != 5) &&
           (((*(short *)((int)piVar21 + 6) != (short)local_60 && ((short)local_60 != 0xff)) &&
            (iVar6 = FUN_00031e32(piVar25), iVar6 == 0)))) {
          if ((((((*(byte *)(piVar21 + 1) & 0x30) != 0) && ((*(byte *)(piVar21 + 1) & 0x3c) != 0))
               && ((piVar21[0xc] == 0 || ((*(byte *)(piVar21[0xc] + 4) & 0x3c) != 0)))) &&
              (((piVar21[0xd] == 0 || ((*(byte *)(piVar21[0xd] + 4) & 0x3c) != 0)) &&
               ((piVar21[0xe] == 0 || ((*(byte *)(piVar21[0xe] + 4) & 0x3c) != 0)))))) &&
             (local_538 == (int *)0x0)) {
            local_538 = piVar21;
          }
          goto LAB_0001ec88;
        }
        if (*(byte *)(piVar21 + 1) == 2) {
          local_50c = FUN_000331be(param_2,param_3);
          pcVar22 = (char *)(param_1 + 0x7fe0);
          bVar30 = false;
          local_508 = 0;
          while ((local_508 < (int)(uint)(ushort)param_2[4] &&
                 (local_50c = FUN_00034734(param_1,param_2,local_50c,param_3,local_180,0xa0,
                                           param_1 + 0x7fdc), local_50c != 0))) {
            if ((*pcVar22 != -0x10) && (iVar6 = FUN_000336f0(pcVar22,auStack_2d0), iVar6 != 0)) {
              iVar6 = FUN_00014f62(param_1,piVar21,param_1 + 0x7fdc);
              if (iVar6 != 0) {
                bVar30 = (uint)*(ushort *)(param_1 + 0x7fe4) <= (uint)*(ushort *)(piVar21 + 2);
                iVar6 = (uint)*(ushort *)(piVar21 + 2) - (uint)*(ushort *)(param_1 + 0x7fe4);
                if (iVar6 == 0) {
                  bVar30 = (uint)*(ushort *)(param_1 + 0x7fe2) <=
                           (uint)*(ushort *)((int)piVar21 + 6);
                  iVar6 = (uint)*(ushort *)((int)piVar21 + 6) - (uint)*(ushort *)(param_1 + 0x7fe2);
                  if (iVar6 != 0) goto LAB_0001ef48;
                  pbVar7 = (byte *)FUN_000337bc(0,abStack_4d0,abStack_3d0,piVar25);
                  pbVar8 = (byte *)FUN_000337bc(0,abStack_3d0,auStack_2d0,pcVar22);
                  pbVar12 = abStack_4d0;
                  pbVar16 = abStack_3d0;
                  do {
                    if (pbVar7 <= pbVar12) {
                      if (pbVar8 <= pbVar16) goto LAB_0001ee48;
                      goto LAB_0001eeb2;
                    }
                    if (pbVar8 <= pbVar16) goto LAB_0001eeba;
                    bVar3 = *pbVar12;
                    bVar4 = *pbVar16;
                    pbVar12 = pbVar12 + 1;
                    pbVar16 = pbVar16 + 1;
                  } while (bVar3 == bVar4);
                  if (bVar3 < bVar4) {
LAB_0001eeb2:
                    pcVar17 = "lost:";
                    iVar6 = -1;
                  }
                  else {
LAB_0001eeba:
                    pcVar17 = "won: ";
                    iVar6 = 1;
                  }
                }
                else {
LAB_0001ef48:
                  pcVar17 = (char *)(iVar6 >> 0x20 & 0x43349);
                  if (!bVar30) {
                    pcVar17 = "won: ";
                  }
                }
                uVar10 = local_180;
                uVar18 = *(undefined4 *)(param_1 + 0x7ff4);
                uVar11 = FUN_00034170(pcVar22,*(int *)(param_1 + 0x8000) + 4,param_1 + 0x2f);
                FUN_0003cd9c(0,"ResolveSimultaneousProbe: %p Pkt Record:        %08lX %s",uVar10,
                             uVar18,uVar11);
                iVar20 = piVar21[7];
                uVar2 = *(undefined1 *)((int)piVar21 + 0x86);
                iVar26 = piVar21[6];
                uVar10 = FUN_00034170(piVar25,piVar21[9] + 4,param_1 + 0x2f);
                FUN_0003cd9c(0,"ResolveSimultaneousProbe: %p Our Record %d %s %08lX %s",iVar20,uVar2
                             ,pcVar17,iVar26,uVar10);
                if (iVar6 < 0) {
                  iVar6 = *(int *)(param_1 + 0x234) + DAT_0006414c;
                  if (iVar6 == 0) {
                    iVar6 = 1;
                  }
                  *(int *)(param_1 + 0x2184) = iVar6;
                  *(undefined2 *)((int)piVar21 + 0x86) = 0x400;
                  FUN_00013d60(param_1,piVar21);
                  goto LAB_0001edc8;
                }
              }
LAB_0001ee48:
              bVar30 = true;
            }
            *pcVar22 = '\0';
            local_508 = local_508 + 1;
          }
          if ((!bVar30) && (DAT_0007ad18 != 0)) {
            iVar6 = piVar21[8];
            uVar10 = FUN_00033476(*(undefined2 *)((int)piVar21 + 6));
            FUN_0003cd9c(3,"ResolveSimultaneousProbe: %##s (%s): No Update Record found",iVar6,
                         uVar10);
          }
LAB_0001edc8:
          *pcVar22 = '\0';
        }
        else if (((((*(byte *)(piVar21 + 1) & 0x3c) != 0) &&
                  ((piVar21[0xc] == 0 || ((*(byte *)(piVar21[0xc] + 4) & 0x3c) != 0)))) &&
                 ((piVar21[0xd] == 0 || ((*(byte *)(piVar21[0xd] + 4) & 0x3c) != 0)))) &&
                ((piVar21[0xe] == 0 || ((*(byte *)(piVar21[0xe] + 4) & 0x3c) != 0)))) {
          local_518 = local_518 + 1;
          if ((local_28c != 0) && (piVar21[0xb] != 0)) {
            FUN_0003d9bc(auStack_2d0,piVar25,1);
          }
          if ((bVar5) || (((!bVar29 && (param_7 != '\0')) && (param_6 == '\0')))) {
            if (((*(int *)(param_1 + 0x234) - DAT_0006414c) - piVar21[0x31] < 0) &&
               ((piVar21[0x32] == -1 || (piVar21[0x32] == param_5)))) goto LAB_0001ec88;
            psVar19 = (short *)0xffffffff;
          }
          else {
            if (piVar21[0x2d] != 0) goto LAB_0001ec88;
            psVar19 = psVar15;
          }
          piVar21[0x2d] = (int)psVar19;
        }
      }
      goto LAB_0001ec88;
    }
    if (local_518 == 0) {
      if (local_538 == (int *)0x0) {
        local_53c = DAT_0006414c;
      }
      else {
        local_538[0x23] = param_5;
        *(undefined4 *)(param_1 + 0x254) = *(undefined4 *)(param_1 + 0x234);
      }
    }
    if ((int)((uint)*(byte *)(param_2 + 1) << 0x1e) < 0) {
      *(int *)(param_1 + 0x39a8) = *(int *)(param_1 + 0x39a8) + 1;
      if ((bVar5) && (-1 < (int)((uint)*(byte *)(param_2 + 1) << 0x1e))) goto LAB_0001ecce;
    }
    else if (bVar5) {
LAB_0001ecce:
      uVar10 = FUN_000324dc(auStack_160);
      FUN_0003debc(uVar10,499);
      iVar6 = FUN_00015ad8(param_1,extraout_r1,local_2cc,auStack_160);
      if (iVar6 != 0) {
        for (piVar21 = *(int **)(iVar6 + 8); piVar21 != (int *)0x0; piVar21 = (int *)*piVar21) {
          iVar6 = FUN_00033604(piVar21 + 1,auStack_2d0);
          if (((iVar6 != 0) && (*(ushort *)(piVar21 + 4) < 0x401)) && (piVar21[0xc] == 0)) {
            if (piVar21 + 0xc != local_514) {
              *local_514 = (int)piVar21;
              local_514 = piVar21 + 0xc;
            }
          }
        }
      }
      if (local_28c == 0) {
        for (piVar21 = *(int **)(param_1 + 0x2b4); piVar21 != (int *)0x0; piVar21 = (int *)*piVar21)
        {
          if (((piVar21[0x56] == 0) && (0 < piVar21[4])) && (piVar21[0xf] == 0)) {
            iVar6 = DAT_0006414c;
            if (DAT_0006414c < 0) {
              iVar6 = DAT_0006414c + 3;
            }
            if (((iVar6 >> 2 < *(int *)(param_1 + 0x234) - piVar21[0x2d]) &&
                ((piVar21[0x54] == 0 || (piVar21[0x54] == param_5)))) && (piVar21[0x10] == 0)) {
              if (((piVar21 + 0x10 != local_510) && (piVar21[0x9c] == local_60)) &&
                 (piVar21[1] == local_2cc)) {
                iVar6 = FUN_00030fde(piVar21 + 0x5c,auStack_160);
                if (iVar6 != 0) {
                  *local_510 = (int)piVar21;
                  local_510 = piVar21 + 0x10;
                }
              }
            }
          }
        }
      }
    }
    if (local_28c != 0) {
      FUN_0003d978();
    }
  }
  for (piVar14 = *(int **)(param_1 + 0x2164); piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
    if (piVar14[0x2d] != 0) {
      FUN_000147d8(&piStack_4e0,piVar14,0);
    }
  }
  pcVar22 = (char *)(param_1 + 0x7fe0);
  FUN_00014800(param_1,local_4e4,&piStack_4e0,param_5);
  for (local_538 = (int *)0x0; iVar20 = local_4e4, (int)local_538 < (int)(uint)(ushort)param_2[3];
      local_538 = (int *)((int)local_538 + 1)) {
    iVar6 = param_1 + 0x7fdc;
    psVar9 = (short *)FUN_00034734(param_1,param_2,psVar9,param_3,param_5,0xc0,iVar6);
    if (psVar9 == (short *)0x0) goto LAB_0001f0ee;
    if (*pcVar22 != -0x10) {
      for (iVar20 = local_4e4; iVar20 != 0; iVar20 = *(int *)(iVar20 + 0xb0)) {
        if (((*(int *)(iVar20 + 0xb4) != 0) || (*(int *)(iVar20 + 0xb8) != 0)) &&
           (iVar26 = FUN_00013cfc(iVar6,iVar20), iVar26 != 0)) {
          *(int *)(param_1 + 0x39a4) = *(int *)(param_1 + 0x39a4) + 1;
          *(undefined4 *)(iVar20 + 0xb4) = 0;
          *(undefined4 *)(iVar20 + 0xb8) = 0;
        }
      }
      for (piVar14 = *(int **)(param_1 + 0x2164); piVar14 != (int *)0x0; piVar14 = (int *)*piVar14)
      {
        if ((piVar14[0x24] == param_5) && (iVar20 = FUN_00013cfc(iVar6,piVar14), iVar20 != 0)) {
          if (*param_4 == 4) {
            if (param_4[1] == piVar14[0x27]) {
              piVar14[0x27] = 0;
            }
          }
          else if ((((*param_4 == 6) && (piVar14[0x28] == param_4[1])) &&
                   (piVar14[0x29] == param_4[2])) &&
                  ((piVar14[0x2a] == param_4[3] && (piVar14[0x2b] == param_4[4])))) {
            piVar14[0x28] = 0;
            piVar14[0x29] = 0;
            piVar14[0x2a] = 0;
            piVar14[0x2b] = 0;
          }
          if ((piVar14[0x27] == 0) &&
             (((piVar14[0x28] == 0 && piVar14[0x29] == 0) && piVar14[0x2a] == 0) &&
              piVar14[0x2b] == 0)) {
            *(int *)(param_1 + 0x39a4) = *(int *)(param_1 + 0x39a4) + 1;
            piVar14[0x24] = 0;
            *(undefined1 *)((int)piVar14 + 0x8b) = 0;
          }
        }
      }
      iVar6 = FUN_00015c60(param_1,pcVar22);
      piVar14 = &local_4dc;
      while (iVar20 = *piVar14, iVar20 != 0) {
        if ((((*(int *)(iVar20 + 0x1c) == param_5) &&
             (*(short *)(param_1 + 0x7fe2) == *(short *)(iVar20 + 6))) &&
            (*(short *)(param_1 + 0x7fe4) == *(short *)(iVar20 + 8))) &&
           (((*(int *)(param_1 + 0x7ff0) == *(int *)(iVar20 + 0x14) &&
             (*(short *)(param_1 + 0x7fec) == *(short *)(iVar20 + 0x10))) &&
            ((*(int *)(param_1 + 0x7ff4) == *(int *)(iVar20 + 0x18) &&
             ((iVar26 = FUN_00031c48(pcVar22,*(int *)(iVar20 + 0x24) + 4,0x30fdf), iVar26 != 0 &&
              (iVar26 = FUN_00030fde(*(undefined4 *)(param_1 + 0x7ffc),
                                     *(undefined4 *)(iVar20 + 0x20)), iVar26 != 0)))))))) {
          *piVar14 = *(int *)(iVar20 + 0x30);
          *(undefined4 *)(iVar20 + 0x30) = 0;
        }
        else {
          piVar14 = (int *)(iVar20 + 0x30);
        }
      }
      if (iVar6 == 0) {
        piVar14 = &local_4d8;
        while (iVar6 = *piVar14, iVar6 != 0) {
          iVar20 = FUN_000336f0(pcVar22,iVar6);
          if (iVar20 == 0) {
            piVar14 = (int *)(iVar6 + 0x40);
          }
          else {
            *piVar14 = *(int *)(iVar6 + 0x40);
            *(undefined4 *)(iVar6 + 0x40) = 0;
          }
        }
      }
    }
    *pcVar22 = '\0';
  }
  for (iVar6 = local_4e4; iVar6 != 0; iVar6 = *(int *)(iVar6 + 0xb0)) {
    iVar26 = *(int *)(iVar6 + 0xb8);
    if (((iVar26 != 0) && (*(int *)(iVar26 + 0xb4) == 0)) && (*(int *)(iVar26 + 0xb8) == 0)) {
      *(undefined4 *)(iVar6 + 0xb4) = 0;
      *(undefined4 *)(iVar6 + 0xb8) = 0;
    }
  }
  bVar29 = false;
  for (iVar6 = local_4e4; iVar26 = DAT_0006414c, iVar6 != 0; iVar6 = *(int *)(iVar6 + 0xb0)) {
    if (*(int *)(iVar6 + 0xb4) == 0) {
      if ((*(int *)(iVar6 + 0xb8) != 0) && (*(int *)(*(int *)(iVar6 + 0xb8) + 0xb4) == -1)) {
        *(int *)(iVar6 + 0x94) = param_5;
      }
    }
    else {
      iVar23 = *(int *)(iVar6 + 0xc) * DAT_0006414c;
      if (iVar23 < 0) {
        iVar23 = iVar23 + 3;
      }
      if ((*(int *)(param_1 + 0x234) - *(int *)(iVar6 + 0xc4)) - (iVar23 >> 2) < 0) {
        bVar5 = false;
      }
      else {
        if (*(int *)(iVar6 + 0xb4) == -2) {
          *(int *)(param_1 + 0x39c4) = *(int *)(param_1 + 0x39c4) + 1;
          *(undefined4 *)(iVar6 + 0xb4) = 0xffffffff;
        }
        bVar5 = true;
      }
      iVar23 = *(int *)(iVar6 + 0xb4);
      if (iVar23 == -1) {
        *(int *)(param_1 + 0x39c0) = *(int *)(param_1 + 0x39c0) + 1;
        bVar30 = false;
        bVar5 = true;
      }
      else if (iVar23 == -2) {
        *(int *)(param_1 + 0x39bc) = *(int *)(param_1 + 0x39bc) + 1;
        bVar30 = true;
      }
      else {
        bVar30 = false;
        if (iVar23 != 0) {
          bVar29 = true;
        }
      }
      if (bVar5 || bVar30) {
        *(undefined4 *)(param_1 + 0x254) = *(undefined4 *)(param_1 + 0x234);
        if ((*(int *)(iVar6 + 0x90) == 0) || (*(int *)(iVar6 + 0x90) == param_5)) {
          *(int *)(iVar6 + 0x90) = param_5;
          if (bVar30) {
            *(undefined1 *)(iVar6 + 0x8b) = 1;
          }
          if (*param_4 == 4) {
            iVar23 = param_4[1];
            if (*(int *)(iVar6 + 0x9c) != 0) {
              if (*(int *)(iVar6 + 0x9c) == iVar23) goto LAB_0001f3b8;
              iVar23 = -1;
            }
            *(int *)(iVar6 + 0x9c) = iVar23;
          }
          else if (*param_4 == 6) {
            if (((*(int *)(iVar6 + 0xa0) == 0 && *(int *)(iVar6 + 0xa4) == 0) &&
                *(int *)(iVar6 + 0xa8) == 0) && *(int *)(iVar6 + 0xac) == 0) {
              piVar14 = param_4 + 1;
            }
            else {
              if ((((*(int *)(iVar6 + 0xa0) == param_4[1]) && (*(int *)(iVar6 + 0xa4) == param_4[2])
                   ) && (*(int *)(iVar6 + 0xa8) == param_4[3])) &&
                 (*(int *)(iVar6 + 0xac) == param_4[4])) goto LAB_0001f3b8;
              piVar14 = &DAT_0004def4;
            }
            iVar23 = piVar14[1];
            iVar24 = piVar14[2];
            iVar28 = piVar14[3];
            *(int *)(iVar6 + 0xa0) = *piVar14;
            *(int *)(iVar6 + 0xa4) = iVar23;
            *(int *)(iVar6 + 0xa8) = iVar24;
            *(int *)(iVar6 + 0xac) = iVar28;
          }
        }
        else {
          *(undefined4 *)(iVar6 + 0x90) = 0xffffffff;
        }
      }
LAB_0001f3b8:
      if ((int)((uint)*(byte *)(param_2 + 1) << 0x1e) < 0) {
        local_53c = iVar26 * 0x14;
      }
      else if (*(char *)(iVar6 + 4) == '\b') {
        local_53c = iVar26;
      }
    }
  }
  if (local_53c != 0) {
    if ((*(int *)(param_1 + 0x244) == 0) ||
       (*(int *)(param_1 + 0x244) - *(int *)(param_1 + 0x234) < (local_53c + 0x31) / 0x32)) {
      iVar6 = *(int *)(param_1 + 0x234) + (uint)(DAT_0006414c + 0x31 + local_53c) / 0x32;
      if (iVar6 == 0) {
        *(undefined4 *)(param_1 + 0x244) = 1;
      }
      else {
        *(int *)(param_1 + 0x244) = iVar6;
      }
    }
  }
  if (bVar29) {
    iVar23 = param_9 + 0xc;
    FUN_000321ce(param_9,(int)*param_2,0x84);
    iVar26 = iVar23;
    if (param_6 == '\0') {
      uVar13 = 0x70000000;
    }
    else {
      for (iVar24 = 0; iVar6 = 0, iVar24 < (int)(uint)(ushort)param_2[2]; iVar24 = iVar24 + 1) {
        local_530 = (short *)FUN_00033132(param_2,local_530,param_3,param_5,auStack_2d0);
        if (local_530 == (short *)0x0) goto LAB_0001f0f2;
        for (iVar28 = iVar20; iVar28 != 0; iVar28 = *(int *)(iVar28 + 0xb0)) {
          if (local_530 == *(short **)(iVar28 + 0xb4)) {
            iVar26 = FUN_00032344(param_9,iVar26,param_9 + 0x22f8,auStack_160,local_60 & 0xffff,
                                  local_60 >> 0x10);
            if (iVar26 == 0) goto LAB_0001f0f2;
            break;
          }
        }
      }
      if (*(short *)(param_9 + 4) == 0) {
        FUN_0003cd9c(0,"GenerateUnicastResponse: ERROR! Why no questions?");
        goto LAB_0001f0f2;
      }
      uVar13 = 10;
    }
    iVar6 = iVar26;
    for (iVar24 = iVar20; iVar24 != 0; iVar24 = *(int *)(iVar24 + 0xb0)) {
      iVar26 = iVar6;
      if (*(int *)(iVar24 + 0xb4) != 0) {
        uVar27 = *(uint *)(iVar24 + 0xc);
        if (uVar13 <= *(uint *)(iVar24 + 0xc)) {
          uVar27 = uVar13;
        }
        if ((*(short *)(param_9 + 6) == 0) && (*(short *)(param_9 + 8) == 0)) {
          iVar26 = 0x22ec;
          if (*(short *)(param_9 + 10) != 0) {
            iVar26 = 0x5a0;
          }
        }
        else {
          iVar26 = 0x5a0;
        }
        iVar26 = FUN_00033c5c(param_9,iVar6,param_9 + 6,iVar24 + 4,uVar27,iVar26 + iVar23);
        if (iVar26 == 0) {
          *(byte *)(param_9 + 2) = *(byte *)(param_9 + 2) | 2;
          iVar26 = iVar6;
        }
      }
      iVar6 = iVar26;
    }
    for (; iVar20 != 0; iVar20 = *(int *)(iVar20 + 0xb0)) {
      if ((*(int *)(iVar20 + 0xb8) != 0) && (*(int *)(iVar20 + 0xb4) == 0)) {
        uVar27 = *(uint *)(iVar20 + 0xc);
        if (uVar13 <= *(uint *)(iVar20 + 0xc)) {
          uVar27 = uVar13;
        }
        if ((*(short *)(param_9 + 6) == 0) && (*(short *)(param_9 + 8) == 0)) {
          if (*(short *)(param_9 + 10) == 0) {
            iVar26 = 0x22ec;
          }
          else {
            iVar26 = 0x5a0;
          }
        }
        else {
          iVar26 = 0x5a0;
        }
        iVar26 = FUN_00033c5c(param_9,iVar6,param_9 + 10,iVar20 + 4,uVar27,iVar26 + iVar23);
        if (iVar26 != 0) {
          iVar6 = iVar26;
        }
      }
    }
  }
  else {
LAB_0001f0ee:
    iVar6 = 0;
  }
LAB_0001f0f2:
  bVar29 = false;
  *(undefined1 *)(param_1 + 0x7fe0) = 0;
  iVar20 = local_4e4;
  while (iVar20 != 0) {
    iVar26 = *(int *)(iVar20 + 0xb0);
    *(undefined4 *)(iVar20 + 0xb8) = 0;
    *(undefined4 *)(iVar20 + 0xb0) = 0;
    *(undefined4 *)(iVar20 + 0xb4) = 0;
    bVar29 = true;
    iVar20 = iVar26;
  }
  if (bVar29) {
    local_4e4 = 0;
  }
  do {
    iVar20 = local_4dc;
    if (local_4dc == 0) {
      iVar20 = local_4d8;
      do {
        if (iVar20 == 0) {
          if (local_4d4 != 0) {
            FUN_00017740(param_1);
          }
          return iVar6;
        }
        iVar23 = iVar20 + 0x48;
        iVar28 = *(int *)(iVar20 + 0x40);
        *(undefined4 *)(iVar20 + 0x40) = 0;
        uVar13 = 0;
        iVar24 = *param_4;
        iVar26 = iVar20;
        do {
          if ((param_5 == *(int *)(iVar26 + 0x4c)) && (iVar24 == *(int *)(iVar26 + 0x50)))
          goto LAB_0001f72c;
          uVar13 = uVar13 + 1;
          iVar26 = iVar26 + 0xc;
        } while (uVar13 != 8);
        uVar13 = 0;
        uVar27 = 1;
        do {
          if (*(int *)(iVar23 + uVar13 * 0xc + 4) == 0) break;
          if (*(int *)(iVar20 + 0x58) == 0) {
            uVar13 = uVar27;
          }
          else {
            iVar26 = *(int *)(iVar20 + 0x54) - *(int *)(iVar23 + uVar13 * 0xc);
            uVar13 = uVar13 & ~(iVar26 >> 0x20);
            if (iVar26 < 0) {
              uVar13 = uVar27;
            }
          }
          uVar27 = uVar27 + 1;
          iVar20 = iVar20 + 0xc;
        } while (uVar27 != 8);
LAB_0001f72c:
        iVar20 = iVar23 + uVar13 * 0xc;
        *(undefined4 *)(iVar23 + uVar13 * 0xc) = *(undefined4 *)(param_1 + 0x234);
        *(int *)(iVar20 + 4) = param_5;
        *(int *)(iVar20 + 8) = iVar24;
        iVar20 = iVar28;
      } while( true );
    }
    iVar26 = *(int *)(local_4dc + 0x30);
    *(undefined4 *)(local_4dc + 0x30) = 0;
    if (-1 < (int)((uint)*(byte *)(param_2 + 1) << 0x1e)) {
      if (*(char *)(local_4dc + 0x4c) != '\0') {
        iVar23 = DAT_0006414c * 3;
        if (iVar23 < 0) {
          iVar23 = iVar23 + 3;
        }
        if (*(int *)(param_1 + 0x234) - *(int *)(local_4dc + 0x48) < iVar23 >> 2) goto LAB_0001f650;
      }
      *(char *)(local_4dc + 0x4c) = *(char *)(local_4dc + 0x4c) + '\x01';
      *(undefined4 *)(local_4dc + 0x48) = *(undefined4 *)(param_1 + 0x234);
      local_4dc = iVar26;
      FUN_00015f06(param_1,iVar20);
      iVar26 = local_4dc;
    }
LAB_0001f650:
    local_4dc = iVar26;
    bVar3 = *(byte *)(iVar20 + 0x4c);
    if (3 < bVar3) {
      iVar26 = *(int *)(iVar20 + 0xc) * DAT_0006414c +
               (*(int *)(iVar20 + 0x34) - *(int *)(param_1 + 0x234));
      if (((DAT_0006414c * 0x14) / 3 + DAT_0006414c < iVar26) && (DAT_0007ad18 != 0)) {
        uVar10 = FUN_0003ded8(DAT_0006414c + -1 + iVar26);
        uVar11 = FUN_00034170(iVar20 + 4,*(int *)(iVar20 + 0x24) + 4,param_1 + 0x2f);
        FUN_0003cd9c(3,"ProcessQuery: UnansweredQueries %lu TTL %lu mDNS_Reconfirm() for %s",bVar3,
                     uVar10,uVar11);
      }
      *(int *)(param_1 + 0x39ac) = *(int *)(param_1 + 0x39ac) + 1;
      FUN_00015fb8(param_1,iVar20,DAT_0006414c * 5);
    }
  } while( true );
}
