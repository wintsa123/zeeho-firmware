// 功能：析构 _Impl 对象。
// 名称：~_Impl
// 地址：0x318194
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Utils::Logging::DefaultCRTLogSystem,
   std::allocator<Aws::Utils::Logging::DefaultCRTLogSystem>,
   (__gnu_cxx::_Lock_policy)2>::_Impl::~_Impl() */

_Impl * __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Utils::Logging::DefaultCRTLogSystem,std::allocator<Aws::Utils::Logging::DefaultCRTLogSystem>,(__gnu_cxx::_Lock_policy)2>
::_Impl::~_Impl(_Impl *this)

{
  _Sp_ebo_helper<0,std::allocator<Aws::Utils::Logging::DefaultCRTLogSystem>,true>::~_Sp_ebo_helper
            ((_Sp_ebo_helper<0,std::allocator<Aws::Utils::Logging::DefaultCRTLogSystem>,true> *)this
            );
  return this;
}
