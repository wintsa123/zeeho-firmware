// 功能：实现 xmlTextReaderCurrentNode：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlTextReaderCurrentNode
// 地址：0x90a14
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlTextReaderCurrentNode(int param_1)

{
  int iVar1;

  iVar1 = 0;
  if ((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0x44), iVar1 != 0)) {
    return iVar1;
  }
  return *(int *)(param_1 + 0x40);
}
