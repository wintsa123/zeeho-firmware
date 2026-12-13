// 功能：HeapCache：读取 heap。
// 名称：get_heap
// 地址：0x317c8
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::HeapCache::get_heap(android::sp<android::IBinder> const&) */

sp * android::HeapCache::get_heap(sp *param_1)

{
  int iVar1;
  int in_r1;
  sp *in_r2;
  Mutex *local_2c;
  undefined4 local_28 [3];

  *(undefined4 *)param_1 = 0;
  local_2c = (Mutex *)(in_r1 + 4);
  Mutex::lock(local_2c);
  wp<android::IBinder>::wp((wp<android::IBinder> *)local_28,in_r2);
  iVar1 = KeyedVector<android::wp<android::IBinder>,android::HeapCache::heap_info_t>::indexOfKey
                    ((KeyedVector<android::wp<android::IBinder>,android::HeapCache::heap_info_t> *)
                     (in_r1 + 0x1c),(wp *)local_28);
  wp<android::IBinder>::~wp((wp<android::IBinder> *)local_28);
  if (iVar1 < 0) {
    IMemoryHeap::asInterface((IMemoryHeap *)local_28,in_r2);
    FUN_0003026a(param_1,local_28[0]);
    sp<android::IMemoryHeap>::~sp((sp<android::IMemoryHeap> *)local_28);
  }
  else {
    FUN_0003026a(param_1,*(undefined4 *)(*(int *)(in_r1 + 0x20) + iVar1 * 0x10 + 8));
  }
  Mutex::Autolock::~Autolock((Autolock *)&local_2c);
  return param_1;
}
