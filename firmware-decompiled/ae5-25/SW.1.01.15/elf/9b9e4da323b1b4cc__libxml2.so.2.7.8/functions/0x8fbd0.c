// 功能：功能未能确认；可见对 xmlParserInputBufferCreateFilename、xmlNewTextReader 的调用。
// 名称：xmlNewTextReaderFilename
// 地址：0x8fbd0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlNewTextReaderFilename
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = xmlParserInputBufferCreateFilename(param_1,0,param_3,param_4,param_4);
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = xmlNewTextReader(iVar1,param_1);
    if (iVar2 == 0) {
      xmlFreeParserInputBuffer(iVar1);
    }
    else {
      *(uint *)(iVar2 + 0xc) = *(uint *)(iVar2 + 0xc) | 1;
      if (*(int *)(*(int *)(iVar2 + 0x14) + 0xb4) == 0) {
        iVar1 = xmlParserGetDirectory(param_1);
      }
      else {
        iVar1 = 0;
      }
      iVar4 = *(int *)(iVar2 + 0x14);
      if (*(int *)(iVar4 + 0xb4) == 0) {
        if (iVar1 == 0) {
          return iVar2;
        }
        uVar3 = xmlStrdup(iVar1);
        *(undefined4 *)(iVar4 + 0xb4) = uVar3;
      }
      else if (iVar1 == 0) {
        return iVar2;
      }
      (*xmlFree)(iVar1);
    }
  }
  return iVar2;
}
