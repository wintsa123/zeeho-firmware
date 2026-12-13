// 功能：功能未能确认；可见对 android::RefBase::RefBase、__assert_fail 的调用。
// 名称：FUN_0001caac
// 地址：0x1caac
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001ca18) */
/* WARNING: Removing unreachable block (ram,0x0001ca8a) */
/* WARNING: Removing unreachable block (ram,0x0001ca22) */

undefined4 * FUN_0001caac(undefined4 *param_1,int *param_2)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 2));
  param_1[2] = &DAT_000419d0;
  *param_1 = &PTR_LAB_0001aa0c_1_00041a18;
  *param_1 = &PTR_LAB_0001aa0c_1_00041a18;
  param_1[2] = &PTR_LAB_0001ccfc_1_00041a44;
  param_1[1] = 0;
  if (*param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("manager.get()","UsbManagerImpl.cpp",0x270,
                  "usb::UsbManagerClassPerInterfaceHandler::UsbManagerClassPerInterfaceHandler(const android::sp<usb::UsbManagerImpl>&)"
                 );
  }
  FUN_0001b2d6(param_1 + 1);
  return param_1;
}
