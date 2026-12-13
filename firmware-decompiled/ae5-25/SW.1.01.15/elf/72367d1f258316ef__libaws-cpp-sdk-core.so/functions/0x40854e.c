// 功能：功能未能确认；可见对 aws_mem_release 的调用。
// 名称：FUN_0040854e
// 地址：0x40854e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0040854e(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) && (param_1[4] != 0)) {
    (*(code *)param_1[4])(param_1[5]);
  }
  aws_mem_release(*param_1,param_1);
  return;
}
