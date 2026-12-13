// 功能：构造 key_value_pair_t 对象。
// 名称：key_value_pair_t
// 地址：0x15382
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* android::key_value_pair_t<android::String8,
   android::String8>::key_value_pair_t(android::key_value_pair_t<android::String8, android::String8>
   const&) */

key_value_pair_t<android::String8,android::String8> * __thiscall
android::key_value_pair_t<android::String8,android::String8>::key_value_pair_t
          (key_value_pair_t<android::String8,android::String8> *this,key_value_pair_t *param_1)

{
  android::String8::String8((String8 *)this,(String8 *)param_1);
  android::String8::String8((String8 *)(this + 4),(String8 *)(param_1 + 4));
  return this;
}
