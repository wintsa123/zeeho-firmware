// 功能：将调用转交给 getInterfaceDescriptor，不传入参数。
// 名称：getInterfaceDescriptor
// 地址：0x16cec
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to android::BnInterface<splog::ILogService>::getInterfaceDescriptor() const */

void __thiscall
android::BnInterface<splog::ILogService>::getInterfaceDescriptor
          (BnInterface<splog::ILogService> *this)

{
  getInterfaceDescriptor();
  return;
}
