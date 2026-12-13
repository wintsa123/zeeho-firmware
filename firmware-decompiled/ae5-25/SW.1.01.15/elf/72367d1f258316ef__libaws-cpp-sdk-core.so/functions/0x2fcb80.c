// 功能：通过过程链接表转发对 std::ios_base::register_callback 的调用。
// 名称：register_callback
// 地址：0x2fcb80
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::ios_base::register_callback(_func_void_event_ios_base_ptr_int *param_1,int param_2)

{
  register_callback(param_1,param_2);
  return;
}
