// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_00017c9c、android::RefBase::incStrong、android::RefBase::decStrong、__assert_fail、get，使用字符串 "WifiStateMachine"，根据条件分支处理，读写参数对象字段。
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
