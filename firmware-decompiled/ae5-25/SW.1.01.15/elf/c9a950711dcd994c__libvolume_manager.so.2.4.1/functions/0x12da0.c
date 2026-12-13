// 功能：通过过程链接表转发对 android::sp::~sp 的调用。
// 名称：~sp
// 地址：0x12da0
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

void __thiscall android::sp<volume::VolumeManager>::~sp(sp<volume::VolumeManager> *this)

{
  ~sp(this);
  return;
}
