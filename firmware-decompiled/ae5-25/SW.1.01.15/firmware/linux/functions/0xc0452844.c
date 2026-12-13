// 功能：功能未能确认；可见对 kobject_action_type、kobject_uevent 的调用。
// 名称：store_uevent
// 地址：0xc0452844
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 store_uevent(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 auStack_14 [2];

  iVar1 = kobject_action_type(param_3,param_4,auStack_14);
  if (iVar1 == 0) {
    kobject_uevent(param_2,auStack_14[0]);
    return param_4;
  }
  return param_4;
}
