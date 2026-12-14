// 功能：写事件属性：0/1 清/置 sdev 事件位图中的 mode parameter change 位（bit5）。
// 名称：sdev_store_evt_mode_parameter_change_reported
// 地址：0xc059d7e8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
sdev_store_evt_mode_parameter_change_reported
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = simple_strtoul(param_3,0,0,param_4,param_4);
  if (iVar1 == 0) {
    disableIRQinterrupts();
    *(uint *)(param_1 + -0x34) = *(uint *)(param_1 + -0x34) & 0xffffffdf;
  }
  else {
    if (iVar1 != 1) {
      return 0xffffffea;
    }
    disableIRQinterrupts();
    *(uint *)(param_1 + -0x34) = *(uint *)(param_1 + -0x34) | 0x20;
  }
  return param_4;
}
