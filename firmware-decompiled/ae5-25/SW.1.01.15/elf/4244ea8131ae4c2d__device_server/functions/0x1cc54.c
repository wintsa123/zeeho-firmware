// 功能：内部函数：中止执行流程或报告断言失败；调用 block、android::RefBase::RefBase、__assert_fail、get、usb::UsbManagerDetectorNotifier::UsbManagerDetectorNotifier，使用字符串 "manager.get()"，并访问全局量 DAT_00041904，根据条件分支处理。
// 名称：FUN_0001cc54
// 地址：0x1cc54
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001cbc0) */
/* WARNING: Removing unreachable block (ram,0x0001cc32) */
/* WARNING: Removing unreachable block (ram,0x0001cbca) */

undefined4 * FUN_0001cc54(undefined4 *param_1,int *param_2)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 2));
  param_1[2] = &DAT_00041904;
  *param_1 = &PTR_LAB_0001a84e_1_00041950;
  *param_1 = &PTR_LAB_0001a84e_1_00041950;
  param_1[2] = &PTR_LAB_0001c928_1_00041980;
  param_1[1] = 0;
  if (*param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("manager.get()","UsbManagerImpl.cpp",0x222,
                  "usb::UsbManagerDetectorNotifier::UsbManagerDetectorNotifier(const android::sp<usb::UsbManagerImpl>&)"
                 );
  }
  FUN_0001b2d6(param_1 + 1);
  return param_1;
}
