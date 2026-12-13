// 功能：功能未能确认；可见对 xmlTextWriterStartCDATA、xmlTextWriterWriteString 的调用。
// 名称：xmlTextWriterWriteCDATA
// 地址：0xbafb4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlTextWriterWriteCDATA(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = xmlTextWriterStartCDATA();
  if (iVar1 != -1) {
    if (param_2 != 0) {
      iVar2 = xmlTextWriterWriteString(param_1,param_2);
      if (iVar2 == -1) {
        return -1;
      }
      iVar1 = iVar1 + iVar2;
    }
    iVar2 = xmlTextWriterEndCDATA(param_1);
    if (iVar2 != -1) {
      return iVar2 + iVar1;
    }
  }
  return -1;
}
