// 功能：实现 htmlSAXParseDoc：解析输入并执行相应处理流程；调用 xmlInitParser、xmlStrlen、htmlCreateMemoryParserCtxt、xmlStrdup、xmlParseCharEncoding，使用字符串 "Unsupported encoding %s "，并访问全局量 LAB_00055128，根据条件分支处理。
// 名称：htmlSAXParseDoc
// 地址：0x55098
// 组件：libxml2.so.2.7.8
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
        if (*(int *)(piVar2[9] + 0x2c) != 0) {
          (*xmlFree)();
        }
        iVar3 = piVar2[9];
        uVar1 = xmlStrdup(param_2);
        *(undefined4 *)(iVar3 + 0x2c) = uVar1;
        iVar3 = xmlParseCharEncoding(param_2);
        if (iVar3 == -1) {
          iVar3 = xmlFindCharEncodingHandler(param_2,0xffffffff);
          if (iVar3 != 0) {
            xmlSwitchToEncoding(piVar2,iVar3);
            goto LAB_00055128;
          }
        }
        else {
          xmlSwitchEncoding(piVar2);
          if (piVar2[0x15] != 0x20) goto LAB_00055128;
        }
        FUN_00050c10(piVar2,0x20,"Unsupported encoding %s\n",param_2,0);
      }
LAB_00055128:
      if (param_3 != 0) {
        if (*piVar2 != 0) {
          (*xmlFree)();
        }
        *piVar2 = param_3;
        piVar2[1] = param_4;
      }
      htmlParseDocument(piVar2);
      iVar3 = piVar2[2];
      if (param_3 != 0) {
        *piVar2 = 0;
        piVar2[1] = 0;
      }
      xmlFreeParserCtxt(piVar2);
      return iVar3;
    }
  }
  return 0;
}
