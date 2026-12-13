// 功能：功能未能确认；可见对 __assert_fail、android::RefBase::incStrong 的调用。
// 名称：FUN_00020b08
// 地址：0x20b08
// 组件：device_server
// 反编译器：Ghidra 12.2

int * FUN_00020b08(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;

  if (*(int *)(param_1 + 4) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("detector","UsbDetector.cpp",0x381,
                  "void usb::UsbDetector::setClassPerInterfaceHandler(const android::sp<usb::UsbDetectorHandlerItf>&)"
                 );
  }
  piVar1 = (int *)(*(int *)(param_1 + 4) + 100);
  param_2 = (int *)*param_2;
  if (param_2 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*param_2 + -0xc) + (int)param_2));
  }
  piVar2 = (int *)*piVar1;
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  *piVar1 = (int)param_2;
  return piVar1;
}
