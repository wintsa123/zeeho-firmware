// 功能：返回设备 uevent 使用的子系统名称：优先总线名，其次 class 名。
// 名称：dev_uevent_name
// 地址：0xc0583330
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dev_uevent_name(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (*(undefined4 **)(param_2 + 0x38) != (undefined4 *)0x0) {
    return **(undefined4 **)(param_2 + 0x38);
  }
  uVar1 = 0;
  if (*(undefined4 **)(param_2 + 0x118) != (undefined4 *)0x0) {
    uVar1 = **(undefined4 **)(param_2 + 0x118);
  }
  return uVar1;
}
