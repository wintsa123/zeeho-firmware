// 功能：ExclusiveOwnershipResourceManager<unsigned char*>::Release：把用完的缓冲区归还池并唤醒一个等待者。
// 名称：Release
// 地址：0x36312
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::ExclusiveOwnershipResourceManager<unsigned char*>::Release(unsigned char*) */

void __thiscall
Aws::Utils::ExclusiveOwnershipResourceManager<unsigned_char*>::Release
          (ExclusiveOwnershipResourceManager<unsigned_char*> *this,uchar *param_1)

{
  uchar *local_1c;
  unique_lock<std::mutex> auStack_18 [12];

  local_1c = param_1;
  std::unique_lock<std::mutex>::unique_lock(auStack_18,(mutex *)(this + 0xc));
  std::vector<unsigned_char*,std::allocator<unsigned_char*>>::push_back
            ((vector<unsigned_char*,std::allocator<unsigned_char*>> *)this,&local_1c);
  std::unique_lock<std::mutex>::unlock(auStack_18);
  std::condition_variable::notify_one();
  std::unique_lock<std::mutex>::~unique_lock(auStack_18);
  return;
}
