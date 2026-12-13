// 功能：通过过程链接表转发对 android::sp::~sp 的调用。
// 名称：~sp
// 地址：0x1b488
// 组件：libutils.so
// 反编译器：Ghidra 12.2

void __thiscall android::sp<android::Looper>::~sp(sp<android::Looper> *this)

{
  ~sp(this);
  return;
}
