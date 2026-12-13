// 功能：功能未能确认；可见对 xmlIsMainThread、xmlGetGlobalState 的调用。
// 名称：__xmlParserVersion
// 地址：0x7f29c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * __xmlParserVersion(void)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = xmlIsMainThread();
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)xmlGetGlobalState();
    return puVar2;
  }
  return &xmlParserVersion;
}
