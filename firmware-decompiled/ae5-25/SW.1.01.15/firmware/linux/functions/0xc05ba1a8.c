// 功能：功能未能确认；USB 设备的禁用路径（usb_unlocked_disable_lpm），调用 mutex_lock、usb_disable_lpm、mutex_unlock。
// 名称：usb_unlocked_disable_lpm
// 地址：0xc05ba1a8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_unlocked_disable_lpm(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x34);
  if (iVar2 == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    mutex_lock(*(undefined4 *)(iVar2 + 0x110));
    uVar1 = usb_disable_lpm(param_1);
    mutex_unlock(*(undefined4 *)(iVar2 + 0x110));
  }
  return uVar1;
}
