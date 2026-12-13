// 功能：析构 SimpleBestFitAllocator 对象。
// 名称：~SimpleBestFitAllocator
// 地址：0x2f13a
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::SimpleBestFitAllocator::~SimpleBestFitAllocator() */

SimpleBestFitAllocator * __thiscall
android::SimpleBestFitAllocator::~SimpleBestFitAllocator(SimpleBestFitAllocator *this)

{
  void *pvVar1;
  int iVar2;

  while (pvVar1 = *(void **)(this + 0x18), pvVar1 != (void *)0x0) {
    iVar2 = *(int *)((int)pvVar1 + 8);
    if (iVar2 == 0) {
      *(undefined4 *)(this + 0x18) = *(undefined4 *)((int)pvVar1 + 0xc);
    }
    else {
      *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)((int)pvVar1 + 0xc);
    }
    if (*(int *)((int)pvVar1 + 0xc) == 0) {
      *(int *)(this + 0x1c) = iVar2;
    }
    else {
      *(int *)(*(int *)((int)pvVar1 + 0xc) + 8) = iVar2;
    }
    operator_delete(pvVar1,0x10);
  }
  pthread_mutex_destroy((pthread_mutex_t *)this);
  return this;
}
