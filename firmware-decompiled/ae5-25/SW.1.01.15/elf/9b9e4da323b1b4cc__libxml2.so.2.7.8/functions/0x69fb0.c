// 功能：功能未能确认；可见对 xmlNanoFTPInit、strncmp 的调用。
// 名称：xmlNanoFTPOpen
// 地址：0x69fb0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlNanoFTPOpen(char *param_1)

{
  int iVar1;
  int iVar2;

  xmlNanoFTPInit();
  if (((param_1 != (char *)0x0) && (iVar1 = strncmp("ftp://",param_1,6), iVar1 == 0)) &&
     (iVar1 = xmlNanoFTPNewCtxt(param_1), iVar1 != 0)) {
    iVar2 = xmlNanoFTPConnect();
    if (-1 < iVar2) {
      iVar2 = xmlNanoFTPGetSocket(iVar1,*(undefined4 *)(iVar1 + 0xc));
      if (iVar2 == -1) {
        xmlNanoFTPFreeCtxt(iVar1);
        return 0;
      }
      return iVar1;
    }
    xmlNanoFTPFreeCtxt(iVar1);
  }
  return 0;
}
