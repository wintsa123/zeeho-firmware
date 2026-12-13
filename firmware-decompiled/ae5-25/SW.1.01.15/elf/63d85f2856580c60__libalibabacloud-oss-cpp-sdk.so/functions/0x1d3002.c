// 功能：将 param_2 写入 param_1 偏移 0x34 处的字段。
// 名称：FUN_001d3002
// 地址：0x1d3002
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001d3002(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x34) = param_2;
  return;
}
