// 功能：通过过程链接表转发对 android::sp::~sp 的调用。
// 名称：~sp
// 地址：0x18b94
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

void __thiscall android::sp<android::IServiceManager>::~sp(sp<android::IServiceManager> *this)

{
  ~sp(this);
  return;
}
