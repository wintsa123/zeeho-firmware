// 功能：功能未能确认；可见对 aws_task_init 的调用。
// 名称：FUN_004536dc
// 地址：0x4536dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004536dc(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  aws_task_init(param_2,0x4533f7,param_1,*(undefined4 *)(param_2 + 0x30));
  *(undefined4 *)(param_2 + 8) = param_3;
  *(undefined4 *)(param_2 + 0xc) = param_4;
  FUN_00451ebc(param_2 + 0x34);
  return;
}
