// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<>
// 地址：0x2fbf74
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<std::mutex, std::allocator<std::mutex>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<>(std::allocator<std::mutex>) */

_Sp_counted_ptr_inplace<std::mutex,std::allocator<std::mutex>,(__gnu_cxx::_Lock_policy)2> *
__thiscall
std::_Sp_counted_ptr_inplace<std::mutex,std::allocator<std::mutex>,(__gnu_cxx::_Lock_policy)2>::
_Sp_counted_ptr_inplace<>
          (_Sp_counted_ptr_inplace<std::mutex,std::allocator<std::mutex>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2)

{
  mutex *pmVar1;
  allocator aaStack_14 [8];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_003459d4;
  allocator<std::mutex>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0xc),aaStack_14);
  allocator<std::mutex>::~allocator((allocator<std::mutex> *)aaStack_14);
  pmVar1 = (mutex *)_M_ptr(this);
  allocator_traits<std::allocator<std::mutex>>::construct<std::mutex>(param_2,pmVar1);
  return this;
}
