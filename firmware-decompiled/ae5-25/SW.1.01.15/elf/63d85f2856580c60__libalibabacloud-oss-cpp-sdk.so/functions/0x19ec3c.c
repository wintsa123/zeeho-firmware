// 功能：功能未能确认；可见对 _S_get 的调用。
// 名称：_M_alloc
// 地址：0x19ec3c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<std::__cxx11::stringstream,
   std::allocator<std::__cxx11::stringstream >, (__gnu_cxx::_Lock_policy)2>::_Impl::_M_alloc() */

undefined4 __thiscall
std::
_Sp_counted_ptr_inplace<std::__cxx11::stringstream,std::allocator<std::__cxx11::stringstream>,(__gnu_cxx::_Lock_policy)2>
::_Impl::_M_alloc(_Impl *this)

{
  undefined4 uVar1;

  uVar1 = _Sp_ebo_helper<0,std::allocator<std::__cxx11::stringstream>,true>::_S_get
                    ((_Sp_ebo_helper *)this);
  return uVar1;
}
