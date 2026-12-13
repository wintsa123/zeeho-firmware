// 功能：功能未能确认；可见对 lock_guard、size 的调用。
// 名称：HasResourcesAvailable
// 地址：0x327812
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::ExclusiveOwnershipResourceManager<void*>::HasResourcesAvailable() */

undefined4 __thiscall
Aws::Utils::ExclusiveOwnershipResourceManager<void*>::HasResourcesAvailable
          (ExclusiveOwnershipResourceManager<void*> *this)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  lock_guard<std::mutex> alStack_14 [8];

  std::lock_guard<std::mutex>::lock_guard(alStack_14,(mutex *)(this + 0xc));
  iVar2 = std::vector<void*,std::allocator<void*>>::size
                    ((vector<void*,std::allocator<void*>> *)this);
  if ((iVar2 == 0) ||
     (cVar1 = std::atomic<bool>::load((atomic<bool> *)(this + 0x58),5), cVar1 == '\x01')) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_14);
  return uVar3;
}
