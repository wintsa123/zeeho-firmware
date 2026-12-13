// 功能：功能未能确认；可见对 Mutex::lock、__android_log_print 的调用。
// 名称：dump_heaps
// 地址：0x30c58
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::HeapCache::dump_heaps() */

void __thiscall android::HeapCache::dump_heaps(HeapCache *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  Mutex *local_1c;

  local_1c = (Mutex *)(this + 4);
  Mutex::lock(local_1c);
  iVar3 = *(int *)(this + 0x24);
  for (iVar2 = 0; iVar2 < iVar3; iVar2 = iVar2 + 1) {
    iVar4 = *(int *)(this + 0x20) + iVar2 * 0x10;
    iVar1 = *(int *)(iVar4 + 8);
    __android_log_print(3,"IMemory","hey=%p, heap=%p, count=%d, (fd=%d, base=%p, size=%zu)",
                        *(undefined4 *)(*(int *)(this + 0x20) + iVar2 * 0x10),iVar1,
                        *(undefined4 *)(iVar4 + 0xc),*(undefined4 *)(iVar1 + 0x14),
                        *(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x1c));
  }
  Mutex::Autolock::~Autolock((Autolock *)&local_1c);
  return;
}
