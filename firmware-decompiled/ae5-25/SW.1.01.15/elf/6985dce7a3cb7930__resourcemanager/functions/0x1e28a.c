// 功能：功能未能确认；可见对 android::Mutex::lock、Autolock 的调用。
// 名称：FUN_0001e28a
// 地址：0x1e28a
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_0001e28a(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  Mutex *local_20;
  int *local_1c;
  undefined4 uStack_18;

  local_20 = (Mutex *)(param_1 + 0x50);
  local_1c = param_2;
  uStack_18 = param_3;
  android::Mutex::lock(local_20);
  iVar2 = *(int *)(param_1 + 0x44);
  for (iVar1 = 0; iVar1 != iVar2; iVar1 = iVar1 + 1) {
    FUN_0001e26e(&local_1c,*(int *)(param_1 + 0x40) + iVar1 * 8 + 4);
    (**(code **)(*local_1c + 0x28))();
    FUN_0001e254(&local_1c);
  }
  android::Mutex::Autolock::~Autolock((Autolock *)&local_20);
  return;
}
