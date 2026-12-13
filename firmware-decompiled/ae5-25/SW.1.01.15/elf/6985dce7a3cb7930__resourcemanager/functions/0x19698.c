// 功能：功能未能确认；可见对 android::Mutex::lock、android::RefBase::incStrong 的调用。
// 名称：FUN_00019698
// 地址：0x19698
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_00019698(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  Mutex *local_1c;
  undefined4 uStack_18;

  local_1c = (Mutex *)(param_2 + 0x28);
  uStack_18 = param_3;
  android::Mutex::lock(local_1c);
  *param_1 = 0;
  iVar1 = FUN_0001962e(param_2 + 0x14,param_3);
  if (-1 < iVar1) {
    puVar2 = (undefined4 *)FUN_00019664(param_2 + 0x14,param_3);
    piVar4 = (int *)*puVar2;
    if (piVar4 != (int *)0x0) {
      android::RefBase::incStrong((void *)(*(int *)(*piVar4 + -0xc) + (int)piVar4));
    }
    piVar3 = (int *)*param_1;
    if (piVar3 != (int *)0x0) {
      android::RefBase::decStrong((void *)(*(int *)(*piVar3 + -0xc) + (int)piVar3));
    }
    *param_1 = piVar4;
  }
  android::Mutex::Autolock::~Autolock((Autolock *)&local_1c);
  return param_1;
}
