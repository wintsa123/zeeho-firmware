// 功能：功能未能确认；可见对 android::Mutex::lock、Autolock 的调用。
// 名称：FUN_0001dc18
// 地址：0x1dc18
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001dc18(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  Mutex *local_20;
  int iStack_1c;
  undefined4 uStack_18;

  local_20 = (Mutex *)(param_2 + 0x20);
  iStack_1c = param_2;
  uStack_18 = param_3;
  android::Mutex::lock(local_20);
  iVar1 = FUN_0001d750(param_2 + 0xc,param_3);
  if (iVar1 < 0) {
    *param_1 = 0;
  }
  else {
    FUN_0001d782(&iStack_1c,*(int *)(param_2 + 0x10) + iVar1 * 8 + 4);
    FUN_0001d6e8(param_1,&iStack_1c);
    FUN_0001d66e(&iStack_1c);
  }
  android::Mutex::Autolock::~Autolock((Autolock *)&local_20);
  return param_1;
}
