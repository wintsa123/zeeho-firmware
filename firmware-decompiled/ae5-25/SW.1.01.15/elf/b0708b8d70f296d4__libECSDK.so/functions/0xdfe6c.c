// 功能：通过过程链接表转发对 std::call_once 的调用。
// 名称：call_once<void(&)()>
// 地址：0xdfe6c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::call_once<void(&)()>(once_flag *param_1,_func_void *param_2)

{
  call_once<void(&)()>(param_1,param_2);
  return;
}
