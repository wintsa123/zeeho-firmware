// 功能：功能未能确认；可见对 aws_mem_release 的调用。
// 名称：aws_der_decoder_destroy
// 地址：0x549334
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_der_decoder_destroy(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_0054819a(param_1 + 1);
    aws_mem_release(*param_1,param_1);
  }
  return;
}
