// 功能：内部函数：中止执行流程或报告断言失败；调用 __android_log_print、__assert_fail、usb::hotplug_callback_detach、libusb_get_device_descriptor、FUN_000203bc，使用字符串 "UsbDetector"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00020430
// 地址：0x20430
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00020430(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined1 auStack_2c [4];
  byte local_28;

  uVar6 = param_2;
  __android_log_print(3,"UsbDetector","\n------------Device detached[%d] [%p]--------------\n",
                      param_3,param_2);
  if (param_4 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("detector","UsbDetector.cpp",0x1da,
                  "int usb::hotplug_callback_detach(libusb_context*, libusb_device*, libusb_hotplug_event, void*)"
                 );
  }
  piVar1 = *(int **)(param_4 + 100);
  if ((piVar1 != (int *)0x0) &&
     (iVar2 = (**(code **)(*piVar1 + 4))(piVar1,param_1,param_2), iVar2 != 0)) {
    uVar6 = 0x1de;
    __android_log_print(6,"UsbDetector","%s %d:check return value failed","hotplug_callback_detach",
                        0x1de);
  }
  iVar2 = libusb_get_device_descriptor(param_2,auStack_2c);
  if (iVar2 == 0) {
    uVar3 = (uint)local_28;
    if (uVar3 == 9) {
      uVar3 = FUN_000203bc(param_2);
      if (uVar3 != 1) {
        if (uVar3 < 6) {
          service_utils::MessageQueue::removeMessage(*(uint *)(param_4 + 0x58));
          service_utils::MessageQueue::sendMessageDelayed(*(uint *)(param_4 + 0x58),1000000000);
          pcVar5 = "add devce  HUB [%p] num[%d]\n";
          uVar6 = 4;
        }
        else {
          service_utils::MessageQueue::removeMessage(*(uint *)(param_4 + 0x58));
          pcVar5 = "HUB [%p] is exceed max num[%d]\n";
          uVar6 = 5;
        }
        __android_log_print(uVar6,"UsbDetector",pcVar5,param_2,uVar3);
        return 0;
      }
      uVar4 = 3;
      uVar3 = (uint)local_28;
      pcVar5 = "skip root usb hub[%d]\n";
    }
    else {
      if ((uVar3 == 0x1f) || (uVar3 == 0)) {
        __android_log_print(4,"UsbDetector","detach devce [%p] class[%d]\n",param_2,uVar3);
        service_utils::MessageQueue::removeMessage(*(uint *)(param_4 + 0x58));
        service_utils::MessageQueue::sendMessageDelayed(*(uint *)(param_4 + 0x58),1000000000);
        return 0;
      }
      uVar4 = 5;
      pcVar5 = "unknown device class[%d]\n";
    }
  }
  else {
    uVar3 = libusb_error_name();
    pcVar5 = "Error getting device descriptor[%s]\n";
    uVar4 = 6;
  }
  __android_log_print(uVar4,"UsbDetector",pcVar5,uVar3,uVar6);
  return 0;
}
