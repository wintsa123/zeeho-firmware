// 功能：实现 ReleaseInstance：中止执行流程或报告断言失败；调用 sp_usb::SPUsbManager::ReleaseInstance、__dynamic_cast、__assert_fail，使用字符串 "instance"，根据条件分支处理，返回处理结果。
// 名称：ReleaseInstance
// 地址：0x16f1c
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbManager::ReleaseInstance(sp_usb::SPUsbManager*) */

void sp_usb::SPUsbManager::ReleaseInstance(SPUsbManager *param_1)

{
  char *__assertion;
  int *piVar1;
  uint __line;

  if (param_1 == (SPUsbManager *)0x0) {
    __line = 0x36;
    __assertion = "instance";
  }
  else {
    piVar1 = (int *)__dynamic_cast(param_1,&typeinfo,&SPUsbManagerImpl::typeinfo,0xffffffff);
    if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00016f6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0xa0))();
      return;
    }
    __line = 0x39;
    __assertion = "manager";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"SPUsbManagerImpl.cpp",__line,
                "static void sp_usb::SPUsbManager::ReleaseInstance(sp_usb::SPUsbManager*)");
}
