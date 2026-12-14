// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00290c50、FUN_0028e548、FUN_0028f878、FUN_002903e4、FUN_0028f43c，操作全局量 LAB_0028f074、LAB_0028f05e，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_0028efd0
// 地址：0x28efd0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_0028efd0(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 *puVar9;
  char cVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  char *pcVar15;

  pbVar7 = *(byte **)(param_1 + 0xc);
  uVar11 = (uint)*pbVar7;
  if (uVar11 == 0x4c) {
    iVar2 = FUN_00290c50();
    return iVar2;
  }
  if (uVar11 == 0x54) {
    iVar2 = FUN_0028e548();
    return iVar2;
  }
  if (uVar11 == 0x73) {
    if (pbVar7[1] == 0x72) {
      *(byte **)(param_1 + 0xc) = pbVar7 + 2;
      uVar4 = FUN_0028f878();
      uVar6 = FUN_002903e4(param_1);
      if (**(char **)(param_1 + 0xc) == 'I') {
        *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
        uVar5 = FUN_0028f43c(param_1);
        uVar6 = FUN_0028e2a4(param_1,4,uVar6,uVar5);
      }
      iVar2 = FUN_0028e2a4(param_1,1,uVar4,uVar6);
      return iVar2;
    }
    if (pbVar7[1] == 0x70) {
      *(byte **)(param_1 + 0xc) = pbVar7 + 2;
      uVar4 = FUN_0028efd0();
      iVar2 = FUN_0028e2a4(param_1,0x4a,uVar4,0);
      return iVar2;
    }
  }
  else if (uVar11 == 0x66) {
    if (pbVar7[1] == 0x70) {
      *(byte **)(param_1 + 0xc) = pbVar7 + 2;
      if (pbVar7[2] == 0x54) {
        iVar2 = 0;
        *(byte **)(param_1 + 0xc) = pbVar7 + 3;
      }
      else {
        uVar11 = FUN_0028e514();
        if ((~uVar11 & 0x7fffffff) == 0) {
          return 0;
        }
        iVar2 = uVar11 + 1;
      }
      iVar12 = *(int *)(param_1 + 0x14);
      if (iVar12 < *(int *)(param_1 + 0x18)) {
        iVar8 = *(int *)(param_1 + 0x10);
        iVar14 = iVar8 + iVar12 * 0x10;
        *(undefined4 *)(iVar14 + 4) = 0;
        *(int *)(param_1 + 0x14) = iVar12 + 1;
        *(undefined4 *)(iVar8 + iVar12 * 0x10) = 6;
        *(int *)(iVar14 + 8) = iVar2;
        return iVar14;
      }
      return 0;
    }
  }
  else {
    if (uVar11 - 0x30 < 10) {
LAB_0028f074:
      iVar2 = FUN_002903e4(param_1);
      if (iVar2 == 0) {
        return 0;
      }
      if (**(char **)(param_1 + 0xc) == 'I') {
        *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
        uVar4 = FUN_0028f43c(param_1);
        iVar2 = FUN_0028e2a4(param_1,4,iVar2,uVar4);
        return iVar2;
      }
      return iVar2;
    }
    if (uVar11 == 0x6f) {
      if (pbVar7[1] == 0x6e) {
        *(byte **)(param_1 + 0xc) = pbVar7 + 2;
        goto LAB_0028f074;
      }
    }
    else if (((uVar11 == 0x69) || (uVar11 == 0x74)) && (pbVar7[1] == 0x6c)) {
      if (uVar11 == 0x74) {
        uVar4 = FUN_0028f878(param_1);
        pbVar7 = *(byte **)(param_1 + 0xc);
        if (pbVar7[1] == 0) {
          return 0;
        }
      }
      else {
        uVar4 = 0;
      }
      *(byte **)(param_1 + 0xc) = pbVar7 + 2;
      uVar6 = FUN_0028eab4(param_1,0x45);
      iVar2 = FUN_0028e2a4(param_1,0x30,uVar4,uVar6);
      return iVar2;
    }
  }
  piVar3 = (int *)FUN_00290068(param_1);
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  iVar2 = *piVar3;
  if (iVar2 != 0x31) {
    if (iVar2 == 0x32) {
      switch(piVar3[2]) {
      case 0:
        goto switchD_0028f296_caseD_0;
      case 1:
        goto switchD_0028f296_caseD_1;
      default:
        return 0;
      }
    }
    if (iVar2 != 0x33) {
      return 0;
    }
    if (**(char **)(param_1 + 0xc) == '_') {
      *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
      uVar4 = FUN_0028eab4(param_1,0x45);
      goto LAB_0028f05e;
    }
switchD_0028f296_caseD_1:
    uVar4 = FUN_0028efd0(param_1);
LAB_0028f05e:
    iVar2 = FUN_0028e2a4(param_1,0x36,piVar3,uVar4);
    return iVar2;
  }
  puVar9 = (undefined4 *)piVar3[2];
  pcVar15 = (char *)*puVar9;
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + puVar9[2] + -2;
  if ((*pcVar15 == 's') && (pcVar15[1] == 't')) {
    if (pcVar15[2] == '\0') {
      uVar4 = FUN_0028f878(param_1);
      goto LAB_0028f05e;
    }
    switch(puVar9[3]) {
    case 0:
      goto switchD_0028f296_caseD_0;
    case 1:
      goto switchD_0028f3f0_caseD_1;
    case 2:
      goto switchD_0028f3f0_caseD_2;
    case 3:
      if (pcVar15 == (char *)0x0) {
        return 0;
      }
      goto switchD_0028f164_caseD_3;
    default:
      goto switchD_0028f296_caseD_2;
    }
  }
  switch(puVar9[3]) {
  case 0:
switchD_0028f296_caseD_0:
    iVar2 = FUN_0028e2a4(param_1,0x35,piVar3,0);
    return iVar2;
  case 1:
    if (pcVar15 != (char *)0x0) {
switchD_0028f3f0_caseD_1:
      cVar10 = *pcVar15;
      if ((cVar10 == 'm' || cVar10 == 'p') && (pcVar15[1] == cVar10)) {
        if (**(char **)(param_1 + 0xc) == '_') {
          bVar1 = false;
          *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
          cVar10 = *pcVar15;
        }
        else {
          bVar1 = true;
        }
      }
      else {
        bVar1 = false;
      }
      if (((cVar10 == 's') && (pcVar15[1] == 'P')) && (pcVar15[2] == '\0')) {
        uVar4 = FUN_0028f43c(param_1);
      }
      else {
        uVar4 = FUN_0028efd0(param_1);
      }
      if (bVar1) {
        uVar4 = FUN_0028e2a4(param_1,0x38,uVar4);
      }
      goto LAB_0028f05e;
    }
    goto switchD_0028f296_caseD_1;
  case 2:
    break;
  case 3:
switchD_0028f164_caseD_3:
    cVar10 = *pcVar15;
    if (cVar10 == 'q') {
      if (pcVar15[1] != 'u') {
        return 0;
      }
      if (pcVar15[2] != '\0') {
        return 0;
      }
      uVar4 = FUN_0028efd0(param_1);
    }
    else {
      if (cVar10 != 'f') {
        if (cVar10 != 'n') {
          return 0;
        }
        if (pcVar15[1] != 'w' && pcVar15[1] != 'a') {
          return 0;
        }
        iVar2 = 0;
        uVar4 = FUN_0028eab4(param_1,0x5f);
        uVar6 = FUN_0028f878(param_1);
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
          iVar2 = FUN_0028eab4(param_1,0x45);
        }
        else {
          if (cVar10 != 'i') {
            return 0;
          }
          if (pcVar15[1] != 'l') {
            return 0;
          }
          iVar2 = FUN_0028efd0(param_1);
        }
        goto LAB_0028f260;
      }
      uVar4 = FUN_00290068(param_1);
    }
    uVar6 = FUN_0028efd0(param_1);
    iVar2 = FUN_0028efd0(param_1);
    if (iVar2 != 0) {
LAB_0028f260:
      uVar6 = FUN_0028e2a4(param_1,0x3b,uVar6,iVar2);
      uVar4 = FUN_0028e2a4(param_1,0x3a,uVar4,uVar6);
      iVar2 = FUN_0028e2a4(param_1,0x39,piVar3,uVar4);
      return iVar2;
    }
  default:
    goto switchD_0028f296_caseD_2;
  }
switchD_0028f3f0_caseD_2:
  if (pcVar15 == (char *)0x0) {
switchD_0028f296_caseD_2:
    return 0;
  }
  if ((*(byte **)piVar3[2])[1] == 99) {
    uVar13 = (uint)**(byte **)piVar3[2];
    uVar11 = uVar13 - 0x72;
    if (1 < uVar11) {
      uVar11 = uVar13 - 99;
    }
    if (1 < uVar11) goto LAB_0028f1ca;
    uVar4 = FUN_0028f878(param_1);
  }
  else {
LAB_0028f1ca:
    if (*pcVar15 == 'f') {
      uVar4 = FUN_00290068(param_1);
    }
    else {
      uVar4 = FUN_0028efd0(param_1);
    }
  }
  cVar10 = *pcVar15;
  if (cVar10 == 'c') {
    if ((pcVar15[1] == 'l') && (pcVar15[2] == '\0')) {
      uVar6 = FUN_0028eab4(param_1,0x45);
      goto LAB_0028f20a;
    }
  }
  else if ((((cVar10 == 'd') || (cVar10 == 'p')) && (pcVar15[1] == 't')) && (pcVar15[2] == '\0')) {
    uVar6 = FUN_002903e4(param_1);
    if (**(char **)(param_1 + 0xc) == 'I') {
      *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
      uVar5 = FUN_0028f43c(param_1);
      uVar6 = FUN_0028e2a4(param_1,4,uVar6,uVar5);
    }
    goto LAB_0028f20a;
  }
  uVar6 = FUN_0028efd0(param_1);
LAB_0028f20a:
  uVar4 = FUN_0028e2a4(param_1,0x38,uVar4,uVar6);
  iVar2 = FUN_0028e2a4(param_1,0x37,piVar3,uVar4);
  return iVar2;
}
