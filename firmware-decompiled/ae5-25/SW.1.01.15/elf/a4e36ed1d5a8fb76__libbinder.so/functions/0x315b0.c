// 功能：实现 indexOfKey：处理相关业务逻辑；调用 wp、android::SortedVectorImpl::indexOf、key_value_pair_t。
// 名称：indexOfKey
// 地址：0x315b0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::KeyedVector<android::wp<android::IBinder>,
   android::HeapCache::heap_info_t>::indexOfKey(android::wp<android::IBinder> const&) const */

undefined4 __thiscall
android::KeyedVector<android::wp<android::IBinder>,android::HeapCache::heap_info_t>::indexOfKey
          (KeyedVector<android::wp<android::IBinder>,android::HeapCache::heap_info_t> *this,
          wp *param_1)

{
  undefined4 uVar1;
  wp<android::IBinder> awStack_20 [8];
  undefined4 local_18;

  wp<android::IBinder>::wp(awStack_20,param_1);
  local_18 = 0;
  uVar1 = android::SortedVectorImpl::indexOf(this);
  key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t>::~key_value_pair_t
            ((key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t> *)
             awStack_20);
  return uVar1;
}
