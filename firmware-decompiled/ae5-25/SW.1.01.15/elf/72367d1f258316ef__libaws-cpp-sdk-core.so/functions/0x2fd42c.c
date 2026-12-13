// 功能：通过过程链接表转发对 std::__get_helper 的调用。
// 名称：__get_helper<0u,Aws::Utils::CryptoBuffer*,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>>
// 地址：0x2fd42c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CryptoBuffer **
std::__get_helper<0u,Aws::Utils::CryptoBuffer*,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>>
          (_Tuple_impl *param_1)

{
  CryptoBuffer **ppCVar1;

  ppCVar1 = __get_helper<0u,Aws::Utils::CryptoBuffer*,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>>
                      (param_1);
  return ppCVar1;
}
