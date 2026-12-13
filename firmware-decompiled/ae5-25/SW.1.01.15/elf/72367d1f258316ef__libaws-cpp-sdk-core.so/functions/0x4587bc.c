// 功能：调用 aws_event_loop_new_default_with_options 并返回其结果。
// 名称：FUN_004587bc
// 地址：0x4587bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004587bc(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = aws_event_loop_new_default_with_options(param_1,param_2);
  return uVar1;
}
