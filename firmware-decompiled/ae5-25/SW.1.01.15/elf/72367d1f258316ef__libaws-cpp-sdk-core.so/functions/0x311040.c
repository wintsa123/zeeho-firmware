// 功能：通过过程链接表转发对 std::pair::operator= 的调用。
// 名称：operator=
// 地址：0x311040
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>::operator=
          (pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>> *this,pair *param_1)

{
  operator=(this,param_1);
  return;
}
