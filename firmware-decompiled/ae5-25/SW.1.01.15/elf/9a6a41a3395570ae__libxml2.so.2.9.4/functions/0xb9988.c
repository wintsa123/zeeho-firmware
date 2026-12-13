// 功能：功能未能确认；可见对 xmlSAX2InitDefaultSAXHandler、xmlCreatePushParserCtxt 的调用。
// 名称：xmlNewTextWriterTree
// 地址：0xb9988
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlNewTextWriterTree(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_98 [48];
  undefined1 *local_68;
  undefined4 local_60;
  undefined4 uStack_5c;

  if (param_1 == 0) {
    FUN_000b951c(1,"xmlNewTextWriterTree : invalid document tree!\n");
    iVar2 = 0;
  }
  else {
    memset(auStack_98,0,0x80);
    xmlSAX2InitDefaultSAXHandler(auStack_98,1);
    local_68 = &LAB_000b93d0_1;
    local_60 = 0xb73c1;
    uStack_5c = 0xb6b31;
    iVar1 = xmlCreatePushParserCtxt(auStack_98,0,0,0,0);
    if (iVar1 == 0) {
      FUN_000b951c(1,"xmlNewTextWriterDoc : error at xmlCreatePushParserCtxt!\n");
      iVar2 = 0;
    }
    else {
      *(undefined4 *)(iVar1 + 0x16c) = 0;
      iVar2 = xmlNewTextWriterPushParser(iVar1,param_3);
      if (iVar2 == 0) {
        xmlFreeParserCtxt(iVar1);
        FUN_000b951c(1,"xmlNewTextWriterDoc : error at xmlNewTextWriterPushParser!\n");
      }
      else {
        *(int *)(iVar1 + 8) = param_1;
        *(undefined4 *)(iVar1 + 0x34) = param_2;
        *(undefined4 *)(iVar2 + 0x24) = 1;
        xmlSetDocCompressMode(param_1,param_3);
      }
    }
  }
  return iVar2;
}
