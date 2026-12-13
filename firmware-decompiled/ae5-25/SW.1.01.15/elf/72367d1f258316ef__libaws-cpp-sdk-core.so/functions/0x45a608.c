// 功能：功能未能确认；可见对 aws_mem_release 的调用。
// 名称：FUN_0045a608
// 地址：0x45a608
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0045a608(undefined4 param_1,undefined4 *param_2)

{
  (*(code *)param_2[0xd])(param_2[0xe]);
  aws_mem_release(*param_2,param_2);
  return;
}
