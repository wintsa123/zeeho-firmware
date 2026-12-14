// 功能：实现 xmlTextReaderConstString：处理相关业务逻辑；调用 xmlDictLookup，根据条件分支处理，读写参数对象字段。
// 名称：xmlTextReaderConstString
// 地址：0x90934
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlTextReaderConstString(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    return;
  }
  xmlDictLookup(*(undefined4 *)(param_1 + 0x58),param_2,0xffffffff);
  return;
}
