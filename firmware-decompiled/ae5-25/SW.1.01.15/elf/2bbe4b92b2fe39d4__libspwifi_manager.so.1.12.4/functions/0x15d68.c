// 功能：通过过程链接表转发对 android::String8::~String8 的调用。
// 名称：~String8
// 地址：0x15d68
// 组件：libspwifi_manager.so.1.12.4
// 反编译器：Ghidra 12.2

void __thiscall android::String8::~String8(String8 *this)

{
  ~String8(this);
  return;
}
