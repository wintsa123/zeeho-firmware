// 功能：调用 std::__deque_buf_size 并返回其结果。
// 名称：FUN_001ca954
// 地址：0x1ca954
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001ca954(void)

{
  undefined4 uVar1;

  uVar1 = std::__deque_buf_size(4);
  return uVar1;
}
