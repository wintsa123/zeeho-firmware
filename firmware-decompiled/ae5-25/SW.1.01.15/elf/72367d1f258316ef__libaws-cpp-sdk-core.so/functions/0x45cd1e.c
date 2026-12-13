// 功能：功能未能确认；可见对 aws_mem_release 的调用。
// 名称：FUN_0045cd1e
// 地址：0x45cd1e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0045cd1e(undefined4 *param_1)

{
  (*(code *)param_1[4])(param_1[5]);
  aws_mem_release(*param_1,param_1);
  return;
}
