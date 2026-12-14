// 功能：实现 xmlTextReaderCurrentDoc：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。
// 名称：xmlTextReaderCurrentDoc
// 地址：0x9123c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlTextReaderCurrentDoc(int param_1)

{
  if ((((param_1 == 0) || (*(int *)(param_1 + 4) != 0)) || (*(int *)(param_1 + 0x14) == 0)) ||
     (*(int *)(*(int *)(param_1 + 0x14) + 8) == 0)) {
    return;
  }
  *(undefined4 *)(param_1 + 0x50) = 1;
  return;
}
