// 功能：调用 FUN_00579174 并返回其结果。
// 名称：aws_priority_queue_size
// 地址：0x57a570
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_priority_queue_size(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_00579174(param_1 + 4);
  return uVar1;
}
