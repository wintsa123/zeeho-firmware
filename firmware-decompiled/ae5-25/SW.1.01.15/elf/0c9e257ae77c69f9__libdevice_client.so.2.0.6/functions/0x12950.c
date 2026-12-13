// 功能：通过表中偏移 0x10 处的函数指针转发调用。
// 名称：startup
// 地址：0x12950
// 组件：libdevice_client.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::DeviceManager::startup() */

void device::DeviceManager::startup(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001295a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_00024114 + 0x10))();
  return;
}
