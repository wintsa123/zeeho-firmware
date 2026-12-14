// 功能：实现 xmlTextReaderBaseUri：处理相关业务逻辑；调用 xmlNodeGetBase，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlTextReaderBaseUri
// 地址：0xa9d88
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderBaseUri(int param_1)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x40) == 0)) {
    return 0;
  }
  uVar1 = xmlNodeGetBase(0);
  return uVar1;
}
