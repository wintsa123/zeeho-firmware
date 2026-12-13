// 功能：析构 key_value_pair_t 对象。
// 名称：~key_value_pair_t
// 地址：0x2082c
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* android::key_value_pair_t<android::String8, android::String8>::~key_value_pair_t() */

key_value_pair_t<android::String8,android::String8> * __thiscall
android::key_value_pair_t<android::String8,android::String8>::~key_value_pair_t
          (key_value_pair_t<android::String8,android::String8> *this)

{
  android::String8::~String8((String8 *)(this + 4));
  android::String8::~String8((String8 *)this);
  return this;
}
