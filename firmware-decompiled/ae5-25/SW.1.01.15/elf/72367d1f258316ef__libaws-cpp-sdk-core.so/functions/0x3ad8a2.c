// 功能：析构 _Vector_impl 对象。
// 名称：~_Vector_impl
// 地址：0x3ad8a2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::Utils::Threading::ThreadTask*,
   std::allocator<Aws::Utils::Threading::ThreadTask*> >::_Vector_impl::~_Vector_impl() */

_Vector_impl * __thiscall
std::
_Vector_base<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
::_Vector_impl::~_Vector_impl(_Vector_impl *this)

{
  allocator<Aws::Utils::Threading::ThreadTask*>::~allocator
            ((allocator<Aws::Utils::Threading::ThreadTask*> *)this);
  return this;
}
