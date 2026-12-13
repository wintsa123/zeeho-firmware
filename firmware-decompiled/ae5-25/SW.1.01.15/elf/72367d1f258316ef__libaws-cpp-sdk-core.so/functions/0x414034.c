// 功能：调用 aws_byte_buf_append_dynamic 并返回其结果。
// 名称：FUN_00414034
// 地址：0x414034
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00414034(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  uVar1 = aws_byte_buf_append_dynamic(param_3 + 0x34,param_2);
  return uVar1;
}
