// 功能：实现 xmlParseExternalSubset：解析输入并执行相应处理流程；调用 FUN_00036510、FUN_00037af0、xmlDetectCharEncoding、xmlSwitchEncoding、xmlParseTextDecl，使用字符串 "1.0"，并访问全局量 LAB_00041e14，根据条件分支处理。
// 名称：xmlParseExternalSubset
// 地址：0x41d34
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlParseExternalSubset(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  char local_1c;
  char local_1b;
  char local_1a;
  char local_19;

  FUN_00036510();
  if (*(int *)(param_1 + 0x124) == 0) {
    iVar4 = *(int *)(param_1 + 0x24);
    pcVar6 = *(char **)(iVar4 + 0x10);
    if (0xf9 < *(int *)(iVar4 + 0x14) - (int)pcVar6) {
      iVar3 = *(int *)(param_1 + 0x18);
      goto joined_r0x00041e8c;
    }
    FUN_00037af0(param_1);
  }
  iVar4 = *(int *)(param_1 + 0x24);
  iVar3 = *(int *)(param_1 + 0x18);
  pcVar6 = *(char **)(iVar4 + 0x10);
joined_r0x00041e8c:
  if ((iVar3 == 0) && (3 < *(int *)(iVar4 + 0x14) - (int)pcVar6)) {
    local_1c = *pcVar6;
    local_1b = pcVar6[1];
    local_1a = pcVar6[2];
    local_19 = pcVar6[3];
    iVar4 = xmlDetectCharEncoding(&local_1c);
    if (iVar4 != 0) {
      xmlSwitchEncoding(param_1,iVar4);
    }
    pcVar6 = *(char **)(*(int *)(param_1 + 0x24) + 0x10);
  }
  if (((((*pcVar6 == '<') && (pcVar6[1] == '?')) && (pcVar6[2] == 'x')) &&
      ((pcVar6[3] == 'm' && (pcVar6[4] == 'l')))) &&
     (xmlParseTextDecl(param_1), *(int *)(param_1 + 0x54) == 0x20)) {
    FUN_00035904(param_1);
  }
  else {
    iVar4 = *(int *)(param_1 + 8);
    if (iVar4 == 0) {
      iVar4 = xmlNewDoc("1.0");
      *(int *)(param_1 + 8) = iVar4;
      if (iVar4 == 0) {
        xmlErrMemory(param_1,"New Doc failed");
        return;
      }
      iVar3 = *(int *)(iVar4 + 0x2c);
      *(undefined4 *)(iVar4 + 0x5c) = 0x40;
    }
    else {
      iVar3 = *(int *)(iVar4 + 0x2c);
    }
    if (iVar3 == 0) {
      xmlCreateIntSubset(iVar4,0,param_2,param_3);
    }
    *(undefined4 *)(param_1 + 0x60) = 1;
    iVar4 = *(int *)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 0xac) = 3;
    do {
      pcVar6 = *(char **)(iVar4 + 0x10);
      cVar2 = *pcVar6;
      if (cVar2 == '<') {
        cVar2 = pcVar6[1];
        if (cVar2 != '!' && cVar2 != '?') goto LAB_00041e14;
        iVar3 = *(int *)(iVar4 + 0x24);
        pcVar5 = pcVar6;
        if (*(int *)(param_1 + 0x124) == 0) {
          if (*(int *)(iVar4 + 0x14) - (int)pcVar6 < 0xfa) {
LAB_00041e5e:
            FUN_00037af0(param_1);
            pcVar5 = *(char **)(*(int *)(param_1 + 0x24) + 0x10);
            cVar2 = *pcVar5;
            if (cVar2 != '<') goto LAB_00041dba;
          }
          cVar2 = pcVar5[1];
        }
        if ((cVar2 != '!') || (pcVar5[2] != '[')) goto LAB_00041e48;
        FUN_00041674(param_1);
      }
      else if (cVar2 == '%') {
        iVar3 = *(int *)(iVar4 + 0x24);
        if (*(int *)(param_1 + 0x124) == 0) goto LAB_00041db2;
LAB_00041e2c:
        FUN_000414f0(param_1);
      }
      else {
        bVar1 = cVar2 - 9;
        if (0x17 < bVar1) goto LAB_00041e04;
        if (-1 < (int)((0x800013U >> (uint)bVar1) << 0x1f)) goto LAB_00041e14;
        iVar3 = *(int *)(iVar4 + 0x24);
        if (*(int *)(param_1 + 0x124) == 0) {
LAB_00041db2:
          if (*(int *)(iVar4 + 0x14) - (int)pcVar6 < 0xfa) goto LAB_00041e5e;
LAB_00041dba:
          bVar1 = cVar2 - 9;
        }
        if (bVar1 < 0x18) {
          if ((int)((0x800013U >> (uint)bVar1) << 0x1f) < 0) {
            xmlNextChar(param_1);
            goto LAB_00041de0;
          }
        }
        else if (cVar2 == '%') goto LAB_00041e2c;
LAB_00041e48:
        xmlParseMarkupDecl(param_1);
      }
LAB_00041de0:
      while( true ) {
        iVar4 = *(int *)(param_1 + 0x24);
        if ((**(char **)(iVar4 + 0x10) != '\0') || (*(int *)(param_1 + 0x28) < 2)) break;
        xmlPopInput(param_1);
      }
    } while ((pcVar6 != *(char **)(iVar4 + 0x10)) || (*(int *)(iVar4 + 0x24) != iVar3));
    FUN_00035ac8(param_1,0x3c,0);
    cVar2 = **(char **)(*(int *)(param_1 + 0x24) + 0x10);
LAB_00041e04:
    if (cVar2 != '\0') {
LAB_00041e14:
      FUN_00035ac8(param_1,0x3c,0);
      return;
    }
  }
  return;
}
