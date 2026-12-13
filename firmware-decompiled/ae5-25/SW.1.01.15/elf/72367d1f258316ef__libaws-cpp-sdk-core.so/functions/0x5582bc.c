// 功能：功能未能确认；可见对 aws_mem_release 的调用。
// 名称：aws_endpoints_regex_destroy
// 地址：0x5582bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_endpoints_regex_destroy(undefined4 *param_1)

{
  undefined4 uVar1;

  if (param_1 != (undefined4 *)0x0) {
    uVar1 = *param_1;
    FUN_005579b8(param_1);
    FUN_0055750e(param_1);
    aws_mem_release(uVar1,param_1);
  }
  return;
}
