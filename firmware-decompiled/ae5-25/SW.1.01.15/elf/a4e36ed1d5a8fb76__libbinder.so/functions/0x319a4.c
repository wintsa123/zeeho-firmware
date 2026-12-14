// 功能：实现 assertMapped：处理异常、断言或终止执行流程；调用 android::BpMemoryHeap::assertMapped、IInterface::asBinder、HeapCache::find_heap、android::RefBase::incStrong、sp，操作全局量 DAT_000488d0，根据条件分支处理，读写参数对象字段。
// 名称：assertMapped
// 地址：0x319a4
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpMemoryHeap::assertMapped() const */

void __thiscall android::BpMemoryHeap::assertMapped(BpMemoryHeap *this)

{
  int iVar1;
  sp<android::IBinder> asStack_24 [4];
  Mutex *local_20;
  Mutex *local_1c [2];

  if (*(int *)(this + 0x14) == -1) {
    IInterface::asBinder();
    HeapCache::find_heap((sp *)local_1c);
    local_20 = local_1c[0];
    if (local_1c[0] != (Mutex *)0x0) {
      android::RefBase::incStrong(local_1c[0] + *(int *)(*(int *)local_1c[0] + -0xc));
    }
    sp<android::IMemoryHeap>::~sp((sp<android::IMemoryHeap> *)local_1c);
    assertReallyMapped((BpMemoryHeap *)local_20);
    if (*(int *)(local_20 + 0x18) == -1) {
      HeapCache::free_heap(DAT_000488d0);
    }
    else {
      local_1c[0] = (Mutex *)(this + 0x2c);
      Mutex::lock(local_1c[0]);
      if (*(int *)(this + 0x14) == -1) {
        *(undefined4 *)(this + 0x18) = *(undefined4 *)(local_20 + 0x18);
        *(undefined4 *)(this + 0x1c) = *(undefined4 *)(local_20 + 0x1c);
        *(undefined4 *)(this + 0x24) = *(undefined4 *)(local_20 + 0x24);
        iVar1 = dup(*(int *)(local_20 + 0x14));
        android_atomic_release_store(iVar1,this + 0x14);
      }
      Mutex::Autolock::~Autolock((Autolock *)local_1c);
    }
    sp<android::BpMemoryHeap>::~sp((sp<android::BpMemoryHeap> *)&local_20);
    sp<android::IBinder>::~sp(asStack_24);
  }
  return;
}
