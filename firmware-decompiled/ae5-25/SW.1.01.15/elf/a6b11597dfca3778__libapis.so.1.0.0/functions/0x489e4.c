// 功能：_State_impl：执行关联的任务。
// 名称：_M_run
// 地址：0x489e4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* std::thread::_State_impl<std::thread::_Invoker<std::tuple<void (*)()> > >::_M_run() */

void __thiscall
std::thread::_State_impl<std::thread::_Invoker<std::tuple<void(*)()>>>::_M_run
          (_State_impl<std::thread::_Invoker<std::tuple<void(*)()>>> *this)

{
                    /* WARNING: Could not recover jumptable at 0x000489e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(this + 4))();
  return;
}
