// 功能：将调用转交给 queryLocalInterface。
// 名称：queryLocalInterface
// 地址：0x1bab0
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to
   android::BnInterface<videoin::IVideoInCallback>::queryLocalInterface(android::String16 const&) */

void __thiscall
android::BnInterface<videoin::IVideoInCallback>::queryLocalInterface
          (BnInterface<videoin::IVideoInCallback> *this,String16 *param_1)

{
  queryLocalInterface((String16 *)this);
  return;
}
