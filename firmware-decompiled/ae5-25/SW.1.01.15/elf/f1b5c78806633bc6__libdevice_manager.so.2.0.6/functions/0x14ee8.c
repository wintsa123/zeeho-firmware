// 功能：读取并返回 this 偏移 0x14 处的字段。
// 名称：paramSize
// 地址：0x14ee8
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* sp_device::SPDeviceImpl::paramSize() */

undefined4 __thiscall sp_device::SPDeviceImpl::paramSize(SPDeviceImpl *this)

{
  return *(undefined4 *)(this + 0x14);
}
