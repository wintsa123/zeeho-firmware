// 功能：通过过程链接表转发对 std::__get_helper 的调用。
// 名称：__get_helper<0u,void*const&>
// 地址：0x2fe4b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ** std::__get_helper<0u,void*const&>(_Tuple_impl *param_1)

{
  void **ppvVar1;

  ppvVar1 = __get_helper<0u,void*const&>(param_1);
  return ppvVar1;
}
