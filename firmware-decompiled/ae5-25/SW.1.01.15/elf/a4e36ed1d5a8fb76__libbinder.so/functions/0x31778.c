// 功能：析构 BpMemoryHeap 对象。
// 名称：~BpMemoryHeap
// 地址：0x31778
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000316be) */
/* WARNING: Removing unreachable block (ram,0x000316b6) */
/* WARNING: Removing unreachable block (ram,0x000316ca) */
/* android::BpMemoryHeap::~BpMemoryHeap() */

BpMemoryHeap * __thiscall android::BpMemoryHeap::~BpMemoryHeap(BpMemoryHeap *this)

{
  undefined4 uStack_1c;

  uStack_1c = 2;
  *(undefined4 *)this = 0x47ca8;
  *(undefined4 *)(this + 0x44) = 0x47d08;
  *(undefined4 *)(this + 4) = 0x47cd8;
  if (*(int *)(this + 0x14) != -1) {
    close(*(int *)(this + 0x14));
    if (this[0x28] == (BpMemoryHeap)0x0) {
      IInterface::asBinder();
      HeapCache::free_heap(DAT_000488d0);
    }
    else {
      if (*(int *)(this + 0x18) == -1) goto LAB_00031700;
      IInterface::asBinder();
      munmap(*(void **)(this + 0x18),*(size_t *)(this + 0x1c));
    }
    sp<android::IBinder>::~sp((sp<android::IBinder> *)&uStack_1c);
  }
LAB_00031700:
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x2c));
  BpInterface<android::IMemoryHeap>::~BpInterface((BpInterface<android::IMemoryHeap> *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x44));
  return this;
}
