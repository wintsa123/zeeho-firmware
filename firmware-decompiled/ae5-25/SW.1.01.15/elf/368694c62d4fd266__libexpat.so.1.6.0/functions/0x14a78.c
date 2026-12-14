// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000130c4、FUN_00012a10、FUN_00016950、FUN_00013094、FUN_000127d0，使用字符串 "CDATA"，并访问全局量 LAB_00014ca4，按多分支选择处理路径。
// 名称：FUN_00014a78
// 地址：0x14a78
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_00014a78(int param_1,undefined4 *param_2,int param_3,int param_4,int param_5,int param_6,
                int *param_7,byte param_8)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  byte bVar13;
  char *pcVar14;
  char *pcVar15;
  int iVar16;
  undefined1 *puVar17;
  undefined4 uVar18;
  int *unaff_r8;
  int iVar19;
  undefined4 uVar20;
  code *pcVar21;
  int *piVar22;
  bool bVar23;
  undefined4 *local_50;
  int iStack_30;
  int local_2c [2];

  bVar2 = param_8;
  bVar23 = *(undefined4 **)(param_1 + 0x90) == param_2;
  if (!bVar23) {
    unaff_r8 = *(int **)(param_1 + 300);
  }
  iVar19 = *(int *)(param_1 + 0x164);
  if (bVar23) {
    unaff_r8 = (int *)(param_1 + 0x120);
    piVar22 = (int *)(param_1 + 0x124);
  }
  else {
    piVar22 = unaff_r8 + 1;
  }
  local_50 = param_2;
  do {
    *unaff_r8 = param_3;
    *piVar22 = param_6;
    if (param_5 < 1) {
      bVar13 = bVar2 & 1;
      if (param_5 == 0) {
        bVar13 = 0;
      }
      if (bVar13 != 0) {
LAB_00014ca4:
        *param_7 = param_3;
        return 0;
      }
      switch(param_5) {
      case 0:
        *unaff_r8 = param_6;
        return 4;
      case -0xf:
        param_5 = 0xf;
        break;
      default:
        param_5 = -param_5;
        param_6 = param_4;
        break;
      case -4:
        if (*(undefined4 **)(param_1 + 0x90) == local_50) {
          if (*(char *)(param_1 + 0x1e8) == '\0') {
            return 3;
          }
        }
        else if (*(char *)(*(int *)(param_1 + 300) + 0x14) == '\0') {
          *param_7 = param_3;
          return 0;
        }
        iVar19 = (**(code **)(param_1 + 0x100))(param_1 + 0x100,0xfffffffc,param_4,param_4,local_50)
        ;
        if (iVar19 == -1) {
          return 0x1d;
        }
        goto LAB_00014ca4;
      case -2:
        return 6;
      case -1:
        return 5;
      }
    }
    puVar9 = local_50;
    iVar3 = (**(code **)(param_1 + 0x100))(param_1 + 0x100,param_5,param_3);
    switch(iVar3) {
    case 0:
      if (param_5 != 0xe) break;
      goto LAB_00014c20;
    case 1:
      iVar3 = FUN_000130c4(param_1,0,param_3,param_6);
      goto joined_r0x0001525a;
    case 2:
      if (*(char *)(param_1 + 0x1e9) != '\0') {
        uVar1 = *(undefined1 *)(iVar19 + 0x81);
        *(undefined1 *)(iVar19 + 0x81) = 1;
        if ((*(int *)(param_1 + 0x1ec) != 0) && (*(int *)(param_1 + 0x70) != 0)) {
          iVar3 = FUN_00012a10(param_1,iVar19 + 0x84,&DAT_000243a4,0x24);
          if (iVar3 == 0) {
            return 1;
          }
          uVar20 = *(undefined4 *)(param_1 + 0x168);
          *(undefined4 *)(iVar3 + 0x14) = uVar20;
          *(undefined1 *)(iVar19 + 0x83) = 0;
          iVar3 = (**(code **)(param_1 + 0x70))
                            (*(undefined4 *)(param_1 + 0x74),0,uVar20,*(undefined4 *)(iVar3 + 0x10),
                             *(undefined4 *)(iVar3 + 0x18));
          if (iVar3 == 0) {
            return 0x15;
          }
          if (*(char *)(iVar19 + 0x83) == '\0') {
            *(undefined1 *)(iVar19 + 0x81) = uVar1;
          }
          else if (((*(char *)(iVar19 + 0x82) == '\0') &&
                   (*(code **)(param_1 + 0x6c) != (code *)0x0)) &&
                  (iVar19 = (**(code **)(param_1 + 0x6c))(*(undefined4 *)(param_1 + 4)), iVar19 == 0
                  )) {
            return 0x16;
          }
        }
      }
      *(undefined4 *)(param_1 + 0x118) = 0x16951;
      iVar19 = FUN_00016950(param_1,param_3,param_4,param_7);
      return iVar19;
    case 3:
      iVar3 = *(int *)(param_1 + 0x54);
      goto joined_r0x00015c5c;
    case 4:
      if (*(int *)(param_1 + 0x54) == 0) {
        *(undefined4 *)(param_1 + 0x144) = 0;
        break;
      }
      iVar3 = FUN_00013094(param_1 + 0x1a0,local_50,param_3,param_6,puVar9);
      *(int *)(param_1 + 0x140) = iVar3;
      if (iVar3 == 0) {
        return 1;
      }
      *(undefined4 *)(param_1 + 0x144) = 0;
      *(undefined4 *)(param_1 + 0x148) = 0;
      *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(param_1 + 0x1ac);
      goto LAB_00014c20;
    case 5:
      bVar23 = false;
      *(undefined1 *)(param_1 + 0x1e9) = 0;
      *(undefined1 *)(iVar19 + 0x81) = 1;
      if (*(int *)(param_1 + 0x54) == 0) {
        bVar23 = true;
        *(undefined **)(param_1 + 0x144) = &DAT_000243a4;
      }
      else {
        iVar3 = FUN_00013094(param_1 + 0x1a0,local_50,param_3 + local_50[0x11],
                             param_6 - local_50[0x11],puVar9);
        *(int *)(param_1 + 0x144) = iVar3;
        if (iVar3 == 0) {
          return 1;
        }
        *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(param_1 + 0x1ac);
      }
      if ((((*(char *)(iVar19 + 0x82) == '\0') && (*(int *)(param_1 + 0x1ec) == 0)) &&
          (*(code **)(param_1 + 0x6c) != (code *)0x0)) &&
         (iVar3 = (**(code **)(param_1 + 0x6c))(*(undefined4 *)(param_1 + 4)), iVar3 == 0)) {
        return 0x16;
      }
      if (*(int *)(param_1 + 0x13c) == 0) {
        iVar3 = FUN_00012a10(param_1,iVar19 + 0x84,&DAT_000243a4,0x24);
        *(int *)(param_1 + 0x13c) = iVar3;
        if (iVar3 == 0) {
          return 1;
        }
        *(undefined4 *)(iVar3 + 0x18) = 0;
      }
      if (*(char *)(iVar19 + 0x80) == '\0') {
LAB_00014fb8:
        if (bVar23) break;
      }
      else {
        iVar3 = *(int *)(param_1 + 0x13c);
LAB_00015542:
        uVar20 = FUN_00013094(iVar19 + 0x50,local_50,param_3 + local_50[0x11],
                              param_6 - local_50[0x11],puVar9);
        iVar5 = *(int *)(param_1 + 0x13c);
        *(undefined4 *)(iVar3 + 0x10) = uVar20;
        if (*(int *)(iVar5 + 0x10) == 0) {
          return 1;
        }
        uVar20 = *(undefined4 *)(iVar19 + 0x5c);
        iVar3 = *(int *)(param_1 + 0x88);
        *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(param_1 + 0x168);
        *(undefined4 *)(iVar19 + 0x60) = uVar20;
        if ((iVar3 == 0) && (bVar23)) break;
      }
      goto LAB_00014c20;
    case 6:
      bVar23 = false;
      *(undefined1 *)(param_1 + 0x1e9) = 0;
      iVar3 = FUN_00012a10(param_1,iVar19 + 0x84,&DAT_000243a4,0x24);
      *(int *)(param_1 + 0x13c) = iVar3;
      if (iVar3 == 0) {
        return 1;
      }
      *(undefined1 *)(iVar19 + 0x81) = 1;
      if (*(int *)(param_1 + 0x54) == 0) goto switchD_00014b06_caseD_e;
      iVar3 = (*(code *)local_50[0xe])(local_50,param_3,param_6,unaff_r8);
      if (iVar3 == 0) {
        return 0x20;
      }
      iVar3 = FUN_00013094(param_1 + 0x1a0,local_50,param_3 + local_50[0x11],
                           param_6 - local_50[0x11],puVar9);
      if (iVar3 == 0) {
        return 1;
      }
      uVar20 = FUN_000127d0();
      *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(param_1 + 0x1ac);
      *(undefined4 *)(param_1 + 0x148) = uVar20;
      if ((*(char *)(iVar19 + 0x80) == '\0') || (*(int *)(param_1 + 0x13c) == 0)) goto LAB_00014c20;
LAB_00014f84:
      iVar3 = FUN_00013094(iVar19 + 0x50,local_50,param_3 + local_50[0x11],param_6 - local_50[0x11],
                           puVar9);
      if (iVar3 == 0) {
        return 1;
      }
      uVar20 = FUN_000127d0();
      uVar18 = *(undefined4 *)(iVar19 + 0x5c);
      iVar3 = *(int *)(param_1 + 0x88);
      *(undefined4 *)(*(int *)(param_1 + 0x13c) + 0x18) = uVar20;
      *(undefined4 *)(iVar19 + 0x60) = uVar18;
      if (iVar3 == 0) goto LAB_00014fb8;
      goto LAB_00014c20;
    case 7:
      if (*(code **)(param_1 + 0x54) == (code *)0x0) break;
      (**(code **)(param_1 + 0x54))
                (*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x140),
                 *(undefined4 *)(param_1 + 0x144),*(undefined4 *)(param_1 + 0x148),1);
      *(undefined4 *)(param_1 + 0x140) = 0;
      piVar4 = *(int **)(param_1 + 0x1a0);
      if (*(int **)(param_1 + 0x1a4) == (int *)0x0) {
LAB_00014df6:
        *(int **)(param_1 + 0x1a4) = piVar4;
      }
      else {
        piVar8 = *(int **)(param_1 + 0x1a4);
        if (piVar4 != (int *)0x0) {
          while( true ) {
            piVar11 = (int *)*piVar4;
            *piVar4 = (int)piVar8;
            if (piVar11 == (int *)0x0) break;
            piVar8 = piVar4;
            piVar4 = piVar11;
          }
          goto LAB_00014df6;
        }
      }
LAB_00014dfa:
      *(undefined4 *)(param_1 + 0x1a0) = 0;
      *(undefined4 *)(param_1 + 0x1ac) = 0;
      *(undefined4 *)(param_1 + 0x1b0) = 0;
      *(undefined4 *)(param_1 + 0x1a8) = 0;
      goto LAB_00014c20;
    case 8:
      bVar23 = true;
      if (*(int *)(param_1 + 0x140) != 0) {
        (**(code **)(param_1 + 0x54))
                  (*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 0x140),
                   *(undefined4 *)(param_1 + 0x144),*(undefined4 *)(param_1 + 0x148),0);
        piVar4 = *(int **)(param_1 + 0x1a0);
        if (*(int **)(param_1 + 0x1a4) == (int *)0x0) {
LAB_00014ff4:
          *(int **)(param_1 + 0x1a4) = piVar4;
        }
        else {
          piVar8 = *(int **)(param_1 + 0x1a4);
          if (piVar4 != (int *)0x0) {
            while( true ) {
              piVar11 = (int *)*piVar4;
              *piVar4 = (int)piVar8;
              if (piVar11 == (int *)0x0) break;
              piVar8 = piVar4;
              piVar4 = piVar11;
            }
            goto LAB_00014ff4;
          }
        }
        *(undefined4 *)(param_1 + 0x1a0) = 0;
        bVar23 = false;
        *(undefined4 *)(param_1 + 0x1b0) = 0;
        *(undefined4 *)(param_1 + 0x1a8) = 0;
        *(undefined4 *)(param_1 + 0x1ac) = 0;
      }
      if ((*(int *)(param_1 + 0x144) != 0) || (*(char *)(param_1 + 0x1e9) != '\0')) {
        uVar1 = *(undefined1 *)(iVar19 + 0x81);
        *(undefined1 *)(iVar19 + 0x81) = 1;
        if ((*(int *)(param_1 + 0x1ec) != 0) && (*(int *)(param_1 + 0x70) != 0)) {
          iVar3 = FUN_00012a10(param_1,iVar19 + 0x84,&DAT_000243a4,0x24);
          if (iVar3 == 0) {
            return 1;
          }
          if (*(char *)(param_1 + 0x1e9) == '\0') {
            uVar20 = *(undefined4 *)(iVar3 + 0x14);
          }
          else {
            uVar20 = *(undefined4 *)(param_1 + 0x168);
            *(undefined4 *)(iVar3 + 0x14) = uVar20;
          }
          *(undefined1 *)(iVar19 + 0x83) = 0;
          iVar3 = (**(code **)(param_1 + 0x70))
                            (*(undefined4 *)(param_1 + 0x74),0,uVar20,*(undefined4 *)(iVar3 + 0x10),
                             *(undefined4 *)(iVar3 + 0x18));
          if (iVar3 == 0) {
            return 0x15;
          }
          if (*(char *)(iVar19 + 0x83) == '\0') {
            if (*(int *)(param_1 + 0x144) == 0) {
              *(undefined1 *)(iVar19 + 0x81) = uVar1;
            }
          }
          else if (((*(char *)(iVar19 + 0x82) == '\0') &&
                   (*(code **)(param_1 + 0x6c) != (code *)0x0)) &&
                  (iVar3 = (**(code **)(param_1 + 0x6c))(*(undefined4 *)(param_1 + 4)), iVar3 == 0))
          {
            return 0x16;
          }
        }
        *(undefined1 *)(param_1 + 0x1e9) = 0;
      }
      if (*(code **)(param_1 + 0x58) == (code *)0x0) goto LAB_00014fb8;
      (**(code **)(param_1 + 0x58))(*(undefined4 *)(param_1 + 4));
      goto LAB_00014c20;
    case 9:
      iVar3 = (*(code *)local_50[0xc])(local_50,param_3,param_6);
      if (iVar3 == 0) {
        if (*(char *)(iVar19 + 0x80) == '\0') goto LAB_0001596c;
        iVar3 = FUN_00013094(iVar19 + 0x50,local_50,param_3,param_6,puVar9);
        if (iVar3 == 0) {
          return 1;
        }
        piVar4 = (int *)FUN_00012a10(param_1,iVar19,iVar3,0x24);
        *(int **)(param_1 + 0x13c) = piVar4;
        if (piVar4 == (int *)0x0) {
          return 1;
        }
        if (*piVar4 == iVar3) {
          *(undefined4 *)(iVar19 + 0x60) = *(undefined4 *)(iVar19 + 0x5c);
          *(undefined1 *)((int)piVar4 + 0x21) = 0;
          iVar3 = *(int *)(param_1 + 0x1dc);
          piVar4[6] = 0;
          bVar23 = false;
          if (iVar3 == 0) {
            bVar23 = *(int *)(param_1 + 300) == 0;
          }
          *(bool *)((int)piVar4 + 0x22) = bVar23;
          iVar3 = *(int *)(param_1 + 0x88);
          goto joined_r0x00015c5c;
        }
        *(undefined4 *)(iVar19 + 0x5c) = *(undefined4 *)(iVar19 + 0x60);
        *(undefined4 *)(param_1 + 0x13c) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x13c) = 0;
      }
      break;
    case 10:
      if (*(char *)(iVar19 + 0x80) == '\0') {
LAB_0001596c:
        *(undefined4 *)(iVar19 + 0x5c) = *(undefined4 *)(iVar19 + 0x60);
        *(undefined4 *)(param_1 + 0x13c) = 0;
      }
      else {
        iVar3 = FUN_00013094(iVar19 + 0x50,local_50,param_3,param_6,puVar9);
        if (iVar3 == 0) {
          return 1;
        }
        piVar4 = (int *)FUN_00012a10(param_1,iVar19 + 0x84,iVar3,0x24);
        *(int **)(param_1 + 0x13c) = piVar4;
        if (piVar4 == (int *)0x0) {
          return 1;
        }
        if (*piVar4 == iVar3) {
          bVar23 = false;
          *(undefined4 *)(iVar19 + 0x60) = *(undefined4 *)(iVar19 + 0x5c);
          *(undefined1 *)((int)piVar4 + 0x21) = 1;
          iVar3 = *(int *)(param_1 + 0x1dc);
          piVar4[6] = 0;
          if (iVar3 == 0) {
            bVar23 = *(int *)(param_1 + 300) == 0;
          }
          *(bool *)((int)piVar4 + 0x22) = bVar23;
          iVar3 = *(int *)(param_1 + 0x88);
          goto joined_r0x00015c5c;
        }
        *(undefined4 *)(iVar19 + 0x5c) = *(undefined4 *)(iVar19 + 0x60);
        *(undefined4 *)(param_1 + 0x13c) = 0;
      }
      break;
    case 0xb:
      if (*(char *)(iVar19 + 0x80) != '\0') {
        iVar5 = *(int *)(param_1 + 0x88);
        goto joined_r0x00015302;
      }
      break;
    case 0xc:
      if (*(char *)(iVar19 + 0x80) != '\0') {
        iVar3 = FUN_00013780(param_1,local_50,param_3 + local_50[0x11],param_6 - local_50[0x11]);
        puVar9 = *(undefined4 **)(param_1 + 0x13c);
        if (puVar9 == (undefined4 *)0x0) {
          *(undefined4 *)(iVar19 + 0x74) = *(undefined4 *)(iVar19 + 0x78);
        }
        else {
          iVar6 = *(int *)(iVar19 + 0x74);
          iVar5 = *(int *)(iVar19 + 0x78);
          pcVar21 = *(code **)(param_1 + 0x88);
          puVar9[1] = iVar5;
          iVar5 = iVar6 - iVar5;
          puVar9[2] = iVar5;
          *(int *)(iVar19 + 0x78) = iVar6;
          if (pcVar21 != (code *)0x0) {
            *piVar22 = param_3;
            (*pcVar21)(*(undefined4 *)(param_1 + 4),*puVar9,*(undefined1 *)((int)puVar9 + 0x21),
                       puVar9[1],iVar5,*(undefined4 *)(param_1 + 0x168),0,0,0);
            goto joined_r0x00015aae;
          }
        }
        if (iVar3 != 0) {
          return iVar3;
        }
      }
      break;
    case 0xd:
      if ((*(char *)(iVar19 + 0x80) != '\0') && (iVar3 = *(int *)(param_1 + 0x13c), iVar3 != 0)) {
        bVar23 = true;
        goto LAB_00015542;
      }
      break;
    case 0xe:
switchD_00014b06_caseD_e:
      iVar3 = (*(code *)local_50[0xe])(local_50,param_3,param_6,unaff_r8);
      if (iVar3 == 0) {
        return 0x20;
      }
      if ((*(char *)(iVar19 + 0x80) != '\0') && (bVar23 = true, *(int *)(param_1 + 0x13c) != 0))
      goto LAB_00014f84;
      break;
    case 0xf:
      if (((*(char *)(iVar19 + 0x80) == '\0') ||
          (puVar9 = *(undefined4 **)(param_1 + 0x13c), puVar9 == (undefined4 *)0x0)) ||
         (pcVar21 = *(code **)(param_1 + 0x88), pcVar21 == (code *)0x0)) break;
      *piVar22 = param_3;
      (*pcVar21)(*(undefined4 *)(param_1 + 4),*puVar9,*(undefined1 *)((int)puVar9 + 0x21),0,0,
                 puVar9[5],puVar9[4],puVar9[6],0);
      goto LAB_00014c20;
    case 0x10:
      if ((*(char *)(iVar19 + 0x80) == '\0') || (iVar3 = *(int *)(param_1 + 0x13c), iVar3 == 0))
      break;
      uVar20 = FUN_00013094(iVar19 + 0x50,local_50,param_3,param_6,puVar9);
      puVar9 = *(undefined4 **)(param_1 + 0x13c);
      *(undefined4 *)(iVar3 + 0x1c) = uVar20;
      if (puVar9[7] == 0) {
        return 1;
      }
      pcVar21 = *(code **)(param_1 + 0x5c);
      *(undefined4 *)(iVar19 + 0x60) = *(undefined4 *)(iVar19 + 0x5c);
      if (pcVar21 == (code *)0x0) {
        pcVar21 = *(code **)(param_1 + 0x88);
        if (pcVar21 == (code *)0x0) break;
        *piVar22 = param_3;
        (*pcVar21)(*(undefined4 *)(param_1 + 4),*puVar9,0,0,0,puVar9[5],puVar9[4],puVar9[6],
                   puVar9[7]);
      }
      else {
        *piVar22 = param_3;
        (*pcVar21)(*(undefined4 *)(param_1 + 4),*puVar9,puVar9[5],puVar9[4],puVar9[6],puVar9[7]);
      }
      goto LAB_00014c20;
    case 0x11:
      iVar3 = *(int *)(param_1 + 0x60);
      goto joined_r0x00015c5c;
    case 0x12:
      *(undefined4 *)(param_1 + 0x150) = 0;
      *(undefined4 *)(param_1 + 0x154) = 0;
      if (*(int *)(param_1 + 0x60) == 0) break;
      iVar3 = FUN_00013094(param_1 + 0x1a0,local_50,param_3,param_6,puVar9);
      *(int *)(param_1 + 0x150) = iVar3;
      if (iVar3 == 0) {
        return 1;
      }
      *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(param_1 + 0x1ac);
      goto LAB_00014c20;
    case 0x13:
      if ((*(int *)(param_1 + 0x150) == 0) || (*(int *)(param_1 + 0x60) == 0)) {
        bVar23 = true;
      }
      else {
        iVar3 = FUN_00013094(param_1 + 0x1a0,local_50,param_3 + local_50[0x11],
                             param_6 - local_50[0x11],puVar9);
        if (iVar3 == 0) {
          return 1;
        }
        *piVar22 = param_3;
        bVar23 = false;
        (**(code **)(param_1 + 0x60))
                  (*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x150),
                   *(undefined4 *)(param_1 + 0x168),iVar3,*(undefined4 *)(param_1 + 0x154));
      }
      piVar4 = *(int **)(param_1 + 0x1a0);
      if (*(int **)(param_1 + 0x1a4) == (int *)0x0) goto LAB_000153f6;
      piVar8 = *(int **)(param_1 + 0x1a4);
      if (piVar4 != (int *)0x0) {
        while( true ) {
          piVar11 = (int *)*piVar4;
          *piVar4 = (int)piVar8;
          if (piVar11 == (int *)0x0) break;
          piVar8 = piVar4;
          piVar4 = piVar11;
        }
        goto LAB_000153f6;
      }
      goto LAB_000153fa;
    case 0x14:
      if ((*(int *)(param_1 + 0x154) == 0) ||
         (pcVar21 = *(code **)(param_1 + 0x60), pcVar21 == (code *)0x0)) {
        bVar23 = true;
      }
      else {
        *piVar22 = param_3;
        bVar23 = false;
        (*pcVar21)(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x150),
                   *(undefined4 *)(param_1 + 0x168),0,*(undefined4 *)(param_1 + 0x154));
      }
      piVar4 = *(int **)(param_1 + 0x1a0);
      if (*(int **)(param_1 + 0x1a4) != (int *)0x0) {
        piVar8 = *(int **)(param_1 + 0x1a4);
        if (piVar4 == (int *)0x0) goto LAB_000153fa;
        while( true ) {
          piVar11 = (int *)*piVar4;
          *piVar4 = (int)piVar8;
          if (piVar11 == (int *)0x0) break;
          piVar8 = piVar4;
          piVar4 = piVar11;
        }
      }
LAB_000153f6:
      *(int **)(param_1 + 0x1a4) = piVar4;
LAB_000153fa:
      *(undefined4 *)(param_1 + 0x1a0) = 0;
      *(undefined4 *)(param_1 + 0x1ac) = 0;
      *(undefined4 *)(param_1 + 0x1b0) = 0;
      *(undefined4 *)(param_1 + 0x1a8) = 0;
      if (bVar23) break;
      goto LAB_00014c20;
    case 0x15:
      iVar3 = (*(code *)local_50[0xe])(local_50,param_3,param_6,unaff_r8);
      if (iVar3 == 0) {
        return 0x20;
      }
      if (*(int *)(param_1 + 0x150) == 0) break;
      iVar3 = FUN_00013094(param_1 + 0x1a0,local_50,param_3 + local_50[0x11],
                           param_6 - local_50[0x11],puVar9);
      if (iVar3 == 0) {
        return 1;
      }
      uVar20 = FUN_000127d0();
      *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(param_1 + 0x1ac);
      *(undefined4 *)(param_1 + 0x154) = uVar20;
      goto LAB_00014c20;
    case 0x16:
      iVar3 = FUN_0001337c(param_1,local_50,param_3,param_6);
      *(int *)(param_1 + 0x15c) = iVar3;
      if (iVar3 == 0) {
        return 1;
      }
      *(undefined4 *)(param_1 + 0x14c) = 0;
      *(undefined2 *)(param_1 + 0x160) = 0;
      goto switchD_00014b06_caseD_21;
    case 0x17:
      *(undefined1 *)(param_1 + 0x160) = 1;
      *(char **)(param_1 + 0x14c) = "CDATA";
      goto switchD_00014b06_caseD_21;
    case 0x18:
      *(undefined1 *)(param_1 + 0x161) = 1;
      *(undefined **)(param_1 + 0x14c) = &DAT_000243b0;
      goto switchD_00014b06_caseD_21;
    case 0x19:
      *(char **)(param_1 + 0x14c) = "IDREF";
      goto switchD_00014b06_caseD_21;
    case 0x1a:
      *(char **)(param_1 + 0x14c) = "IDREFS";
      goto switchD_00014b06_caseD_21;
    case 0x1b:
      *(char **)(param_1 + 0x14c) = "ENTITY";
      goto switchD_00014b06_caseD_21;
    case 0x1c:
      *(char **)(param_1 + 0x14c) = "ENTITIES";
      goto switchD_00014b06_caseD_21;
    case 0x1d:
      *(char **)(param_1 + 0x14c) = "NMTOKEN";
      goto switchD_00014b06_caseD_21;
    case 0x1e:
      *(char **)(param_1 + 0x14c) = "NMTOKENS";
      goto switchD_00014b06_caseD_21;
    case 0x1f:
    case 0x20:
      if ((*(char *)(iVar19 + 0x80) == '\0') || (*(int *)(param_1 + 0x84) == 0)) break;
      if (*(int *)(param_1 + 0x14c) == 0) {
        if (iVar3 == 0x20) {
          pcVar15 = "NOTATION(";
        }
        else {
          pcVar15 = "(";
        }
      }
      else {
        pcVar15 = "|";
      }
      do {
        pcVar14 = *(char **)(param_1 + 0x1ac);
        if (pcVar14 == *(char **)(param_1 + 0x1a8)) {
          iVar3 = FUN_00012f48(param_1 + 0x1a0);
          if (iVar3 == 0) {
            return 1;
          }
          pcVar14 = *(char **)(param_1 + 0x1ac);
        }
        *(char **)(param_1 + 0x1ac) = pcVar14 + 1;
        *pcVar14 = *pcVar15;
        pcVar15 = pcVar15 + 1;
      } while (*pcVar15 != '\0');
      if (*(int *)(param_1 + 0x1b0) == 0) {
        return 1;
      }
      iVar3 = FUN_00013040(param_1 + 0x1a0,local_50,param_3,param_6);
      if (iVar3 == 0) {
        return 1;
      }
      *(undefined4 *)(param_1 + 0x14c) = *(undefined4 *)(param_1 + 0x1b0);
      goto LAB_00014c20;
    case 0x21:
      goto switchD_00014b06_caseD_21;
    case 0x22:
      iVar3 = FUN_0001412c(param_1,local_50,param_3,param_6);
      *(int *)(param_1 + 0x158) = iVar3;
      if (iVar3 == 0) {
        return 1;
      }
switchD_00014b06_caseD_21:
      if (*(char *)(iVar19 + 0x80) != '\0') {
        iVar3 = *(int *)(param_1 + 0x84);
joined_r0x00015c5c:
        if (iVar3 != 0) goto LAB_00014c20;
      }
      break;
    case 0x23:
    case 0x24:
      if (*(char *)(iVar19 + 0x80) != '\0') {
        iVar5 = FUN_00013f00(*(undefined4 *)(param_1 + 0x158),*(undefined4 *)(param_1 + 0x15c),
                             *(undefined1 *)(param_1 + 0x160),*(undefined1 *)(param_1 + 0x161),0,
                             param_1 + 0xc,param_1 + 0x10);
        if (iVar5 == 0) {
          return 1;
        }
        pcVar21 = *(code **)(param_1 + 0x84);
        if ((pcVar21 != (code *)0x0) &&
           (pcVar15 = *(char **)(param_1 + 0x14c), pcVar15 != (char *)0x0)) {
          if ((*pcVar15 == '(') || ((*pcVar15 == 'N' && (pcVar15[1] == 'O')))) {
            puVar17 = *(undefined1 **)(param_1 + 0x1ac);
            if (puVar17 == *(undefined1 **)(param_1 + 0x1a8)) {
              iVar5 = FUN_00012f48(param_1 + 0x1a0);
              if (iVar5 == 0) {
                return 1;
              }
              puVar17 = *(undefined1 **)(param_1 + 0x1ac);
            }
            *(undefined1 **)(param_1 + 0x1ac) = puVar17 + 1;
            *puVar17 = 0x29;
            puVar17 = *(undefined1 **)(param_1 + 0x1ac);
            if (puVar17 == *(undefined1 **)(param_1 + 0x1a8)) {
              iVar5 = FUN_00012f48(param_1 + 0x1a0);
              if (iVar5 == 0) {
                return 1;
              }
              puVar17 = *(undefined1 **)(param_1 + 0x1ac);
            }
            *(undefined1 **)(param_1 + 0x1ac) = puVar17 + 1;
            *puVar17 = 0;
            uVar20 = *(undefined4 *)(param_1 + 0x1b0);
            pcVar21 = *(code **)(param_1 + 0x84);
            *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(param_1 + 0x1ac);
            *(undefined4 *)(param_1 + 0x14c) = uVar20;
          }
          puVar7 = *(undefined4 **)(param_1 + 0x158);
          puVar9 = *(undefined4 **)(param_1 + 0x15c);
          *piVar22 = param_3;
          (*pcVar21)(*(undefined4 *)(param_1 + 4),*puVar7,*puVar9,*(undefined4 *)(param_1 + 0x14c),0
                     ,iVar3 == 0x24);
          piVar4 = *(int **)(param_1 + 0x1a0);
          if (*(int **)(param_1 + 0x1a4) != (int *)0x0) {
            piVar8 = *(int **)(param_1 + 0x1a4);
            if (piVar4 == (int *)0x0) goto LAB_00014dfa;
            while( true ) {
              piVar11 = (int *)*piVar4;
              *piVar4 = (int)piVar8;
              if (piVar11 == (int *)0x0) break;
              piVar8 = piVar4;
              piVar4 = piVar11;
            }
          }
          goto LAB_00014df6;
        }
      }
      break;
    case 0x25:
    case 0x26:
      if (*(char *)(iVar19 + 0x80) != '\0') {
        iVar5 = FUN_00014300(param_1,local_50,*(undefined1 *)(param_1 + 0x160),
                             param_3 + local_50[0x11],param_6 - local_50[0x11],iVar19 + 0x50);
        if (iVar5 != 0) {
          return iVar5;
        }
        uVar18 = *(undefined4 *)(iVar19 + 0x60);
        uVar20 = *(undefined4 *)(param_1 + 0x15c);
        *(undefined4 *)(iVar19 + 0x60) = *(undefined4 *)(iVar19 + 0x5c);
        iVar5 = FUN_00013f00(*(undefined4 *)(param_1 + 0x158),uVar20,
                             *(undefined1 *)(param_1 + 0x160),0,uVar18,param_1 + 0xc,param_1 + 0x10)
        ;
        if (iVar5 == 0) {
          return 1;
        }
        pcVar21 = *(code **)(param_1 + 0x84);
        if ((pcVar21 != (code *)0x0) &&
           (pcVar15 = *(char **)(param_1 + 0x14c), pcVar15 != (char *)0x0)) {
          if ((*pcVar15 == '(') || ((*pcVar15 == 'N' && (pcVar15[1] == 'O')))) {
            puVar17 = *(undefined1 **)(param_1 + 0x1ac);
            if (puVar17 == *(undefined1 **)(param_1 + 0x1a8)) {
              iVar5 = FUN_00012f48(param_1 + 0x1a0);
              if (iVar5 == 0) {
                return 1;
              }
              puVar17 = *(undefined1 **)(param_1 + 0x1ac);
            }
            *(undefined1 **)(param_1 + 0x1ac) = puVar17 + 1;
            *puVar17 = 0x29;
            puVar17 = *(undefined1 **)(param_1 + 0x1ac);
            if (puVar17 == *(undefined1 **)(param_1 + 0x1a8)) {
              iVar5 = FUN_00012f48(param_1 + 0x1a0);
              if (iVar5 == 0) {
                return 1;
              }
              puVar17 = *(undefined1 **)(param_1 + 0x1ac);
            }
            *(undefined1 **)(param_1 + 0x1ac) = puVar17 + 1;
            *puVar17 = 0;
            uVar20 = *(undefined4 *)(param_1 + 0x1b0);
            pcVar21 = *(code **)(param_1 + 0x84);
            *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(param_1 + 0x1ac);
            *(undefined4 *)(param_1 + 0x14c) = uVar20;
          }
          puVar7 = *(undefined4 **)(param_1 + 0x15c);
          puVar9 = *(undefined4 **)(param_1 + 0x158);
          *piVar22 = param_3;
          (*pcVar21)(*(undefined4 *)(param_1 + 4),*puVar9,*puVar7,*(undefined4 *)(param_1 + 0x14c),
                     uVar18,iVar3 == 0x26);
          piVar4 = *(int **)(param_1 + 0x1a0);
          if (*(int **)(param_1 + 0x1a4) != (int *)0x0) {
            piVar8 = *(int **)(param_1 + 0x1a4);
            if (piVar4 == (int *)0x0) goto LAB_00014dfa;
            while( true ) {
              piVar11 = (int *)*piVar4;
              *piVar4 = (int)piVar8;
              if (piVar11 == (int *)0x0) break;
              piVar8 = piVar4;
              piVar4 = piVar11;
            }
          }
          goto LAB_00014df6;
        }
      }
      break;
    case 0x27:
switchD_00014b06_caseD_27:
      iVar5 = *(int *)(param_1 + 0x80);
joined_r0x00015302:
      if (iVar5 == 0) break;
      goto LAB_00014c20;
    case 0x28:
      if (*(int *)(param_1 + 0x80) == 0) break;
      iVar3 = FUN_0001412c(param_1,local_50,param_3,param_6);
      *(int *)(param_1 + 0x158) = iVar3;
      if (iVar3 == 0) {
        return 1;
      }
      *(undefined4 *)(iVar19 + 0xb0) = 0;
      *(undefined4 *)(iVar19 + 0xb4) = 0;
      *(undefined1 *)(iVar19 + 0xa0) = 1;
      goto LAB_00014c20;
    case 0x29:
    case 0x2a:
      if (*(char *)(iVar19 + 0xa0) != '\0') {
        if (*(int *)(param_1 + 0x80) != 0) {
          puVar9 = (undefined4 *)(**(code **)(param_1 + 0xc))(0x14);
          if (puVar9 == (undefined4 *)0x0) {
            return 1;
          }
          puVar7 = *(undefined4 **)(param_1 + 0x158);
          puVar9[2] = 0;
          puVar9[3] = 0;
          if (iVar3 == 0x29) {
            uVar20 = 2;
          }
          else {
            uVar20 = 1;
          }
          puVar9[4] = 0;
          *puVar9 = uVar20;
          puVar9[1] = 0;
          pcVar21 = *(code **)(param_1 + 0x80);
          *piVar22 = param_3;
          (*pcVar21)(*(undefined4 *)(param_1 + 4),*puVar7,puVar9);
          *(undefined1 *)(iVar19 + 0xa0) = 0;
          goto LAB_00014c20;
        }
        *(undefined1 *)(iVar19 + 0xa0) = 0;
      }
      break;
    case 0x2b:
      if (*(char *)(iVar19 + 0xa0) != '\0') {
        iVar5 = *(int *)(param_1 + 0x80);
        *(undefined4 *)
         (*(int *)(iVar19 + 0xa4) +
         *(int *)(*(int *)(iVar19 + 0xb8) + (*(int *)(iVar19 + 0xb4) + 0x3fffffff) * 4) * 0x1c) = 3;
        goto joined_r0x00015302;
      }
      break;
    case 0x2c:
      uVar12 = *(uint *)(param_1 + 0x104);
      uVar10 = *(uint *)(param_1 + 0x1d4);
      if (uVar12 < uVar10) {
        iVar3 = *(int *)(param_1 + 0x1d0);
      }
      else {
        if (uVar10 == 0) {
          *(undefined4 *)(param_1 + 0x1d4) = 0x20;
          iVar3 = (**(code **)(param_1 + 0xc))();
          *(int *)(param_1 + 0x1d0) = iVar3;
          if (iVar3 == 0) {
            return 1;
          }
        }
        else {
          *(uint *)(param_1 + 0x1d4) = uVar10 << 1;
          iVar3 = (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x1d0));
          if (iVar3 == 0) {
            return 1;
          }
          iVar5 = *(int *)(iVar19 + 0xb8);
          *(int *)(param_1 + 0x1d0) = iVar3;
          if (iVar5 != 0) {
            iVar5 = (**(code **)(param_1 + 0x10))(iVar5,*(int *)(param_1 + 0x1d4) << 2);
            if (iVar5 == 0) {
              return 1;
            }
            iVar3 = *(int *)(param_1 + 0x1d0);
            uVar12 = *(uint *)(param_1 + 0x104);
            *(int *)(iVar19 + 0xb8) = iVar5;
            goto LAB_0001571c;
          }
        }
        uVar12 = *(uint *)(param_1 + 0x104);
      }
LAB_0001571c:
      *(undefined1 *)(iVar3 + uVar12) = 0;
      if (*(char *)(iVar19 + 0xa0) != '\0') {
        iVar3 = FUN_000128a0(param_1);
        if (iVar3 < 0) {
          return 1;
        }
        iVar6 = *(int *)(iVar19 + 0xa4);
        *(int *)(*(int *)(iVar19 + 0xb8) + *(int *)(iVar19 + 0xb4) * 4) = iVar3;
        iVar5 = *(int *)(param_1 + 0x80);
        *(int *)(iVar19 + 0xb4) = *(int *)(iVar19 + 0xb4) + 1;
        *(undefined4 *)(iVar6 + iVar3 * 0x1c) = 6;
        goto joined_r0x00015302;
      }
      break;
    case 0x2d:
      uVar20 = 0;
      goto LAB_0001560e;
    case 0x2e:
      uVar20 = 2;
      goto LAB_0001560e;
    case 0x2f:
      uVar20 = 1;
      goto LAB_0001560e;
    case 0x30:
      uVar20 = 3;
LAB_0001560e:
      if (*(char *)(iVar19 + 0xa0) != '\0') {
        if (*(int *)(param_1 + 0x80) != 0) {
          iVar3 = *(int *)(iVar19 + 0xb4) + -1;
          *(int *)(iVar19 + 0xb4) = iVar3;
          *(undefined4 *)
           (*(int *)(*(int *)(iVar19 + 0xb8) + iVar3 * 4) * 0x1c + *(int *)(iVar19 + 0xa4) + 4) =
               uVar20;
          if (iVar3 == 0) {
            iVar5 = *(int *)(param_1 + 0x164);
            iVar3 = (**(code **)(param_1 + 0xc))
                              (*(int *)(iVar5 + 0xb0) * 0x14 + *(int *)(iVar5 + 0xa8));
            if (iVar3 == 0) {
              return 1;
            }
            iStack_30 = iVar3 + 0x14;
            local_2c[0] = *(int *)(iVar5 + 0xb0) * 0x14 + iVar3;
            FUN_00012960(param_1,0,iVar3,&iStack_30,local_2c);
            puVar9 = *(undefined4 **)(param_1 + 0x158);
            *piVar22 = param_3;
            (**(code **)(param_1 + 0x80))(*(undefined4 *)(param_1 + 4),*puVar9,iVar3);
            *(undefined1 *)(iVar19 + 0xa0) = 0;
            *(undefined4 *)(iVar19 + 0xa8) = 0;
          }
          goto LAB_00014c20;
        }
        iVar3 = *(int *)(iVar19 + 0xb4) + -1;
        *(int *)(iVar19 + 0xb4) = iVar3;
        *(undefined4 *)
         (*(int *)(*(int *)(iVar19 + 0xb8) + iVar3 * 4) * 0x1c + *(int *)(iVar19 + 0xa4) + 4) =
             uVar20;
        if (iVar3 == 0) {
          *(undefined1 *)(iVar19 + 0xa0) = 0;
          *(undefined4 *)(iVar19 + 0xa8) = 0;
        }
      }
      break;
    case 0x31:
      iVar3 = *(int *)(param_1 + 0x1d0);
      iVar6 = *(int *)(param_1 + 0x104);
      if (*(char *)(iVar3 + iVar6) == ',') {
        return 2;
      }
      if (*(char *)(iVar19 + 0xa0) != '\0' && *(char *)(iVar3 + iVar6) == '\0') {
        iVar16 = *(int *)(*(int *)(iVar19 + 0xb8) + (*(int *)(iVar19 + 0xb4) + 0x3fffffff) * 4) *
                 0x1c;
        if (*(int *)(*(int *)(iVar19 + 0xa4) + iVar16) != 3) {
          iVar5 = *(int *)(param_1 + 0x80);
          *(undefined4 *)(*(int *)(iVar19 + 0xa4) + iVar16) = 5;
          *(undefined1 *)(iVar3 + iVar6) = 0x7c;
          goto joined_r0x00015302;
        }
      }
      *(undefined1 *)(iVar3 + iVar6) = 0x7c;
      break;
    case 0x32:
      if (*(char *)(*(int *)(param_1 + 0x1d0) + *(int *)(param_1 + 0x104)) == '|') {
        return 2;
      }
      *(undefined1 *)(*(int *)(param_1 + 0x1d0) + *(int *)(param_1 + 0x104)) = 0x2c;
      if (*(char *)(iVar19 + 0xa0) != '\0') goto switchD_00014b06_caseD_27;
      break;
    case 0x33:
      if (*(char *)(iVar19 + 0xa0) != '\0') {
        uVar20 = 0;
        iVar3 = param_6;
LAB_0001529e:
        iVar5 = FUN_000128a0(param_1);
        if (iVar5 < 0) {
          return 1;
        }
        iVar6 = *(int *)(iVar19 + 0xa4);
        iVar5 = iVar5 * 0x1c;
        *(undefined4 *)(iVar6 + iVar5) = 4;
        *(undefined4 *)(iVar6 + iVar5 + 4) = uVar20;
        piVar4 = (int *)FUN_0001412c(param_1,local_50,param_3,iVar3);
        if (piVar4 == (int *)0x0) {
          return 1;
        }
        iVar3 = *piVar4;
        *(int *)(*(int *)(iVar19 + 0xa4) + iVar5 + 8) = iVar3;
        pcVar15 = (char *)(iVar3 + -1);
        do {
          pcVar14 = pcVar15;
          pcVar15 = pcVar14 + 1;
        } while (*pcVar15 != '\0');
        iVar5 = *(int *)(param_1 + 0x80);
        *(char **)(iVar19 + 0xa8) = pcVar14 + *(int *)(iVar19 + 0xa8) + (2 - iVar3);
        goto joined_r0x00015302;
      }
      break;
    case 0x34:
      if (*(char *)(iVar19 + 0xa0) != '\0') {
        uVar20 = 2;
LAB_00015296:
        iVar3 = param_6 - local_50[0x11];
        goto LAB_0001529e;
      }
      break;
    case 0x35:
      uVar20 = 1;
      if (*(char *)(iVar19 + 0xa0) != '\0') goto LAB_00015296;
      break;
    case 0x36:
      if (*(char *)(iVar19 + 0xa0) != '\0') {
        uVar20 = 3;
        goto LAB_00015296;
      }
      break;
    case 0x37:
      iVar3 = FUN_000132d0(param_1,local_50,param_3,param_6);
      goto joined_r0x0001526c;
    case 0x38:
      iVar3 = FUN_00014178(param_1,local_50,param_3,param_6);
joined_r0x0001526c:
      if (iVar3 == 0) {
        return 1;
      }
      goto LAB_00014c20;
    case 0x39:
      iVar3 = FUN_000130c4(param_1,1,param_3,param_6);
joined_r0x0001525a:
      if (iVar3 != 0) {
        return iVar3;
      }
      local_50 = *(undefined4 **)(param_1 + 0x90);
      goto LAB_00014c20;
    case 0x3a:
      if (*(int *)(param_1 + 0x50) != 0) {
        FUN_000124b8(param_1,local_50,param_3,param_6);
      }
      iVar3 = FUN_000126fc(param_1,local_50,&param_6,param_4,param_7,bVar2);
      if (iVar3 != 0) {
        return iVar3;
      }
      if (param_6 == 0) {
        *(undefined4 *)(param_1 + 0x118) = 0x16ba5;
        return 0;
      }
      goto LAB_00014c20;
    case 0x3b:
    case 0x3c:
      *(undefined1 *)(iVar19 + 0x81) = 1;
      if (*(int *)(param_1 + 0x1ec) == 0) {
        *(char *)(iVar19 + 0x80) = *(char *)(iVar19 + 0x82);
        if (((*(char *)(iVar19 + 0x82) == '\0') && (*(code **)(param_1 + 0x6c) != (code *)0x0)) &&
           (iVar3 = (**(code **)(param_1 + 0x6c))(*(undefined4 *)(param_1 + 4)), iVar3 == 0)) {
          return 0x16;
        }
        break;
      }
      iVar5 = FUN_00013094(iVar19 + 0x50,local_50,param_3 + local_50[0x11],param_6 - local_50[0x11],
                           puVar9);
      if (iVar5 == 0) {
        return 1;
      }
      iVar6 = FUN_00012a10(param_1,iVar19 + 0x84,iVar5,0);
      iVar16 = *(int *)(param_1 + 0x110);
      *(undefined4 *)(iVar19 + 0x5c) = *(undefined4 *)(iVar19 + 0x60);
      if (iVar16 == 0) {
LAB_00015a80:
        if (iVar6 == 0) {
          *(undefined1 *)(iVar19 + 0x80) = *(undefined1 *)(iVar19 + 0x82);
          if ((iVar3 == 0x3c) && (*(code **)(param_1 + 0x78) != (code *)0x0)) {
            (**(code **)(param_1 + 0x78))(*(undefined4 *)(param_1 + 4),iVar5,1);
            goto LAB_00014c20;
          }
          break;
        }
      }
      else {
        if (*(char *)(iVar19 + 0x82) == '\0') {
          if (*(char *)(iVar19 + 0x81) != '\0') goto LAB_00015a80;
        }
        else if (*(int *)(param_1 + 300) != 0) goto LAB_00015a80;
        if (iVar6 == 0) {
          return 0xb;
        }
        if (*(char *)(iVar6 + 0x22) == '\0') {
          return 0x18;
        }
      }
      if (*(char *)(iVar6 + 0x20) != '\0') {
        return 0xc;
      }
      if (*(int *)(iVar6 + 4) == 0) {
        pcVar21 = *(code **)(param_1 + 0x70);
        if (pcVar21 == (code *)0x0) {
          *(undefined1 *)(iVar19 + 0x80) = *(undefined1 *)(iVar19 + 0x82);
          break;
        }
        *(undefined1 *)(iVar19 + 0x83) = 0;
        *(undefined1 *)(iVar6 + 0x20) = 1;
        iVar3 = (*pcVar21)(*(undefined4 *)(param_1 + 0x74),0,*(undefined4 *)(iVar6 + 0x14),
                           *(undefined4 *)(iVar6 + 0x10),*(undefined4 *)(iVar6 + 0x18));
        if (iVar3 == 0) {
          *(undefined1 *)(iVar6 + 0x20) = 0;
          return 0x15;
        }
        *(undefined1 *)(iVar6 + 0x20) = 0;
        if (*(char *)(iVar19 + 0x83) == '\0') {
          *(undefined1 *)(iVar19 + 0x80) = *(undefined1 *)(iVar19 + 0x82);
        }
        else if (((*(char *)(iVar19 + 0x82) == '\0') && (*(code **)(param_1 + 0x6c) != (code *)0x0))
                && (iVar3 = (**(code **)(param_1 + 0x6c))(*(undefined4 *)(param_1 + 4)), iVar3 == 0)
                ) {
          return 0x16;
        }
      }
      else {
        iVar3 = FUN_00015e58(param_1,iVar6,iVar3 == 0x3c);
joined_r0x00015aae:
        if (iVar3 != 0) {
          return iVar3;
        }
      }
      goto LAB_00014c20;
    case -1:
      if (param_5 == 0xc) {
        return 0x11;
      }
      if (param_5 == 0x1c) {
        return 10;
      }
      return 2;
    }
    if (*(int *)(param_1 + 0x50) != 0) {
      FUN_000124b8(param_1,local_50,param_3,param_6);
    }
LAB_00014c20:
    param_3 = param_6;
    if (*(int *)(param_1 + 0x1e0) == 2) {
      return 0x23;
    }
    if (*(int *)(param_1 + 0x1e0) == 3) {
      *param_7 = param_6;
      return 0;
    }
    param_5 = (*(code *)*local_50)(local_50,param_6,param_4,&param_6);
  } while( true );
}
