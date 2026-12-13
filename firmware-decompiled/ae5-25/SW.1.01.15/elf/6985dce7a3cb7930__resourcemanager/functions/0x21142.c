// 功能：功能未能确认；可见对 sp 的调用。
// 名称：FUN_00021142
// 地址：0x21142
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00021142(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  bool bVar3;

  puVar1 = (undefined4 *)(param_2 + param_4 * 8);
  puVar2 = (undefined4 *)(param_3 + param_4 * 8);
  while (bVar3 = param_4 != 0, param_4 = param_4 + -1, bVar3) {
    puVar1[-2] = puVar2[-2];
    android::sp<android::IBinder>::sp((sp<android::IBinder> *)(puVar1 + -1),(sp *)(puVar2 + -1));
    android::sp<android::IBinder>::~sp((sp<android::IBinder> *)(puVar2 + -1));
    puVar1 = puVar1 + -2;
    puVar2 = puVar2 + -2;
  }
  return;
}
