// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_000911d4、FUN_000902d4、FUN_000812cc、FUN_00024230，使用字符串 "can\'t format mounted filesystem"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_00041518
// 地址：0x41518
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00041518(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 *puVar11;
  undefined4 *extraout_r3;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  undefined2 *puVar17;
  undefined2 *puVar16;
  int *piVar18;
  int *piVar19;
  uint uVar20;
  uint uVar21;
  bool bVar22;
  undefined8 uVar23;
  int local_34;
  undefined4 local_30;
  int local_2c [2];

  local_34 = 0;
  piVar2 = (int *)FUN_000976be(0x5e34);
  DAT_000d9a80 = piVar2;
  piVar2[4] = 0x1e;
  piVar2[5] = 0x20;
  piVar2[6] = 0x138f;
  iVar3 = FUN_000911d4(param_2,&LAB_000ac7ea_1,&local_30,&local_34,piVar2 + 4);
  iVar5 = DAT_000d91f4;
  piVar14 = (int *)(iVar3 << 0x1e);
  puVar11 = &DAT_000d91f4;
  if ((int)piVar14 < 0) {
    iVar4 = FUN_000902d4(local_30);
    piVar2[0xb] = iVar4;
    puVar11 = extraout_r3;
  }
  piVar15 = DAT_000d9a80;
  if (iVar3 << 0x1c < 0) {
    if (piVar2[4] == 0xe) {
      iVar4 = 0x137f;
LAB_00041574:
      piVar2[6] = iVar4;
      puVar11 = (undefined4 *)(piVar15[4] + 2);
      piVar15[5] = (int)puVar11;
      goto LAB_0004157e;
    }
    if (piVar2[4] == 0x1e) {
      iVar4 = 0x138f;
      goto LAB_00041574;
    }
LAB_000415ae:
    FUN_000812cc();
  }
  else {
LAB_0004157e:
    piVar14 = DAT_000d9a80;
    bVar22 = iVar3 << 0x1b < 0;
    iVar4 = *(int *)(param_2 + iVar5 * 4);
    if (bVar22) {
      puVar11 = (undefined4 *)0x1;
    }
    piVar2 = (int *)(param_2 + iVar5 * 4);
    if (bVar22) {
      *DAT_000d9a80 = (int)puVar11;
    }
    piVar14[1] = iVar4;
    if (iVar4 == 0) goto LAB_000415ae;
    iVar5 = FUN_00024230(iVar4,0);
    if (iVar5 != 0) {
      pcVar6 = "can\'t format mounted filesystem";
      goto LAB_000415a0;
    }
  }
  uVar7 = FUN_0009777e(piVar14[1],2);
  FUN_00097766(uVar7,3);
  uVar23 = FUN_0001ada0(3,piVar2[1],1);
  uVar8 = (uint)uVar23 >> 10 | (int)((ulonglong)uVar23 >> 0x20) << 0x16;
  piVar14[2] = uVar8;
  if (uVar8 < 10) {
    pcVar6 = "must have at least 10 blocks";
  }
  else {
    if (*piVar14 == 0) {
      if (0xffff < uVar8) {
        piVar14[2] = 0xffff;
      }
    }
    else {
      piVar14[6] = 0x2478;
      if (piVar14[4] == 0xe) {
        piVar14[6] = 0x2468;
      }
    }
    *(undefined2 *)(piVar14 + 0xd) = 1;
    FUN_0008b908((int)piVar14 + 0x36,&LAB_000ac7e8_1);
    iVar5 = piVar14[5];
    *(undefined2 *)((int)piVar14 + iVar5 + 0x34) = 1;
    FUN_0008b908((int)piVar14 + iVar5 + 0x36,&LAB_000ac7e8);
    iVar4 = piVar14[5];
    *(undefined2 *)((int)piVar14 + iVar4 + iVar5 + 0x34) = 2;
    FUN_0008b908((int)piVar14 + iVar4 + iVar5 + 0x34 + 2,&LAB_000ac832);
    piVar2 = DAT_000d9a80;
    iVar5 = *DAT_000d9a80;
    *(short *)(DAT_000d9a80 + 0x111) = (short)DAT_000d9a80[6];
    *(undefined2 *)((int)piVar2 + 0x43e) = 0;
    iVar4 = 0x10081c00;
    if (iVar5 != 0) {
      iVar4 = 0x7fffffff;
    }
    uVar8 = piVar2[2];
    piVar2[0x110] = iVar4;
    uVar12 = piVar2[0xb];
    if (iVar5 != 0) {
      piVar2[0x112] = uVar8;
    }
    else {
      *(short *)((int)piVar2 + 0x436) = (short)uVar8;
    }
    if (uVar12 == 0) {
      uVar12 = uVar8 / 3;
    }
    if (iVar5 == 0) {
      uVar12 = uVar12 + 0x1f & 0xffffffe0;
    }
    else {
      uVar12 = uVar12 + 0xf & 0xfffffff0;
    }
    uVar20 = 0;
    *(undefined2 *)((int)piVar2 + 0x43a) = 0;
    if (0xfffe < uVar12) {
      uVar12 = 0xffff;
    }
    *(short *)(piVar2 + 0x10d) = (short)uVar12;
    if (iVar5 != 0) {
      uVar20 = 0x10;
    }
    uVar9 = uVar12 + 0x2000 >> 0xd;
    if (iVar5 == 0) {
      uVar20 = 0x20;
    }
    *(short *)(piVar2 + 0x10e) = (short)uVar9;
    iVar5 = 999;
    do {
      iVar4 = uVar9 + 2 + (uint)*(ushort *)((int)piVar2 + 0x43a) + (uVar12 + (uVar20 - 1)) / uVar20;
      uVar21 = (uVar8 + 0x2000) - iVar4;
      if ((uint)*(ushort *)((int)piVar2 + 0x43a) == uVar21 >> 0xd) {
        *(short *)(piVar2 + 0x10f) = (short)iVar4;
        iVar5 = FUN_00097610(uVar9 << 10);
        piVar2[8] = iVar5;
        iVar5 = FUN_00097610((uint)*(ushort *)((int)piVar2 + 0x43a) << 10);
        piVar2[9] = iVar5;
        FUN_0008b6e8(piVar2[8],0xff,(uint)*(ushort *)(piVar2 + 0x10e) << 10);
        FUN_0008b6e8(piVar2[9],0xff,(uint)*(ushort *)((int)piVar2 + 0x43a) << 10);
        uVar8 = (uint)*(ushort *)(piVar2 + 0x10f);
        while( true ) {
          if (*piVar2 == 0) {
            uVar12 = (uint)*(ushort *)((int)piVar2 + 0x436);
          }
          else {
            uVar12 = piVar2[0x112];
          }
          if (uVar12 <= uVar8) break;
          uVar12 = (1 - (uint)*(ushort *)(piVar2 + 0x10f)) + uVar8;
          uVar8 = uVar8 + 1;
          uVar20 = uVar12 >> 3;
          *(byte *)(piVar2[9] + uVar20) = *(byte *)(piVar2[9] + uVar20) & ~(byte)(1 << (uVar12 & 7))
          ;
        }
        for (uVar8 = 1; uVar8 <= *(ushort *)(piVar2 + 0x10d); uVar8 = uVar8 + 1) {
          *(byte *)(piVar2[8] + (uVar8 >> 3)) =
               *(byte *)(piVar2[8] + (uVar8 >> 3)) & ~(byte)(1 << (uVar8 & 7));
        }
        if (*piVar2 == 0) {
          uVar8 = 0x20;
        }
        else {
          uVar8 = 0x10;
        }
        iVar5 = FUN_000976be(((*(ushort *)(piVar2 + 0x10d) - 1) + uVar8) / uVar8 << 10);
        piVar2[7] = iVar5;
        FUN_0008a950(&LAB_000ac86e_1,(short)piVar2[0x10d]);
        if (*piVar2 == 0) {
          uVar8 = (uint)*(ushort *)((int)piVar2 + 0x436);
        }
        else {
          uVar8 = piVar2[0x112];
        }
        FUN_0008a950(&LAB_000ac87a_1,uVar8);
        FUN_0008a950(&LAB_000ac886_1,(short)piVar2[0x10f],iVar4);
        FUN_0008a950(&LAB_000ac8a0,0x400 << (*(ushort *)((int)piVar2 + 0x43e) & 0xff));
        FUN_0008a950(&LAB_000ac8ac_1,piVar2[0x110]);
        piVar2 = DAT_000d9a80;
        if (iVar3 << 0x1f < 0) {
          DAT_000d9a80[0xc] = 0;
          FUN_0009c042(0xe,&LAB_000414d0_1);
          FUN_0009ea28(5);
          uVar7 = extraout_r1;
          while( true ) {
            if (*piVar2 == 0) {
              uVar8 = (uint)*(ushort *)((int)piVar2 + 0x436);
            }
            else {
              uVar8 = piVar2[0x112];
            }
            if (uVar8 <= (uint)piVar2[0xc]) break;
            DAT_000d91b4 = &LAB_000ac8ba;
            FUN_00080db4(3,uVar7,piVar2[0xc] << 10,0,0);
            if (*piVar2 == 0) {
              uVar8 = (uint)*(ushort *)((int)piVar2 + 0x436);
            }
            else {
              uVar8 = piVar2[0x112];
            }
            iVar5 = piVar2[0xc];
            if (uVar8 < iVar5 + 0x10U) {
              uVar8 = uVar8 - iVar5;
            }
            else {
              uVar8 = 0x10;
            }
            DAT_000d91b4 = &LAB_000ac8d6;
            FUN_00080db4(3,extraout_r1_01,iVar5 << 10,0,0);
            DAT_000d91b4 = &DAT_000bb1ac;
            uVar23 = FUN_0009ee90(3,piVar2 + 0x38d,uVar8 << 10);
            uVar7 = (undefined4)((ulonglong)uVar23 >> 0x20);
            uVar12 = (uint)uVar23 & ~((int)(uint)uVar23 >> 0x1f);
            uVar20 = uVar12 >> 10;
            if ((uVar12 & 0x3ff) != 0) {
              FUN_0009c91e(&DAT_000d9000,&LAB_000ac8fa_1,iVar5 + uVar20);
              uVar7 = extraout_r1_02;
            }
            uVar12 = piVar2[0xc] + uVar20;
            piVar2[0xc] = uVar12;
            if (uVar8 != uVar20) {
              if (uVar12 < *(ushort *)(piVar2 + 0x10f)) {
                pcVar6 = "bad blocks before data-area: cannot make fs";
                goto LAB_000415a0;
              }
              FUN_00094988(piVar2[9],(1 - (uint)*(ushort *)(piVar2 + 0x10f)) + uVar12);
              piVar2[3] = piVar2[3] + 1;
              piVar2[0xc] = piVar2[0xc] + 1;
              uVar7 = extraout_r1_03;
            }
          }
          FUN_0009ea28(0);
          iVar5 = piVar2[3];
LAB_000417d6:
          FUN_0008a950(&LAB_000ac93e_1,iVar5);
        }
        else if (local_34 != 0) {
          uVar7 = FUN_00080ebc();
          while (iVar5 = FUN_0009c684(uVar7), iVar5 == 0) {
            FUN_0009cba0(uVar7,"%lu\n",local_2c);
            piVar2 = DAT_000d9a80;
            FUN_00094988(DAT_000d9a80[9],(local_2c[0] + 1) - (uint)*(ushort *)(DAT_000d9a80 + 0x10f)
                        );
            piVar2[3] = piVar2[3] + 1;
          }
          iVar5 = DAT_000d9a80[3];
          goto LAB_000417d6;
        }
        piVar2 = DAT_000d9a80;
        puVar11 = (undefined4 *)DAT_000d9a80[7];
        piVar15 = DAT_000d9a80 + 0xd;
        if (*piVar14 == 0) {
          FUN_00094988(DAT_000d9a80[8],1);
          uVar1 = FUN_00041250();
          *(undefined2 *)((int)puVar11 + 0xe) = uVar1;
          *(undefined1 *)((int)puVar11 + 0xd) = 2;
          iVar5 = piVar2[3];
          iVar3 = piVar2[5];
          puVar11[2] = 0;
          if (iVar5 == 0) {
            *(undefined1 *)((int)piVar2 + iVar3 * 2 + 0x34) = 0;
            *(undefined1 *)((int)piVar2 + iVar3 * 2 + 0x35) = 0;
            puVar11[1] = iVar3 << 1;
          }
          else {
            puVar11[1] = iVar3 * 3;
          }
          *puVar11 = 0x41ed;
          FUN_000949b8(uVar1,piVar15);
          piVar14 = DAT_000d9a80;
          uVar7 = extraout_r1_07;
          if (DAT_000d9a80[3] == 0) goto LAB_00041b00;
          iVar3 = DAT_000d9a80[7];
          FUN_00094988(DAT_000d9a80[8],2);
          *(undefined1 *)(iVar3 + 0x2d) = 1;
          *(undefined2 *)(iVar3 + 0x20) = 0x8000;
          iVar5 = piVar14[3];
          *(undefined4 *)(iVar3 + 0x28) = 0;
          *(int *)(iVar3 + 0x24) = iVar5 << 10;
          iVar5 = FUN_00041024();
          puVar16 = (undefined2 *)(iVar3 + 0x2e);
          do {
            puVar17 = puVar16 + 1;
            *puVar16 = (short)iVar5;
            uVar23 = FUN_00041024(iVar5);
            uVar7 = (undefined4)((ulonglong)uVar23 >> 0x20);
            iVar5 = (int)uVar23;
            if (iVar5 == 0) goto LAB_00041b00;
            puVar16 = puVar17;
          } while (puVar17 != (undefined2 *)(iVar3 + 0x3c));
          iVar4 = FUN_00041250();
          *(short *)(iVar3 + 0x3c) = (short)iVar4;
          piVar15 = piVar14 + 0x138d;
          piVar19 = piVar14 + 0x148d;
          FUN_0008b6e8(piVar15,0,0x400);
          piVar2 = piVar15;
          do {
            piVar18 = (int *)((int)piVar2 + 2);
            *(short *)piVar2 = (short)iVar5;
            uVar23 = FUN_00041024(iVar5);
            uVar7 = (undefined4)((ulonglong)uVar23 >> 0x20);
            iVar5 = (int)uVar23;
            if (iVar5 == 0) {
              iVar10 = 0;
              if (iVar4 == 0) goto LAB_00041b00;
LAB_00041cea:
              FUN_000949b8(iVar4,DAT_000d9a80 + 0x138d);
              uVar7 = extraout_r1_08;
LAB_00041cfa:
              if (iVar10 == 0) goto LAB_00041b00;
              piVar14 = DAT_000d9a80 + 0x1480;
              goto LAB_00041af8;
            }
            piVar2 = piVar18;
          } while (piVar19 != piVar18);
          iVar10 = FUN_00041250();
          *(short *)(iVar3 + 0x3e) = (short)iVar10;
          FUN_0008b6e8(piVar19,0,0x400);
          piVar2 = piVar19;
          do {
            FUN_000949b8(iVar4,piVar15);
            iVar4 = FUN_00041250();
            piVar18 = (int *)((int)piVar2 + 2);
            *(short *)piVar2 = (short)iVar4;
            FUN_0008b6e8(piVar15,0,0x400);
            piVar2 = piVar15;
            do {
              piVar13 = (int *)((int)piVar2 + 2);
              *(short *)piVar2 = (short)iVar5;
              uVar23 = FUN_00041024(iVar5);
              uVar7 = (undefined4)((ulonglong)uVar23 >> 0x20);
              iVar5 = (int)uVar23;
              if (iVar5 == 0) {
                if (iVar4 != 0) goto LAB_00041cea;
                goto LAB_00041cfa;
              }
              piVar2 = piVar13;
            } while (piVar19 != piVar13);
            piVar2 = piVar18;
          } while (piVar14 + 0x158d != piVar18);
        }
        else {
          FUN_00094988(DAT_000d9a80[8],1);
          uVar7 = FUN_00041250();
          iVar5 = piVar2[3];
          *(undefined2 *)((int)puVar11 + 2) = 2;
          puVar11[4] = 0;
          puVar11[5] = 0;
          puVar11[3] = 0;
          puVar11[6] = uVar7;
          iVar3 = piVar2[5];
          if (iVar5 == 0) {
            *(undefined1 *)((int)piVar2 + iVar3 * 2 + 0x34) = 0;
            *(undefined1 *)((int)piVar2 + iVar3 * 2 + 0x35) = 0;
            puVar11[2] = iVar3 << 1;
          }
          else {
            puVar11[2] = iVar3 * 3;
          }
          *(undefined2 *)puVar11 = 0x41ed;
          *(undefined2 *)(puVar11 + 1) = 0;
          FUN_000949b8(uVar7,piVar15);
          piVar14 = DAT_000d9a80;
          uVar7 = extraout_r1_00;
          if (DAT_000d9a80[3] == 0) goto LAB_00041b00;
          iVar3 = DAT_000d9a80[7];
          FUN_00094988(DAT_000d9a80[8],2);
          *(undefined4 *)(iVar3 + 0x4c) = 0;
          *(undefined4 *)(iVar3 + 0x40) = 0x18000;
          iVar5 = piVar14[3];
          *(undefined4 *)(iVar3 + 0x50) = 0;
          *(undefined4 *)(iVar3 + 0x54) = 0;
          *(int *)(iVar3 + 0x48) = iVar5 << 10;
          iVar5 = FUN_00041024(0);
          piVar2 = (int *)(iVar3 + 0x58);
          do {
            piVar15 = piVar2 + 1;
            *piVar2 = iVar5;
            uVar23 = FUN_00041024(iVar5);
            uVar7 = (undefined4)((ulonglong)uVar23 >> 0x20);
            iVar5 = (int)uVar23;
            if (iVar5 == 0) goto LAB_00041b00;
            piVar2 = piVar15;
          } while ((int *)(iVar3 + 0x74) != piVar15);
          iVar4 = FUN_00041250();
          *(int *)(iVar3 + 0x74) = iVar4;
          piVar15 = piVar14 + 0x158d;
          piVar19 = piVar14 + 0x168d;
          FUN_0008b6e8(piVar15,0,0x400);
          piVar2 = piVar15;
          do {
            piVar18 = piVar2 + 1;
            *piVar2 = iVar5;
            uVar23 = FUN_00041024(iVar5);
            uVar7 = (undefined4)((ulonglong)uVar23 >> 0x20);
            iVar5 = (int)uVar23;
            if (iVar5 == 0) {
              iVar10 = 0;
              if (iVar4 == 0) goto LAB_00041b00;
LAB_00041adc:
              FUN_000949b8(iVar4,DAT_000d9a80 + 0x158d);
              uVar7 = extraout_r1_04;
LAB_00041aec:
              if (iVar10 == 0) goto LAB_00041b00;
              piVar14 = DAT_000d9a80 + 0x1680;
LAB_00041af8:
              FUN_000949b8(iVar10,piVar14 + 0xd);
              uVar7 = extraout_r1_05;
LAB_00041b00:
              for (iVar5 = 0; piVar14 = DAT_000d9a80, iVar5 < DAT_000d9a80[10]; iVar5 = iVar5 + 1) {
                FUN_00094988(DAT_000d9a80[9],
                             ((uint)*(ushort *)((int)DAT_000d9a80 + iVar5 * 2 + 0xa34) -
                             (uint)*(ushort *)(DAT_000d9a80 + 0x10f)) + 1);
                uVar7 = extraout_r1_09;
              }
              *(ushort *)((int)DAT_000d9a80 + 0x446) =
                   *(ushort *)((int)DAT_000d9a80 + 0x446) & 0xfffd | 1;
              DAT_000d91b4 = &LAB_000ac950;
              FUN_00080db4(3,uVar7,0,0,0);
              DAT_000d91b4 = &LAB_000ac960_1;
              FUN_00080e00(3,piVar14 + 0x20d,0x200);
              DAT_000d91b4 = &LAB_000ac978_1;
              FUN_00080db4(3,extraout_r1_06,0x400,0,0);
              DAT_000d91b4 = &LAB_000ac992_1;
              FUN_00080e00(3,piVar14 + 0x10d,0x400);
              DAT_000d91b4 = &LAB_000ac9aa;
              FUN_00080e00(3,piVar14[8],(uint)*(ushort *)(piVar14 + 0x10e) << 10);
              DAT_000d91b4 = &LAB_000ac9c0;
              FUN_00080e00(3,piVar14[9],(uint)*(ushort *)((int)piVar14 + 0x43a) << 10);
              DAT_000d91b4 = &LAB_000ac9d4_1;
              if (*piVar14 == 0) {
                uVar8 = 0x20;
              }
              else {
                uVar8 = 0x10;
              }
              FUN_00080e00(3,piVar14[7],((*(ushort *)(piVar14 + 0x10d) - 1) + uVar8) / uVar8 << 10);
              DAT_000d91b4 = &DAT_000bb1ac;
              return 0;
            }
            piVar2 = piVar18;
          } while (piVar19 != piVar18);
          iVar10 = FUN_00041250();
          *(int *)(iVar3 + 0x78) = iVar10;
          FUN_0008b6e8(piVar19,0,0x400);
          piVar2 = piVar19;
          do {
            FUN_000949b8(iVar4,piVar15);
            iVar4 = FUN_00041250();
            piVar18 = piVar2 + 1;
            *piVar2 = iVar4;
            FUN_0008b6e8(piVar15,0,0x400);
            piVar2 = piVar15;
            do {
              piVar13 = piVar2 + 1;
              *piVar2 = iVar5;
              uVar23 = FUN_00041024(iVar5);
              uVar7 = (undefined4)((ulonglong)uVar23 >> 0x20);
              iVar5 = (int)uVar23;
              if (iVar5 == 0) {
                if (iVar4 != 0) goto LAB_00041adc;
                goto LAB_00041aec;
              }
              piVar2 = piVar13;
            } while (piVar19 != piVar13);
            piVar2 = piVar18;
          } while (piVar14 + 0x178d != piVar18);
        }
        pcVar6 = "too many bad blocks";
        goto LAB_000415a0;
      }
      *(short *)((int)piVar2 + 0x43a) = (short)(uVar21 >> 0xd);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    pcVar6 = "incompatible size/inode count, try different -i N";
  }
LAB_000415a0:
                    /* WARNING: Subroutine does not return */
  FUN_000974c8(pcVar6);
}
