// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0x3ea88c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::Crt::JsonView, Aws::Crt::StlAllocator<Aws::Crt::JsonView>
   >::~_Vector_base() */

_Vector_base<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>> * __thiscall
std::_Vector_base<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>::~_Vector_base
          (_Vector_base<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>> *this)

{
  _M_deallocate(this,*(JsonView **)(this + 4),*(int *)(this + 0xc) - *(int *)(this + 4) >> 2);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return this;
}
