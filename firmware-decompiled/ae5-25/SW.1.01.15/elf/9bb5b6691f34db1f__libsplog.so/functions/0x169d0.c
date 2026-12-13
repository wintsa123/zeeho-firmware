// 功能：通过过程链接表转发对 android::BnInterface::~BnInterface 的调用。
// 名称：~BnInterface
// 地址：0x169d0
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

void __thiscall
android::BnInterface<splog::ILogService>::~BnInterface(BnInterface<splog::ILogService> *this)

{
  ~BnInterface(this);
  return;
}
