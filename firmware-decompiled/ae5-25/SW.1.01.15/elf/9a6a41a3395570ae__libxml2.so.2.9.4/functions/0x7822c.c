// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：xmlXIncludeFreeContext
// 地址：0x7822c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXIncludeFreeContext(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_00076f28();
  return;
}
