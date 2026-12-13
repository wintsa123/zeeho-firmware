// 功能：功能未能确认；可见对 ecQueue_lock、ecQueue_unlock 的调用。
// 名称：ecQueue_empty
// 地址：0x170348
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool ecQueue_empty(int param_1)

{
  bool bVar1;

  bVar1 = true;
  ecQueue_lock();
  if (param_1 != 0) {
    bVar1 = *(int *)(param_1 + 8) == 0;
    ecQueue_unlock(param_1);
  }
  return bVar1;
}
