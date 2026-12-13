// 功能：功能未能确认；可见对 aws_mem_release 的调用。
// 名称：aws_memory_pool_clean_up
// 地址：0x461bdc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_memory_pool_clean_up(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_c;

  local_c = 0;
  while (iVar1 = FUN_004618f8(param_1 + 1), iVar1 != 0) {
    FUN_004616e4(param_1 + 1,&local_c);
    FUN_004617f0(param_1 + 1);
    aws_mem_release(*param_1,local_c);
  }
  FUN_0046156e(param_1 + 1);
  aws_mem_release(*param_1,param_1[8]);
  return;
}
