// 功能：SCSI EH 复位前回调：获取 usb-storage 的设备互斥锁并返回 0。
// 名称：usb_stor_pre_reset
// 地址：0xc05cd894
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_stor_pre_reset(int param_1)

{
  mutex_lock(*(undefined4 *)(param_1 + 0x6c));
  return 0;
}
