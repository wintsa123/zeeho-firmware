// 功能：通过过程链接表转发对 android::key_value_pair_t::key_value_pair_t 的调用。
// 名称：key_value_pair_t
// 地址：0x14290
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

void __thiscall
android::key_value_pair_t<android::String8,android::String8>::key_value_pair_t
          (key_value_pair_t<android::String8,android::String8> *this,key_value_pair_t *param_1)

{
  key_value_pair_t(this,param_1);
  return;
}
