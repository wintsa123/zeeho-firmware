// 功能：将调用转交给 getInterfaceDescriptor，不传入参数。
// 名称：getInterfaceDescriptor
// 地址：0x244f0
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to android::BnInterface<spfileplayer::IFilePlayer>::getInterfaceDescriptor()
   const */

void __thiscall
android::BnInterface<spfileplayer::IFilePlayer>::getInterfaceDescriptor
          (BnInterface<spfileplayer::IFilePlayer> *this)

{
  getInterfaceDescriptor();
  return;
}
