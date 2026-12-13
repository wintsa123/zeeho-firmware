// 功能：通过过程链接表转发对 android::SimpleLooperCallback::~SimpleLooperCallback 的调用。
// 名称：~SimpleLooperCallback
// 地址：0x1b000
// 组件：libutils.so
// 反编译器：Ghidra 12.2

void __thiscall android::SimpleLooperCallback::~SimpleLooperCallback(SimpleLooperCallback *this)

{
  ~SimpleLooperCallback(this);
  return;
}
