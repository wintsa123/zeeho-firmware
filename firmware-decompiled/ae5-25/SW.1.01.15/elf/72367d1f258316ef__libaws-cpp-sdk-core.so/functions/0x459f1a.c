// 功能：功能未能确认；可见对 aws_retry_strategy_release、aws_mutex_clean_up 的调用。
// 名称：FUN_00459f1a
// 地址：0x459f1a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00459f1a(undefined4 *param_1)

{
  int iVar1;

  if (param_1 != (undefined4 *)0x0) {
    aws_retry_strategy_release(param_1[1]);
    iVar1 = param_1[3];
    aws_mutex_clean_up(iVar1 + 0x70);
    aws_mem_release(*param_1,iVar1);
  }
  return;
}
