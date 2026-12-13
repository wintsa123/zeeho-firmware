// 功能：构造 key_value_pair_t 对象。
// 名称：key_value_pair_t
// 地址：0x31ab0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::key_value_pair_t<android::wp<android::IBinder>,
   android::HeapCache::heap_info_t>::key_value_pair_t(android::key_value_pair_t<android::wp<android::IBinder>,
   android::HeapCache::heap_info_t> const&) */

key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t> * __thiscall
android::key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t>::
key_value_pair_t(key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t>
                 *this,key_value_pair_t *param_1)

{
  wp<android::IBinder>::wp((wp<android::IBinder> *)this,(wp *)param_1);
  sp<android::IMemoryHeap>::sp((sp<android::IMemoryHeap> *)(this + 8),(sp *)(param_1 + 8));
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  return this;
}
