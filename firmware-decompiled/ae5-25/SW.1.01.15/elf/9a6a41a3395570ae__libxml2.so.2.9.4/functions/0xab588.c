// 功能：功能未能确认；可见对 xmlParserInputBufferCreateIO、xmlNewTextReader 的调用。
// 名称：xmlReaderForIO
// 地址：0xab588
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlReaderForIO(int param_1,code *param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    return 0;
  }
  iVar1 = xmlParserInputBufferCreateIO();
  if (iVar1 == 0) {
    if (param_2 == (code *)0x0) {
      return 0;
    }
    (*param_2)(param_3);
    iVar2 = 0;
  }
  else {
    iVar2 = xmlNewTextReader(iVar1,param_4);
    if (iVar2 == 0) {
      xmlFreeParserInputBuffer(iVar1);
    }
    else {
      *(uint *)(iVar2 + 0xc) = *(uint *)(iVar2 + 0xc) | 1;
      xmlTextReaderSetup(iVar2,0,param_4,param_5,param_6);
    }
  }
  return iVar2;
}
