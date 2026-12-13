// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：FUN_00020b90
// 地址：0x20b90
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_00020b90(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 4) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("detector","UsbDetector.cpp",0x44d,"void usb::UsbDetector::setAOAMode(uint32_t)");
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x68) = param_2;
  return;
}
