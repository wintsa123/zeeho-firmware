// 功能：vector：返回元素数量。
// 名称：size
// 地址：0x3ca9ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash> >,
   std::allocator<std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash> > >
   >::size() const */

int __thiscall
std::
vector<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
::size(vector<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
       *this)

{
  return *(int *)(this + 4) - *(int *)this >> 5;
}
