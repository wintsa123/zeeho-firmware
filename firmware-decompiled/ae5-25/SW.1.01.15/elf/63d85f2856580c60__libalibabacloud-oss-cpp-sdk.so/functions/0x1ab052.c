// 功能：调用 std::streambuf::pubsync 并返回其结果。
// 名称：FUN_001ab052
// 地址：0x1ab052
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001ab052(void)

{
  undefined4 uVar1;

  uVar1 = std::streambuf::pubsync();
  return uVar1;
}
