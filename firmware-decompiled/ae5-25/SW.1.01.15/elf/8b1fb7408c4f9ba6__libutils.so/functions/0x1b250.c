// 功能：通过过程链接表转发对 android::sp::~sp 的调用。
// 名称：~sp
// 地址：0x1b250
// 组件：libutils.so
// 反编译器：Ghidra 12.2

void __thiscall android::sp<android::LooperCallback>::~sp(sp<android::LooperCallback> *this)

{
  ~sp(this);
  return;
}
