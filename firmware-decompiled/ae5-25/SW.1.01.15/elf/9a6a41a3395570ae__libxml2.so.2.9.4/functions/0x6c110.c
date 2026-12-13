// 功能：功能未能确认；可见对 xmlStrdup 的调用。
// 名称：xmlXPathCastBooleanToString
// 地址：0x6c110
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathCastBooleanToString(int param_1)

{
  if (param_1 == 0) {
    xmlStrdup("false");
    return;
  }
  xmlStrdup(&DAT_000cfd98);
  return;
}
