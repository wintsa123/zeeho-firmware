// 功能：功能未能确认；可见对 HeapCache::get_heap、sp 的调用。
// 名称：fastPointer
// 地址：0x31860
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IMemory::fastPointer(android::sp<android::IBinder> const&, int) const */

int __thiscall android::IMemory::fastPointer(IMemory *this,sp *param_1,int param_2)

{
  int iVar1;
  sp *local_14;
  int iStack_10;

  local_14 = param_1;
  iStack_10 = param_2;
  HeapCache::get_heap((sp *)&local_14);
  iVar1 = (**(code **)(*(int *)local_14 + 0x14))();
  if (iVar1 == -1) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + iVar1;
  }
  sp<android::IMemoryHeap>::~sp((sp<android::IMemoryHeap> *)&local_14);
  return iVar1;
}
