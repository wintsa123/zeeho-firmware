// 功能：过滤 uevent 目标 kobject：只接受 device 类型，且必须有 parent 或 bus 的设备。
// 名称：dev_uevent_filter
// 地址：0xc058330c
// 组件：Linux
// 反编译器：Ghidra 12.2

bool dev_uevent_filter(undefined4 param_1,int param_2)

{
  if (*(undefined **)(param_2 + 0x14) != &DAT_c08214cc) {
    return false;
  }
  if (*(int *)(param_2 + 0x38) == 0) {
    return *(int *)(param_2 + 0x118) != 0;
  }
  return true;
}
