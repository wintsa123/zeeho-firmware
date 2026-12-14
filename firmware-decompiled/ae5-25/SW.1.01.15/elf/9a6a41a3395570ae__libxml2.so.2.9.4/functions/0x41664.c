// 功能：实现 xmlParsePEReference：解析输入并执行相应处理流程；调用 FUN_000414f0，根据条件分支处理，读写参数对象字段。
// 名称：xmlParsePEReference
// 地址：0x41664
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlParsePEReference(int param_1)

{
  if (**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '%') {
    FUN_000414f0();
    return;
  }
  return;
}
