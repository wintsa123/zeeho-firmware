// 功能：取消接口授权：加设备锁，若接口已授权则清授权位、解锁接口自锁并强制解绑其驱动。
// 名称：usb_deauthorize_interface
// 地址：0xc05c3638
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_deauthorize_interface(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;

  mutex_lock(*(int *)(param_1 + 0x20) + 0x34);
  if (*(char *)(param_1 + 0x18) < '\0') {
    mutex_lock(param_1 + 0x54);
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) & 0x7f;
    mutex_unlock(param_1 + 0x54);
    usb_forced_unbind_intf(param_1);
    mutex_unlock(*(int *)(param_1 + 0x20) + 0x34,extraout_r1_00,extraout_r2_00,param_4);
    return;
  }
  mutex_unlock(*(int *)(param_1 + 0x20) + 0x34,extraout_r1,extraout_r2,param_4);
  return;
}
