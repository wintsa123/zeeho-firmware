// 功能：通过过程链接表转发对 std::__get_helper 的调用。
// 名称：__get_helper<0u,Aws::Utils::Document*,Aws::ArrayDeleter<Aws::Utils::Document>>
// 地址：0x2f3e74
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Document **
std::__get_helper<0u,Aws::Utils::Document*,Aws::ArrayDeleter<Aws::Utils::Document>>
          (_Tuple_impl *param_1)

{
  Document **ppDVar1;

  ppDVar1 = __get_helper<0u,Aws::Utils::Document*,Aws::ArrayDeleter<Aws::Utils::Document>>(param_1);
  return ppDVar1;
}
