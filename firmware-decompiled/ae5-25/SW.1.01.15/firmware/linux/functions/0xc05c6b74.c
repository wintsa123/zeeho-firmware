// 功能：启用或停用 USB2 硬件 LPM：解析 bool、更新标志并调用 HCD 的 enable_usb2_hardware_lpm 开关。
// 名称：usb2_hardware_lpm_store
// 地址：0xc05c6b74
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb2_hardware_lpm_store(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  byte abStack_19 [5];

  iVar2 = param_1 + 0x34;
  iVar1 = mutex_lock_interruptible(iVar2);
  if (iVar1 < 0) {
    iVar1 = -4;
  }
  else {
    iVar1 = kstrtobool(param_3,abStack_19);
    if (iVar1 == 0) {
      *(byte *)(param_1 + 0x1e1) = *(byte *)(param_1 + 0x1e1) & 0xfb | (abStack_19[0] & 1) << 2;
      if (abStack_19[0] == 0) {
        iVar1 = usb_disable_usb2_hardware_lpm(param_1 + -0x70);
      }
      else {
        iVar1 = usb_enable_usb2_hardware_lpm();
      }
      if (iVar1 == 0) {
        iVar1 = param_4;
      }
      mutex_unlock(iVar2);
      return iVar1;
    }
    mutex_unlock(iVar2);
  }
  return iVar1;
}
