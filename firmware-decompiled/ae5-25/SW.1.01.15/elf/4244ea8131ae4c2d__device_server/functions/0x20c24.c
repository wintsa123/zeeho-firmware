// 功能：功能未能确认；可见对 __assert_fail、pthread_join 的调用。
// 名称：FUN_00020c24
// 地址：0x20c24
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_00020c24(int param_1)

{
  int iVar1;
  int iVar2;
  Mutex *local_14 [2];

  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("detector","UsbDetector.cpp",0x48c,"void usb::UsbDetector::stop()");
  }
  *(undefined4 *)(iVar2 + 8) = 1;
  iVar1 = pthread_join(*(pthread_t *)(iVar2 + 0x14),(void **)0x0);
  if (iVar1 != 0) {
    __android_log_print(6,"UsbDetector","%s %d:check return value failed",&DAT_0002b1da,0x48f);
  }
  service_utils::MessageQueue::stop();
  local_14[0] = (Mutex *)(iVar2 + 0x18);
  android::Mutex::lock(local_14[0]);
  android::VectorImpl::clear();
  android::VectorImpl::clear();
  android::Mutex::Autolock::~Autolock((Autolock *)local_14);
  return;
}
