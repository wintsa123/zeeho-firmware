// 功能：功能未能确认；可见对 xmlURIUnescapeString 的调用。
// 名称：xmlFileOpen
// 地址：0x48058
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlFileOpen(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_00047fc2();
  if ((iVar1 == 0) && (iVar2 = xmlURIUnescapeString(param_1,0,0), iVar1 = 0, iVar2 != 0)) {
    iVar1 = FUN_00047fc2();
    (*xmlFree)(iVar2);
  }
  return iVar1;
}
