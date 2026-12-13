// 功能：功能未能确认；可见对 __type___ 的调用。
// 名称：__make_invoker<void(&)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ofstream>,std::__cxx11::string_const&,bool>
// 地址：0x3c0990
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::thread::_Invoker<std::tuple<std::decay<void
   (&)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*, std::shared_ptr<std::ostream
   >, std::__cxx11::string const&, bool)>::type,
   std::decay<Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*>::type,
   std::decay<std::shared_ptr<std::ofstream > >::type, std::decay<std::__cxx11::string
   const&>::type, std::decay<bool>::type> > std::thread::__make_invoker<void
   (&)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*, std::shared_ptr<std::ostream
   >, std::__cxx11::string const&, bool),
   Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*, std::shared_ptr<std::ofstream >,
   std::__cxx11::string const&, bool>(void
   (&)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*, std::shared_ptr<std::ostream
   >, std::__cxx11::string const&, bool),
   Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*&&, std::shared_ptr<std::ofstream
   >&&, std::__cxx11::string const&, bool&&) */

thread * __thiscall
std::thread::
__make_invoker<void(&)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ofstream>,std::__cxx11::string_const&,bool>
          (thread *this,_func_void_LogSynchronizationData_ptr_shared_ptr_string_ptr_bool *param_1,
          LogSynchronizationData **param_2,shared_ptr *param_3,string *param_4,bool *param_5)

{
  _func_void_LogSynchronizationData_ptr_shared_ptr_string_ptr_bool *extraout_r0;
  LogSynchronizationData **ppLVar1;
  shared_ptr *psVar2;
  string *psVar3;
  bool *pbVar4;

  __std__forward<void(&)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool)>_std__remove_reference<void(&)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool)>__type___
            (param_1);
  ppLVar1 = forward<Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*>((type *)param_2)
  ;
  psVar2 = forward<std::shared_ptr<std::ofstream>>((type *)param_3);
  psVar3 = forward<std::__cxx11::string_const&>((type *)param_4);
  pbVar4 = forward<bool>((type *)param_5);
  tuple<void(*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ofstream>,std::__cxx11::string,bool>
  ::
  tuple<void(&)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ofstream>,std::__cxx11::string_const&,bool,true>
            ((tuple<void(*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ofstream>,std::__cxx11::string,bool>
              *)this,extraout_r0,ppLVar1,psVar2,psVar3,pbVar4);
  return this;
}
