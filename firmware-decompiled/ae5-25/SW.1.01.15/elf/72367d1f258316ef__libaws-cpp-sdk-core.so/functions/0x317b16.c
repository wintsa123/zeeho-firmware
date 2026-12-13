// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<Aws::Utils::Logging::DefaultCRTLogSystem>,Aws::Utils::Logging::LogLevel_const&>
// 地址：0x317b16
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<Aws::Utils::Logging::DefaultCRTLogSystem,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<Aws::Utils::Logging::DefaultCRTLogSystem>,
   Aws::Utils::Logging::LogLevel
   const&>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Utils::Logging::DefaultCRTLogSystem> >,
   Aws::Utils::Logging::LogLevel const&) */

__shared_ptr<Aws::Utils::Logging::DefaultCRTLogSystem,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<Aws::Utils::Logging::DefaultCRTLogSystem,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<Aws::Utils::Logging::DefaultCRTLogSystem>,Aws::Utils::Logging::LogLevel_const&>
          (__shared_ptr<Aws::Utils::Logging::DefaultCRTLogSystem,(__gnu_cxx::_Lock_policy)2> *this,
          undefined4 param_2,type *param_3)

{
  LogLevel *pLVar1;

  *(undefined4 *)this = 0;
  pLVar1 = forward<Aws::Utils::Logging::LogLevel_const&>(param_3);
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<Aws::Utils::Logging::DefaultCRTLogSystem,std::allocator<Aws::Utils::Logging::DefaultCRTLogSystem>,Aws::Utils::Logging::LogLevel_const&>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),this,param_2,pLVar1);
  _M_enable_shared_from_this_with<Aws::Utils::Logging::DefaultCRTLogSystem,Aws::Utils::Logging::DefaultCRTLogSystem>
            ((DefaultCRTLogSystem *)this);
  return this;
}
