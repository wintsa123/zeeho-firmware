// 功能：实现 _M_run：解析输入并执行相应处理流程；根据条件分支处理，使用常量 0x001871f0，返回处理结果，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：_M_run
// 地址：0x1871d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::thread::_State_impl<std::thread::_Invoker<std::tuple<void
   (CarbitECSDK::ECTimerManager::*)(), CarbitECSDK::ECTimerManager*> > >::_M_run() */

void __thiscall
std::thread::
_State_impl<std::thread::_Invoker<std::tuple<void(CarbitECSDK::ECTimerManager::*)(),CarbitECSDK::ECTimerManager*>>>
::_M_run(_State_impl<std::thread::_Invoker<std::tuple<void(CarbitECSDK::ECTimerManager::*)(),CarbitECSDK::ECTimerManager*>>>
         *this)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  bool bVar3;

  UNRECOVERED_JUMPTABLE = *(code **)(this + 8);
  iVar1 = *(int *)(this + 0xc) >> 1;
  iVar2 = *(int *)(this + 0xc) << 0x1f;
  bVar3 = iVar2 < 0;
  if (bVar3) {
    iVar2 = *(int *)(*(int *)(this + 4) + iVar1);
  }
  if (bVar3) {
    UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + iVar2);
  }
                    /* WARNING: Could not recover jumptable at 0x001871f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(*(int *)(this + 4) + iVar1);
  return;
}
