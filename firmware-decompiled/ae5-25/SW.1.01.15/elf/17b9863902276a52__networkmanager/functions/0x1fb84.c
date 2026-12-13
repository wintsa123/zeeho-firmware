// 功能：功能未能确认；可见对 android::RefBase::incStrong、android::RefBase::decStrong 的调用。
// 名称：FUN_0001fb84
// 地址：0x1fb84
// 组件：networkmanager
// 反编译器：Ghidra 12.2

void FUN_0001fb84(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined1 auStack_30 [28];

  FUN_00017c9c(auStack_30,"WifiStateMachine","WifiStateMachine","setWifiEventListener",0);
  piVar2 = (int *)*param_2;
  if (piVar2 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  piVar1 = *(int **)(param_1 + 0x80);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(int **)(param_1 + 0x80) = piVar2;
  if (piVar2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mWifiEventListener.get()","WifiStateMachine.cpp",0x523,
                  "void network::WifiStateMachine::setWifiEventListener(android::sp<network::WifiEventListenerItf>)"
                 );
  }
  FUN_00017d80(auStack_30);
  return;
}
