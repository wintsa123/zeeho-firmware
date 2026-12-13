// 功能：功能未能确认；可见对 xmlParserInputBufferCreateFd、xmlNewTextReader 的调用。
// 名称：xmlReaderForFd
// 地址：0x91b98
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlReaderForFd(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if ((param_1 < 0) ||
     (iVar1 = xmlParserInputBufferCreateFd(param_1,0,param_3,param_4,param_1,param_2,param_3),
     iVar1 == 0)) {
    iVar2 = 0;
  }
  else {
    *(undefined4 *)(iVar1 + 8) = 0;
    iVar2 = xmlNewTextReader(iVar1,param_2);
    if (iVar2 == 0) {
      xmlFreeParserInputBuffer(iVar1);
    }
    else {
      *(uint *)(iVar2 + 0xc) = *(uint *)(iVar2 + 0xc) | 1;
      xmlTextReaderSetup(iVar2,0,param_2,param_3,param_4);
    }
  }
  return iVar2;
}
