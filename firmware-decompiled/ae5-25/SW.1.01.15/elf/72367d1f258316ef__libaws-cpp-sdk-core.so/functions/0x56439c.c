// 功能：调用 FUN_005640b8 并返回其结果。
// 名称：aws_byte_buf_init_from_file
// 地址：0x56439c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_byte_buf_init_from_file(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_005640b8(param_1,param_2,param_3,1,0);
  return uVar1;
}
