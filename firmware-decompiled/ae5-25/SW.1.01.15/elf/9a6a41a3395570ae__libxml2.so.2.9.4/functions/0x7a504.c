// 功能：功能未能确认；可见对 xmlNanoFTPInit、xmlNanoFTPNewCtxt 的调用。
// 名称：xmlNanoFTPConnectTo
// 地址：0x7a504
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlNanoFTPConnectTo(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  xmlNanoFTPInit();
  iVar1 = 0;
  if (param_1 != 0) {
    iVar1 = param_2;
  }
  if ((param_1 != 0 && param_2 != 0) && -1 < iVar1) {
    iVar1 = xmlNanoFTPNewCtxt(0);
    if (iVar1 != 0) {
      iVar2 = (*xmlMemStrdup)(param_1);
      *(int *)(iVar1 + 4) = iVar2;
      if (iVar2 == 0) {
        xmlNanoFTPFreeCtxt(iVar1);
        iVar1 = 0;
      }
      else {
        *(int *)(iVar1 + 8) = param_2;
        iVar2 = xmlNanoFTPConnect(iVar1);
        if (iVar2 < 0) {
          xmlNanoFTPFreeCtxt(iVar1);
          iVar1 = 0;
        }
      }
      return iVar1;
    }
  }
  return 0;
}
