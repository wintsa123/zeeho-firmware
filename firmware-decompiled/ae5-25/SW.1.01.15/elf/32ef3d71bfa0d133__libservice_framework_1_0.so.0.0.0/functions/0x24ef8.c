// 功能：析构 key_value_pair_t 对象。
// 名称：~key_value_pair_t
// 地址：0x24ef8
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* android::key_value_pair_t<android::String8, android::wp<accessory::ServiceClient>
   >::~key_value_pair_t() */

key_value_pair_t<android::String8,android::wp<accessory::ServiceClient>> * __thiscall
android::key_value_pair_t<android::String8,android::wp<accessory::ServiceClient>>::~key_value_pair_t
          (key_value_pair_t<android::String8,android::wp<accessory::ServiceClient>> *this)

{
  wp<accessory::ServiceClient>::~wp((wp<accessory::ServiceClient> *)(this + 4));
  android::String8::~String8((String8 *)this);
  return this;
}
