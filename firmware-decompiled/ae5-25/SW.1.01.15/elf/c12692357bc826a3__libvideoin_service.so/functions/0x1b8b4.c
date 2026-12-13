// 功能：BnInterface：处理 AsBinder 事件。
// 名称：onAsBinder
// 地址：0x1b8b4
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<videoin::IVideoInCallback>::onAsBinder() */

BnInterface<videoin::IVideoInCallback> * __thiscall
android::BnInterface<videoin::IVideoInCallback>::onAsBinder
          (BnInterface<videoin::IVideoInCallback> *this)

{
  return this + 4;
}
