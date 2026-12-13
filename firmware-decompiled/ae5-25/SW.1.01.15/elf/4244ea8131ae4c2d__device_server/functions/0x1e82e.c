// 功能：功能未能确认；可见对 android::RefBase::RefBase、__assert_fail 的调用。
// 名称：FUN_0001e82e
// 地址：0x1e82e
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001e724) */
/* WARNING: Removing unreachable block (ram,0x0001e768) */
/* WARNING: Removing unreachable block (ram,0x0001e72e) */

undefined4 * FUN_0001e82e(undefined4 *param_1,int param_2)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 2));
  param_1[2] = &DAT_00041eb4;
  *param_1 = &PTR_FUN_0001e670_1_00041ef8;
  *param_1 = &PTR_FUN_0001e670_1_00041ef8;
  param_1[2] = &PTR_LAB_0001e8ac_1_00041f20;
  param_1[1] = param_2;
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mTest","UsbTest.cpp",0x9e,
                  "usb::UsbTestTidNotifier::UsbTestTidNotifier(usb::UsbTestImpl*)");
  }
  return param_1;
}
