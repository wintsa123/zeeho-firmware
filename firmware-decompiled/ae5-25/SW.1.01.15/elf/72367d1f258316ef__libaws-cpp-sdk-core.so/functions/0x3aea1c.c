// 功能：pair：执行赋值操作。
// 名称：operator=
// 地址：0x3aea1c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash>
   >::TEMPNAMEPLACEHOLDERVALUE(std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> >&&) */

pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>> * __thiscall
std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>::operator=
          (pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>> *this,pair *param_1)

{
  string *psVar1;
  shared_ptr *psVar2;

  psVar1 = forward<std::__cxx11::string>((type *)param_1);
  std::__cxx11::string::operator=((string *)this,psVar1);
  psVar2 = forward<std::shared_ptr<Aws::Utils::Crypto::Hash>>((type *)(param_1 + 0x18));
  shared_ptr<Aws::Utils::Crypto::Hash>::operator=
            ((shared_ptr<Aws::Utils::Crypto::Hash> *)(this + 0x18),psVar2);
  return this;
}
