// 功能：功能未能确认；可见对 aws_string_destroy、aws_mem_release 的调用。
// 名称：FUN_0041ed84
// 地址：0x41ed84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0041ed84(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) && ((undefined4 *)param_1[1] != (undefined4 *)0x0)) {
    aws_string_destroy(*(undefined4 *)param_1[1]);
    aws_mem_release(*param_1,param_1);
  }
  return;
}
