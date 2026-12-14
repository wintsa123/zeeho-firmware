// 功能：CallBackEventManager 的线程入口，解包成员函数指针并调用 run。
// 名称：_M_run
// 地址：0x56818
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* std::thread::_State_impl<std::thread::_Invoker<std::tuple<void
   (ECSDKFrameWork::CallBackEventManager::*)(), ECSDKFrameWork::CallBackEventManager*> > >::_M_run()
    */

void __thiscall
std::thread::
_State_impl<std::thread::_Invoker<std::tuple<void(ECSDKFrameWork::CallBackEventManager::*)(),ECSDKFrameWork::CallBackEventManager*>>>
::_M_run(_State_impl<std::thread::_Invoker<std::tuple<void(ECSDKFrameWork::CallBackEventManager::*)(),ECSDKFrameWork::CallBackEventManager*>>>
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
                    /* WARNING: Could not recover jumptable at 0x00056834. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(*(int *)(this + 4) + iVar1);
  return;
}
