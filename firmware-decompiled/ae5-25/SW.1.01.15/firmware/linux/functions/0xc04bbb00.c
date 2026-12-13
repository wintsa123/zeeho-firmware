// 功能：功能未能确认；可见对 alarm_expires_remaining 的调用。
// 名称：timerfd_get_remaining
// 地址：0xc04bbb00
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * timerfd_get_remaining(uint *param_1,int param_2)

{
  bool bVar1;
  uint uStack_20;
  uint uStack_1c;

  if (*(int *)(param_2 + 0x78) - 8U < 2) {
    alarm_expires_remaining(&uStack_20);
  }
  else {
    (**(code **)(*(int *)(param_2 + 0x24) + 0x14))(&uStack_20);
    bVar1 = *(uint *)(param_2 + 0x10) < uStack_20;
    uStack_20 = *(uint *)(param_2 + 0x10) - uStack_20;
    uStack_1c = (*(int *)(param_2 + 0x14) - uStack_1c) - (uint)bVar1;
  }
  if ((int)uStack_1c < 0) {
    *param_1 = 0;
    param_1[1] = 0;
    return param_1;
  }
  *param_1 = uStack_20;
  param_1[1] = uStack_1c;
  return param_1;
}
