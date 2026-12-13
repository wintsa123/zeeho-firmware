// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0x3ae954
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash> >,
   std::allocator<std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash> > >
   >::~_Vector_base() */

_Vector_base<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
* __thiscall
std::
_Vector_base<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
::~_Vector_base(_Vector_base<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
                *this)

{
  _M_deallocate(this,*(pair **)this,*(int *)(this + 8) - *(int *)this >> 5);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return this;
}
