// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：xmlFreeAutomata
// 地址：0x8812c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlFreeAutomata(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_000843f0();
  return;
}
