// 功能：功能未能确认；可见对 aws_client_bootstrap_release、aws_mem_release 的调用。
// 名称：FUN_0044a6d8
// 地址：0x44a6d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0044a6d8(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    aws_client_bootstrap_release(param_1[1]);
    aws_mem_release(*param_1,param_1);
  }
  return;
}
