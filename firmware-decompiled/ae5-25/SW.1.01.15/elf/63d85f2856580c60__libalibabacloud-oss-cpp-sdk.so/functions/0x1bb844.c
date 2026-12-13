// 功能：功能未能确认；可见将 1 写入 param_1 偏移 4 处的操作。
// 名称：FUN_001bb844
// 地址：0x1bb844
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001bb844(int param_1)

{
  FUN_001c4d10(param_1);
  *(undefined1 *)(param_1 + 4) = 1;
  return param_1;
}
