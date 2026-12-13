// 功能：调用 std::streambuf::in_avail 并返回其结果。
// 名称：FUN_001ab06e
// 地址：0x1ab06e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001ab06e(void)

{
  undefined4 uVar1;

  uVar1 = std::streambuf::in_avail();
  return uVar1;
}
