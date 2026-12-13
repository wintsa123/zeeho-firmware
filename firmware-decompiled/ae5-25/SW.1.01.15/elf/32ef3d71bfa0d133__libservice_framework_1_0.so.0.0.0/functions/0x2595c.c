// 功能：构造 key_value_pair_t 对象。
// 名称：key_value_pair_t
// 地址：0x2595c
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* android::key_value_pair_t<android::String8, android::wp<accessory::ServiceClient>
   >::key_value_pair_t(android::key_value_pair_t<android::String8,
   android::wp<accessory::ServiceClient> > const&) */

key_value_pair_t<android::String8,android::wp<accessory::ServiceClient>> * __thiscall
android::key_value_pair_t<android::String8,android::wp<accessory::ServiceClient>>::key_value_pair_t
          (key_value_pair_t<android::String8,android::wp<accessory::ServiceClient>> *this,
          key_value_pair_t *param_1)

{
  void *pvVar1;
  int iVar2;

  android::String8::String8((String8 *)this,(String8 *)param_1);
  iVar2 = *(int *)(param_1 + 4);
  pvVar1 = *(void **)(param_1 + 8);
  *(int *)(this + 4) = iVar2;
  *(void **)(this + 8) = pvVar1;
  if (iVar2 != 0) {
    android::RefBase::weakref_type::incWeak(pvVar1);
  }
  return this;
}
