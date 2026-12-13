// 功能：功能未能确认。
// 名称：xmlHasFeature
// 地址：0x33fd4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlHasFeature(int param_1)

{
  if (param_1 - 1U < 0x20) {
    return (int)"Start tag expected, \'<\' not found\n"[param_1 + 0x22];
  }
  return 0;
}
