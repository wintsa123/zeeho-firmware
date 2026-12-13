// 功能：功能未能确认；可见对 unique_lock 的调用。
// 名称：WaitOneFor
// 地址：0x393470
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Threading::Semaphore::WaitOneFor(unsigned int) */

undefined4 __thiscall Aws::Utils::Threading::Semaphore::WaitOneFor(Semaphore *this,uint param_1)

{
  char cVar1;
  Semaphore *pSVar2;
  undefined4 uVar3;
  uint local_28;
  Semaphore *local_24;
  unique_lock<std::mutex> auStack_20 [8];
  duration<long_long,std::ratio<1ll,1000ll>> adStack_18 [12];

  local_28 = param_1;
  local_24 = this;
  std::unique_lock<std::mutex>::unique_lock(auStack_20,(mutex *)(this + 8));
  if (*(int *)local_24 == 0) {
    pSVar2 = local_24 + 0x20;
    std::chrono::duration<long_long,std::ratio<1ll,1000ll>>::duration<unsigned_int,void>
              (adStack_18,&local_28);
    cVar1 = FUN_0039f1e6(pSVar2,auStack_20,adStack_18,local_24);
    if (cVar1 != '\x01') {
      uVar3 = 0;
      goto LAB_003934d4;
    }
  }
  *(int *)local_24 = *(int *)local_24 + -1;
  uVar3 = 1;
LAB_003934d4:
  std::unique_lock<std::mutex>::~unique_lock(auStack_20);
  return uVar3;
}
