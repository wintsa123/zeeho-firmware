// 功能：构造 thread 对象。
// 名称：thread<void(&)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ofstream>,std::__cxx11::string_const&,bool,void>
// 地址：0x3b52c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::thread::thread<void (&)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,
   std::shared_ptr<std::ostream >, std::__cxx11::string const&, bool),
   Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*, std::shared_ptr<std::ofstream >,
   std::__cxx11::string const&, bool, void>(void
   (&)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*, std::shared_ptr<std::ostream
   >, std::__cxx11::string const&, bool),
   Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*&&, std::shared_ptr<std::ofstream
   >&&, std::__cxx11::string const&, bool&&) */

thread * __thiscall
std::thread::
thread<void(&)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ofstream>,std::__cxx11::string_const&,bool,void>
          (thread *this,_func_void_LogSynchronizationData_ptr_shared_ptr_string_ptr_bool *param_1,
          LogSynchronizationData **param_2,shared_ptr *param_3,string *param_4,bool *param_5)

{
  _func_void_LogSynchronizationData_ptr_shared_ptr_string_ptr_bool *extraout_r0;
  LogSynchronizationData **ppLVar1;
  shared_ptr *psVar2;
  string *psVar3;
  bool *pbVar4;
  thread atStack_4c [4];
  thread atStack_48 [44];
  code *local_1c;

  id::id((id *)this);
  local_1c = pthread_create;
  __std__forward<void(&)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool)>_std__remove_reference<void(&)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool)>__type___
            (param_1);
  ppLVar1 = forward<Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*>((type *)param_2)
  ;
  psVar2 = forward<std::shared_ptr<std::ofstream>>((type *)param_3);
  psVar3 = forward<std::__cxx11::string_const&>((type *)param_4);
  pbVar4 = forward<bool>((type *)param_5);
  __make_invoker<void(&)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ofstream>,std::__cxx11::string_const&,bool>
            (atStack_48,extraout_r0,ppLVar1,psVar2,psVar3,pbVar4);
  _S_make_state<std::thread::_Invoker<std::tuple<void(*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ofstream>,std::__cxx11::string,bool>>>
            (atStack_4c,atStack_48);
  std::thread::_M_start_thread(this,atStack_4c,local_1c);
  unique_ptr<std::thread::_State,std::default_delete<std::thread::_State>>::~unique_ptr
            ((unique_ptr<std::thread::_State,std::default_delete<std::thread::_State>> *)atStack_4c)
  ;
  _Invoker<std::tuple<void(*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ofstream>,std::__cxx11::string,bool>>
  ::~_Invoker((_Invoker<std::tuple<void(*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ofstream>,std::__cxx11::string,bool>>
               *)atStack_48);
  return this;
}
