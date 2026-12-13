// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0x3b590c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::Utils::Threading::ThreadTask*,
   std::allocator<Aws::Utils::Threading::ThreadTask*> >::~_Vector_base() */

_Vector_base<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
* __thiscall
std::
_Vector_base<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
::~_Vector_base(_Vector_base<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
                *this)

{
  _M_deallocate(this,*(ThreadTask ***)this,*(int *)(this + 8) - *(int *)this >> 2);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return this;
}
