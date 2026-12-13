// 功能：读取并返回 param_1 偏移 0x30 处的字段。
// 名称：FUN_001d3c12
// 地址：0x1d3c12
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d3c12(int param_1)

{
  return *(undefined4 *)(param_1 + 0x30);
}
