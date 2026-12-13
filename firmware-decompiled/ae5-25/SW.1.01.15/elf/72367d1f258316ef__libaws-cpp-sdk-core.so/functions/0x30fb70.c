// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>&>
// 地址：0x30fb70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::move<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>&>
                 (pair *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>&>(param_1)
  ;
  return ptVar1;
}
