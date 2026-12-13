// 功能：将调用转交给 queryLocalInterface。
// 名称：queryLocalInterface
// 地址：0x1e2e8
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* non-virtual thunk to
   android::BnInterface<volume::IVolumeManagerNotifier>::queryLocalInterface(android::String16
   const&) */

void __thiscall
android::BnInterface<volume::IVolumeManagerNotifier>::queryLocalInterface
          (BnInterface<volume::IVolumeManagerNotifier> *this,String16 *param_1)

{
  queryLocalInterface((String16 *)this);
  return;
}
