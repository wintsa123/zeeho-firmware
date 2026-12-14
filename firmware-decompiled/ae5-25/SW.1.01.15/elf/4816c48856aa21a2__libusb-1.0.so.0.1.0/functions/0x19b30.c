// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00013230、strncmp、__isoc99_sscanf、FUN_000182f8，使用字符串 "linux_get_device_address"，并访问全局量 DAT_000301d8，根据条件分支处理。
// 名称：FUN_00019b30
// 地址：0x19b30
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

int FUN_00019b30(undefined4 param_1,int param_2,undefined1 *param_3,undefined1 *param_4,
                char *param_5,int param_6)

{
  int iVar1;

  iVar1 = param_2;
  FUN_00013230(0,4,"linux_get_device_address","getting address for device: %s detached: %d",param_6,
               param_2);
  if ((DAT_000301d8 == 0) || (param_2 != 0 || param_6 == 0)) {
    if (param_5 == (char *)0x0) {
      iVar1 = -99;
    }
    else {
      iVar1 = strncmp(param_5,"/dev/bus/usb",0xc);
      if (iVar1 == 0) {
        __isoc99_sscanf(param_5,"/dev/bus/usb/%hhu/%hhu",param_3,param_4);
        return 0;
      }
      iVar1 = strncmp(param_5,"/proc/bus/usb",0xd);
      if (iVar1 == 0) {
        __isoc99_sscanf(param_5,"/proc/bus/usb/%hhu/%hhu",param_3,param_4);
        return 0;
      }
      iVar1 = 0;
    }
  }
  else {
    FUN_00013230(0,4,"linux_get_device_address","scan %s",param_6,iVar1);
    iVar1 = FUN_000182f8(param_1,param_6,"busnum");
    if (-1 < iVar1) {
      if (iVar1 < 0x100) {
        *param_3 = (char)iVar1;
        iVar1 = FUN_000182f8(param_1,param_6,"devnum");
        if (iVar1 < 0) {
          return iVar1;
        }
        if (iVar1 < 0x100) {
          *param_4 = (char)iVar1;
          FUN_00013230(0,4,"linux_get_device_address","bus=%d dev=%d",*param_3,iVar1);
          return 0;
        }
      }
      iVar1 = -2;
    }
  }
  return iVar1;
}
