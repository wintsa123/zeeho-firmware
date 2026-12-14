// 功能：为仅包含 std::function<void()> 的 _Invoker 创建线程状态对象：operator_new 分配 _State_impl 并构造可调用任务，返回 unique_ptr<_State>，用于默认执行器派发任务线程。
// 名称：_S_make_state<std::thread::_Invoker<std::tuple<std::function<void()>>>>
// 地址：0x3c0cfa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::thread::_State, std::default_delete<std::thread::_State> >
   std::thread::_S_make_state<std::thread::_Invoker<std::tuple<std::function<void ()> > >
   >(std::thread::_Invoker<std::tuple<std::function<void ()> > >&&) */

thread * __thiscall
std::thread::_S_make_state<std::thread::_Invoker<std::tuple<std::function<void()>>>>
          (thread *this,_Invoker *param_1)

{
  _Invoker *p_Var1;
  _State_impl<std::thread::_Invoker<std::tuple<std::function<void()>>>> *this_00;

  p_Var1 = forward<std::thread::_Invoker<std::tuple<std::function<void()>>>>((type *)param_1);
  this_00 = operator_new(0x14);
  _State_impl<std::thread::_Invoker<std::tuple<std::function<void()>>>>::_State_impl(this_00,p_Var1)
  ;
  unique_ptr<std::thread::_State,std::default_delete<std::thread::_State>>::
  unique_ptr<std::default_delete<std::thread::_State>,void>
            ((unique_ptr<std::thread::_State,std::default_delete<std::thread::_State>> *)this,
             (_State *)this_00);
  return this;
}
