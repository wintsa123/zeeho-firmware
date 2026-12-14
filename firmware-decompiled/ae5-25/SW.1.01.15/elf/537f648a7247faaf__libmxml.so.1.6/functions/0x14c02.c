// 功能：实现 mxmlRetain：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mxmlRetain
// 地址：0x14c02
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

int mxmlRetain(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return -1;
  }
  iVar1 = *(int *)(param_1 + 0x28) + 1;
  *(int *)(param_1 + 0x28) = iVar1;
  return iVar1;
}
