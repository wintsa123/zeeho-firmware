// 功能：功能未能确认；可见对 android::RefBase::RefBase、__assert_fail 的调用。
// 名称：FUN_000209f8
// 地址：0x209f8
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00020940) */
/* WARNING: Removing unreachable block (ram,0x00020986) */
/* WARNING: Removing unreachable block (ram,0x0002094a) */

undefined4 * FUN_000209f8(undefined4 *param_1,int param_2)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 2));
  param_1[2] = &DAT_00042198;
  *param_1 = &PTR_FUN_00020a70_1_000421dc;
  *param_1 = &PTR_FUN_00020a70_1_000421dc;
  param_1[2] = &PTR_LAB_00020a78_1_00042204;
  param_1[1] = param_2;
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mDetector","UsbDetector.cpp",0x335,
                  "usb::UsbDetectorMessageHandler::UsbDetectorMessageHandler(usb::UsbDetectorImpl*)"
                 );
  }
  return param_1;
}
