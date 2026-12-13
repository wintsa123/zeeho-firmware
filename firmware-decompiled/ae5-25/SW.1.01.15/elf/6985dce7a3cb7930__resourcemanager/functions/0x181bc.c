// 功能：功能未能确认；可见对 android::Mutex::lock、Autolock 的调用。
// 名称：FUN_000181bc
// 地址：0x181bc
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_000181bc(int param_1,undefined4 param_2)

{
  Mutex *local_28;
  undefined1 auStack_24 [16];

  FUN_000145a8(auStack_24,"SResourceManager","setConfig",1);
  local_28 = (Mutex *)(param_1 + 0x98);
  android::Mutex::lock(local_28);
  FUN_0001d7e0(param_1 + 0x60,param_2);
  android::Mutex::Autolock::~Autolock((Autolock *)&local_28);
  FUN_00014600(auStack_24);
  return;
}
