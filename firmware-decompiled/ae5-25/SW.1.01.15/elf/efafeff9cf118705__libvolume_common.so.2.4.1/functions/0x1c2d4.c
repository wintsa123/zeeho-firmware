// 功能：通过过程链接表转发对 android::wp::~wp 的调用。
// 名称：~wp
// 地址：0x1c2d4
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

void __thiscall
android::wp<volume::VolumeManagerNotifierItf>::~wp(wp<volume::VolumeManagerNotifierItf> *this)

{
  ~wp(this);
  return;
}
