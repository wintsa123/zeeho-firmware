// 功能：通过过程链接表转发对 android::BnInterface::~BnInterface 的调用。
// 名称：~BnInterface
// 地址：0x28a54
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall
android::BnInterface<android::IMemory>::~BnInterface(BnInterface<android::IMemory> *this)

{
  ~BnInterface(this);
  return;
}
