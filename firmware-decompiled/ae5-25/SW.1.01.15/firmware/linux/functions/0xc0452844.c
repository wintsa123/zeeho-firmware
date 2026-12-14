// 功能：解析 sysfs 写入的 uevent 动作名，合法时调用 kobject_uevent 广播事件，并统一返回写入字节数。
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
