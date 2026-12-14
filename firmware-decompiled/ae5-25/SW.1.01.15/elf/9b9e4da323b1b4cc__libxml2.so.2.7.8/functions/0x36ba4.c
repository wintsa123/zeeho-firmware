// 功能：实现 xmlParseEntityValue：解析输入并执行相应处理流程；调用 FUN_0003282c、xmlErrMemory、FUN_00034440、xmlNextChar、xmlCurrentChar，使用字符串 "EntityValue: \'%c\' forbidden except for enti…"，并访问全局量 LAB_00036d6a，根据条件分支处理。
// 名称：xmlParseEntityValue
// 地址：0x36ba4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlParseEntityValue(int param_1,undefined4 *param_2)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  int local_38;
  int local_30;
  char *local_2c [2];

  local_2c[0] = (char *)0x0;
  uVar6 = (uint)**(byte **)(*(int *)(param_1 + 0x24) + 0x10);
  if ((uVar6 != 0x22) && (uVar6 != 0x27)) {
    FUN_0003282c(param_1,0x24,0);
    return 0;
  }
  pcVar2 = (char *)(*xmlMallocAtomic)(100);
  if (pcVar2 == (char *)0x0) {
    xmlErrMemory(param_1,0);
    return 0;
  }
  *(undefined4 *)(param_1 + 0xac) = 0xb;
  iVar11 = *(int *)(param_1 + 0x24);
  if ((*(int *)(param_1 + 0x124) == 0) && (*(int *)(iVar11 + 0x14) - *(int *)(iVar11 + 0x10) < 0xfa)
     ) {
    FUN_00034440(param_1);
  }
  xmlNextChar(param_1);
  uVar3 = xmlCurrentChar(param_1,&local_30);
  iVar9 = 0;
  local_38 = 100;
  pcVar10 = pcVar2;
  do {
    if ((int)uVar3 < 0x100) {
      if (((1 < uVar3 - 9) && (uVar3 != 0xd)) &&
         (((int)uVar3 < 0x20 || ((uVar3 == uVar6 && (*(int *)(param_1 + 0x24) == iVar11)))))) break;
    }
    else if (((0xd6ff < uVar3 - 0x100) && (0x1ffd < uVar3 - 0xe000)) && (0xfffff < uVar3 - 0x10000))
    break;
    if (local_38 <= iVar9 + 5) {
      local_38 = local_38 << 1;
      pcVar2 = (char *)(*xmlRealloc)(pcVar2,local_38);
      if (pcVar2 == (char *)0x0) {
        xmlErrMemory(param_1,0);
        uVar8 = 0;
        goto LAB_00036d6a;
      }
      pcVar10 = pcVar2;
    }
    pcVar4 = pcVar2 + iVar9;
    if (local_30 == 1) {
      iVar9 = iVar9 + 1;
      *pcVar4 = (char)uVar3;
    }
    else {
      iVar7 = xmlCopyCharMultiByte(pcVar4,uVar3);
      iVar9 = iVar9 + iVar7;
    }
    iVar7 = *(int *)(param_1 + 0x24);
    pcVar4 = *(char **)(iVar7 + 0x10);
    if (*pcVar4 == '\n') {
      *(int *)(iVar7 + 0x1c) = *(int *)(iVar7 + 0x1c) + 1;
      iVar5 = 1;
    }
    else {
      iVar5 = *(int *)(iVar7 + 0x20) + 1;
    }
    *(int *)(iVar7 + 0x20) = iVar5;
    *(char **)(iVar7 + 0x10) = pcVar4 + local_30;
    if (pcVar4[local_30] == '%') {
      xmlParserHandlePEReference(param_1);
    }
    while( true ) {
      pcVar4 = *(char **)(*(int *)(param_1 + 0x24) + 0x10);
      if ((*pcVar4 != '\0') || (*(int *)(param_1 + 0x28) < 2)) break;
      xmlPopInput(param_1);
    }
    if ((*(int *)(param_1 + 0x124) == 0) &&
       (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - (int)pcVar4 < 0xfa)) {
      FUN_00034440(param_1);
    }
    uVar3 = xmlCurrentChar(param_1,&local_30);
    if (uVar3 == 0) {
      if ((*(int *)(param_1 + 0x124) == 0) &&
         (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10) <
          0xfa)) {
        FUN_00034440(param_1);
      }
      uVar3 = xmlCurrentChar(param_1,&local_30);
    }
  } while( true );
  pcVar2[iVar9] = '\0';
  for (local_2c[0] = pcVar2; cVar1 = *local_2c[0], cVar1 != '\0'; local_2c[0] = local_2c[0] + 1) {
    if ((cVar1 == '%') || ((cVar1 == '&' && (local_2c[0][1] != '#')))) {
      local_2c[0] = local_2c[0] + 1;
      iVar11 = FUN_00033b9c(param_1,local_2c);
      if ((iVar11 == 0) || (*local_2c[0] != ';')) {
        FUN_00033f28(param_1,0x57,"EntityValue: \'%c\' forbidden except for entities references\n",
                     cVar1);
        if (cVar1 == '%') goto LAB_00036db6;
LAB_00036dce:
        if (iVar11 != 0) goto LAB_00036dd4;
      }
      else {
        if (cVar1 == '%') {
LAB_00036db6:
          if ((*(int *)(param_1 + 0xd8) == 1) && (*(int *)(param_1 + 0x28) == 1)) {
            FUN_0003282c(param_1,0x58,0);
          }
          goto LAB_00036dce;
        }
LAB_00036dd4:
        (*xmlFree)(iVar11);
      }
      if (*local_2c[0] == '\0') break;
    }
  }
  if (uVar6 == uVar3) {
    xmlNextChar(param_1);
    uVar8 = xmlStringDecodeEntities(param_1,pcVar2,2,0,0,0);
    if (param_2 == (undefined4 *)0x0) {
LAB_00036d6a:
      (*xmlFree)(pcVar10);
    }
    else {
      *param_2 = pcVar10;
    }
  }
  else {
    FUN_0003282c(param_1,0x25,0);
    uVar8 = 0;
    (*xmlFree)(pcVar2);
  }
  return uVar8;
}
