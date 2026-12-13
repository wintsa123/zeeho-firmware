// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：xmlPatternStreamable
// 地址：0xbf4d4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlPatternStreamable(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  do {
    if (*(int *)(param_1 + 0x20) == 0) {
      return 0;
    }
    param_1 = *(int *)(param_1 + 8);
  } while (param_1 != 0);
  return 1;
}
