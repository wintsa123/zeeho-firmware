// 功能：调用 aws_file_get_length 并返回其结果。
// 名称：FUN_0046dfbc
// 地址：0x46dfbc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0046dfbc(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = aws_file_get_length(*(undefined4 *)(param_1 + 0x18),param_2);
  return uVar1;
}
