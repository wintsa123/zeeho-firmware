// 功能：读取并返回 param_1 偏移 8 处的字段。
// 名称：FUN_001cb434
// 地址：0x1cb434
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001cb434(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}
