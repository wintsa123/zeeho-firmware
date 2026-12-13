// 功能：功能未能确认；可见对 kobject_action_type、kobject_uevent 的调用。
// 名称：bus_uevent_store
// 地址：0xc0584b54
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 bus_uevent_store(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 auStack_14 [2];

  iVar1 = kobject_action_type(param_2,param_3,auStack_14);
  if (iVar1 == 0) {
    kobject_uevent(*(int *)(param_1 + 0x48) + 8,auStack_14[0]);
    return param_3;
  }
  return param_3;
}
