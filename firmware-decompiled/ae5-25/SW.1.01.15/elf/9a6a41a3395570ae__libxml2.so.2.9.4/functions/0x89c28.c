// 功能：实现 xmlExpRef：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。
// 名称：xmlExpRef
// 地址：0x89c28
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlExpRef(int param_1)

{
  if (param_1 != 0) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  return;
}
