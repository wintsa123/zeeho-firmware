// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_0001b400、FUN_000869d8、FUN_000902f0、FUN_000907c6，使用字符串 "/bin/login"，并访问全局量 DAT_000d922c，根据条件分支处理。
// 名称：FUN_00069588
// 地址：0x69588
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00069588(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined1 *puVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int *piVar16;
  uint unaff_r4;
  uint uVar17;
  int iVar18;
  char *pcVar19;
  uint uVar20;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  int *local_12c;
  uint auStack_128 [32];
  uint auStack_a8 [33];

  local_138 = 0;
  DAT_000d922c = "/bin/login";
  DAT_000d9230 = "/etc/issue.net";
  uVar2 = FUN_000911d4(param_2,"^f:l:Kip:b:FSw:+",&DAT_000d9230,&DAT_000d922c,&local_13c,&local_138,
                       &local_134);
  if ((uVar2 & 0x48) == 0) {
    FUN_0001b400();
  }
  if ((uVar2 & 200) != 0x40) {
    FUN_000869d8(DAT_000d9a58,1,0x18);
    DAT_000d91b0 = 2;
  }
  uVar12 = uVar2 & 8;
  if (uVar12 == 0) {
    if ((uVar2 & 0x100) == 0) {
      if ((uVar2 & 0x10) == 0) {
        uVar5 = 0x17;
      }
      else {
        uVar5 = FUN_000902f0(local_13c);
      }
      unaff_r4 = FUN_000907c6(local_138,uVar5,1);
      FUN_00080cdc(unaff_r4,1);
    }
    else {
      unaff_r4 = 0;
    }
    FUN_00097402(unaff_r4);
  }
  else {
    DAT_000d9228 = (int *)FUN_00069414(0);
    if (DAT_000d9228 == (int *)0x0) {
      return 1;
    }
  }
  FUN_0009c042(0xd,1);
  if ((uVar2 & 4) == 0) {
    puVar8 = (undefined1 *)0x1;
  }
  else {
    puVar8 = &LAB_000692e4_1;
  }
  FUN_0009c042(0x11,puVar8);
  uVar13 = unaff_r4 >> 5;
  uVar14 = 1 << (unaff_r4 & 0x1f);
LAB_00069622:
  do {
    iVar15 = 0x20;
    puVar10 = auStack_a8;
    do {
      *puVar10 = 0;
      iVar15 = iVar15 + -1;
      puVar10 = puVar10 + 1;
    } while (iVar15 != 0);
    iVar15 = 0x20;
    puVar10 = auStack_128;
    do {
      *puVar10 = 0;
      iVar15 = iVar15 + -1;
      puVar10 = puVar10 + 1;
    } while (iVar15 != 0);
    piVar4 = DAT_000d9228;
    while (piVar4 != (int *)0x0) {
      iVar15 = *piVar4;
      if (piVar4[1] == -1) {
        FUN_000693ac();
      }
      else {
        iVar18 = piVar4[8];
        if ((iVar18 < 1) ||
           (uVar20 = (uint)piVar4[4] >> 5,
           auStack_128[uVar20] = auStack_128[uVar20] | 1 << (piVar4[4] & 0x1fU), iVar18 < 0x7e8)) {
          uVar20 = (uint)piVar4[2] >> 5;
          auStack_a8[uVar20] = auStack_a8[uVar20] | 1 << (piVar4[2] & 0x1fU);
        }
        iVar18 = piVar4[0xb];
        if ((iVar18 < 1) ||
           (uVar20 = (uint)piVar4[3] >> 5,
           auStack_128[uVar20] = auStack_128[uVar20] | 1 << (piVar4[3] & 0x1fU), iVar18 < 0x7e8)) {
          uVar20 = (uint)piVar4[4] >> 5;
          auStack_a8[uVar20] = auStack_a8[uVar20] | 1 << (piVar4[4] & 0x1fU);
        }
      }
      piVar4 = (int *)iVar15;
    }
    if ((uVar12 == 0) &&
       (auStack_a8[uVar13] = auStack_a8[uVar13] | uVar14, (int)DAT_000d9234 < (int)unaff_r4)) {
      DAT_000d9234 = unaff_r4;
    }
    puVar3 = (undefined4 *)0x0;
    if (((uVar2 & 0x100) != 0) && (DAT_000d9228 == (int *)0x0)) {
      puVar3 = &local_130;
      local_130 = local_134;
      local_12c = DAT_000d9228;
    }
    iVar15 = FUN_0008a040(DAT_000d9234 + 1,auStack_a8,auStack_128,0,puVar3);
    if (iVar15 == 0) {
      return 0;
    }
  } while (iVar15 < 0);
  if ((uVar12 == 0) && ((uVar14 & auStack_a8[uVar13]) != 0)) goto code_r0x000696ac;
  goto LAB_000696d0;
code_r0x000696ac:
  iVar15 = FUN_00098cb8(unaff_r4,0);
  if (-1 < iVar15) {
    FUN_00097402();
    piVar4 = (int *)FUN_00069414(iVar15);
    if (piVar4 == (int *)0x0) {
      FUN_0009ea74(iVar15);
    }
    else {
      *piVar4 = (int)DAT_000d9228;
      DAT_000d9228 = piVar4;
    }
LAB_000696d0:
    piVar4 = DAT_000d9228;
    while (piVar4 != (int *)0x0) {
      piVar16 = (int *)*piVar4;
      uVar20 = piVar4[4];
      if ((int)((auStack_128[uVar20 >> 5] >> (uVar20 & 0x1f)) << 0x1f) < 0) {
        iVar15 = piVar4[7];
        uVar11 = piVar4[8];
        iVar18 = iVar15 + 0x30 + (int)piVar4;
        uVar17 = 0x7e8U - iVar15;
        if ((int)uVar11 <= (int)(0x7e8U - iVar15)) {
          uVar17 = uVar11;
        }
        if (piVar4[5] != 0) {
          piVar4[5] = 0;
          iVar9 = iVar18 + -1;
          piVar4[8] = uVar11 + 1;
          piVar4[7] = iVar15 + -1;
          uVar11 = uVar17 + 1;
LAB_00069724:
          cVar1 = *(char *)(iVar9 + 1);
          if (cVar1 == -1) {
            FUN_00097132(uVar20,iVar9 + 1);
          }
          else if ((9 < (byte)(cVar1 + 0x10U)) && (2 < uVar11)) {
            if ((cVar1 == -6) && (*(char *)(iVar9 + 2) == '\x1f')) {
              if (6 < uVar11) {
                local_12c = (int *)0x0;
                local_130 = CONCAT22(CONCAT11(*(undefined1 *)(iVar9 + 3),*(undefined1 *)(iVar9 + 4))
                                     ,CONCAT11(*(undefined1 *)(iVar9 + 5),*(undefined1 *)(iVar9 + 6)
                                              ));
                FUN_00098b08(uVar20,0x5414,&local_130);
                uVar11 = 7;
              }
            }
            else {
              uVar11 = 3;
            }
            goto LAB_00069880;
          }
          uVar11 = 2;
LAB_00069880:
          iVar15 = piVar4[8];
          iVar18 = piVar4[7] + uVar11;
          piVar4[8] = iVar15 - uVar11;
          if (0x7e7 < iVar18) {
            iVar18 = 0;
          }
          piVar4[7] = iVar18;
          if (iVar15 - uVar11 == 0) {
            piVar4[6] = 0;
            piVar4[7] = 0;
          }
          else {
            uVar20 = piVar4[7];
            if ((uVar20 != 0) && (uVar17 = piVar4[6], uVar20 < uVar17)) {
              FUN_0008b2f8(piVar4 + 0xc,uVar20 + 0x30 + (int)piVar4);
              piVar4[6] = uVar17 - uVar20;
              piVar4[7] = 0;
            }
          }
          goto LAB_0006989c;
        }
        iVar9 = FUN_0008b248(iVar18,0xff,uVar17);
        if (iVar18 == iVar9) {
          uVar11 = uVar17;
          if (1 < uVar17) goto LAB_00069724;
          uVar11 = 1;
          piVar4[5] = 1;
          goto LAB_00069880;
        }
        if (iVar9 != 0) {
          uVar17 = iVar9 - iVar18;
        }
        iVar15 = FUN_0008b248(iVar18,0xd,uVar17);
        if (iVar15 == 0) {
          uVar11 = uVar17;
        }
        else {
          uVar11 = (iVar15 - iVar18) + 1;
        }
        uVar11 = FUN_00097132(uVar20,iVar18,uVar11);
        if (0 < (int)uVar11) {
          if (((uVar11 < uVar17) && (*(char *)(iVar18 + uVar11 + -1) == '\r')) &&
             ((*(char *)(iVar18 + uVar11) == '\n' || (*(char *)(iVar18 + uVar11) == '\0')))) {
            uVar11 = uVar11 + 1;
          }
          goto LAB_00069880;
        }
        if ((uVar11 == 0) || (piVar7 = (int *)FUN_000986b4(), *piVar7 == 0xb)) goto LAB_0006989c;
LAB_00069994:
        if (0 < piVar4[1]) {
          FUN_0009085c();
        }
        FUN_000693ac(piVar4);
      }
      else {
LAB_0006989c:
        uVar20 = piVar4[3];
        if ((int)((auStack_128[uVar20 >> 5] >> (uVar20 & 0x1f)) << 0x1f) < 0) {
          iVar18 = 0;
          iVar15 = 0x7e8 - piVar4[10];
          pcVar19 = (char *)(piVar4[10] + 0x818 + (int)piVar4);
          if (piVar4[0xb] <= iVar15) {
            iVar15 = piVar4[0xb];
          }
          while (iVar15 != 0) {
            if (*pcVar19 == -1) {
              iVar6 = FUN_00097132(uVar20,&DAT_000b5334,2);
              if (iVar6 != 2) goto LAB_000699d2;
              pcVar19 = pcVar19 + 1;
              iVar18 = iVar18 + 1;
              iVar15 = iVar15 + -1;
            }
            else {
              iVar9 = FUN_0008b248(pcVar19,0xff,iVar15);
              if (iVar9 == 0) {
                iVar9 = iVar15;
              }
              else {
                iVar9 = iVar9 - (int)pcVar19;
              }
              iVar6 = FUN_00097132(uVar20,pcVar19);
              if (iVar9 != iVar6) {
LAB_000699d2:
                if (iVar6 < 0) {
                  if (iVar18 == 0) goto LAB_000699e0;
                  iVar6 = 0;
                }
                iVar6 = iVar6 + iVar18;
                goto LAB_000699e0;
              }
              pcVar19 = pcVar19 + iVar9;
              iVar18 = iVar18 + iVar9;
              iVar15 = iVar15 - iVar9;
            }
          }
          iVar6 = iVar18;
LAB_000699e0:
          if (iVar6 < 0) {
            piVar7 = (int *)FUN_000986b4();
            if (*piVar7 != 0xb) goto LAB_00069994;
          }
          else {
            iVar15 = piVar4[10] + iVar6;
            if (0x7e7 < iVar15) {
              iVar15 = 0;
            }
            piVar4[10] = iVar15;
            iVar15 = piVar4[0xb];
            piVar4[0xb] = iVar15 - iVar6;
            if (iVar15 - iVar6 == 0) {
              piVar4[9] = 0;
              piVar4[10] = 0;
            }
          }
        }
        uVar20 = piVar4[2];
        if ((int)((auStack_a8[uVar20 >> 5] >> (uVar20 & 0x1f)) << 0x1f) < 0) {
          iVar9 = piVar4[8];
          iVar18 = piVar4[6];
          iVar15 = iVar9;
          if (iVar9 < iVar18) {
            iVar15 = 0x7e8 - iVar18;
          }
          if (iVar18 <= iVar9) {
            iVar15 = 0x7e8 - iVar15;
          }
          iVar15 = FUN_00097164(uVar20,iVar18 + 0x30 + (int)piVar4,iVar15);
          if (iVar15 < 1) {
            if ((iVar15 == 0) || (piVar7 = (int *)FUN_000986b4(), *piVar7 != 0xb))
            goto LAB_00069994;
          }
          else {
            if (*(char *)((int)piVar4 + iVar15 + piVar4[6] + 0x2f) == '\0') {
              iVar15 = iVar15 + -1;
            }
            iVar18 = iVar15 + piVar4[6];
            piVar4[8] = piVar4[8] + iVar15;
            if (iVar18 < 0x7e8) {
              piVar4[6] = iVar18;
            }
            else {
              piVar4[6] = 0;
            }
          }
        }
        uVar20 = piVar4[4];
        if ((int)((auStack_a8[uVar20 >> 5] >> (uVar20 & 0x1f)) << 0x1f) < 0) {
          iVar9 = piVar4[0xb];
          iVar18 = piVar4[9];
          iVar15 = iVar9;
          if (iVar9 < iVar18) {
            iVar15 = 0x7e8 - iVar18;
          }
          if (iVar18 <= iVar9) {
            iVar15 = 0x7e8 - iVar15;
          }
          iVar15 = FUN_00097164(uVar20,iVar18 + 0x818 + (int)piVar4,iVar15);
          if (iVar15 < 1) {
            if ((iVar15 == 0) || (piVar7 = (int *)FUN_000986b4(), *piVar7 != 0xb))
            goto LAB_00069994;
          }
          else {
            piVar4[0xb] = piVar4[0xb] + iVar15;
            if (iVar15 + piVar4[9] < 0x7e8) {
              piVar4[9] = iVar15 + piVar4[9];
            }
            else {
              piVar4[9] = 0;
            }
          }
        }
      }
      piVar4 = piVar16;
    }
  }
  goto LAB_00069622;
}
