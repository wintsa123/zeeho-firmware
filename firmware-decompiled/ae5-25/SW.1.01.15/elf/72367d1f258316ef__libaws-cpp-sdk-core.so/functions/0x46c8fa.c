// 功能：调用 aws_byte_cursor_eq_ignore_case 并返回其结果。
// 名称：FUN_0046c8fa
// 地址：0x46c8fa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0046c8fa(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = aws_byte_cursor_eq_ignore_case(param_1,param_2);
  return uVar1;
}
