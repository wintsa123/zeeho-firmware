// 功能：通过过程链接表转发对 libutils.so::android::String16::~String16 的调用。
// 名称：~String16
// 地址：0x1361c
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

void __thiscall android::String16::~String16(String16 *this)

{
  ~String16(this);
  return;
}
