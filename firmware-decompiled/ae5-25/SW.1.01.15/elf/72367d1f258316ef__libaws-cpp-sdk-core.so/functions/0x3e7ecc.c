// 功能：调用 aws_error_debug_str 并返回其结果。
// 名称：ErrorDebugString
// 地址：0x3e7ecc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::ErrorDebugString(int) */

undefined4 Aws::Crt::ErrorDebugString(int param_1)

{
  undefined4 uVar1;

  uVar1 = aws_error_debug_str(param_1);
  return uVar1;
}
