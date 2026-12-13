// 功能：调用 FUN_005640b8 并返回其结果。
// 名称：aws_byte_buf_init_from_file_with_size_hint
// 地址：0x5643c2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_byte_buf_init_from_file_with_size_hint
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = FUN_005640b8(param_1,param_2,param_3,0,param_4);
  return uVar1;
}
