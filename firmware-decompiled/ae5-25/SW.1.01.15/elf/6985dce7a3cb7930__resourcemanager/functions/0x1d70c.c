// 功能：功能未能确认；可见对 android::Mutex::lock、Autolock 的调用。
// 名称：FUN_0001d70c
// 地址：0x1d70c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001d70c(undefined4 *param_1,int param_2,int param_3)

{
  Mutex *local_1c;
  int iStack_18;

  local_1c = (Mutex *)(param_2 + 0x20);
  iStack_18 = param_3;
  android::Mutex::lock(local_1c);
  if (param_3 < *(int *)(param_2 + 0x14)) {
    FUN_0001d6e8(param_1,*(int *)(param_2 + 0x10) + param_3 * 8 + 4);
  }
  else {
    *param_1 = 0;
  }
  android::Mutex::Autolock::~Autolock((Autolock *)&local_1c);
  return param_1;
}
