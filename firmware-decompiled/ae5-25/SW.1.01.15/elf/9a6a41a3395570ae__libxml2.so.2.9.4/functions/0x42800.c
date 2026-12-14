// 功能：实现 xmlIOParseDTD：解析输入并执行相应处理流程；调用 xmlNewParserCtxt、xmlFreeParserInputBuffer、FUN_00036510、xmlNewIOInputStream、xmlPushInput，使用字符串 "1.0"，并访问全局量 LAB_0004296e，根据条件分支处理。
// 名称：xmlIOParseDTD
// 地址：0x42800
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlIOParseDTD(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;

  if (param_2 == 0) {
    return 0;
  }
  piVar1 = (int *)xmlNewParserCtxt();
  if (piVar1 == (int *)0x0) {
    xmlFreeParserInputBuffer(param_2);
    return 0;
  }
  piVar1[0x5a] = piVar1[0x5a] | 4;
  if (param_1 == 0) {
    FUN_00036510();
    iVar2 = xmlNewIOInputStream(piVar1,param_2,0);
    if (iVar2 == 0) goto LAB_0004296e;
    iVar3 = xmlPushInput(piVar1,iVar2);
    if (iVar3 < 0) goto LAB_00042988;
  }
  else {
    if (*piVar1 != 0) {
      (*xmlFree)();
    }
    *piVar1 = param_1;
    piVar1[1] = (int)piVar1;
    FUN_00036510(piVar1);
    iVar2 = xmlNewIOInputStream(piVar1,param_2,0);
    if (iVar2 == 0) {
      *piVar1 = 0;
LAB_0004296e:
      xmlFreeParserInputBuffer(param_2);
      xmlFreeParserCtxt(piVar1);
      return 0;
    }
    iVar3 = xmlPushInput(piVar1,iVar2);
    if (iVar3 < 0) {
      *piVar1 = 0;
LAB_00042988:
      xmlFreeParserCtxt(piVar1);
      return 0;
    }
  }
  if (param_3 != 0) {
    xmlSwitchEncoding(piVar1,param_3);
  }
  iVar3 = piVar1[9];
  *(undefined4 *)(iVar2 + 4) = 0;
  uVar5 = *(undefined4 *)(iVar3 + 0x10);
  *(undefined4 *)(iVar2 + 0x28) = 0;
  *(undefined4 *)(iVar2 + 0x1c) = 1;
  *(undefined4 *)(iVar2 + 0x20) = 1;
  *(undefined4 *)(iVar2 + 0xc) = uVar5;
  *(undefined4 *)(iVar2 + 0x10) = uVar5;
  piVar1[0x36] = 2;
  iVar2 = xmlNewDoc("1.0");
  piVar1[2] = iVar2;
  if (iVar2 == 0) {
    xmlErrMemory(piVar1,"New Doc failed");
    return 0;
  }
  *(undefined4 *)(iVar2 + 0x5c) = 0x40;
  uVar5 = xmlNewDtd(iVar2,&DAT_000c6ae0,&DAT_000c6ae0);
  *(undefined4 *)(iVar2 + 0x30) = uVar5;
  if ((param_3 == 0) &&
     (puVar4 = *(undefined1 **)(piVar1[9] + 0x10), 3 < *(int *)(piVar1[9] + 0x14) - (int)puVar4)) {
    local_1c = *puVar4;
    local_1b = puVar4[1];
    local_1a = puVar4[2];
    local_19 = puVar4[3];
    iVar2 = xmlDetectCharEncoding(&local_1c);
    if (iVar2 != 0) {
      xmlSwitchEncoding(piVar1,iVar2);
    }
  }
  xmlParseExternalSubset(piVar1,&DAT_000c6ae0);
  iVar3 = piVar1[2];
  iVar2 = 0;
  if (iVar3 == 0) goto LAB_000428ee;
  if (piVar1[3] == 0) {
LAB_00042902:
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar3 + 0x30);
    *(undefined4 *)(iVar3 + 0x30) = 0;
    if (iVar2 == 0) goto LAB_00042902;
    iVar3 = *(int *)(iVar2 + 0xc);
    *(undefined4 *)(iVar2 + 0x20) = 0;
    if (iVar3 != 0) {
      do {
        *(undefined4 *)(iVar3 + 0x20) = 0;
        iVar3 = *(int *)(iVar3 + 0x18);
      } while (iVar3 != 0);
      xmlFreeDoc();
      piVar1[2] = 0;
      goto LAB_000428ee;
    }
  }
  xmlFreeDoc();
  piVar1[2] = 0;
LAB_000428ee:
  if (param_1 != 0) {
    *piVar1 = 0;
  }
  xmlFreeParserCtxt(piVar1);
  return iVar2;
}
