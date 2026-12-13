// 功能：功能未能确认；可见对 android::String8::String8、android::SortedVectorImpl::indexOf 的调用。
// 名称：indexOfKey
// 地址：0x24f0c
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* android::KeyedVector<android::String8, android::wp<accessory::ServiceClient>
   >::indexOfKey(android::String8 const&) const */

undefined4 __thiscall
android::KeyedVector<android::String8,android::wp<accessory::ServiceClient>>::indexOfKey
          (KeyedVector<android::String8,android::wp<accessory::ServiceClient>> *this,
          String8 *param_1)

{
  undefined4 uVar1;
  String8 aSStack_1c [4];
  undefined4 local_18;
  undefined4 uStack_14;

  android::String8::String8(aSStack_1c,param_1);
  local_18 = 0;
  uStack_14 = 0;
  uVar1 = android::SortedVectorImpl::indexOf(this);
  key_value_pair_t<android::String8,android::wp<accessory::ServiceClient>>::~key_value_pair_t
            ((key_value_pair_t<android::String8,android::wp<accessory::ServiceClient>> *)aSStack_1c)
  ;
  return uVar1;
}
