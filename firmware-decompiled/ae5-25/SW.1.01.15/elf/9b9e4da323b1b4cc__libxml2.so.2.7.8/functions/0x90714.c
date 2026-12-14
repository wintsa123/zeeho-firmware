// 功能：实现 xmlTextReaderBaseUri：处理相关业务逻辑；调用 xmlNodeGetBase，根据条件分支处理，读写参数对象字段。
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
