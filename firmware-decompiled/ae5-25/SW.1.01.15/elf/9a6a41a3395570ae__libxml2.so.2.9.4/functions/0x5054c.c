// 功能：功能未能确认；可见对 xmlStrncasecmp 的调用。
// 名称：FUN_0005054c
// 地址：0x5054c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0005054c(int param_1)

{
  int iVar1;

  iVar1 = xmlStrncasecmp(param_1,"file://localhost/",0x11);
  if (iVar1 == 0) {
    param_1 = param_1 + 0x10;
  }
  else {
    iVar1 = xmlStrncasecmp(param_1,"file:///",8);
    if (iVar1 == 0) {
      FUN_00050520(param_1 + 7);
      return;
    }
  }
  FUN_00050520(param_1);
  return;
}
