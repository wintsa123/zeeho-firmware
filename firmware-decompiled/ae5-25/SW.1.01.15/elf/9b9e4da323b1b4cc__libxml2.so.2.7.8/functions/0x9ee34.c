// 功能：功能未能确认；可见对 xmlTextWriterStartDTDElement、xmlTextWriterWriteString 的调用。
// 名称：xmlTextWriterWriteDTDElement
// 地址：0x9ee34
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlTextWriterWriteDTDElement(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (((param_3 != 0) && (iVar1 = xmlTextWriterStartDTDElement(), iVar1 != -1)) &&
     (iVar2 = xmlTextWriterWriteString(param_1,param_3), iVar2 != -1)) {
    iVar3 = xmlTextWriterEndDTDElement(param_1);
    if (iVar3 != -1) {
      return iVar3 + iVar1 + iVar2;
    }
  }
  return -1;
}
