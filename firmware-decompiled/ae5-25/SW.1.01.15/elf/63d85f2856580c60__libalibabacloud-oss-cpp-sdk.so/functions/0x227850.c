// 功能：功能未能确认；可见对 compare_exchange_strong、std::thread::get_id 的调用。
// 名称：FUN_00227850
// 地址：0x227850
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00227850(int param_1,undefined4 param_2)

{
  int iVar1;
  thread atStack_28 [4];
  int local_24;
  undefined4 local_20;
  int local_1c;
  id aiStack_18 [12];

  local_20 = param_2;
  local_1c = param_1;
  do {
    local_24 = 0;
    iVar1 = std::atomic<AlibabaCloud::OSS::ThreadExecutor::State>::compare_exchange_strong
                      ((atomic<AlibabaCloud::OSS::ThreadExecutor::State> *)(param_1 + 4),&local_24,1
                       ,5);
    if (iVar1 != 0) {
      FUN_00227998(atStack_28,&local_20);
      std::thread::get_id(atStack_28);
      std::move<std::thread&>(atStack_28);
      std::
      unordered_map<std::thread::id,std::thread,std::hash<std::thread::id>,std::equal_to<std::thread::id>,std::allocator<std::pair<std::thread::id_const,std::thread>>>
      ::emplace<std::thread::id_const&,std::thread>(aiStack_18,(thread *)(param_1 + 8));
      std::atomic<AlibabaCloud::OSS::ThreadExecutor::State>::operator=
                ((atomic<AlibabaCloud::OSS::ThreadExecutor::State> *)(param_1 + 4),0);
      std::thread::~thread(atStack_28);
      return;
    }
  } while (local_24 != 2);
  return;
}
