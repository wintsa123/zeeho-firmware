// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_000911ba、FUN_000902b2、FUN_0001b3e0、FUN_00080764，使用字符串 "Rup:i:NEfg"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_00027470
// 地址：0x27470
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 FUN_00027470(undefined4 param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  bool bVar11;
  int *piVar12;
  char **ppcVar13;
  int iVar14;
  int iVar15;
  char **ppcVar16;
  int unaff_r5;
  int *piVar17;
  int unaff_r6;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  char *pcVar21;
  char *pcVar22;
  undefined4 local_a4;
  undefined4 local_a0;
  char *local_9c;
  char *local_98;
  char *local_94;
  int *local_90 [4];
  undefined4 local_80;

  local_9c = (char *)0x0;
  local_98 = (char *)0x0;
  DAT_000d9a80 = FUN_000976be(0x3c);
  uVar3 = FUN_000911ba(param_2,"Rup:i:NEfg","reverse",&local_a0,&local_a4);
  iVar5 = DAT_000d91f4;
  uVar4 = 0;
  if ((uVar3 & 4) != 0) {
    uVar4 = FUN_000902b2(local_a0);
  }
  iVar14 = DAT_000d9a80;
  piVar12 = (int *)(param_2 + iVar5 * 4);
  *(undefined4 *)(DAT_000d9a80 + 4) = uVar4;
  *(undefined4 *)(iVar14 + 0x2c) = 0xffffffff;
  *(undefined4 *)(iVar14 + 0x30) = 0xffffffff;
  if ((uVar3 & 8) == 0) {
    if ((*(int *)(param_2 + iVar5 * 4) == 0) || (piVar12[1] == 0)) goto LAB_000274e2;
    iVar5 = FUN_0001b3e0();
  }
  else {
    iVar5 = FUN_0001b3e0(local_a4);
  }
  if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00080764();
  }
  FUN_00097766(iVar5,0);
LAB_000274e2:
  uVar19 = uVar3 & 1;
  ppcVar13 = &local_98;
  if (uVar19 != 0) {
    ppcVar13 = &local_9c;
  }
LAB_000274f2:
  uVar20 = 0;
  do {
    while( true ) {
      pcVar6 = (char *)FUN_0009125c(&DAT_000d9090);
      if (pcVar6 == (char *)0x0) {
        FUN_00027410();
        return *(undefined4 *)(DAT_000d9a80 + 0x38);
      }
      if (*pcVar6 == '\0') {
        FUN_0008603c();
        pcVar6 = (char *)FUN_00097514(&LAB_000c5d0c_1);
      }
      iVar5 = DAT_000d9a80;
      if (1 < (int)uVar20) break;
      iVar5 = FUN_00097a30(pcVar6,&DAT_000a7d74);
      if ((iVar5 == 0) && (iVar5 = FUN_00097a30(pcVar6,&DAT_000a7d79), iVar5 == 0)) {
        if (uVar20 != 1) goto LAB_000277b6;
        iVar14 = FUN_00097a30(pcVar6,&DAT_000a7d7e);
        iVar5 = DAT_000d9a80;
        if (iVar14 == 0) goto LAB_000277b6;
        local_94 = pcVar6 + 4;
        *(undefined4 *)(DAT_000d9a80 + 0x18) = 1;
        *(undefined4 *)(iVar5 + 0x10) = 1;
        uVar4 = FUN_0009d986(local_94,&local_94,10);
        *(undefined4 *)(iVar5 + 0xc) = uVar4;
        if (*local_94 == ',') {
          unaff_r6 = FUN_0009d986(local_94 + 1,&local_94,10);
          *(int *)(iVar5 + 0x10) = unaff_r6;
        }
        else {
          unaff_r6 = 1;
        }
        uVar4 = FUN_0009d986(local_94 + 2,&local_94,10);
        *(undefined4 *)(iVar5 + 0x14) = uVar4;
        if (*local_94 == ',') {
          unaff_r5 = FUN_0009d986(local_94 + 1,&local_94,10);
          *(int *)(iVar5 + 0x18) = unaff_r5;
          if ((unaff_r6 < 1) && (unaff_r5 < 1)) {
                    /* WARNING: Subroutine does not return */
            FUN_000974c8(&LAB_000a7d82_1,pcVar6);
          }
        }
        else {
          unaff_r5 = 1;
        }
        *(undefined4 *)(iVar5 + 0x20) = 0;
        if (local_98 == (char *)0x0) {
          local_98 = (char *)FUN_00097514(&LAB_000a7d8e);
        }
        if (local_9c == (char *)0x0) {
          local_9c = (char *)FUN_00097514(&LAB_000a7d8e);
        }
        if (*(int *)(iVar5 + 0x2c) == -1) {
          if (uVar19 == 0) {
            pcVar6 = local_9c;
          }
          else {
            pcVar6 = local_98;
          }
          iVar15 = unaff_r6 + *(int *)(iVar5 + 0xc);
          iVar7 = *(int *)(iVar5 + 0x14);
          iVar14 = FUN_0008b8ec(pcVar6,"/dev/null");
          bVar11 = true;
          if (iVar14 == 0) {
            if (uVar19 == 0) {
LAB_00027906:
              pcVar6 = local_98;
            }
            else {
LAB_00027910:
              pcVar6 = local_9c;
            }
          }
          else {
            if (uVar19 == 0) {
              if (iVar7 + unaff_r5 == 0) goto LAB_00027906;
            }
            else if (iVar15 == 0) goto LAB_00027910;
            bVar11 = false;
          }
          iVar14 = 0;
          local_94 = pcVar6;
          while ((*local_94 != '\0' &&
                 (((DAT_000d9a98 & 4) == 0 || (*(int *)(iVar5 + 4) != iVar14))))) {
            pcVar22 = local_94 + 1;
            cVar2 = *local_94;
            local_94 = pcVar22;
            if (cVar2 == '/') {
              for (; *local_94 == '/'; local_94 = local_94 + 1) {
              }
              iVar14 = iVar14 + 1;
              pcVar6 = local_94;
            }
          }
          if ((char *)*piVar12 != (char *)0x0) {
            pcVar6 = (char *)*piVar12;
          }
          if (!bVar11) {
            if (((DAT_000d9a98 & 4) != 0) && (*(int *)(iVar5 + 4) < iVar14)) goto LAB_0002787a;
            iVar14 = FUN_0008b8ec(local_98,"/dev/null");
            if ((iVar14 == 0) || (iVar15 == 0)) {
              FUN_0008a950(&LAB_000a7dbe,pcVar6);
              if ((uVar3 & 0x100) == 0) {
                local_94 = (char *)FUN_0008bab0(pcVar6,0x2f);
                if (local_94 != (char *)0x0) {
                  *local_94 = '\0';
                  FUN_0001db38(pcVar6,0xffffffff,4);
                  *local_94 = '/';
                }
                uVar4 = FUN_0009777e(pcVar6,0xc2);
                *(undefined4 *)(iVar5 + 0x2c) = uVar4;
                goto LAB_000279b8;
              }
              uVar4 = FUN_0009777e("/dev/null",0);
              *(undefined4 *)(iVar5 + 0x2c) = uVar4;
LAB_00027a22:
              iVar5 = DAT_000d9a80;
              *(undefined1 **)(DAT_000d9a80 + 0x34) = &DAT_000a750b;
              uVar4 = FUN_0009777e("/dev/null",1);
              *(undefined4 *)(iVar5 + 0x30) = uVar4;
            }
            else {
              FUN_0008a950(&LAB_000a7dac,pcVar6);
              uVar4 = FUN_0009777e(pcVar6,0);
              *(undefined4 *)(iVar5 + 0x2c) = uVar4;
              if ((uVar3 & 0x100) != 0) goto LAB_00027a22;
LAB_000279b8:
              iVar5 = DAT_000d9a80;
              uVar4 = FUN_000974ee("%sXXXXXX",pcVar6);
              *(undefined4 *)(iVar5 + 0x34) = uVar4;
              uVar4 = FUN_00080d98();
              *(undefined4 *)(iVar5 + 0x30) = uVar4;
              FUN_0008a2ac(*(undefined4 *)(iVar5 + 0x2c),local_90);
              FUN_0009c128(*(undefined4 *)(iVar5 + 0x30),local_80);
            }
            iVar5 = DAT_000d9a80;
            *(undefined4 *)(DAT_000d9a80 + 0x1c) = 0;
            *(undefined4 *)(iVar5 + 0x28) = 0;
            goto LAB_0002787a;
          }
          uVar20 = uVar3 & 0x100;
          if ((DAT_000d9a98 & 0x20) == 0) {
            FUN_0008a950(&LAB_000a7dac,pcVar6);
            if (uVar20 != 0) goto LAB_000278ec;
            FUN_0009777e(pcVar6,0x201);
            FUN_00080dec();
          }
          else {
            FUN_0008a950(&LAB_000a7d9e_1,pcVar6);
            if (uVar20 == 0) {
              FUN_00080e70(pcVar6);
            }
            else {
LAB_000278ec:
              uVar20 = 0;
            }
          }
        }
        else {
LAB_0002787a:
          uVar20 = 2;
        }
        *(int *)(DAT_000d9a80 + 0x28) = *(int *)(DAT_000d9a80 + 0x28) + 1;
      }
      else {
        if (*pcVar6 == '+') {
          if (uVar19 == 0) {
            ppcVar16 = &local_9c;
            uVar20 = 1;
          }
          else {
            ppcVar16 = &local_98;
            uVar20 = uVar19;
          }
        }
        else {
          ppcVar16 = ppcVar13;
        }
        FUN_00027410();
        if (*piVar12 == 0) {
          FUN_0008603c(*ppcVar16);
          pcVar22 = pcVar6 + 4;
          for (pcVar21 = pcVar22; (cVar2 = *pcVar21, cVar2 != '\0' && (cVar2 != '\t'));
              pcVar21 = pcVar21 + 1) {
            if ((cVar2 == '\\') && (pcVar21[1] != '\0')) {
              pcVar21 = pcVar21 + 1;
            }
          }
          iVar5 = FUN_0009d462(pcVar21);
          if (iVar5 - 0x76dU < 0x46) {
            pcVar22 = "/dev/null";
          }
          else {
            *pcVar21 = '\0';
          }
          pcVar22 = (char *)FUN_00097514(pcVar22);
          *ppcVar16 = pcVar22;
        }
LAB_000277b6:
        FUN_0008603c(pcVar6);
      }
    }
    if ((0xd < (byte)(*pcVar6 - 0x20)) ||
       (-1 < (int)((0x2801U >> (uint)(byte)(*pcVar6 - 0x20)) << 0x1f))) break;
    FUN_0009163e(DAT_000d9a80 + 8,pcVar6);
    cVar2 = *pcVar6;
    if ((((cVar2 == '+') || (unaff_r6 = unaff_r6 + -1, cVar2 != '-')) &&
        (unaff_r5 = unaff_r5 + -1, cVar2 == ' ')) && (uVar20 == 2)) {
      *(int *)(iVar5 + 0x20) = *(int *)(iVar5 + 0x20) + 1;
    }
    else {
      uVar20 = 3;
    }
    uVar18 = DAT_000d9a98;
    iVar5 = DAT_000d9a80;
    if (unaff_r6 == 0 && unaff_r5 == 0) {
      piVar17 = *(int **)(DAT_000d9a80 + 8);
      *(undefined4 *)piVar17[1] = 0;
      iVar14 = 0;
      piVar9 = piVar17;
      do {
        piVar1 = piVar9 + 2;
        piVar9 = (int *)*piVar9;
        if (*(char *)*piVar1 == ' ') {
          iVar14 = iVar14 + 1;
        }
        else {
          iVar14 = 0;
        }
      } while (piVar9 != (int *)0x0);
      if (iVar14 == 0) {
        bVar11 = true;
      }
      else if (iVar14 < *(int *)(iVar5 + 0x20)) {
        bVar11 = true;
      }
      else {
        bVar11 = false;
      }
      uVar18 = uVar18 & 1;
      if (uVar18 == 0) {
        iVar14 = *(int *)(iVar5 + 0x18);
      }
      else {
        iVar14 = *(int *)(iVar5 + 0x10);
      }
      local_90[0] = (int *)0x0;
      uVar20 = 0;
      if (iVar14 != 0) {
        uVar20 = 0;
        iVar14 = 0;
LAB_000275c4:
        iVar7 = FUN_0001c704(*(undefined4 *)(iVar5 + 0x2c),0);
        uVar10 = DAT_000d9a98 & 0x10;
        iVar15 = *(int *)(iVar5 + 0x1c) + 1;
        *(int *)(iVar5 + 0x1c) = iVar15;
LAB_000275dc:
        do {
          if ((piVar17 == (int *)0x0) || (*(char *)piVar17[2] != (&DAT_000b1db8)[uVar18]))
          goto LAB_000275ec;
          if (iVar7 != 0) {
            iVar8 = FUN_0008b8ec(iVar7,(char *)piVar17[2] + 1);
            if ((!(iVar8 != 0 || iVar14 != 0)) && (iVar14 = iVar15, uVar10 != 0)) {
              uVar18 = uVar18 ^ 1;
              uVar20 = 1;
              goto LAB_000275dc;
            }
          }
          piVar17 = (int *)*piVar17;
        } while( true );
      }
LAB_0002770a:
      *(uint *)(iVar5 + 0x24) = (uint)(byte)(&LAB_000a7dca_1)[uVar20 ^ uVar18];
      FUN_000900e4(*(undefined4 *)(iVar5 + 8));
      *(undefined4 *)(iVar5 + 8) = 0;
      *(undefined4 *)(iVar5 + 0x24) = 1;
LAB_00027610:
      if (local_90[0] != (int *)0x0) {
        *(undefined4 *)local_90[0][1] = 0;
        FUN_000900e4();
      }
      unaff_r5 = 0;
      unaff_r6 = 0;
      uVar20 = *(uint *)(DAT_000d9a80 + 0x24);
    }
  } while( true );
  FUN_000273b0();
  goto LAB_000274f2;
LAB_000275ec:
  if (iVar7 != 0) {
    piVar9 = (int *)FUN_0009163e(local_90,iVar7);
LAB_00027692:
    do {
      while (piVar17 == (int *)0x0) {
LAB_000276b0:
        piVar1 = local_90[0];
        *(undefined4 *)(iVar5 + 0x24) = 3;
        piVar17 = (int *)*local_90[0];
        piVar9 = (int *)local_90[0][1];
        *piVar9 = (int)piVar17;
        piVar17[1] = (int)piVar9;
        local_90[0] = piVar17;
        FUN_0002736c();
        piVar17 = *(int **)(iVar5 + 8);
        piVar9 = local_90[0];
        if (piVar1 == local_90[0]) {
          local_90[0] = (int *)0x0;
          goto LAB_000275c4;
        }
      }
      pcVar6 = (char *)piVar17[2];
      iVar7 = FUN_0008b8ec(piVar9[2],pcVar6 + 1);
      if (*pcVar6 == (&DAT_000b1db8)[uVar18]) {
        if ((iVar14 == 0 && iVar7 == 0) &&
           (iVar14 = *(int *)(iVar5 + 0x1c), (int)(DAT_000d9a98 << 0x1b) < 0)) {
          uVar18 = uVar18 ^ 1;
          uVar20 = 1;
        }
        piVar17 = (int *)*piVar17;
        goto LAB_00027692;
      }
      if (iVar7 != 0) goto LAB_000276b0;
      piVar17 = (int *)*piVar17;
      if ((piVar17 == (int *)0x0) && (!bVar11)) goto LAB_0002770a;
      piVar9 = (int *)*piVar9;
    } while (piVar9 != local_90[0]);
    goto LAB_000275c4;
  }
  if ((piVar17 != (int *)0x0) || (!bVar11)) {
    if (iVar14 != 0) {
      FUN_0009c602(2,"Possibly reversed hunk %d at %ld\n",*(undefined4 *)(iVar5 + 0x28));
    }
    FUN_000273b0();
    goto LAB_00027610;
  }
  goto LAB_0002770a;
}
