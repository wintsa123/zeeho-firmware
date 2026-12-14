// 功能：实现 xmlParseCatalogFile：解析输入并执行相应处理流程；调用 xmlNewParserCtxt、__xmlDefaultSAXHandler、xmlParserInputBufferCreateFilename、xmlNewInputStream、xmlFreeParserCtxt，使用字符串 "out of memory "，根据条件分支处理，读写参数对象字段。
// 名称：xmlParseCatalogFile
// 地址：0x7ce08
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlParseCatalogFile(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;

  iVar1 = xmlNewParserCtxt();
  if (iVar1 == 0) {
    iVar1 = __xmlDefaultSAXHandler();
    uVar5 = 0;
    if (*(int *)(iVar1 + 0x58) != 0) {
      iVar1 = __xmlDefaultSAXHandler();
      (**(code **)(iVar1 + 0x58))(0,"out of memory\n");
      uVar5 = 0;
    }
  }
  else {
    iVar2 = xmlParserInputBufferCreateFilename(param_1,0);
    uVar5 = 0;
    if (iVar2 != 0) {
      piVar3 = (int *)xmlNewInputStream(iVar1);
      if (piVar3 == (int *)0x0) {
        xmlFreeParserCtxt(iVar1);
        return 0;
      }
      iVar4 = xmlCanonicPath(param_1);
      *piVar3 = iVar2;
      piVar3[1] = iVar4;
      xmlBufResetInput(*(undefined4 *)(iVar2 + 0x10),piVar3);
      inputPush(iVar1,piVar3);
      if ((*(int *)(iVar1 + 0xb4) == 0) &&
         (iVar2 = xmlParserGetDirectory(param_1), *(int *)(iVar1 + 0xb4) == 0 && iVar2 != 0)) {
        *(int *)(iVar1 + 0xb4) = iVar2;
      }
      *(undefined4 *)(iVar1 + 100) = 0;
      *(undefined4 *)(iVar1 + 0x68) = 0;
      *(undefined4 *)(iVar1 + 0x114) = 0;
      *(undefined4 *)(iVar1 + 0x10c) = 0;
      *(undefined4 *)(iVar1 + 0x16c) = 1;
      xmlParseDocument(iVar1);
      if (*(int *)(iVar1 + 0xc) == 0) {
        xmlFreeDoc(*(undefined4 *)(iVar1 + 8));
        *(undefined4 *)(iVar1 + 8) = 0;
        uVar5 = 0;
      }
      else {
        uVar5 = *(undefined4 *)(iVar1 + 8);
      }
    }
    xmlFreeParserCtxt(iVar1);
  }
  return uVar5;
}
