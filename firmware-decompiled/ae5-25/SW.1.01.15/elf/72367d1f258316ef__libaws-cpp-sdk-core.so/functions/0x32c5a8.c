// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x32c5a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> > const*, std::vector<std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> >, std::allocator<std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> > > >
   >::__normal_iterator(std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash> >
   const* const&) */

__normal_iterator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>const*,std::vector<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>>
* __thiscall
__gnu_cxx::
__normal_iterator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>const*,std::vector<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>>
::__normal_iterator(__normal_iterator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>const*,std::vector<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>>
                    *this,pair **param_1)

{
  *(pair **)this = *param_1;
  return this;
}
