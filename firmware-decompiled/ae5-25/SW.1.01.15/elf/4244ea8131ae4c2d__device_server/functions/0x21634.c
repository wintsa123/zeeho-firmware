// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、usb::UsbDetector::query、android::Mutex::lock、FUN_00020d18、__android_log_print，使用字符串 "detector"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00021634
// 地址：0x21634
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_00021634(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  Mutex *local_20;
  int local_1c;
  int iStack_18;

  iVar1 = *(int *)(param_2 + 4);
  local_1c = param_2;
  iStack_18 = param_3;
  if (iVar1 == 0) {
    local_20 = (Mutex *)param_1;
                    /* WARNING: Subroutine does not return */
    __assert_fail("detector","UsbDetector.cpp",0x4a1,
                  "android::sp<usb::UsbDeviceItf> usb::UsbDetector::query(size_t)");
  }
  local_20 = (Mutex *)(iVar1 + 0x18);
  android::Mutex::lock(local_20);
  FUN_00020d18((sp<usb::UsbDevice> *)&local_1c,*(int *)(iVar1 + 0x48) + param_3 * 4);
  if (local_1c == 0) {
    __android_log_print(6,"UsbDetector","No this (index = %zd) UsbDevie object in mUsbDeviceList",
                        param_3);
    *param_1 = 0;
  }
  else {
    FUN_00021618(param_1,(sp<usb::UsbDevice> *)&local_1c);
  }
  android::sp<usb::UsbDevice>::~sp((sp<usb::UsbDevice> *)&local_1c);
  android::Mutex::Autolock::~Autolock((Autolock *)&local_20);
  return param_1;
}
