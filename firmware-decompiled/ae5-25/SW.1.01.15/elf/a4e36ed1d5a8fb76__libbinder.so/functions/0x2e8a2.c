// 功能：功能未能确认；可见对 android::String8::String8、String8 的调用。
// 名称：operator<<
// 地址：0x2e8a2
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::TEMPNAMEPLACEHOLDERVALUE(android::TextOutput&, android::String16 const&) */

android * __thiscall android::operator<<(android *this,TextOutput *param_1,String16 *param_2)

{
  TextOutput *local_14;
  String16 *pSStack_10;

  local_14 = param_1;
  pSStack_10 = param_2;
  android::String8::String8((String8 *)&local_14,(String16 *)param_1);
  operator<<((TextOutput *)this,(char *)local_14);
  android::String8::~String8((String8 *)&local_14);
  return this;
}
