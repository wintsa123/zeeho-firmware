// 功能：功能未能确认；可见对 xmlStrncasecmp、xmlCheckFilename 的调用。
// 名称：FUN_00048094
// 地址：0x48094
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00048094(int param_1)

{
  int iVar1;

  iVar1 = xmlStrncasecmp(param_1,"file://localhost/",0x11);
  if (iVar1 == 0) {
    param_1 = param_1 + 0x10;
  }
  else {
    iVar1 = xmlStrncasecmp(param_1,"file:///",8);
    if (iVar1 == 0) {
      param_1 = param_1 + 7;
    }
  }
  xmlCheckFilename(param_1);
  return;
}
