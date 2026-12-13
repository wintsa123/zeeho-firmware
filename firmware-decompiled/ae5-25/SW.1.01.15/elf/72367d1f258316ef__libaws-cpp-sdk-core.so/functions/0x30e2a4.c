// 功能：通过过程链接表转发对 std::__get_helper 的调用。
// 名称：__get_helper<0u,Aws::Auth::DefaultAuthSignerProvider*,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
// 地址：0x30e2a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DefaultAuthSignerProvider **
std::
__get_helper<0u,Aws::Auth::DefaultAuthSignerProvider*,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
          (_Tuple_impl *param_1)

{
  DefaultAuthSignerProvider **ppDVar1;

  ppDVar1 = __get_helper<0u,Aws::Auth::DefaultAuthSignerProvider*,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
                      (param_1);
  return ppDVar1;
}
