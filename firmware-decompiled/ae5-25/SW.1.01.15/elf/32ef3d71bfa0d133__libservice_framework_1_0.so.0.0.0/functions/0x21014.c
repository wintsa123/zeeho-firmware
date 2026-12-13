// 功能：通过过程链接表转发对 android::key_value_pair_t::key_value_pair_t 的调用。
// 名称：key_value_pair_t
// 地址：0x21014
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void __thiscall
android::key_value_pair_t<android::String8,android::wp<accessory::ServiceClient>>::key_value_pair_t
          (key_value_pair_t<android::String8,android::wp<accessory::ServiceClient>> *this,
          key_value_pair_t *param_1)

{
  key_value_pair_t(this,param_1);
  return;
}
