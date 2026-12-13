// 功能：将调用转交给 spbt::IBlueToothDataReceiver::getInterfaceDescriptor，不传入参数。
// 名称：getInterfaceDescriptor
// 地址：0x371d4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<spbt::IBlueToothDataReceiver>::getInterfaceDescriptor() const */

void android::BnInterface<spbt::IBlueToothDataReceiver>::getInterfaceDescriptor(void)

{
  spbt::IBlueToothDataReceiver::getInterfaceDescriptor();
  return;
}
