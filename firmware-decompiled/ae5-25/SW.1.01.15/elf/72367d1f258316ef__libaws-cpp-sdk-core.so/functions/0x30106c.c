// 功能：通过过程链接表转发对 std::__enable_shared_from_this_base 的调用。
// 名称：__enable_shared_from_this_base
// 地址：0x30106c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__enable_shared_from_this_base(__shared_count *param_1,enable_shared_from_this *param_2)

{
  __enable_shared_from_this_base(param_1,param_2);
  return;
}
