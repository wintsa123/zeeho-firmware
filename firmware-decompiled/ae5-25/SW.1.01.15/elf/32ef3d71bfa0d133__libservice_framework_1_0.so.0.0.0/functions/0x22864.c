// 功能：将调用转交给 getInterfaceDescriptor，不传入参数。
// 名称：getInterfaceDescriptor
// 地址：0x22864
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* non-virtual thunk to android::BnInterface<accessory::IServiceShell>::getInterfaceDescriptor()
   const */

void __thiscall
android::BnInterface<accessory::IServiceShell>::getInterfaceDescriptor
          (BnInterface<accessory::IServiceShell> *this)

{
  getInterfaceDescriptor();
  return;
}
