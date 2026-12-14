// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41c9db84、FUN_41ca0468、FUN_41c9de60、FUN_41c9f628、FUN_41ca01d8，操作全局量 LAB_41c9e36e、LAB_41c9e47c，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_41c9e34c
// 地址：0x41c9e34c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

undefined4 FUN_41c9e34c(int param_1,uint param_2)

{
  char cVar1;
  uint *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  char cVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  char *pcVar15;
  int *piVar16;
  undefined4 uVar17;
  int local_34;
  int local_2c [2];

  pbVar11 = *(byte **)(param_1 + 0xc);
  local_2c[0] = 0;
  piVar16 = local_2c;
  if (*pbVar11 == param_2) {
    *(byte **)(param_1 + 0xc) = pbVar11 + 1;
    uVar17 = FUN_41c9db84(param_1,0x2e,0);
    return uVar17;
  }
LAB_41c9e36e:
  uVar17 = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x30) = 1;
  uVar13 = (uint)*pbVar11;
  if (uVar13 == 0x4c) {
    iVar8 = FUN_41ca0468(param_1);
LAB_41c9e47c:
    *(undefined4 *)(param_1 + 0x30) = uVar17;
    if (iVar8 == 0) {
      return 0;
    }
  }
  else {
    if (uVar13 == 0x54) {
      iVar8 = FUN_41c9de60(param_1);
      goto LAB_41c9e47c;
    }
    if (uVar13 == 0x73) {
      if (pbVar11[1] == 0x72) {
        *(byte **)(param_1 + 0xc) = pbVar11 + 2;
        uVar7 = FUN_41c9f628(param_1);
        uVar5 = FUN_41ca01d8(param_1);
        if (**(char **)(param_1 + 0xc) == 'I') {
          *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
          uVar6 = FUN_41c9ec94(param_1);
          uVar5 = FUN_41c9db84(param_1,4,uVar5,uVar6);
        }
        iVar8 = FUN_41c9db84(param_1,1,uVar7,uVar5);
      }
      else {
        if (pbVar11[1] != 0x70) goto LAB_41c9e392;
        *(byte **)(param_1 + 0xc) = pbVar11 + 2;
        uVar7 = FUN_41c9e830(param_1);
        iVar8 = FUN_41c9db84(param_1,0x4b,uVar7,0);
      }
      goto LAB_41c9e47c;
    }
    if (uVar13 == 0x66) {
      if (pbVar11[1] != 0x70) goto LAB_41c9e392;
      *(byte **)(param_1 + 0xc) = pbVar11 + 2;
      if (pbVar11[2] == 0x54) {
        *(byte **)(param_1 + 0xc) = pbVar11 + 3;
        iVar3 = 0;
      }
      else {
        uVar13 = FUN_41c9de2c(param_1);
        if ((~uVar13 & 0x7fffffff) == 0) goto switchD_41c9e3ba_caseD_2;
        iVar3 = uVar13 + 1;
      }
      iVar14 = *(int *)(param_1 + 0x14);
      if (*(int *)(param_1 + 0x18) <= iVar14) goto switchD_41c9e3ba_caseD_2;
      iVar9 = *(int *)(param_1 + 0x10);
      iVar8 = iVar9 + iVar14 * 0x10;
      *(undefined4 *)(iVar8 + 4) = 0;
      *(int *)(param_1 + 0x14) = iVar14 + 1;
      *(undefined4 *)(iVar9 + iVar14 * 0x10) = 6;
      *(int *)(iVar8 + 8) = iVar3;
    }
    else {
      if (9 < uVar13 - 0x30) {
        if (uVar13 == 0x6f) {
          if (pbVar11[1] == 0x6e) {
            *(byte **)(param_1 + 0xc) = pbVar11 + 2;
            iVar8 = FUN_41ca01d8(param_1);
            goto joined_r0x41c9e4a8;
          }
        }
        else if ((uVar13 == 0x74 || uVar13 == 0x69) && (pbVar11[1] == 0x6c)) {
          pbVar11 = pbVar11 + 2;
          *(byte **)(param_1 + 0xc) = pbVar11;
          if (uVar13 == 0x74) {
            uVar7 = FUN_41c9f628(param_1);
            pbVar11 = *(byte **)(param_1 + 0xc);
          }
          else {
            uVar7 = 0;
          }
          if (pbVar11[1] == 0) goto switchD_41c9e3ba_caseD_2;
          uVar5 = FUN_41c9e34c(param_1,0x45);
          iVar8 = FUN_41c9db84(param_1,0x31,uVar7,uVar5);
          goto LAB_41c9e47c;
        }
LAB_41c9e392:
        puVar2 = (uint *)FUN_41c9fe20(param_1);
        if (puVar2 == (uint *)0x0) goto LAB_41c9e4aa;
        uVar13 = *puVar2;
        if (uVar13 != 0x32) {
          if (uVar13 != 0x34) {
            if ((0x34 < uVar13) || (uVar13 != 0x33)) {
switchD_41c9e3ba_caseD_2:
              *(undefined4 *)(param_1 + 0x30) = uVar17;
              return 0;
            }
            switch(puVar2[2]) {
            case 0:
              goto switchD_41c9e3ba_caseD_0;
            case 1:
              goto switchD_41c9e3ba_caseD_1;
            default:
              goto switchD_41c9e3ba_caseD_2;
            }
          }
          if (**(char **)(param_1 + 0xc) == '_') {
            *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
            uVar7 = FUN_41c9e34c(param_1,0x45);
            goto LAB_41c9e572;
          }
switchD_41c9e3ba_caseD_1:
          uVar7 = FUN_41c9e830(param_1);
          iVar8 = FUN_41c9db84(param_1,0x37,puVar2,uVar7);
          goto LAB_41c9e47c;
        }
        puVar4 = (undefined4 *)puVar2[2];
        pcVar15 = (char *)*puVar4;
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + puVar4[2] + -2;
        cVar10 = *pcVar15;
        if (((cVar10 != 's') || (pcVar15[1] != 't')) || (pcVar15[2] != '\0')) {
          iVar8 = puVar4[3];
          switch(iVar8) {
          case 0:
switchD_41c9e3ba_caseD_0:
            iVar8 = FUN_41c9db84(param_1,0x36,puVar2,0);
            goto LAB_41c9e47c;
          case 1:
            goto switchD_41c9e524_caseD_1;
          case 2:
            if ((*(byte **)puVar2[2])[1] == 99) {
              uVar12 = (uint)**(byte **)puVar2[2];
              uVar13 = uVar12 - 99;
              if (1 < uVar13) {
                uVar13 = uVar12 - 0x72;
              }
              if (1 < uVar13) goto LAB_41c9e640;
              uVar7 = FUN_41c9f628(param_1);
            }
            else {
LAB_41c9e640:
              if (*pcVar15 == 'f') {
                uVar7 = FUN_41c9fe20(param_1);
              }
              else {
                uVar7 = FUN_41c9e830(param_1);
              }
            }
            cVar10 = *pcVar15;
            if (((cVar10 == 'c') && (pcVar15[1] == 'l')) && (pcVar15[2] == '\0')) {
              uVar5 = FUN_41c9e34c(param_1,0x45);
            }
            else if ((((cVar10 == 'd') && (pcVar15[1] == 't')) && (pcVar15[2] == '\0')) ||
                    (((cVar10 == 'p' && (pcVar15[1] == 't')) && (pcVar15[2] == '\0')))) {
              uVar5 = FUN_41ca01d8(param_1);
              if (**(char **)(param_1 + 0xc) == 'I') {
                *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
                uVar6 = FUN_41c9ec94(param_1);
                uVar5 = FUN_41c9db84(param_1,4,uVar5,uVar6);
              }
            }
            else {
              uVar5 = FUN_41c9e830(param_1);
            }
            uVar7 = FUN_41c9db84(param_1,0x39,uVar7,uVar5);
            iVar8 = FUN_41c9db84(param_1,0x38,puVar2,uVar7);
            goto LAB_41c9e47c;
          case 3:
            if (((cVar10 == 'q') && (pcVar15[1] == 'u')) && (pcVar15[2] == '\0')) {
              uVar7 = FUN_41c9e830(param_1);
LAB_41c9e6a6:
              uVar5 = FUN_41c9e830(param_1);
              local_34 = FUN_41c9e830(param_1);
              if (local_34 == 0) {
LAB_41c9e736:
                *(undefined4 *)(param_1 + 0x30) = uVar17;
                return 0;
              }
            }
            else {
              if (*pcVar15 == 'f') {
                uVar7 = FUN_41c9fe20(param_1);
                goto LAB_41c9e6a6;
              }
              if ((*pcVar15 != 'n') || (pcVar15[1] != 'w' && pcVar15[1] != 'a'))
              goto switchD_41c9e3ba_caseD_2;
              local_34 = 0;
              uVar7 = FUN_41c9e34c(param_1,0x5f);
              uVar5 = FUN_41c9f628(param_1);
              pcVar15 = *(char **)(param_1 + 0xc);
              cVar10 = *pcVar15;
              if (cVar10 == 'E') {
                *(char **)(param_1 + 0xc) = pcVar15 + 1;
              }
              else if (cVar10 == 'p') {
                if (pcVar15[1] != 'i') goto switchD_41c9e3ba_caseD_2;
                *(char **)(param_1 + 0xc) = pcVar15 + 2;
                local_34 = FUN_41c9e34c(param_1,0x45);
              }
              else {
                if (cVar10 != 'i') goto switchD_41c9e3ba_caseD_2;
                if (pcVar15[1] != 'l') goto LAB_41c9e736;
                local_34 = FUN_41c9e830(param_1);
              }
            }
            uVar5 = FUN_41c9db84(param_1,0x3c,uVar5,local_34);
            uVar7 = FUN_41c9db84(param_1,0x3b,uVar7,uVar5);
            iVar8 = FUN_41c9db84(param_1,0x3a,puVar2,uVar7);
            goto LAB_41c9e47c;
          default:
            goto switchD_41c9e3ba_caseD_2;
          }
        }
        uVar7 = FUN_41c9f628(param_1);
        goto LAB_41c9e572;
      }
      iVar8 = FUN_41ca01d8(param_1);
joined_r0x41c9e4a8:
      if (iVar8 == 0) {
LAB_41c9e4aa:
        *(undefined4 *)(param_1 + 0x30) = uVar17;
        return 0;
      }
      if (**(char **)(param_1 + 0xc) == 'I') {
        *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
        uVar7 = FUN_41c9ec94(param_1);
        iVar8 = FUN_41c9db84(param_1,4,iVar8,uVar7);
        goto LAB_41c9e47c;
      }
    }
    *(undefined4 *)(param_1 + 0x30) = uVar17;
  }
  iVar8 = FUN_41c9db84(param_1,0x2e,iVar8,0);
  *piVar16 = iVar8;
  if (iVar8 == 0) {
    return 0;
  }
  pbVar11 = *(byte **)(param_1 + 0xc);
  piVar16 = (int *)(iVar8 + 0xc);
  if (*pbVar11 == param_2) {
    *(byte **)(param_1 + 0xc) = pbVar11 + 1;
    return local_2c[0];
  }
  goto LAB_41c9e36e;
switchD_41c9e524_caseD_1:
  cVar1 = *pcVar15;
  if ((cVar1 == 'm' || cVar1 == 'p') && (pcVar15[1] == cVar1)) {
    if (**(char **)(param_1 + 0xc) == '_') {
      *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
      cVar10 = *pcVar15;
      goto LAB_41c9e58a;
    }
  }
  else {
LAB_41c9e58a:
    iVar8 = 0;
  }
  if (((cVar10 == 's') && (pcVar15[1] == 'P')) && (pcVar15[2] == '\0')) {
    uVar7 = FUN_41c9ec94(param_1);
  }
  else {
    uVar7 = FUN_41c9e830(param_1);
  }
  if (iVar8 != 0) {
    uVar7 = FUN_41c9db84(param_1,0x39,uVar7);
  }
LAB_41c9e572:
  iVar8 = FUN_41c9db84(param_1,0x37,puVar2,uVar7);
  goto LAB_41c9e47c;
}
