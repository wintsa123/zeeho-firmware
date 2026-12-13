// 功能：析构 HeapCache 对象。
// 名称：~HeapCache
// 地址：0x30c2a
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::HeapCache::~HeapCache() */

HeapCache * __thiscall android::HeapCache::~HeapCache(HeapCache *this)

{
  ~HeapCache(this);
  operator_delete(this,0x38);
  return this;
}
