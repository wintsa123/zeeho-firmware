// 功能：通过过程链接表转发对 android::sp::~sp 的调用。
// 名称：~sp
// 地址：0x23170
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

void __thiscall android::sp<android::IInterface>::~sp(sp<android::IInterface> *this)

{
  ~sp(this);
  return;
}
