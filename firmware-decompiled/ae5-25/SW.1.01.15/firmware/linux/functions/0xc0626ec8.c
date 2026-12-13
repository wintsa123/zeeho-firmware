// 功能：功能未能确认；可见对 call_netdevice_notifiers_info、add_device_randomness 的调用。
// 名称：dev_set_mac_address
// 地址：0xc0626ec8
// 组件：Linux
// 反编译器：Ghidra 12.2

int dev_set_mac_address(int param_1,short *param_2)

{
  int iVar1;
  code *pcVar2;
  undefined1 auStack_14 [8];

  pcVar2 = *(code **)(*(int *)(param_1 + 0x130) + 0x24);
  if (pcVar2 == (code *)0x0) {
    iVar1 = -0x5f;
  }
  else if (*param_2 == *(short *)(param_1 + 0x154)) {
    if (*(int *)(param_1 + 0x30) << 0x1e < 0) {
      iVar1 = (*pcVar2)();
      if (iVar1 == 0) {
        *(undefined1 *)(param_1 + 0x17e) = 3;
        call_netdevice_notifiers_info(8,param_1,auStack_14);
        add_device_randomness(*(undefined4 *)(param_1 + 0x1d8),*(undefined1 *)(param_1 + 0x17f));
        return 0;
      }
    }
    else {
      iVar1 = -0x13;
    }
  }
  else {
    iVar1 = -0x16;
  }
  return iVar1;
}
