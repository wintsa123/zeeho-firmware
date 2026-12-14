// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c3ae、FUN_0009c450、FUN_0009d37c、FUN_0008e25c、FUN_0008e290，操作全局量 LAB_0008aa18、LAB_0008aaa0，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0008a9e8
// 地址：0x8a9e8
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0008a9e8(int param_1,byte *param_2,undefined4 *param_3)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  double *pdVar5;
  int iVar6;
  double *pdVar7;
  byte *pbVar8;
  uint uVar9;
  int extraout_r3;
  byte *pbVar10;
  uint extraout_r3_00;
  int iVar11;
  double *unaff_r6;
  double *unaff_r7;
  int iVar12;
  undefined4 uVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  double dVar17;
  undefined8 uVar18;
  uint local_170;
  int local_16c;
  uint local_168;
  byte *pbStack_164;
  undefined4 *local_15c;
  int local_158;
  int iStack_154;
  int local_150;
  undefined1 local_141;
  float local_140;
  undefined8 local_13c;
  undefined1 local_134;
  char acStack_133 [9];
  undefined2 local_12a;
  undefined2 local_128;
  undefined1 local_126;
  undefined1 local_113;
  char local_106;
  char local_d6;

  if (*(int *)(param_1 + 0x4c) < 0) {
    local_150 = 0;
  }
  else {
    local_150 = FUN_0009c3ae();
  }
  local_168 = 0;
  pbStack_164 = (byte *)0x0;
  local_16c = 0;
  local_15c = param_3;
  do {
    if (*param_2 == 0) {
LAB_0008aa18:
      if (local_150 != 0) {
        FUN_0009c450(param_1);
      }
      return local_16c;
    }
    uVar18 = FUN_0009d37c(*param_2);
    uVar3 = (uint)((ulonglong)uVar18 >> 0x20);
    pbVar10 = param_2;
    if ((int)uVar18 != 0) {
      do {
        param_2 = pbVar10;
        uVar18 = FUN_0009d37c(param_2[1]);
        pbVar10 = param_2 + 1;
      } while ((int)uVar18 != 0);
      FUN_0008e25c(param_1,(int)((ulonglong)uVar18 >> 0x20),0,0);
      do {
        pbVar10 = *(byte **)(param_1 + 4);
        if (pbVar10 == *(byte **)(param_1 + 0x68)) {
          uVar3 = FUN_0008e290(param_1);
        }
        else {
          *(byte **)(param_1 + 4) = pbVar10 + 1;
          uVar3 = (uint)*pbVar10;
        }
        iVar4 = FUN_0009d37c(uVar3);
      } while (iVar4 != 0);
      if (-1 < *(int *)(param_1 + 0x74)) {
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
      }
      uVar3 = *(int *)(param_1 + 4) - *(int *)(param_1 + 0x2c);
      uVar9 = *(uint *)(param_1 + 0x78) + uVar3;
      bVar15 = CARRY4(local_168,uVar9);
      local_168 = local_168 + uVar9;
      pbStack_164 = pbStack_164 +
                    (uint)bVar15 +
                    *(int *)(param_1 + 0x7c) +
                    ((int)uVar3 >> 0x1f) + (uint)CARRY4(*(uint *)(param_1 + 0x78),uVar3);
      goto LAB_0008aaa0;
    }
    if ((extraout_r3 != 0x25) || (uVar3 = (uint)param_2[1], uVar3 == 0x25)) {
      FUN_0008e25c(param_1,uVar3,0,0);
      if (*param_2 == 0x25) {
        param_2 = param_2 + 1;
        do {
          pbVar10 = *(byte **)(param_1 + 4);
          if (pbVar10 == *(byte **)(param_1 + 0x68)) {
            uVar3 = FUN_0008e290(param_1);
          }
          else {
            *(byte **)(param_1 + 4) = pbVar10 + 1;
            uVar3 = (uint)*pbVar10;
          }
          iVar4 = FUN_0009d37c(uVar3);
          uVar3 = extraout_r3_00;
        } while (iVar4 != 0);
      }
      else {
        pbVar10 = *(byte **)(param_1 + 4);
        if (pbVar10 == *(byte **)(param_1 + 0x68)) {
          uVar3 = FUN_0008e290(param_1);
        }
        else {
          *(byte **)(param_1 + 4) = pbVar10 + 1;
          uVar3 = (uint)*pbVar10;
        }
      }
      if (*param_2 == uVar3) {
        uVar3 = *(int *)(param_1 + 4) - *(int *)(param_1 + 0x2c);
        uVar9 = *(uint *)(param_1 + 0x78) + uVar3;
        bVar15 = CARRY4(local_168,uVar9);
        local_168 = local_168 + uVar9;
        pbStack_164 = pbStack_164 +
                      (uint)bVar15 +
                      *(int *)(param_1 + 0x7c) +
                      ((int)uVar3 >> 0x1f) + (uint)CARRY4(*(uint *)(param_1 + 0x78),uVar3);
        goto LAB_0008aaa0;
      }
      if (-1 < *(int *)(param_1 + 0x74)) {
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
      }
      if (((int)uVar3 < 0) && (local_16c == 0)) {
        local_16c = -1;
      }
      goto LAB_0008aa18;
    }
    if (uVar3 == 0x2a) {
      pbVar10 = param_2 + 2;
      pdVar5 = (double *)0x0;
    }
    else if ((uVar3 - 0x30 < 10) && (param_2[2] == 0x24)) {
      pdVar5 = (double *)FUN_0009d3b4(local_15c);
      pbVar10 = param_2 + 3;
    }
    else {
      pbVar10 = param_2 + 1;
      pdVar5 = (double *)*local_15c;
      local_15c = local_15c + 1;
    }
    iVar4 = 0;
    while( true ) {
      pbVar8 = pbVar10 + 1;
      uVar3 = (uint)*pbVar10;
      if (9 < uVar3 - 0x30) break;
      iVar4 = iVar4 * 10 + uVar3 + -0x30;
      pbVar10 = pbVar8;
    }
    bVar15 = uVar3 == 0x6d;
    if (bVar15) {
      unaff_r6 = (double *)0x0;
      unaff_r7 = (double *)0x0;
      pbVar10 = pbVar8;
    }
    bVar14 = pdVar5 != (double *)0x0;
    bVar2 = bVar15 && bVar14;
    param_2 = pbVar10 + 1;
    switch(*pbVar10) {
    case 0x41:
    case 0x43:
    case 0x45:
    case 0x46:
    case 0x47:
    case 0x53:
    case 0x58:
    case 0x5b:
    case 0x61:
    case 99:
    case 100:
    case 0x65:
    case 0x66:
    case 0x67:
    case 0x69:
    case 0x6e:
    case 0x6f:
    case 0x70:
    case 0x73:
    case 0x75:
    case 0x78:
      iVar12 = 0;
      param_2 = pbVar10;
      break;
    default:
      goto switchD_0008ab8e_caseD_42;
    case 0x4c:
      iVar12 = 2;
      break;
    case 0x68:
      if (pbVar10[1] == 0x68) {
        iVar12 = -2;
        param_2 = pbVar10 + 2;
      }
      else {
        iVar12 = -1;
      }
      break;
    case 0x6c:
      if (pbVar10[1] != 0x6c) goto switchD_0008ab8e_caseD_74;
      param_2 = pbVar10 + 2;
    case 0x6a:
      iVar12 = 3;
      break;
    case 0x74:
    case 0x7a:
switchD_0008ab8e_caseD_74:
      iVar12 = 1;
    }
    local_170 = (uint)*param_2;
    if ((local_170 & 0x2f) == 3) {
      local_170 = local_170 | 0x20;
      iVar12 = 1;
    }
    if (local_170 != 99) {
      if (local_170 != 0x6e) {
        if (local_170 != 0x5b) {
          FUN_0008e25c(param_1,pbVar8,0,0);
          do {
            pbVar10 = *(byte **)(param_1 + 4);
            if (pbVar10 == *(byte **)(param_1 + 0x68)) {
              uVar3 = FUN_0008e290(param_1);
            }
            else {
              *(byte **)(param_1 + 4) = pbVar10 + 1;
              uVar3 = (uint)*pbVar10;
            }
            iVar6 = FUN_0009d37c(uVar3);
          } while (iVar6 != 0);
          if (-1 < *(int *)(param_1 + 0x74)) {
            *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
          }
          uVar3 = *(int *)(param_1 + 4) - *(int *)(param_1 + 0x2c);
          uVar9 = *(uint *)(param_1 + 0x78) + uVar3;
          bVar16 = CARRY4(local_168,uVar9);
          local_168 = local_168 + uVar9;
          pbVar8 = pbStack_164 +
                   (uint)bVar16 +
                   *(int *)(param_1 + 0x7c) +
                   ((int)uVar3 >> 0x1f) + (uint)CARRY4(*(uint *)(param_1 + 0x78),uVar3);
          pbStack_164 = pbVar8;
        }
        goto LAB_0008ac6c;
      }
      FUN_0009d390(pdVar5,iVar12,local_168,pbStack_164);
      goto LAB_0008aaa0;
    }
    if (iVar4 < 1) {
      iVar4 = 1;
    }
LAB_0008ac6c:
    uVar18 = VectorShiftRight(CONCAT44(iVar4,iVar4),0x20);
    FUN_0008e25c(param_1,pbVar8,iVar4,iVar4 >> 0x1f);
    if (*(int *)(param_1 + 4) == *(int *)(param_1 + 0x68)) {
      iVar6 = FUN_0008e290(param_1);
      if (-1 < iVar6) goto LAB_0008ac90;
switchD_0008ab8e_caseD_42:
      if (local_16c == 0) {
        local_16c = -1;
      }
      goto LAB_0008b000;
    }
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
LAB_0008ac90:
    if (-1 < *(int *)(param_1 + 0x74)) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    }
    if (0x78 < local_170) goto switchD_0008adce_caseD_1;
    if (local_170 < 0x58) {
      if ((local_170 == 0x41) || (local_170 - 0x45 < 3)) goto switchD_0008adce_caseD_9;
      goto switchD_0008adce_caseD_1;
    }
    uVar13 = 0;
    switch(local_170 - 0x58) {
    case 0:
    case 0x18:
    case 0x20:
      uVar13 = 0x10;
      break;
    default:
      goto switchD_0008adce_caseD_1;
    case 3:
    case 0xb:
    case 0x1b:
      if ((local_170 & 0xffffffef) == 99) {
        FUN_0008b6e8(&local_134,0xffffffff,0x101);
        if (local_170 == 0x73) {
          local_12a = 0;
          local_128 = 0;
          local_126 = 0;
          local_113 = 0;
          goto LAB_0008aed8;
        }
        if (local_170 != 99) goto LAB_0008aed8;
        iVar4 = iVar4 + 1;
      }
      else {
        bVar16 = param_2[1] == 0x5e;
        if (bVar16) {
          param_2 = param_2 + 2;
        }
        else {
          param_2 = param_2 + 1;
        }
        FUN_0008b6e8(&local_134,bVar16,0x101);
        if (*param_2 == 0x2d) {
          param_2 = param_2 + 1;
          local_106 = '\x01' - bVar16;
        }
        else if (*param_2 == 0x5d) {
          param_2 = param_2 + 1;
          local_d6 = '\x01' - bVar16;
        }
        while( true ) {
          local_134 = 0;
          bVar1 = *param_2;
          if (bVar1 == 0x5d) break;
          if (bVar1 == 0) goto switchD_0008ab8e_caseD_42;
          if (((bVar1 == 0x2d) && (uVar3 = (uint)param_2[1], uVar3 != 0)) && (uVar3 != 0x5d)) {
            for (uVar9 = (uint)param_2[-1]; (int)uVar9 < (int)uVar3; uVar9 = uVar9 + 1) {
              acStack_133[uVar9] = '\x01' - bVar16;
            }
            param_2 = param_2 + 1;
          }
          acStack_133[*param_2] = '\x01' - bVar16;
          param_2 = param_2 + 1;
        }
LAB_0008aed8:
        iVar4 = 0x1f;
      }
      local_134 = 0;
      if (iVar12 != 1) {
        if (bVar15 && bVar14) {
          unaff_r7 = (double *)FUN_000859b8(iVar4);
          if (unaff_r7 == (double *)0x0) goto LAB_0008af7e;
          iVar6 = 0;
          while( true ) {
            pbVar10 = *(byte **)(param_1 + 4);
            if (pbVar10 == *(byte **)(param_1 + 0x68)) {
              uVar3 = FUN_0008e290(param_1);
            }
            else {
              *(byte **)(param_1 + 4) = pbVar10 + 1;
              uVar3 = (uint)*pbVar10;
            }
            unaff_r6 = (double *)0x0;
            if (acStack_133[uVar3] == '\0') break;
            *(char *)((int)unaff_r7 + iVar6) = (char)uVar3;
            iVar6 = iVar6 + 1;
            pdVar7 = unaff_r7;
            if (iVar4 == iVar6) {
              iVar4 = iVar4 * 2 + 1;
              pdVar7 = (double *)FUN_00085ea8(unaff_r7,iVar4);
              unaff_r6 = (double *)0x0;
              if (pdVar7 == (double *)0x0) goto LAB_0008af82;
            }
            unaff_r7 = pdVar7;
          }
        }
        else if (pdVar5 == (double *)0x0) {
          do {
            pbVar10 = *(byte **)(param_1 + 4);
            if (pbVar10 == *(byte **)(param_1 + 0x68)) {
              uVar3 = FUN_0008e290(param_1);
            }
            else {
              *(byte **)(param_1 + 4) = pbVar10 + 1;
              uVar3 = (uint)*pbVar10;
            }
          } while (acStack_133[uVar3] != '\0');
          unaff_r6 = (double *)0x0;
          iVar6 = 0;
          unaff_r7 = (double *)0x0;
        }
        else {
          iVar6 = 0;
          while( true ) {
            pbVar10 = *(byte **)(param_1 + 4);
            if (pbVar10 == *(byte **)(param_1 + 0x68)) {
              uVar3 = FUN_0008e290(param_1);
            }
            else {
              *(byte **)(param_1 + 4) = pbVar10 + 1;
              uVar3 = (uint)*pbVar10;
            }
            if (acStack_133[uVar3] == '\0') break;
            *(char *)((int)pdVar5 + iVar6) = (char)uVar3;
            iVar6 = iVar6 + 1;
          }
          unaff_r6 = (double *)0x0;
          unaff_r7 = pdVar5;
        }
LAB_0008afc0:
        if (-1 < *(int *)(param_1 + 0x74)) {
          *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
        }
        uVar3 = *(int *)(param_1 + 4) - *(int *)(param_1 + 0x2c);
        iVar4 = *(uint *)(param_1 + 0x78) + uVar3;
        iVar11 = *(int *)(param_1 + 0x7c) +
                 ((int)uVar3 >> 0x1f) + (uint)CARRY4(*(uint *)(param_1 + 0x78),uVar3);
        if (iVar4 != 0 || iVar11 != 0) {
          if (local_170 != 99) {
            if (bVar2) {
LAB_0008b154:
              if (iVar12 == 1) {
                *(double **)pdVar5 = unaff_r6;
              }
              else {
                *(double **)pdVar5 = unaff_r7;
              }
              if (local_170 == 99) goto switchD_0008adce_caseD_1;
            }
            if (unaff_r6 != (double *)0x0) {
              *(float *)((int)unaff_r6 + iVar6 * 4) = 0.0;
            }
            if (unaff_r7 != (double *)0x0) {
              *(undefined1 *)((int)unaff_r7 + iVar6) = 0;
            }
            goto switchD_0008adce_caseD_1;
          }
          local_158 = (int)uVar18;
          iStack_154 = (int)((ulonglong)uVar18 >> 0x20);
          if (!(iStack_154 != iVar11 || local_158 != iVar4)) {
            if (!bVar15 || !bVar14) goto switchD_0008adce_caseD_1;
            goto LAB_0008b154;
          }
        }
        goto LAB_0008b000;
      }
      if (!bVar15 || !bVar14) {
        unaff_r6 = pdVar5;
LAB_0008af92:
        iVar6 = 0;
        local_13c = 0;
        while( true ) {
          pbVar10 = *(byte **)(param_1 + 4);
          if (pbVar10 == *(byte **)(param_1 + 0x68)) {
            uVar3 = FUN_0008e290(param_1);
          }
          else {
            *(byte **)(param_1 + 4) = pbVar10 + 1;
            uVar3 = (uint)*pbVar10;
          }
          if (acStack_133[uVar3] == '\0') break;
          local_141 = (undefined1)uVar3;
          iVar11 = FUN_0008e6a8(&local_140,&local_141,1,&local_13c);
          if (iVar11 != -2) {
            if (iVar11 == -1) {
              unaff_r7 = (double *)0x0;
              goto switchD_0008ab8e_caseD_42;
            }
            if (unaff_r6 != (double *)0x0) {
              *(float *)((int)unaff_r6 + iVar6 * 4) = local_140;
              iVar6 = iVar6 + 1;
            }
            if ((bVar2) && (iVar6 == iVar4)) {
              iVar4 = iVar6 * 2 + 1;
              pdVar7 = (double *)FUN_00085ea8(unaff_r6,iVar4 * 4);
              unaff_r7 = (double *)0x0;
              if (pdVar7 == (double *)0x0) goto LAB_0008af82;
              unaff_r6 = pdVar7;
            }
          }
        }
        iVar4 = FUN_0009f1c8(&local_13c);
        unaff_r7 = (double *)0x0;
        if (iVar4 == 0) {
          unaff_r7 = (double *)0x0;
          goto switchD_0008ab8e_caseD_42;
        }
        goto LAB_0008afc0;
      }
      unaff_r6 = (double *)FUN_000859b8(iVar4 << 2);
      if (unaff_r6 != (double *)0x0) goto LAB_0008af92;
LAB_0008af7e:
      unaff_r6 = (double *)0x0;
      unaff_r7 = (double *)0x0;
LAB_0008af82:
      if (local_16c == 0) {
        local_16c = -1;
      }
      goto LAB_0008b008;
    case 9:
    case 0xd:
    case 0xe:
    case 0xf:
switchD_0008adce_caseD_9:
      dVar17 = (double)FUN_00016b58(param_1,iVar12,0);
      uVar3 = *(int *)(param_1 + 4) - *(int *)(param_1 + 0x2c);
      if (*(int *)(param_1 + 0x7c) +
          ((int)uVar3 >> 0x1f) + (uint)CARRY4(*(uint *)(param_1 + 0x78),uVar3) == 0 &&
          *(uint *)(param_1 + 0x78) + uVar3 == 0) goto LAB_0008b000;
      if (pdVar5 != (double *)0x0) {
        if ((iVar12 == 1) || (iVar12 == 2)) {
          *pdVar5 = dVar17;
        }
        else if (iVar12 == 0) {
          *(float *)pdVar5 = (float)dVar17;
        }
      }
      goto switchD_0008adce_caseD_1;
    case 0xc:
    case 0x1d:
      uVar13 = 10;
      break;
    case 0x11:
      break;
    case 0x17:
      uVar13 = 8;
    }
    uVar18 = FUN_0008dc6c(param_1,uVar13,0,local_170 - 0x58,0xff);
    uVar3 = *(int *)(param_1 + 4) - *(int *)(param_1 + 0x2c);
    if (*(int *)(param_1 + 0x7c) +
        ((int)uVar3 >> 0x1f) + (uint)CARRY4(*(uint *)(param_1 + 0x78),uVar3) == 0 &&
        *(uint *)(param_1 + 0x78) + uVar3 == 0) {
LAB_0008b000:
      if (bVar2) {
LAB_0008b008:
        FUN_0008603c(unaff_r7);
        FUN_0008603c(unaff_r6);
      }
      goto LAB_0008aa18;
    }
    if ((local_170 == 0x70) && (pdVar5 != (double *)0x0)) {
      *(float *)pdVar5 = (float)uVar18;
    }
    else {
      FUN_0009d390(pdVar5,iVar12,(float)uVar18,(int)((ulonglong)uVar18 >> 0x20));
    }
switchD_0008adce_caseD_1:
    uVar3 = *(int *)(param_1 + 4) - *(int *)(param_1 + 0x2c);
    uVar9 = *(uint *)(param_1 + 0x78) + uVar3;
    bVar15 = CARRY4(local_168,uVar9);
    local_168 = local_168 + uVar9;
    pbStack_164 = pbStack_164 +
                  (uint)bVar15 +
                  *(int *)(param_1 + 0x7c) +
                  ((int)uVar3 >> 0x1f) + (uint)CARRY4(*(uint *)(param_1 + 0x78),uVar3);
    if (pdVar5 != (double *)0x0) {
      local_16c = local_16c + 1;
    }
LAB_0008aaa0:
    param_2 = param_2 + 1;
  } while( true );
}
