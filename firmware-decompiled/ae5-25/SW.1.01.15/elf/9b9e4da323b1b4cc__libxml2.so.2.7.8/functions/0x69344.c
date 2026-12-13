// 功能：功能未能确认；可见对 xmlNanoFTPInit、xmlNanoFTPNewCtxt 的调用。
// 名称：xmlNanoFTPConnectTo
// 地址：0x69344
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlNanoFTPConnectTo(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  xmlNanoFTPInit();
  if ((param_1 != 0) && (0 < param_2)) {
    iVar1 = xmlNanoFTPNewCtxt(0);
    uVar2 = (*xmlMemStrdup)(param_1);
    *(undefined4 *)(iVar1 + 4) = uVar2;
    *(int *)(iVar1 + 8) = param_2;
    iVar3 = xmlNanoFTPConnect(iVar1);
    if (-1 < iVar3) {
      return iVar1;
    }
    xmlNanoFTPFreeCtxt(iVar1);
  }
  return 0;
}
