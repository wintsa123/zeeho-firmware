// 功能：通过过程链接表转发对 std::__get_helper 的调用。
// 名称：__get_helper<0u,bool*,std::default_delete<bool[]>>
// 地址：0x168b80
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ** std::__get_helper<0u,bool*,std::default_delete<bool[]>>(_Tuple_impl *param_1)

{
  bool **ppbVar1;

  ppbVar1 = __get_helper<0u,bool*,std::default_delete<bool[]>>(param_1);
  return ppbVar1;
}
