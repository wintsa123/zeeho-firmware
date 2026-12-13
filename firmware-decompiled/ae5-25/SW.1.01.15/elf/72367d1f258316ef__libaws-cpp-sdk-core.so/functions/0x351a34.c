// 功能：析构 _Vector_impl 对象。
// 名称：~_Vector_impl
// 地址：0x351a34
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::Utils::Array<unsigned char>*, std::allocator<Aws::Utils::Array<unsigned
   char>*> >::_Vector_impl::~_Vector_impl() */

_Vector_impl * __thiscall
std::
_Vector_base<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>::
_Vector_impl::~_Vector_impl(_Vector_impl *this)

{
  allocator<Aws::Utils::Array<unsigned_char>*>::~allocator
            ((allocator<Aws::Utils::Array<unsigned_char>*> *)this);
  return this;
}
