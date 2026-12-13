// 功能：功能未能确认；可见对 xmlDictLookup 的调用。
// 名称：xmlTextReaderConstString
// 地址：0xa9fe8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlTextReaderConstString(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    return;
  }
  xmlDictLookup(*(undefined4 *)(param_1 + 0x58),param_2,0xffffffff);
  return;
}
