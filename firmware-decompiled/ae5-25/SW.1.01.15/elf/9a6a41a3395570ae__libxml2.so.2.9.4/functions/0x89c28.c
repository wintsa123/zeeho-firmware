// 功能：功能未能确认；检查条件 param_1 != 0。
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
