// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlXPathParseNCName、xmlStrEqual、FUN_00060846、xmlXPathErr、xmlXPathNsLookup，使用字符串 "range-to"，并访问全局量 LAB_00060a70，按多分支选择处理路径。
// 名称：FUN_00060a0e
// 地址：0x60a0e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00060a0e(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  bool bVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;

  while( true ) {
    pcVar6 = (char *)*param_1;
    cVar1 = *pcVar6;
    if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
    *param_1 = pcVar6 + 1;
  }
  if (cVar1 == '.') {
    if (pcVar6[1] != '.') {
      do {
        do {
          *param_1 = pcVar6 + 1;
          pcVar6 = (char *)*param_1;
          cVar1 = *pcVar6;
        } while (cVar1 == ' ');
      } while (((byte)(cVar1 - 9U) < 2) || (cVar1 == '\r'));
      return;
    }
    pcVar6 = pcVar6 + 2;
    while( true ) {
      *param_1 = pcVar6;
      cVar1 = *(char *)*param_1;
      if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
      pcVar6 = (char *)*param_1 + 1;
    }
    iVar2 = param_1[8];
    puVar15 = (undefined1 *)0x0;
    puVar16 = (undefined1 *)0x0;
    iVar14 = 0;
    iVar12 = 10;
    uVar13 = 1;
    uVar7 = 0xb;
    uVar11 = *(undefined4 *)(iVar2 + 0xc);
    uVar5 = 0xffffffff;
    goto LAB_00060a70;
  }
  if ((param_1[9] != 0) &&
     (puVar3 = (undefined1 *)xmlXPathParseNCName(param_1), puVar3 != (undefined1 *)0x0)) {
    iVar12 = xmlStrEqual(puVar3,"range-to");
    if (iVar12 == 0) goto LAB_00060bb0;
    uVar11 = *(undefined4 *)(param_1[8] + 0xc);
    (*xmlFree)(puVar3);
    while( true ) {
      pcVar6 = (char *)*param_1;
      cVar1 = *pcVar6;
      if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
      *param_1 = pcVar6 + 1;
    }
    if (cVar1 != '(') goto LAB_00060af0;
    do {
      do {
        *param_1 = pcVar6 + 1;
        pcVar6 = (char *)*param_1;
        cVar1 = *pcVar6;
      } while (cVar1 == ' ');
    } while (((byte)(cVar1 - 9U) < 2) || (cVar1 == '\r'));
    FUN_00060846(param_1,1);
    if (param_1[2] != 0) {
      return;
    }
    while( true ) {
      pcVar6 = (char *)*param_1;
      cVar1 = *pcVar6;
      if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
      *param_1 = pcVar6 + 1;
    }
    if (cVar1 != ')') goto LAB_00060af0;
    iVar14 = 0;
    uVar13 = 0;
    puVar15 = (undefined1 *)0x0;
    iVar12 = 0;
    bVar9 = true;
    *param_1 = pcVar6 + 1;
    puVar16 = puVar3;
    goto LAB_00060b58;
  }
  puVar3 = (undefined1 *)0x0;
LAB_00060bb0:
  if (*(char *)*param_1 == '*') goto switchD_00060bd0_caseD_62;
  if ((puVar3 == (undefined1 *)0x0) &&
     (puVar3 = (undefined1 *)xmlXPathParseNCName(param_1), puVar3 == (undefined1 *)0x0)) {
    if (*(char *)*param_1 != '@') goto switchD_00060bd0_caseD_62;
    iVar12 = 3;
    *param_1 = (char *)*param_1 + 1;
    goto LAB_00060c2c;
  }
  switch(*puVar3) {
  case 0x61:
    iVar14 = xmlStrEqual(puVar3,"ancestor");
    iVar12 = xmlStrEqual(puVar3,"ancestor-or-self");
    if (iVar12 == 0) {
      iVar12 = 0;
      if (iVar14 != 0) {
        iVar12 = 1;
      }
    }
    else {
      iVar12 = 2;
    }
    iVar14 = xmlStrEqual(puVar3,"attribute");
    if (iVar14 == 0) {
LAB_00060ce2:
      if (iVar12 == 0) goto switchD_00060bd0_caseD_62;
    }
    else {
      iVar12 = 3;
    }
    break;
  default:
    goto switchD_00060bd0_caseD_62;
  case 99:
    iVar12 = 4;
    iVar14 = xmlStrEqual(puVar3,"child");
    if (iVar14 == 0) goto LAB_00060c2c;
    break;
  case 100:
    iVar12 = xmlStrEqual(puVar3,"descendant");
    if (iVar12 == 0) {
      iVar12 = 0;
    }
    else {
      iVar12 = 5;
    }
    iVar14 = xmlStrEqual(puVar3,"descendant-or-self");
    if (iVar14 == 0) goto LAB_00060ce2;
    iVar12 = 6;
    break;
  case 0x66:
    iVar12 = xmlStrEqual(puVar3,"following");
    if (iVar12 == 0) {
      iVar12 = 0;
    }
    else {
      iVar12 = 7;
    }
    iVar14 = xmlStrEqual(puVar3,"following-sibling");
    if (iVar14 == 0) goto LAB_00060ce2;
    iVar12 = 8;
    break;
  case 0x6e:
    iVar12 = xmlStrEqual(puVar3,"namespace");
    if (iVar12 != 0) {
      iVar12 = 9;
      break;
    }
    goto switchD_00060bd0_caseD_62;
  case 0x70:
    iVar12 = xmlStrEqual(puVar3,"parent");
    if (iVar12 == 0) {
      iVar12 = 0;
    }
    else {
      iVar12 = 10;
    }
    iVar14 = xmlStrEqual(puVar3,"preceding");
    if (iVar14 != 0) {
      iVar12 = 0xb;
    }
    iVar14 = xmlStrEqual(puVar3,"preceding-sibling");
    if (iVar14 == 0) goto LAB_00060ce2;
    iVar12 = 0xc;
    break;
  case 0x73:
    iVar12 = xmlStrEqual(puVar3,"self");
    if (iVar12 != 0) {
      iVar12 = 0xd;
      break;
    }
    goto switchD_00060bd0_caseD_62;
  }
  while( true ) {
    pcVar6 = (char *)*param_1;
    cVar1 = *pcVar6;
    if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
    *param_1 = pcVar6 + 1;
  }
  if ((cVar1 == ':') && (pcVar6[1] == ':')) {
    *param_1 = pcVar6 + 2;
    (*xmlFree)(puVar3);
    puVar3 = (undefined1 *)0x0;
  }
  else {
switchD_00060bd0_caseD_62:
    iVar12 = 4;
  }
LAB_00060c2c:
  if (param_1[2] != 0) {
    (*xmlFree)(puVar3);
    return;
  }
  while( true ) {
    pcVar6 = (char *)*param_1;
    cVar1 = *pcVar6;
    if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
    *param_1 = pcVar6 + 1;
  }
  if (puVar3 == (undefined1 *)0x0) {
    if (cVar1 != '*') {
      puVar3 = (undefined1 *)xmlXPathParseNCName(param_1);
      if (puVar3 == (undefined1 *)0x0) goto LAB_00060af0;
      goto LAB_00060d74;
    }
    uVar13 = 3;
    *param_1 = pcVar6 + 1;
    iVar14 = 0;
LAB_00060d5e:
    puVar15 = (undefined1 *)0x0;
    puVar16 = puVar3;
  }
  else {
LAB_00060d74:
    if ((byte)(*(char *)*param_1 - 9) < 0x18) {
      uVar10 = 0x800013U >> (uint)(byte)(*(char *)*param_1 - 9) & 1;
    }
    else {
      uVar10 = 0;
    }
    while( true ) {
      pcVar6 = (char *)*param_1;
      cVar1 = *pcVar6;
      if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
      *param_1 = pcVar6 + 1;
    }
    if (cVar1 == '(') {
      *param_1 = pcVar6 + 1;
      iVar14 = xmlStrEqual(puVar3,"comment");
      if (iVar14 == 0) {
        iVar2 = xmlStrEqual(puVar3,"node");
        iVar14 = 0;
        if (iVar2 == 0) {
          iVar14 = xmlStrEqual(puVar3,"processing-instruction");
          if (iVar14 == 0) {
            iVar14 = xmlStrEqual(puVar3,"text");
            if (iVar14 == 0) {
              (*xmlFree)(puVar3);
LAB_00060af0:
              xmlXPathErr(param_1,7);
              return;
            }
            iVar14 = 3;
          }
          else {
            iVar14 = 7;
          }
        }
      }
      else {
        iVar14 = 8;
      }
      while( true ) {
        cVar1 = *(char *)*param_1;
        if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
        *param_1 = (char *)*param_1 + 1;
      }
      if (iVar14 == 7) {
        (*xmlFree)(puVar3);
        pcVar6 = (char *)*param_1;
        cVar1 = *pcVar6;
        if (cVar1 == ')') {
          uVar13 = 1;
          puVar3 = (undefined1 *)0x0;
          goto LAB_00060ecc;
        }
        if (cVar1 == '\"') {
          *param_1 = pcVar6 + 1;
          do {
            pbVar4 = (byte *)*param_1;
            uVar10 = (uint)*pbVar4;
            if ((1 < uVar10 - 9) && (uVar10 != 0xd)) {
              if (uVar10 < 0x20) goto LAB_00060e78;
              if (uVar10 == 0x22) goto LAB_00060e48;
            }
            *param_1 = pbVar4 + 1;
          } while( true );
        }
        if (cVar1 == '\'') {
          *param_1 = pcVar6 + 1;
          do {
            pbVar4 = (byte *)*param_1;
            uVar10 = (uint)*pbVar4;
            if ((1 < uVar10 - 9) && (uVar10 != 0xd)) {
              if (uVar10 < 0x20) goto LAB_00060e78;
              if (uVar10 == 0x27) goto LAB_00060e48;
            }
            *param_1 = pbVar4 + 1;
          } while( true );
        }
        uVar11 = 3;
LAB_00060e7a:
        puVar3 = (undefined1 *)0x0;
        xmlXPathErr(param_1,uVar11);
LAB_00060e5a:
        if (param_1[2] == 0) {
          while( true ) {
            cVar1 = *(char *)*param_1;
            if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
            *param_1 = (char *)*param_1 + 1;
          }
          uVar13 = 2;
          goto LAB_00060ecc;
        }
        uVar13 = 1;
      }
      else {
        uVar13 = 1;
LAB_00060ecc:
        if (*(char *)*param_1 == ')') {
          *param_1 = (char *)*param_1 + 1;
          goto LAB_00060d5e;
        }
        if (puVar3 != (undefined1 *)0x0) {
          (*xmlFree)(puVar3);
        }
        xmlXPathErr(param_1,8);
      }
      puVar3 = (undefined1 *)0x0;
      goto LAB_00060d5e;
    }
    if ((uVar10 != 0) || (cVar1 != ':')) {
      iVar14 = 0;
      uVar13 = 5;
      goto LAB_00060d5e;
    }
    *param_1 = pcVar6 + 1;
    if (pcVar6[1] == '*') {
      uVar13 = 3;
      *param_1 = pcVar6 + 2;
      puVar16 = (undefined1 *)0x0;
    }
    else {
      puVar16 = (undefined1 *)xmlXPathParseNCName(param_1);
      if (puVar16 == (undefined1 *)0x0) {
        xmlXPathErr(param_1,7);
      }
      uVar13 = 5;
    }
    iVar14 = param_1[3];
    puVar15 = puVar3;
    if (((iVar14 == 0) || ((*(uint *)(iVar14 + 0xc4) & 1) == 0)) ||
       (iVar14 = xmlXPathNsLookup(iVar14,puVar3), iVar14 != 0)) {
      iVar14 = 0;
    }
    else {
      xmlXPathErr(param_1,0x13);
      iVar14 = 0;
    }
  }
  bVar9 = false;
  uVar11 = 0xffffffff;
LAB_00060b58:
  uVar8 = *(undefined4 *)(param_1[8] + 0xc);
  *(undefined4 *)(param_1[8] + 0xc) = 0xffffffff;
  while( true ) {
    cVar1 = *(char *)*param_1;
    if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
    *param_1 = (char *)*param_1 + 1;
  }
  while (*(char *)*param_1 == '[') {
    FUN_00060950(param_1,0);
  }
  iVar2 = param_1[8];
  if (bVar9) {
    puVar15 = (undefined1 *)0x0;
    puVar16 = (undefined1 *)0x0;
    uVar13 = 0;
    iVar14 = 0;
    iVar12 = 0;
    uVar7 = 0x13;
    uVar5 = uVar8;
  }
  else {
    uVar7 = 0xb;
    uVar5 = *(undefined4 *)(iVar2 + 0xc);
    uVar11 = uVar8;
  }
LAB_00060a70:
  FUN_00059d38(iVar2,uVar11,uVar5,uVar7,iVar12,uVar13,iVar14,puVar15,puVar16);
  return;
LAB_00060e78:
  uVar11 = 2;
  goto LAB_00060e7a;
LAB_00060e48:
  puVar3 = (undefined1 *)xmlStrndup(pcVar6 + 1,(int)pbVar4 - (int)(pcVar6 + 1));
  if (*(char *)*param_1 != '\0') {
    *param_1 = (char *)*param_1 + 1;
  }
  goto LAB_00060e5a;
}
