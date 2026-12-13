// 功能：通过过程链接表转发对 android::BpRefBase::~BpRefBase 的调用。
// 名称：~BpRefBase
// 地址：0x36c54
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void __thiscall android::BpRefBase::~BpRefBase(BpRefBase *this)

{
  ~BpRefBase(this);
  return;
}
