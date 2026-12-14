// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、device::DeviceObserver::stop、service_utils::UeventObserver::stop，使用字符串 "observer"，根据条件分支处理，读写参数对象字段。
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
