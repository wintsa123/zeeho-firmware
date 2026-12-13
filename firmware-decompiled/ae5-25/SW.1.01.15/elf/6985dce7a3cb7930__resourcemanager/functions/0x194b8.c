// 功能：功能未能确认；可见对 android::Mutex::lock、__android_log_assert 的调用。
// 名称：FUN_000194b8
// 地址：0x194b8
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_000194b8(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  Mutex *local_1c;
  undefined4 uStack_18;

  local_1c = (Mutex *)(param_2 + 0x28);
  puVar4 = param_1;
  uStack_18 = param_3;
  android::Mutex::lock(local_1c);
  *param_1 = 0;
  iVar1 = FUN_00019480(param_2,param_3);
  if (-1 < iVar1) {
    iVar1 = FUN_00019480(param_2,param_3);
    if (iVar1 < 0) {
      __android_log_assert
                (&DAT_00025447,0,"%s: key not found",
                 "const VALUE& android::KeyedVector<KEY, VALUE>::valueFor(const KEY&) const [with KEY = resourcemanager::PLMetaData; VALUE = android::sp<resourcemanager::ResourceHolderRole>]"
                 ,puVar4);
      FUN_00014974(param_1);
      android::Mutex::Autolock::~Autolock((Autolock *)&local_1c);
      iVar1 = __cxa_end_cleanup();
    }
    piVar3 = *(int **)(*(int *)(param_2 + 4) + iVar1 * 0x10 + 0xc);
    if (piVar3 != (int *)0x0) {
      android::RefBase::incStrong((void *)(*(int *)(*piVar3 + -0xc) + (int)piVar3));
    }
    piVar2 = (int *)*param_1;
    if (piVar2 != (int *)0x0) {
      android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
    }
    *param_1 = piVar3;
  }
  android::Mutex::Autolock::~Autolock((Autolock *)&local_1c);
  return param_1;
}
