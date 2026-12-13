// 功能：构造 _Vector_base 对象。
// 名称：_Vector_base
// 地址：0x3ea378
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::Crt::JsonView, Aws::Crt::StlAllocator<Aws::Crt::JsonView>
   >::_Vector_base() */

_Vector_base<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>> * __thiscall
std::_Vector_base<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>::_Vector_base
          (_Vector_base<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>> *this)

{
  _Vector_impl::_Vector_impl((_Vector_impl *)this);
  return this;
}
