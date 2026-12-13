// 功能：将调用转交给 getInterfaceDescriptor，不传入参数。
// 名称：getInterfaceDescriptor
// 地址：0x39cb0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to android::BnInterface<spbt::IBlueTooth>::getInterfaceDescriptor() const */

void __thiscall
android::BnInterface<spbt::IBlueTooth>::getInterfaceDescriptor(BnInterface<spbt::IBlueTooth> *this)

{
  getInterfaceDescriptor();
  return;
}
