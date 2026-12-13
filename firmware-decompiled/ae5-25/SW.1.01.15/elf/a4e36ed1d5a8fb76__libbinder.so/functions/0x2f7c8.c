// 功能：构造 sp 对象。
// 名称：sp<android::MemoryHeapBase>
// 地址：0x2f7c8
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::sp<android::IMemoryHeap>::sp<android::MemoryHeapBase>(android::MemoryHeapBase*) */

sp<android::IMemoryHeap> * __thiscall
android::sp<android::IMemoryHeap>::sp<android::MemoryHeapBase>
          (sp<android::IMemoryHeap> *this,MemoryHeapBase *param_1)

{
  MemoryHeapBase *pMVar1;

  if (param_1 == (MemoryHeapBase *)0x0) {
    pMVar1 = (MemoryHeapBase *)0x0;
  }
  else {
    pMVar1 = param_1 + *(int *)(*(int *)param_1 + -0xc);
  }
  *(MemoryHeapBase **)this = pMVar1;
  if (param_1 != (MemoryHeapBase *)0x0) {
    android::RefBase::incStrong
              (param_1 + *(int *)(*(int *)param_1 + -0xc) +
                         *(int *)(*(int *)(param_1 + *(int *)(*(int *)param_1 + -0xc)) + -0xc));
  }
  return this;
}
