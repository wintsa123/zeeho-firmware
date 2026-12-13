// 功能：功能未能确认；可见对 xmlIsMainThread、xmlGetGlobalState 的调用。
// 名称：__docbDefaultSAXHandler
// 地址：0x7ee5c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined ** __docbDefaultSAXHandler(void)

{
  int iVar1;

  iVar1 = xmlIsMainThread();
  if (iVar1 == 0) {
    iVar1 = xmlGetGlobalState();
    return (undefined **)(iVar1 + 0x84);
  }
  return &docbDefaultSAXHandler;
}
