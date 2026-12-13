// 功能：析构 HeapCache 对象。
// 名称：~HeapCache
// 地址：0x30c18
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::HeapCache::~HeapCache() */

void __thiscall android::HeapCache::~HeapCache(HeapCache *this)

{
  ~HeapCache(this + *(int *)(*(int *)this + -0xc));
  return;
}
