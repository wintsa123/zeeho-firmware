// 功能：功能未能确认；可见对 std::thread::_M_start_thread 的调用。
// 名称：start
// 地址：0x53de8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::CallBackEventManager::start() */

void __thiscall ECSDKFrameWork::CallBackEventManager::start(CallBackEventManager *this)

{
  undefined4 *puVar1;
  int *local_1c [2];

  if (*(int *)(this + 0x50) != 0) {
    return;
  }
  this[0x54] = (CallBackEventManager)0x1;
  puVar1 = operator_new(4);
  *puVar1 = 0;
  local_1c[0] = operator_new(0x10);
  local_1c[0][1] = (int)this;
  local_1c[0][2] = 0xc;
  *local_1c[0] = (int)&PTR___State_impl_000a1df0;
  local_1c[0][3] = 1;
  std::thread::_M_start_thread(puVar1,local_1c,pthread_create);
  if (local_1c[0] != (int *)0x0) {
    (**(code **)(*local_1c[0] + 4))();
  }
  *(undefined4 **)(this + 0x50) = puVar1;
  return;
}
