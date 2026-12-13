// 功能：功能未能确认；可见对 xmlInitParser、xmlStrlen 的调用。
// 名称：htmlSAXParseDoc
// 地址：0x60bb8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int htmlSAXParseDoc(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;

  xmlInitParser();
  if (param_1 != 0) {
    uVar1 = xmlStrlen(param_1);
    piVar2 = (int *)htmlCreateMemoryParserCtxt(param_1,uVar1);
    if (piVar2 != (int *)0x0) {
      if (param_2 != 0) {
        iVar3 = piVar2[9];
        if (*(int *)(iVar3 + 0x2c) != 0) {
          (*xmlFree)();
          iVar3 = piVar2[9];
        }
        uVar1 = xmlStrdup(param_2);
        *(undefined4 *)(iVar3 + 0x2c) = uVar1;
        iVar3 = xmlParseCharEncoding(param_2);
        if (iVar3 == -1) {
          iVar3 = xmlFindCharEncodingHandler(param_2,0xffffffff);
          if (iVar3 == 0) {
            FUN_0005ae40(piVar2,0x20,"Unsupported encoding %s\n",param_2,0);
          }
          else {
            xmlSwitchToEncoding(piVar2,iVar3);
          }
        }
        else {
          xmlSwitchEncoding(piVar2);
          if (piVar2[0x15] == 0x20) {
            FUN_0005ae40(piVar2,0x20,"Unsupported encoding %s\n",param_2,0);
          }
        }
      }
      if (param_3 == 0) {
        htmlParseDocument(piVar2);
        iVar3 = piVar2[2];
      }
      else {
        if (*piVar2 != 0) {
          (*xmlFree)();
        }
        *piVar2 = param_3;
        piVar2[1] = param_4;
        htmlParseDocument(piVar2);
        iVar3 = piVar2[2];
        *piVar2 = 0;
        piVar2[1] = 0;
      }
      xmlFreeParserCtxt(piVar2);
      return iVar3;
    }
  }
  return 0;
}
