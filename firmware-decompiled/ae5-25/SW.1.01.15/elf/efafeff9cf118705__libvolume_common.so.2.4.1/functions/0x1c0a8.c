// 功能：通过过程链接表转发对 android::BpInterface::~BpInterface 的调用。
// 名称：~BpInterface
// 地址：0x1c0a8
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

void __thiscall
android::BpInterface<volume::IVolumeManagerNotifier>::~BpInterface
          (BpInterface<volume::IVolumeManagerNotifier> *this)

{
  ~BpInterface(this);
  return;
}
