// 功能：功能未能确认；可见对 xmlNodeGetBase 的调用。
// 名称：xmlTextReaderBaseUri
// 地址：0x90714
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlTextReaderBaseUri(int param_1)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0x40) == 0)) {
    return;
  }
  xmlNodeGetBase(0);
  return;
}
