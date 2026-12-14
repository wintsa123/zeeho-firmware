// 功能：实现 free_heap：清理、释放相关资源或注销对象；调用 android::HeapCache::free_heap、wp，返回处理结果。
// 名称：free_heap
// 地址：0x3167c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::HeapCache::free_heap(android::sp<android::IBinder> const&) */

void android::HeapCache::free_heap(sp *param_1)

{
  sp *in_r1;
  sp *apsStack_18 [3];

  apsStack_18[0] = param_1;
  wp<android::IBinder>::wp((wp<android::IBinder> *)apsStack_18,in_r1);
  free_heap((wp *)param_1);
  wp<android::IBinder>::~wp((wp<android::IBinder> *)apsStack_18);
  return;
}
