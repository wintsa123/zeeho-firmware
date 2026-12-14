// 功能：实现 indexOfKey：处理相关业务逻辑；调用 android::String16::String16、android::SortedVectorImpl::indexOf、key_value_pair_t。
// 名称：indexOfKey
// 地址：0x2c97e
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::KeyedVector<android::String16, android::sp<android::IBinder>
   >::indexOfKey(android::String16 const&) const */

undefined4
android::KeyedVector<android::String16,android::sp<android::IBinder>>::indexOfKey(String16 *param_1)

{
  undefined4 uVar1;
  String16 *in_r1;
  String16 *pSStack_18;
  undefined4 local_14;

  pSStack_18 = param_1;
  android::String16::String16((String16 *)&pSStack_18,in_r1);
  local_14 = 0;
  uVar1 = android::SortedVectorImpl::indexOf(param_1);
  key_value_pair_t<android::String16,android::sp<android::IBinder>>::~key_value_pair_t
            ((key_value_pair_t<android::String16,android::sp<android::IBinder>> *)&pSStack_18);
  return uVar1;
}
