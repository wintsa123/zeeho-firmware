// 功能：功能未能确认；可见对 simple_strtoul、disableIRQinterrupts 的调用。
// 名称：sdev_store_evt_media_change
// 地址：0xc059d938
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
sdev_store_evt_media_change(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = simple_strtoul(param_3,0,0,param_4,param_4);
  if (iVar1 == 0) {
    disableIRQinterrupts();
    *(uint *)(param_1 + -0x34) = *(uint *)(param_1 + -0x34) & 0xfffffffd;
  }
  else {
    if (iVar1 != 1) {
      return 0xffffffea;
    }
    disableIRQinterrupts();
    *(uint *)(param_1 + -0x34) = *(uint *)(param_1 + -0x34) | 2;
  }
  return param_4;
}
