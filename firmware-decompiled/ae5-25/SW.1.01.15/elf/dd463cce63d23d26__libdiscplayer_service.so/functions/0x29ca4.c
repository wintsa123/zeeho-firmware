// 功能：将调用转交给 getInterfaceDescriptor，不传入参数。
// 名称：getInterfaceDescriptor
// 地址：0x29ca4
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to
   android::BnInterface<spdiscplayer::IDiscPlayerCallback>::getInterfaceDescriptor() const */

void __thiscall
android::BnInterface<spdiscplayer::IDiscPlayerCallback>::getInterfaceDescriptor
          (BnInterface<spdiscplayer::IDiscPlayerCallback> *this)

{
  getInterfaceDescriptor();
  return;
}
