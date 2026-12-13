// 功能：功能未能确认；USB 设备的启用路径（usb_unlocked_enable_lpm），调用 mutex_lock、usb_enable_lpm、mutex_unlock。
// 名称：usb_unlocked_enable_lpm
// 地址：0xc05ba114
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_unlocked_enable_lpm(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 == 0) {
    return;
  }
  mutex_lock(*(undefined4 *)(iVar1 + 0x110));
  usb_enable_lpm(param_1);
  mutex_unlock(*(undefined4 *)(iVar1 + 0x110),extraout_r1,extraout_r2,param_4);
  return;
}
