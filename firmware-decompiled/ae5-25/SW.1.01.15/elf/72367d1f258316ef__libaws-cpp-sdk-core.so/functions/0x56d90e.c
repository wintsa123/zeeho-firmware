// 功能：调用 aws_isspace 并返回其结果。
// 名称：FUN_0056d90e
// 地址：0x56d90e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0056d90e(undefined1 param_1)

{
  undefined4 uVar1;

  uVar1 = aws_isspace(param_1);
  return uVar1;
}
