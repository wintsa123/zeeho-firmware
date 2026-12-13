// 功能：通过过程链接表转发对 device::serializeDevice 的调用。
// 名称：serializeDevice
// 地址：0x1ced0
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

void device::serializeDevice(Parcel *param_1,sp *param_2)

{
  serializeDevice(param_1,param_2);
  return;
}
