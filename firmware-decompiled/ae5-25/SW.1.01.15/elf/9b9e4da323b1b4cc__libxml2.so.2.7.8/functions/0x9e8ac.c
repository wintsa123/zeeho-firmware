// 功能：功能未能确认；可见对 xmlTextWriterStartPI、xmlTextWriterWriteString 的调用。
// 名称：xmlTextWriterWritePI
// 地址：0x9e8ac
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlTextWriterWritePI(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = xmlTextWriterStartPI();
  if (iVar1 != -1) {
    if (param_3 != 0) {
      iVar2 = xmlTextWriterWriteString(param_1,param_3);
      if (iVar2 == -1) {
        return -1;
      }
      iVar1 = iVar1 + iVar2;
    }
    iVar2 = xmlTextWriterEndPI(param_1);
    if (iVar2 != -1) {
      return iVar2 + iVar1;
    }
  }
  return -1;
}
