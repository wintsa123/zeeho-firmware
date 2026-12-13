// 功能：将调用转交给 queryLocalInterface。
// 名称：queryLocalInterface
// 地址：0x1a484
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to
   android::BnInterface<videoin::IVideoIn>::queryLocalInterface(android::String16 const&) */

void __thiscall
android::BnInterface<videoin::IVideoIn>::queryLocalInterface
          (BnInterface<videoin::IVideoIn> *this,String16 *param_1)

{
  queryLocalInterface((String16 *)this);
  return;
}
