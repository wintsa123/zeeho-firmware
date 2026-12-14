// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __xmlGenericError、__xmlGenericErrorContext、FUN_000981e0、FUN_0009359c、xmlStrEqual，使用字符串 "Unimplemented block at %s:%d "，并访问全局量 LAB_00097e94，按多分支选择处理路径。
// 名称：FUN_00097e80
// 地址：0x97e80
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00097e80(int param_1,undefined4 *param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  code *pcVar9;
  char *pcVar10;
  uint uVar11;
  undefined4 uVar12;

  iVar7 = *(int *)(param_1 + 0x3c);
  pcVar10 = *(char **)(iVar7 + 0x14);
LAB_00097e94:
  switch(*param_2) {
  case 0:
    if (pcVar10 == (char *)0x0) {
      return 0;
    }
    if (*pcVar10 == '\0') {
      return 0;
    }
    pcVar10 = pcVar10 + -1;
    goto LAB_00097ed6;
  default:
    puVar3 = (undefined4 *)__xmlGenericError();
    pcVar9 = (code *)*puVar3;
    puVar3 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar9)(*puVar3,"Unimplemented block at %s:%d\n","relaxng.c",0x22f5);
    return -1;
  case 2:
    iVar7 = param_2[6];
    while( true ) {
      if (iVar7 == 0) {
        return 0;
      }
      iVar2 = FUN_00097e80(param_1,iVar7);
      if (iVar2 == 0) break;
      iVar7 = *(int *)(iVar7 + 0x20);
    }
    return -1;
  case 3:
    goto switchD_00097e9c_caseD_3;
  case 5:
    iVar7 = FUN_000981e0(param_1,pcVar10,param_2,*(undefined4 *)(iVar7 + 4));
    if (iVar7 == 0) {
      FUN_0009359c(*(undefined4 *)(param_1 + 0x3c));
      return 0;
    }
    return iVar7;
  case 7:
    iVar7 = xmlStrEqual(pcVar10,param_2[4]);
    if (iVar7 != 0) goto LAB_00097f06;
    if (param_2[2] == 0) {
      if (param_2[4] == 0) {
        iVar7 = 0;
        if (pcVar10 == (char *)0x0) {
          return -1;
        }
LAB_00097f66:
        iVar2 = FUN_00093608(param_1,pcVar10);
        if (iVar7 != 0) {
          if (iVar2 == 0) goto LAB_000981a6;
          iVar5 = xmlStrEqual(iVar7,iVar2);
          iVar5 = -(uint)(iVar5 == 0);
          goto LAB_00097f8c;
        }
        if (iVar2 == 0) {
          return -1;
        }
        iVar5 = -1;
LAB_000981b6:
        (*xmlFree)(iVar2);
      }
      else {
        iVar7 = FUN_00093608(param_1,param_2[4]);
        if (pcVar10 != (char *)0x0) goto LAB_00097f66;
        iVar2 = 0;
        if (iVar7 == 0) {
          return -1;
        }
LAB_000981a6:
        iVar5 = -1;
LAB_00097f8c:
        (*xmlFree)(iVar7);
        if (iVar2 != 0) goto LAB_000981b6;
      }
      if (iVar5 != 0) {
        return -1;
      }
LAB_00097f06:
      FUN_0009359c(*(undefined4 *)(param_1 + 0x3c));
      return 0;
    }
    iVar7 = param_2[5];
    if (((iVar7 != 0) && (*(code **)(iVar7 + 0x10) != (code *)0x0)) &&
       (iVar7 = (**(code **)(iVar7 + 0x10))
                          (*(undefined4 *)(iVar7 + 4),param_2[2],param_2[4],param_2[1],param_2[9],
                           pcVar10,**(undefined4 **)(param_1 + 0x3c)), -1 < iVar7)) {
      if (iVar7 != 1) {
        return -1;
      }
      goto LAB_00097f06;
    }
    uVar12 = param_2[2];
    uVar4 = 5;
    goto LAB_00097f1e;
  case 8:
    iVar2 = param_2[6];
    uVar12 = *(undefined4 *)(iVar7 + 0x18);
    pbVar1 = (byte *)xmlStrdup(pcVar10);
    if ((pbVar1 == (byte *)0x0) &&
       (pbVar1 = (byte *)xmlStrdup(&DAT_000befd6), pbVar1 == (byte *)0x0)) {
      uVar4 = 6;
      uVar12 = 0;
      goto LAB_00097f1e;
    }
    pbVar8 = pbVar1;
    while (*pbVar8 != 0) {
      pbVar6 = pbVar8 + 1;
      uVar11 = (uint)(byte)(*pbVar8 - 9);
      if ((uVar11 < 0x18) && ((~(0x800013U >> uVar11) & 1) == 0)) {
        *pbVar8 = 0;
        while( true ) {
          if ((0x17 < (byte)(*pbVar6 - 9)) ||
             (uVar11 = ~(0x800013U >> (uint)(byte)(*pbVar6 - 9)), (int)(uVar11 << 0x1f) < 0)) break;
          *pbVar6 = (byte)uVar11 & 1;
          pbVar6 = pbVar6 + 1;
        }
      }
      pbVar8 = pbVar6;
    }
    iVar7 = *(int *)(param_1 + 0x3c);
    *(byte **)(iVar7 + 0x18) = pbVar8;
    for (pbVar6 = pbVar1; (*pbVar6 == 0 && (pbVar8 != pbVar6)); pbVar6 = pbVar6 + 1) {
    }
    *(byte **)(iVar7 + 0x14) = pbVar6;
    break;
  case 10:
  case 0x12:
    iVar7 = param_2[6];
    while( true ) {
      if (iVar7 == 0) {
        return 0;
      }
      iVar2 = FUN_00097e80(param_1,iVar7);
      if (iVar2 != 0) break;
      iVar7 = *(int *)(iVar7 + 0x20);
    }
    return -1;
  case 0xb:
  case 0xd:
    goto switchD_00097e9c_caseD_b;
  case 0x10:
    iVar7 = FUN_000982f8(param_1,param_2[6]);
    if (iVar7 != 0) {
      return iVar7;
    }
  case 0xf:
    uVar11 = *(uint *)(param_1 + 0x1c);
    *(uint *)(param_1 + 0x1c) = uVar11 | 1;
    iVar7 = 0;
    iVar2 = *(int *)(*(int *)(param_1 + 0x3c) + 0x14);
    goto LAB_000980f8;
  case 0x11:
    uVar11 = *(uint *)(param_1 + 0x1c);
    iVar7 = 0;
    iVar2 = param_2[6];
    *(uint *)(param_1 + 0x1c) = uVar11 | 1;
    while ((iVar2 != 0 && (iVar7 = FUN_00097e80(param_1,iVar2), iVar7 != 0))) {
      iVar2 = *(int *)(iVar2 + 0x20);
      *(char **)(*(int *)(param_1 + 0x3c) + 0x14) = pcVar10;
    }
    *(uint *)(param_1 + 0x1c) = uVar11;
    if (iVar7 != 0) {
      if ((uVar11 & 1) == 0) {
        FUN_00093a7c(param_1);
        return iVar7;
      }
      return iVar7;
    }
    goto LAB_00098116;
  }
  while( true ) {
    iVar7 = *(int *)(param_1 + 0x3c);
    iVar5 = *(int *)(iVar7 + 0x14);
    if (iVar2 == 0) break;
    if (*(int *)(iVar7 + 0x18) == iVar5) {
      *(undefined4 *)(iVar7 + 0x14) = 0;
    }
    iVar7 = FUN_00097e80(param_1,iVar2);
    if (iVar7 != 0) goto LAB_000980c6;
    iVar2 = *(int *)(iVar2 + 0x20);
  }
  if ((iVar5 == 0) || (*(int *)(iVar7 + 0x18) == iVar5)) {
    iVar7 = 0;
  }
  else {
    FUN_000955d8(param_1,8,iVar5,0,0);
    iVar7 = -1;
  }
LAB_000980c6:
  (*xmlFree)(pbVar1);
  iVar2 = *(int *)(param_1 + 0x3c);
  *(char **)(iVar2 + 0x14) = pcVar10;
  *(undefined4 *)(iVar2 + 0x18) = uVar12;
  return iVar7;
LAB_000980f8:
  if (((iVar2 == 0) || (*(int *)(*(int *)(param_1 + 0x3c) + 0x18) == iVar2)) || (iVar2 == iVar7))
  goto LAB_00098114;
  iVar7 = FUN_000982f8(param_1,param_2[6]);
  if (iVar7 != 0) {
    *(int *)(*(int *)(param_1 + 0x3c) + 0x14) = iVar2;
LAB_00098114:
    *(uint *)(param_1 + 0x1c) = uVar11;
LAB_00098116:
    if (0 < *(int *)(param_1 + 0x30)) {
      FUN_00091de8(param_1,0);
    }
switchD_00097e9c_caseD_3:
    return 0;
  }
  iVar7 = iVar2;
  iVar2 = *(int *)(*(int *)(param_1 + 0x3c) + 0x14);
  goto LAB_000980f8;
switchD_00097e9c_caseD_b:
  param_2 = (undefined4 *)param_2[6];
  if (param_2 == (undefined4 *)0x0) {
    uVar4 = 7;
    uVar12 = 0;
LAB_00097f1e:
    FUN_000955d8(param_1,uVar4,uVar12,0,0);
    return -1;
  }
  goto LAB_00097e94;
  while ((int)((0x800013U >> uVar11) << 0x1f) < 0) {
LAB_00097ed6:
    pcVar10 = pcVar10 + 1;
    uVar11 = (uint)(byte)(*pcVar10 - 9);
    if (0x17 < uVar11) break;
  }
  return -(uint)(*pcVar10 != '\0');
}
