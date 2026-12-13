// 功能：通过表中偏移 0x18 处的函数指针转发调用。
// 名称：detach
// 地址：0x200ec
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::DeviceManagerNotifierWapper::detach(android::sp<device::DeviceItf> const&) */

void device::DeviceManagerNotifierWapper::detach(sp *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000200f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x18))();
  return;
}
