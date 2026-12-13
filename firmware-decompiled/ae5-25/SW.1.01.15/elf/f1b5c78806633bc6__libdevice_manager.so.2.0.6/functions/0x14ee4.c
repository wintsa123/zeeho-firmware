// 功能：读取并返回 this 偏移 8 处的字段。
// 名称：subsystem
// 地址：0x14ee4
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* sp_device::SPDeviceImpl::subsystem() */

undefined4 __thiscall sp_device::SPDeviceImpl::subsystem(SPDeviceImpl *this)

{
  return *(undefined4 *)(this + 8);
}
