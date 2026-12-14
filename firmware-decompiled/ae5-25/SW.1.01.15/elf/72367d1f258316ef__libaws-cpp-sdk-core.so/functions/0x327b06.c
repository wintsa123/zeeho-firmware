// 功能：TryAcquire 使用的条件变量等待，等待资源池非空或管理器关闭
// 名称：wait<Aws::Utils::ExclusiveOwnershipResourceManager<void*>::TryAcquire(void*)::{lambda()#1}>
// 地址：0x327b06
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   std::condition_variable::wait<Aws::Utils::ExclusiveOwnershipResourceManager<void*>::TryAcquire(void*)::{lambda()#1}>(std::unique_lock<std::mutex>&,
   Aws::Utils::ExclusiveOwnershipResourceManager<void*>::TryAcquire(void*)::{lambda()#1}) */

void __thiscall
std::condition_variable::
wait<Aws::Utils::ExclusiveOwnershipResourceManager<void*>::TryAcquire(void*)::_lambda()_1_>
          (condition_variable *this,undefined4 param_1,undefined4 param_3)

{
  char cVar1;
  undefined4 local_14;
  undefined4 local_10;
  condition_variable *local_c;

  local_14 = param_3;
  local_10 = param_1;
  local_c = this;
  while (cVar1 = Aws::Utils::ExclusiveOwnershipResourceManager<void*>::TryAcquire(void*)::
                 {lambda()#1}::operator()((_lambda___1_ *)&local_14), cVar1 != '\x01') {
    std::condition_variable::wait((unique_lock *)local_c);
  }
  return;
}
