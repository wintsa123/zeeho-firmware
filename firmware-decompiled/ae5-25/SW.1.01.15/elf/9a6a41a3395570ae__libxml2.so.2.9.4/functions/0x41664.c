// 功能：功能未能确认；函数体调用了 FUN_000414f0。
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
