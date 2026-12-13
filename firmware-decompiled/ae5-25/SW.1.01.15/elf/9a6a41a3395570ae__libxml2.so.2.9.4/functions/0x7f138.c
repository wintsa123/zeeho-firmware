// 功能：功能未能确认；可见对 xmlIsMainThread、xmlGetGlobalState 的调用。
// 名称：__xmlTreeIndentString
// 地址：0x7f138
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * __xmlTreeIndentString(void)

{
  int iVar1;

  iVar1 = xmlIsMainThread();
  if (iVar1 == 0) {
    iVar1 = xmlGetGlobalState();
    return (undefined4 *)(iVar1 + 0x1b4);
  }
  return &xmlTreeIndentString;
}
