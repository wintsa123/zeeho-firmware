// 功能：调用 FUN_0057876a 并返回其结果。
// 名称：aws_log_writer_init_file
// 地址：0x578888
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_log_writer_init_file(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_0057876a(param_1,param_2,*param_3,param_3[1]);
  return uVar1;
}
