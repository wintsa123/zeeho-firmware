// 功能：调用 aws_isspace 并返回其结果。
// 名称：FUN_0056e9e8
// 地址：0x56e9e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0056e9e8(undefined1 param_1)

{
  undefined4 uVar1;

  uVar1 = aws_isspace(param_1);
  return uVar1;
}
