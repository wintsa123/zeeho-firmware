// 功能：功能未能确认；可见对 aws_channel_release_hold、aws_mem_release 的调用。
// 名称：FUN_0045a638
// 地址：0x45a638
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0045a638(undefined4 param_1,undefined4 *param_2)

{
  (*(code *)param_2[0x13])(param_2[0x14]);
  aws_channel_release_hold(param_2[0x12]);
  aws_mem_release(*param_2,param_2);
  return;
}
