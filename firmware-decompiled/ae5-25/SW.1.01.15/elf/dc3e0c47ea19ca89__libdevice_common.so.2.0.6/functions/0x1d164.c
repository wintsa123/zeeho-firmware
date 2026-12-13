// 功能：通过过程链接表转发对 android::BpRefBase::~BpRefBase 的调用。
// 名称：~BpRefBase
// 地址：0x1d164
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

void __thiscall android::BpRefBase::~BpRefBase(BpRefBase *this)

{
  ~BpRefBase(this);
  return;
}
