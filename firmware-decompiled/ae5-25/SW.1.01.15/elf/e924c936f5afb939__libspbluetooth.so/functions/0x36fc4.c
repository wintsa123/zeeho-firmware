// 功能：BTCallbackThread：设置 CbkHandler。
// 名称：setCbkHandler
// 地址：0x36fc4
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BTCallbackThread::setCbkHandler(android::sp<spbt::IBlueToothCallback>) */

void __thiscall spbt::BTCallbackThread::setCbkHandler(BTCallbackThread *this,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;

  piVar2 = (int *)*param_2;
  if (piVar2 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  piVar1 = *(int **)(this + 4);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(int **)(this + 4) = piVar2;
  return;
}
