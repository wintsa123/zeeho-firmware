// 功能：通过过程链接表转发对 android::sp::operator= 的调用。
// 名称：operator=
// 地址：0x155b8
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

void __thiscall
android::sp<spplfctrl::IPlatformControl>::operator=
          (sp<spplfctrl::IPlatformControl> *this,IPlatformControl *param_1)

{
  operator=(this,param_1);
  return;
}
