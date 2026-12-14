// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 libusb_get_device_descriptor、libusb_error_name、__android_log_print、FUN_0001f9e8、FUN_0001f7a4，使用字符串 "[%s:%d] Error getting device descriptor[%s] "，并访问全局量 LAB_0001fe68，根据条件分支处理。
// 名称：FUN_0001fe14
// 地址：0x1fe14
// 组件：device_server
// 反编译器：Ghidra 12.2

int FUN_0001fe14(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined1 auStack_34 [20];

  iVar1 = libusb_get_device_descriptor(param_3,auStack_34);
  if (iVar1 != 0) {
    uVar2 = libusb_error_name();
    __android_log_print(6,0,"[%s:%d] Error getting device descriptor[%s]\n","doAction",0x23c,uVar2);
  }
  if (param_4 != 0) {
    return iVar1;
  }
  iVar3 = FUN_0001f9e8(param_1,auStack_34);
  if (iVar3 == 0) {
    if (*(int *)(param_1 + 0x1c) != 0x4f) {
      iVar3 = FUN_0001f7a4(param_1,auStack_34);
      if ((iVar3 != 0) &&
         (__android_log_print(3,0,"event startLogoTest\n"), *(char *)(param_1 + 4) == '\0')) {
        *(undefined1 *)(param_1 + 4) = 1;
        FUN_0001fd38(param_1,param_3);
        return iVar1;
      }
      FUN_0001fcec(param_1,"/sys/module/usbcore/parameters/apple_dev_default_mode",1);
    }
    iVar3 = FUN_0001f7dc(param_1,param_3,auStack_34);
    if (iVar3 == 0) {
      iVar3 = FUN_0001f8e4(param_1,auStack_34);
      if (iVar3 == 0) {
        iVar3 = FUN_0001f908(param_1,param_3,auStack_34);
        if (iVar3 == 0) {
          iVar3 = FUN_0001fa2c(param_1,param_2,param_3,auStack_34);
          if (iVar3 == 0) {
            return iVar1;
          }
          __android_log_print(3,0,"event checkIsExceedMaxDevice\n");
          uVar2 = 9;
          goto LAB_0001fe68;
        }
        pcVar4 = "event checkNotSupportDevices\n";
      }
      else {
        pcVar4 = "event checkSpecialDevice\n";
      }
      __android_log_print(3,0,pcVar4);
      uVar2 = 4;
    }
    else {
      __android_log_print(3,0,"event checkPowerState\n");
      uVar2 = 3;
    }
  }
  else {
    __android_log_print(3,0,"event checkDeviceNoResponse\n");
    uVar2 = 2;
  }
LAB_0001fe68:
  FUN_0001fbac(param_1,uVar2,3);
  return iVar1;
}
