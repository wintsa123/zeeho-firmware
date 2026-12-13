// 功能：通过过程链接表转发对 std::pair::pair 的调用。
// 名称：pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>,true>
// 地址：0x2f208c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>::
pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>,true>
          (pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>> *this,
          string *param_1,shared_ptr *param_2)

{
  pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>,true>(this,param_1,param_2);
  return;
}
