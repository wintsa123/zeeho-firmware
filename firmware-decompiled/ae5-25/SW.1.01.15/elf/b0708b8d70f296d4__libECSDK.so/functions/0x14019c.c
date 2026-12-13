// 功能：_State_impl：执行关联的任务。
// 名称：_M_run
// 地址：0x14019c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::thread::_State_impl<std::thread::_Invoker<std::tuple<void (*)(void*),
   CarbitECSDK::OTAManager*> > >::_M_run() */

void __thiscall
std::thread::_State_impl<std::thread::_Invoker<std::tuple<void(*)(void*),CarbitECSDK::OTAManager*>>>
::_M_run(_State_impl<std::thread::_Invoker<std::tuple<void(*)(void*),CarbitECSDK::OTAManager*>>>
         *this)

{
                    /* WARNING: Could not recover jumptable at 0x001401a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(this + 8))(*(undefined4 *)(this + 4));
  return;
}
