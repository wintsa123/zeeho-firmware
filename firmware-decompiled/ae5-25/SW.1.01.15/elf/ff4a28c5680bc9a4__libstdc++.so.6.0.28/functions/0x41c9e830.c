// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ca0468、FUN_41c9de60、FUN_41c9f628、FUN_41ca01d8、FUN_41c9ec94，操作全局量 LAB_41c9e856、LAB_41c9e97a，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_41c9e830
// 地址：0x41c9e830
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

int FUN_41c9e830(int param_1)

{
  char cVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  char cVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  char *pcVar15;

  pbVar9 = *(byte **)(param_1 + 0xc);
  uVar11 = (uint)*pbVar9;
  if (uVar11 == 0x4c) {
    iVar2 = FUN_41ca0468();
    return iVar2;
  }
  if (uVar11 == 0x54) {
    iVar2 = FUN_41c9de60();
    return iVar2;
  }
  if (uVar11 == 0x73) {
    if (pbVar9[1] == 0x72) {
      *(byte **)(param_1 + 0xc) = pbVar9 + 2;
      uVar4 = FUN_41c9f628();
      uVar5 = FUN_41ca01d8(param_1);
      if (**(char **)(param_1 + 0xc) == 'I') {
        *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
        uVar6 = FUN_41c9ec94(param_1);
        uVar5 = FUN_41c9db84(param_1,4,uVar5,uVar6);
      }
      iVar2 = FUN_41c9db84(param_1,1,uVar4,uVar5);
      return iVar2;
    }
    if (pbVar9[1] == 0x70) {
      *(byte **)(param_1 + 0xc) = pbVar9 + 2;
      uVar4 = FUN_41c9e830();
      iVar2 = FUN_41c9db84(param_1,0x4b,uVar4,0);
      return iVar2;
    }
  }
  else if (uVar11 == 0x66) {
    if (pbVar9[1] == 0x70) {
      *(byte **)(param_1 + 0xc) = pbVar9 + 2;
      if (pbVar9[2] == 0x54) {
        *(byte **)(param_1 + 0xc) = pbVar9 + 3;
        iVar2 = 0;
      }
      else {
        uVar11 = FUN_41c9de2c();
        if ((~uVar11 & 0x7fffffff) == 0) {
          return 0;
        }
        iVar2 = uVar11 + 1;
      }
      iVar12 = *(int *)(param_1 + 0x14);
      if (iVar12 < *(int *)(param_1 + 0x18)) {
        iVar7 = *(int *)(param_1 + 0x10);
        iVar14 = iVar7 + iVar12 * 0x10;
        *(undefined4 *)(iVar14 + 4) = 0;
        *(int *)(param_1 + 0x14) = iVar12 + 1;
        *(undefined4 *)(iVar7 + iVar12 * 0x10) = 6;
        *(int *)(iVar14 + 8) = iVar2;
        return iVar14;
      }
      return 0;
    }
  }
  else {
    if (uVar11 - 0x30 < 10) {
LAB_41c9e856:
      iVar2 = FUN_41ca01d8(param_1);
      if (iVar2 == 0) {
        return 0;
      }
      if (**(char **)(param_1 + 0xc) == 'I') {
        *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
        uVar4 = FUN_41c9ec94(param_1);
        iVar2 = FUN_41c9db84(param_1,4,iVar2,uVar4);
        return iVar2;
      }
      return iVar2;
    }
    if (uVar11 == 0x6f) {
      if (pbVar9[1] == 0x6e) {
        *(byte **)(param_1 + 0xc) = pbVar9 + 2;
        goto LAB_41c9e856;
      }
    }
    else if ((uVar11 == 0x74 || uVar11 == 0x69) && (pbVar9[1] == 0x6c)) {
      pbVar9 = pbVar9 + 2;
      *(byte **)(param_1 + 0xc) = pbVar9;
      if (uVar11 == 0x74) {
        uVar4 = FUN_41c9f628();
        pbVar9 = *(byte **)(param_1 + 0xc);
      }
      else {
        uVar4 = 0;
      }
      if (pbVar9[1] == 0) {
        return 0;
      }
      uVar5 = FUN_41c9e34c(param_1,0x45);
      iVar2 = FUN_41c9db84(param_1,0x31,uVar4,uVar5);
      return iVar2;
    }
  }
  puVar3 = (uint *)FUN_41c9fe20(param_1);
  if (puVar3 == (uint *)0x0) {
    return 0;
  }
  uVar11 = *puVar3;
  if (uVar11 != 0x32) {
    if (uVar11 != 0x34) {
      if (0x34 < uVar11) {
        return 0;
      }
      if (uVar11 != 0x33) {
        return 0;
      }
      switch(puVar3[2]) {
      case 0:
        goto switchD_41c9e89c_caseD_0;
      case 1:
        goto switchD_41c9e89c_caseD_1;
      default:
        return 0;
      }
    }
    if (**(char **)(param_1 + 0xc) == '_') {
      *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
      uVar4 = FUN_41c9e34c(param_1,0x45);
    }
    else {
switchD_41c9e89c_caseD_1:
      uVar4 = FUN_41c9e830(param_1);
    }
    goto LAB_41c9e97a;
  }
  puVar8 = (undefined4 *)puVar3[2];
  pcVar15 = (char *)*puVar8;
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + puVar8[2] + -2;
  cVar10 = *pcVar15;
  if (((cVar10 == 's') && (pcVar15[1] == 't')) && (pcVar15[2] == '\0')) {
    uVar4 = FUN_41c9f628(param_1);
    goto LAB_41c9e97a;
  }
  iVar2 = puVar8[3];
  switch(iVar2) {
  case 0:
switchD_41c9e89c_caseD_0:
    iVar2 = FUN_41c9db84(param_1,0x36,puVar3,0);
    return iVar2;
  case 1:
    break;
  case 2:
    if ((*(byte **)puVar3[2])[1] == 99) {
      uVar13 = (uint)**(byte **)puVar3[2];
      uVar11 = uVar13 - 0x72;
      if (1 < uVar11) {
        uVar11 = uVar13 - 99;
      }
      if (uVar11 < 2) {
        uVar4 = FUN_41c9f628(param_1);
        goto LAB_41c9ea76;
      }
    }
    if (*pcVar15 == 'f') {
      uVar4 = FUN_41c9fe20(param_1);
    }
    else {
      uVar4 = FUN_41c9e830(param_1);
    }
LAB_41c9ea76:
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
    uVar4 = FUN_41c9db84(param_1,0x39,uVar4,uVar5);
    iVar2 = FUN_41c9db84(param_1,0x38,puVar3,uVar4);
    return iVar2;
  case 3:
    if (((cVar10 == 'q') && (pcVar15[1] == 'u')) && (pcVar15[2] == '\0')) {
      uVar4 = FUN_41c9e830(param_1);
    }
    else {
      if (*pcVar15 != 'f') {
        if (*pcVar15 != 'n') {
          return 0;
        }
        if (pcVar15[1] != 'w' && pcVar15[1] != 'a') {
          return 0;
        }
        iVar2 = 0;
        uVar4 = FUN_41c9e34c(param_1,0x5f);
        uVar5 = FUN_41c9f628(param_1);
        pcVar15 = *(char **)(param_1 + 0xc);
        cVar10 = *pcVar15;
        if (cVar10 == 'E') {
          *(char **)(param_1 + 0xc) = pcVar15 + 1;
        }
        else if (cVar10 == 'p') {
          if (pcVar15[1] != 'i') {
            return 0;
          }
          *(char **)(param_1 + 0xc) = pcVar15 + 2;
          iVar2 = FUN_41c9e34c(param_1,0x45);
        }
        else {
          if (cVar10 != 'i') {
            return 0;
          }
          if (pcVar15[1] != 'l') {
            return 0;
          }
          iVar2 = FUN_41c9e830(param_1);
        }
        goto LAB_41c9eae4;
      }
      uVar4 = FUN_41c9fe20(param_1);
    }
    uVar5 = FUN_41c9e830(param_1);
    iVar2 = FUN_41c9e830(param_1);
    if (iVar2 != 0) {
LAB_41c9eae4:
      uVar5 = FUN_41c9db84(param_1,0x3c,uVar5,iVar2);
      uVar4 = FUN_41c9db84(param_1,0x3b,uVar4,uVar5);
      iVar2 = FUN_41c9db84(param_1,0x3a,puVar3,uVar4);
      return iVar2;
    }
  default:
    return 0;
  }
  cVar1 = *pcVar15;
  if ((cVar1 == 'm' || cVar1 == 'p') && (pcVar15[1] == cVar1)) {
    if (**(char **)(param_1 + 0xc) == '_') {
      *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
      cVar10 = *pcVar15;
      goto LAB_41c9ea20;
    }
  }
  else {
LAB_41c9ea20:
    iVar2 = 0;
  }
  if (((cVar10 == 's') && (pcVar15[1] == 'P')) && (pcVar15[2] == '\0')) {
    uVar4 = FUN_41c9ec94(param_1);
  }
  else {
    uVar4 = FUN_41c9e830(param_1);
  }
  if (iVar2 != 0) {
    uVar4 = FUN_41c9db84(param_1,0x39,uVar4);
  }
LAB_41c9e97a:
  iVar2 = FUN_41c9db84(param_1,0x37,puVar3,uVar4);
  return iVar2;
}
