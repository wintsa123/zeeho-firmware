// 功能：功能未能确认；可见对 xmlIsMainThread、xmlGetGlobalState 的调用。
// 名称：__htmlDefaultSAXHandler
// 地址：0x7ee80
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined1 * __htmlDefaultSAXHandler(void)

{
  int iVar1;

  iVar1 = xmlIsMainThread();
  if (iVar1 == 0) {
    iVar1 = xmlGetGlobalState();
    return (undefined1 *)(iVar1 + 0xf4);
  }
  return htmlDefaultSAXHandler;
}
