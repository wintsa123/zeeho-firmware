// 功能：调用 aws_string_eq_byte_cursor 并返回其结果。
// 名称：FUN_00549f34
// 地址：0x549f34
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00549f34(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = aws_string_eq_byte_cursor(DAT_006878b8,param_1);
  return uVar1;
}
