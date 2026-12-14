// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、usb::UsbDetector::isAppleCarplaySupport、FUN_00020d34、__android_log_print、libusb_open，使用字符串 "detector"，并访问全局量 LAB_00020f54，根据条件分支处理。
// 名称：FUN_00020e90
// 地址：0x20e90
// 组件：device_server
// 反编译器：Ghidra 12.2

bool FUN_00020e90(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *local_18;
  uint local_14;

  iVar5 = *(int *)(param_1 + 4);
  if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("detector","UsbDetector.cpp",0x3e6,
                  "bool usb::UsbDetector::isAppleCarplaySupport(uint32_t)");
  }
  FUN_00020d34((sp<usb::UsbDevice> *)&local_18,iVar5,param_2);
  if (local_18 == (int *)0x0) {
    __android_log_print(6,"UsbDetector","Error! Can\'t get UsbDevice with ID:%d.",param_2);
    uVar4 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(*local_18 + 8))();
    uVar4 = libusb_open(uVar1,iVar5 + 4);
    if ((int)uVar4 < 0) {
      uVar1 = libusb_error_name();
      uVar3 = 0x3f1;
      pcVar2 = "Line:[%d],libusb open fail errorType:[%s]";
    }
    else {
      local_14 = 0;
      uVar4 = libusb_control_transfer(*(undefined4 *)(iVar5 + 4),0xc0,0x53,0,0,&local_14,4,1000);
      if (-1 < (int)uVar4) {
        libusb_close(*(undefined4 *)(iVar5 + 4));
        __android_log_print(3,"UsbDetector","IsAppleCarplaySupport command return:[%d]",
                            local_14 & 0xffff);
        uVar4 = local_14 & 0xffff;
        goto LAB_00020f54;
      }
      libusb_close(*(undefined4 *)(iVar5 + 4));
      uVar1 = libusb_error_name(uVar4);
      uVar3 = 0x3fd;
      pcVar2 = "Line:[%d],libusb control transfer fail! errorType[%s]";
    }
    __android_log_print(6,"UsbDetector",pcVar2,uVar3,uVar1);
  }
LAB_00020f54:
  android::sp<usb::UsbDevice>::~sp((sp<usb::UsbDevice> *)&local_18);
  return uVar4 == 1;
}
