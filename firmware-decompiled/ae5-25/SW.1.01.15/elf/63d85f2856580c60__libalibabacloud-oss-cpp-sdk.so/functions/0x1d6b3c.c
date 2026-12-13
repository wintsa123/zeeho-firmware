// 功能：功能未能确认；可见对 unique_lock、push_back 的调用。
// 名称：FUN_001d6b3c
// 地址：0x1d6b3c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001d6b3c(vector<void*,std::allocator<void*>> *param_1,void *param_2)

{
  void *local_18;
  vector<void*,std::allocator<void*>> *local_14;
  unique_lock<std::mutex> auStack_10 [8];

  local_18 = param_2;
  local_14 = param_1;
  std::unique_lock<std::mutex>::unique_lock(auStack_10,(mutex *)(param_1 + 0xc));
  std::vector<void*,std::allocator<void*>>::push_back(local_14,&local_18);
  std::unique_lock<std::mutex>::unlock(auStack_10);
  std::condition_variable::notify_one();
  std::unique_lock<std::mutex>::~unique_lock(auStack_10);
  return;
}
