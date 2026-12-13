// 功能：功能未能确认；可见对 xmlTextWriterStartDTDAttlist、xmlTextWriterWriteString 的调用。
// 名称：xmlTextWriterWriteDTDAttlist
// 地址：0xbb5f8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlTextWriterWriteDTDAttlist(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_3 == 0) {
    return -1;
  }
  iVar1 = xmlTextWriterStartDTDAttlist();
  if (iVar1 != -1) {
    iVar2 = xmlTextWriterWriteString(param_1,param_3);
    if (iVar2 != -1) {
      iVar3 = xmlTextWriterEndDTDAttlist(param_1);
      if (iVar3 != -1) {
        return iVar3 + iVar1 + iVar2;
      }
    }
  }
  return -1;
}
