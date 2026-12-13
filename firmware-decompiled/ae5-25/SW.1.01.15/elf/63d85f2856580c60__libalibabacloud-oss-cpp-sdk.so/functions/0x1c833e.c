// 功能：调用 std::__deque_buf_size 并返回其结果。
// 名称：FUN_001c833e
// 地址：0x1c833e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c833e(void)

{
  undefined4 uVar1;

  uVar1 = std::__deque_buf_size(0x28);
  return uVar1;
}
