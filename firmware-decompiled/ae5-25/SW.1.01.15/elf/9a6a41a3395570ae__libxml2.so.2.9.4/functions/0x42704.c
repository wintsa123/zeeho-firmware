// 功能：功能未能确认；可见将 0x6f 写入 param_1 偏移 0x54 处的操作。
// 名称：xmlStopParser
// 地址：0x42704
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlStopParser(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_00035904();
  *(undefined4 *)(param_1 + 0x54) = 0x6f;
  return;
}
