// 功能：功能未能确认；可见对 lock_guard、BaseTestMemorySystem::AllocateMemory 的调用。
// 名称：AllocateMemory
// 地址：0x9e062
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* ExactTestMemorySystem::AllocateMemory(unsigned int, unsigned int, char const*) */

void * __thiscall
ExactTestMemorySystem::AllocateMemory
          (ExactTestMemorySystem *this,uint param_1,uint param_2,char *param_3)

{
  void *pvVar1;
  lock_guard<std::mutex> alStack_20 [4];
  undefined4 *local_1c;
  int local_18;
  void *local_14;

  std::lock_guard<std::mutex>::lock_guard(alStack_20,(mutex *)(this + 0x4c));
  local_14 = (void *)BaseTestMemorySystem::AllocateMemory((uint)this,param_1,(char *)param_2);
  local_18 = CalculateBucketIndex(this,local_14);
  local_1c = (undefined4 *)AllocateTracker(this);
  pvVar1 = local_14;
  *local_1c = *(undefined4 *)(local_18 * 4 + *(int *)(this + 0x48));
  local_1c[3] = local_14;
  local_1c[2] = param_3;
  local_1c[1] = param_1;
  *(undefined4 **)(local_18 * 4 + *(int *)(this + 0x48)) = local_1c;
  std::lock_guard<std::mutex>::~lock_guard(alStack_20);
  return pvVar1;
}
