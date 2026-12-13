// 功能：通过过程链接表转发对 std::make_pair 的调用。
// 名称：make_pair<std::__cxx11::string_const&,std::shared_ptr<Aws::Utils::Crypto::Hash>const&>
// 地址：0x312768
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::make_pair<std::__cxx11::string_const&,std::shared_ptr<Aws::Utils::Crypto::Hash>const&>
               (string *param_1,shared_ptr *param_2)

{
  make_pair<std::__cxx11::string_const&,std::shared_ptr<Aws::Utils::Crypto::Hash>const&>
            (param_1,param_2);
  return;
}
