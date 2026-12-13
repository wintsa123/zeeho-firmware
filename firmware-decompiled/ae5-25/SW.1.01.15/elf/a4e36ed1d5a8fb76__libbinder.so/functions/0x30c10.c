// 功能：析构 HeapCache 对象。
// 名称：~HeapCache
// 地址：0x30c10
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00030bae) */
/* WARNING: Removing unreachable block (ram,0x00030bb4) */
/* android::HeapCache::~HeapCache() */

HeapCache * __thiscall android::HeapCache::~HeapCache(HeapCache *this)

{
  *(undefined4 *)this = 0x47ea0;
  *(undefined4 *)(this + 0x30) = 0x47ec8;
  SortedVector<android::key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t>>
  ::~SortedVector((SortedVector<android::key_value_pair_t<android::wp<android::IBinder>,android::HeapCache::heap_info_t>>
                   *)(this + 0x1c));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 4));
  *(undefined **)this = &DAT_00047a18;
  *(undefined **)(this + 0x30) = &DAT_00047a40;
  android::RefBase::~RefBase((RefBase *)(this + 0x30));
  return this;
}
