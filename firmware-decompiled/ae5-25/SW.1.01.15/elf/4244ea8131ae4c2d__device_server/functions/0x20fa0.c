// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、usb::UsbDetector::appleRoleSwitch、__android_log_print、FUN_00020e90、device，使用字符串 "detector"，并访问全局量 LAB_00021126，根据条件分支处理。
// 名称：FUN_00020fa0
// 地址：0x20fa0
// 组件：device_server
// 反编译器：Ghidra 12.2

int FUN_00020fa0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *local_1c [2];

  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("detector","UsbDetector.cpp",0x39f,
                  "int usb::UsbDetector::appleRoleSwitch(uint32_t, uint32_t)");
  }
  if (param_3 == 1) {
    __android_log_print(4,"UsbDetector","Apple Carplay RoleSwitch!");
    iVar1 = FUN_00020e90(param_1,param_2);
    if (iVar1 == 0) {
      __android_log_print(4,"UsbDetector",
                          "The device(deviceId=%d) don\'t Support Carplay role switch",param_2);
      return -1;
    }
    FUN_00020d34(local_1c,iVar4,param_2);
    if (local_1c[0] != (int *)0x0) {
      uVar2 = (**(code **)(*local_1c[0] + 8))();
      iVar1 = libusb_open(uVar2,iVar4 + 4);
      if (iVar1 == 0) {
        iVar3 = libusb_control_transfer(*(undefined4 *)(iVar4 + 4),0x40,0x51,1,0,0,0,1000);
        if (iVar3 < 0) {
          uVar2 = libusb_error_name();
          __android_log_print(6,"UsbDetector",
                              "Line:[%d],libusb control transfer fail! errorType[%s]",0x3bd,uVar2);
          libusb_close(*(undefined4 *)(iVar4 + 4));
          iVar1 = iVar3;
        }
        else {
          libusb_close(*(undefined4 *)(iVar4 + 4));
        }
      }
      else {
        uVar2 = libusb_error_name();
        __android_log_print(6,"UsbDetector","Line:[%d],libusb open fail! errorType:%s",0x3b4,uVar2);
      }
      goto LAB_00021126;
    }
    __android_log_print(6,"UsbDetector","Error! Can\'t get UsbDevice with ID:%d.",param_2);
  }
  else {
    if (param_3 != 2) {
      __android_log_print(6,"UsbDetector","Error! Other usb device type,shouldn\'t role switch.");
      return -1;
    }
    __android_log_print(4,"UsbDetector","Apple RoleSwitch");
    FUN_00020d34(local_1c,iVar4,param_2);
    if (local_1c[0] != (int *)0x0) {
      uVar2 = (**(code **)(*local_1c[0] + 8))();
      iVar1 = libusb_open(uVar2,iVar4 + 4);
      if (iVar1 == 0) {
        iVar3 = libusb_control_transfer(*(undefined4 *)(iVar4 + 4),0x40,0x51,0,0,0,0,1000);
        if (iVar3 < 0) {
          uVar2 = libusb_error_name();
          __android_log_print(6,"UsbDetector",
                              "Line:[%d],libusb control transfer fail! errorType[%s]",0x3d6,uVar2);
          libusb_close(*(undefined4 *)(iVar4 + 4));
          iVar1 = iVar3;
        }
        else {
          libusb_close(*(undefined4 *)(iVar4 + 4));
        }
      }
      else {
        uVar2 = libusb_error_name();
        __android_log_print(6,"UsbDetector","Line:[%d],libusb open fail! errorType:%s",0x3cd,uVar2);
      }
      goto LAB_00021126;
    }
    __android_log_print(6,"UsbDetector","Error! Can\'t get UsbDevice with ID:%d.",param_2);
  }
  iVar1 = -1;
LAB_00021126:
  android::sp<usb::UsbDevice>::~sp((sp<usb::UsbDevice> *)local_1c);
  return iVar1;
}
