// 功能：通过表中偏移 0x14 处的函数指针转发调用。
// 名称：shutdown
// 地址：0x12974
// 组件：libdevice_client.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::DeviceManager::shutdown() */

void device::DeviceManager::shutdown(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001297e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_00024114 + 0x14))();
  return;
}
