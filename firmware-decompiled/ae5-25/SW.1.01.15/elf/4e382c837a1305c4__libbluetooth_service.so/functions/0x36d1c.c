// 功能：通过过程链接表转发对 android::BpInterface::~BpInterface 的调用。
// 名称：~BpInterface
// 地址：0x36d1c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void __thiscall
android::BpInterface<spbt::IBlueTooth>::~BpInterface(BpInterface<spbt::IBlueTooth> *this)

{
  ~BpInterface(this);
  return;
}
