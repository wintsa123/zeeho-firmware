// 功能：将 param_2 写入 param_1 偏移 0x3c 处的字段。
// 名称：FUN_00191a3c
// 地址：0x191a3c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00191a3c(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x3c) = param_2;
  return;
}
