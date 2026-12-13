// 功能：功能未能确认；可见对 aws_mem_release 的调用。
// 名称：FUN_0044e0e8
// 地址：0x44e0e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0044e0e8(undefined4 *param_1,undefined4 param_2)

{
  int local_c;

  local_c = 0;
  FUN_0044d8fc(param_1 + 1,&local_c,param_2);
  aws_mem_release(*param_1,*(undefined4 *)(local_c + 4));
  FUN_0044d45c(param_1 + 1,param_2);
  return;
}
