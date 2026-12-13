// 功能：功能未能确认；可见对 xmlTextWriterStartDTD、xmlTextWriterWriteString 的调用。
// 名称：xmlTextWriterWriteDTD
// 地址：0x9f340
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlTextWriterWriteDTD(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_stack_00000000;

  iVar1 = xmlTextWriterStartDTD();
  if (iVar1 != -1) {
    if (in_stack_00000000 != 0) {
      iVar2 = xmlTextWriterWriteString(param_1,in_stack_00000000);
      if (iVar2 == -1) {
        return -1;
      }
      iVar1 = iVar1 + iVar2;
    }
    iVar2 = xmlTextWriterEndDTD(param_1);
    if (iVar2 != -1) {
      return iVar2 + iVar1;
    }
  }
  return -1;
}
