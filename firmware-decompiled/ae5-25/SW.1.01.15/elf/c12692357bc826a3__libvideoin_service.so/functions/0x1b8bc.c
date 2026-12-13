// 功能：将调用转交给 getInterfaceDescriptor，不传入参数。
// 名称：getInterfaceDescriptor
// 地址：0x1b8bc
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to android::BnInterface<videoin::IVideoInCallback>::getInterfaceDescriptor()
   const */

void __thiscall
android::BnInterface<videoin::IVideoInCallback>::getInterfaceDescriptor
          (BnInterface<videoin::IVideoInCallback> *this)

{
  getInterfaceDescriptor();
  return;
}
