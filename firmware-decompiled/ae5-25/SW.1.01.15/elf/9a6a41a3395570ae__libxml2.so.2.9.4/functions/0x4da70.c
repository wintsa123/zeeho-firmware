// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：xmlDOMWrapFreeCtxt
// 地址：0x4da70
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlDOMWrapFreeCtxt(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 8) != 0) {
    FUN_00047068();
  }
  (*xmlFree)(param_1);
  return;
}
