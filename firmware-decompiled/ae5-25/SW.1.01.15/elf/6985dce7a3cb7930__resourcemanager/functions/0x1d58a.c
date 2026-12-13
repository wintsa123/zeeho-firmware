// 功能：功能未能确认；可见对 android::Mutex::lock、Autolock 的调用。
// 名称：FUN_0001d58a
// 地址：0x1d58a
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 FUN_0001d58a(int param_1)

{
  undefined4 uVar1;
  Mutex *local_c;

  local_c = (Mutex *)(param_1 + 0x20);
  android::Mutex::lock(local_c);
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  android::Mutex::Autolock::~Autolock((Autolock *)&local_c);
  return uVar1;
}
