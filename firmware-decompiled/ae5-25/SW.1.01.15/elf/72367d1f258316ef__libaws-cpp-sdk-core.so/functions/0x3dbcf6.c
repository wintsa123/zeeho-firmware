// 功能：move_iterator：执行递增操作。
// 名称：operator++
// 地址：0x3dbcf6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash>
   >*>::TEMPNAMEPLACEHOLDERVALUE() */

move_iterator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*> *
__thiscall
std::move_iterator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*>::
operator++(move_iterator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*>
           *this)

{
  *(int *)this = *(int *)this + 0x20;
  return this;
}
