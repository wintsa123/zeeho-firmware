// 功能：功能未能确认；可见对 __dynamic_cast、__assert_fail 的调用。
// 名称：ReleaseInstance
// 地址：0x14814
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* sp_device::SPDeviceManager::ReleaseInstance(sp_device::SPDeviceManager*) */

void sp_device::SPDeviceManager::ReleaseInstance(SPDeviceManager *param_1)

{
  char *__assertion;
  int *piVar1;
  uint __line;

  if (param_1 == (SPDeviceManager *)0x0) {
    __line = 0x29;
    __assertion = "instance";
  }
  else {
    piVar1 = (int *)__dynamic_cast(param_1,&typeinfo,&SPDeviceManagerImpl::typeinfo,0xffffffff);
    if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00014862. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0x28))();
      return;
    }
    __line = 0x2c;
    __assertion = "manager";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"SPDeviceManagerImpl.cpp",__line,
                "static void sp_device::SPDeviceManager::ReleaseInstance(sp_device::SPDeviceManager*)"
               );
}
