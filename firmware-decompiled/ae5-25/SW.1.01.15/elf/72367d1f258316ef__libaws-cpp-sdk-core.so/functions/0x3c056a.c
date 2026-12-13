// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl<void(&)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>const&,char_const(&)[1],bool,void>
// 地址：0x3c056a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, void (*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,
   std::shared_ptr<std::ostream >, std::__cxx11::string const&, bool),
   Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*, std::shared_ptr<std::ostream >,
   char const*, bool>::_Tuple_impl<void
   (&)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*, std::shared_ptr<std::ostream
   >, std::__cxx11::string const&, bool),
   Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*, std::shared_ptr<std::ostream >
   const&, char const (&) [1], bool, void>(void
   (&)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*, std::shared_ptr<std::ostream
   >, std::__cxx11::string const&, bool),
   Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*&&, std::shared_ptr<std::ostream >
   const&, char const (&) [1], bool&&) */

_Tuple_impl<0u,void(*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,char_const*,bool>
* __thiscall
std::
_Tuple_impl<0u,void(*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,char_const*,bool>
::
_Tuple_impl<void(&)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>const&,char_const(&)[1],bool,void>
          (_Tuple_impl<0u,void(*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,char_const*,bool>
           *this,_func_void_LogSynchronizationData_ptr_shared_ptr_string_ptr_bool *param_1,
          LogSynchronizationData **param_2,shared_ptr *param_3,char *param_4,bool *param_5)

{
  char cVar1;
  LogSynchronizationData **ppLVar2;
  shared_ptr *psVar3;
  bool *pbVar4;
  undefined1 local_1c [4];

  ppLVar2 = forward<Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*>((type *)param_2)
  ;
  psVar3 = forward<std::shared_ptr<std::ostream>const&>((type *)param_3);
  cVar1 = ::const((_func_forward_type_ptr_conflict **)param_4);
  pbVar4 = forward<bool>((type *)param_5);
  _Tuple_impl<1u,Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,char_const*,bool>
  ::
  _Tuple_impl<Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>const&,char_const(&)[1],bool,void>
            ((_Tuple_impl<1u,Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,char_const*,bool>
              *)this,ppLVar2,psVar3,(char *)(int)cVar1,pbVar4);
  __std__forward<void(&)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool)>_std__remove_reference<void(&)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool)>__type___
            (param_1);
  _Head_base<0u,void(*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),false>
  ::_Head_base((_Head_base<0u,void(*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),false>
                *)(this + 0x14),
               (_func_void_LogSynchronizationData_ptr_shared_ptr_string_ptr_bool *)local_1c);
  return this;
}
