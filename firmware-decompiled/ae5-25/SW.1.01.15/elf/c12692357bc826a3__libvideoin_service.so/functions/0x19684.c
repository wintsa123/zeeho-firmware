// 功能：通过过程链接表转发对 android::BnInterface::~BnInterface 的调用。
// 名称：~BnInterface
// 地址：0x19684
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

void __thiscall
android::BnInterface<videoin::IVideoIn>::~BnInterface(BnInterface<videoin::IVideoIn> *this)

{
  ~BnInterface(this);
  return;
}
