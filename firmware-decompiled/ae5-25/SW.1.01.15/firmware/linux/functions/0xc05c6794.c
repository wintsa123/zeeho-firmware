// 功能：功能未能确认；可见对 mutex_lock_interruptible、mutex_unlock 的调用。
// 名称：usb3_hardware_lpm_u2_show
// 地址：0xc05c6794
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb3_hardware_lpm_u2_show(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  char *param2;

  iVar1 = mutex_lock_interruptible(param_1 + 0x34);
  if (iVar1 < 0) {
    return -4;
  }
  param2 = "disabled";
  if ((*(byte *)(param_1 + 0x1e1) & 0x10) != 0) {
    param2 = "enabled";
  }
  mutex_unlock(param_1 + 0x34);
  iVar1 = sprintf(param_3,"%s\n",param2);
  return iVar1;
}
