// 功能：处理设备的 uevent 属性写入：解析动作字符串，合法时向该设备发送 uevent。
// 名称：uevent_store
// 地址：0xc0584b28
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 uevent_store(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 auStack_14 [2];

  iVar1 = kobject_action_type(param_2,param_3,auStack_14);
  if (iVar1 == 0) {
    kobject_uevent(*(undefined4 *)(param_1 + 0x3c),auStack_14[0]);
    return param_3;
  }
  return param_3;
}
