// 功能：通过过程链接表转发对 android::sp::operator= 的调用。
// 名称：operator=
// 地址：0x197e4
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

void __thiscall
android::sp<videoin::IVideoInCallback>::operator=
          (sp<videoin::IVideoInCallback> *this,IVideoInCallback *param_1)

{
  operator=(this,param_1);
  return;
}
