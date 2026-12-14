// 功能：实现 xmlNewTextWriterDoc：初始化、分配或创建对象并建立所需关联；调用 memset、xmlSAX2InitDefaultSAXHandler、xmlCreatePushParserCtxt、FUN_0009d138、xmlNewDoc，使用字符串 "xmlNewTextWriterDoc : error at xmlCreatePushP…"，并访问全局量 LAB_0009d014_1，根据条件分支处理。
// 名称：xmlNewTextWriterDoc
// 地址：0x9d4ac
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlNewTextWriterDoc(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined1 auStack_98 [48];
  undefined1 *local_68;
  undefined4 local_60;
  undefined4 local_5c;

  memset(auStack_98,0,0x80);
  xmlSAX2InitDefaultSAXHandler(auStack_98,1);
  local_68 = &LAB_0009d014_1;
  local_60 = 0x9b6e1;
  local_5c = 0x9bb35;
  iVar1 = xmlCreatePushParserCtxt(auStack_98,0,0,0,0);
  if (iVar1 == 0) {
    FUN_0009d138(1,"xmlNewTextWriterDoc : error at xmlCreatePushParserCtxt!\n");
  }
  else {
    *(undefined4 *)(iVar1 + 0x16c) = 0;
    iVar2 = xmlNewDoc("1.0");
    *(int *)(iVar1 + 8) = iVar2;
    if (iVar2 == 0) {
      xmlFreeParserCtxt(iVar1);
      pcVar3 = "xmlNewTextWriterDoc : error at xmlNewDoc!\n";
    }
    else {
      iVar2 = xmlNewTextWriterPushParser(iVar1,param_2);
      if (iVar2 != 0) {
        xmlSetDocCompressMode(*(undefined4 *)(iVar1 + 8),param_2);
        if (param_1 == (undefined4 *)0x0) {
          return iVar2;
        }
        *param_1 = *(undefined4 *)(iVar1 + 8);
        *(undefined4 *)(iVar2 + 0x24) = 1;
        return iVar2;
      }
      xmlFreeDoc(*(undefined4 *)(iVar1 + 8));
      xmlFreeParserCtxt(iVar1);
      pcVar3 = "xmlNewTextWriterDoc : error at xmlNewTextWriterPushParser!\n";
    }
    FUN_0009d138(1,pcVar3);
  }
  return 0;
}
