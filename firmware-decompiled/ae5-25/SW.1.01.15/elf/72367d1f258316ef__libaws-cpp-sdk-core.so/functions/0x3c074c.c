// 功能：将封装日志同步函数指针与参数的 _Invoker 元组包装成 std::thread::_State_impl，在堆上构造并返回 unique_ptr<_State> 供线程启动。
// 名称：_S_make_state<std::thread::_Invoker<std::tuple<void(*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,char_const*,bool>>>
// 地址：0x3c074c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::thread::_State, std::default_delete<std::thread::_State> >
   std::thread::_S_make_state<std::thread::_Invoker<std::tuple<void
   (*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*, std::shared_ptr<std::ostream
   >, std::__cxx11::string const&, bool),
   Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*, std::shared_ptr<std::ostream >,
   char const*, bool> > >(std::thread::_Invoker<std::tuple<void
   (*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*, std::shared_ptr<std::ostream
   >, std::__cxx11::string const&, bool),
   Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*, std::shared_ptr<std::ostream >,
   char const*, bool> >&&) */

thread * __thiscall
std::thread::
_S_make_state<std::thread::_Invoker<std::tuple<void(*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,char_const*,bool>>>
          (thread *this,_Invoker *param_1)

{
  _Invoker *p_Var1;
  _State_impl<std::thread::_Invoker<std::tuple<void(*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,char_const*,bool>>>
  *this_00;

  p_Var1 = forward<std::thread::_Invoker<std::tuple<void(*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,char_const*,bool>>>
                     ((type *)param_1);
  this_00 = operator_new(0x1c);
  _State_impl<std::thread::_Invoker<std::tuple<void(*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,char_const*,bool>>>
  ::_State_impl(this_00,p_Var1);
  unique_ptr<std::thread::_State,std::default_delete<std::thread::_State>>::
  unique_ptr<std::default_delete<std::thread::_State>,void>
            ((unique_ptr<std::thread::_State,std::default_delete<std::thread::_State>> *)this,
             (_State *)this_00);
  return this;
}
