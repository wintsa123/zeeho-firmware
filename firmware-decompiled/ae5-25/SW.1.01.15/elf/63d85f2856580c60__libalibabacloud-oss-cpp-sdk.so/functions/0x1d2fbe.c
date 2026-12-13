// 功能：读取并返回 param_1 偏移 0x28 处的字段。
// 名称：FUN_001d2fbe
// 地址：0x1d2fbe
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d2fbe(int param_1)

{
  return *(undefined4 *)(param_1 + 0x28);
}
