// 功能：功能未能确认；可见对 __assert_fail、service_utils::UeventObserver::stop 的调用。
// 名称：FUN_0001a13c
// 地址：0x1a13c
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_0001a13c(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("observer","DeviceObserver.cpp",0xb3,"void device::DeviceObserver::stop()");
  }
  service_utils::UeventObserver::stop();
  return;
}
