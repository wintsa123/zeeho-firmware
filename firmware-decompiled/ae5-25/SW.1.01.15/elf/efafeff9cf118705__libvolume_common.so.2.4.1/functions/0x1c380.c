// 功能：通过过程链接表转发对 android::BnInterface::~BnInterface 的调用。
// 名称：~BnInterface
// 地址：0x1c380
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

void __thiscall
android::BnInterface<volume::IVolumeManagerNotifier>::~BnInterface
          (BnInterface<volume::IVolumeManagerNotifier> *this)

{
  ~BnInterface(this);
  return;
}
