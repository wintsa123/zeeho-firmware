// 功能：调用 aws_byte_buf_append_dynamic 并返回其结果。
// 名称：aws_byte_buf_append_null_terminator
// 地址：0x55f71c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_byte_buf_append_null_terminator(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = aws_byte_buf_append_dynamic(param_1,&DAT_00687b78);
  return uVar1;
}
