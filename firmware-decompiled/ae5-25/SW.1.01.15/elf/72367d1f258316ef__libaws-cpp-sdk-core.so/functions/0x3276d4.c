// 功能：置关闭标志并在条件变量上等待可用资源数达到目标，最后移出并返回剩余资源向量
// 名称：ShutdownAndWait
// 地址：0x3276d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::ExclusiveOwnershipResourceManager<void*>::ShutdownAndWait(unsigned int) */

vector<void*,std::allocator<void*>> *
Aws::Utils::ExclusiveOwnershipResourceManager<void*>::ShutdownAndWait(uint param_1)

{
  uint uVar1;
  type *ptVar2;
  vector<void*,std::allocator<void*>> *in_r1;
  uint in_r2;
  uint local_24;
  vector<void*,std::allocator<void*>> *local_20;
  vector<void*,std::allocator<void*>> *local_1c;
  unique_lock<std::mutex> auStack_18 [8];
  vector *local_10;
  uint *local_c;

  local_24 = in_r2;
  local_20 = in_r1;
  local_1c = (vector<void*,std::allocator<void*>> *)param_1;
  std::unique_lock<std::mutex>::unique_lock(auStack_18,(mutex *)(in_r1 + 0xc));
  std::atomic<bool>::operator=((atomic<bool> *)(local_20 + 0x58),true);
  while (uVar1 = std::vector<void*,std::allocator<void*>>::size(local_20), uVar1 < local_24) {
    local_10 = (vector *)local_20;
    local_c = &local_24;
    std::condition_variable::
    wait<Aws::Utils::ExclusiveOwnershipResourceManager<void*>::ShutdownAndWait(unsigned_int)::_lambda()_1_>
              ((vector *)(local_20 + 0x28),auStack_18,local_20,local_c);
  }
  ptVar2 = std::move<std::vector<void*,std::allocator<void*>>&>((vector *)local_20);
  std::vector<void*,std::allocator<void*>>::vector(local_1c,(vector *)ptVar2);
  std::condition_variable::notify_one();
  std::unique_lock<std::mutex>::~unique_lock(auStack_18);
  return local_1c;
}
