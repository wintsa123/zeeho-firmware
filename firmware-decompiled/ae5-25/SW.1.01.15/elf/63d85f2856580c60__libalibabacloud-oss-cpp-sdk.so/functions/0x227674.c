// 功能：功能未能确认；可见对 AlibabaCloud::OSS::Executor::Executor、atomic 的调用。
// 名称：FUN_00227674
// 地址：0x227674
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

Executor * FUN_00227674(Executor *param_1)

{
  AlibabaCloud::OSS::Executor::Executor(param_1);
  *(undefined ***)param_1 = &PTR_FUN_002276b4_1_00272344;
  std::atomic<AlibabaCloud::OSS::ThreadExecutor::State>::atomic
            ((atomic<AlibabaCloud::OSS::ThreadExecutor::State> *)(param_1 + 4),0);
  std::
  unordered_map<std::thread::id,std::thread,std::hash<std::thread::id>,std::equal_to<std::thread::id>,std::allocator<std::pair<std::thread::id_const,std::thread>>>
  ::unordered_map((unordered_map<std::thread::id,std::thread,std::hash<std::thread::id>,std::equal_to<std::thread::id>,std::allocator<std::pair<std::thread::id_const,std::thread>>>
                   *)(param_1 + 8));
  return param_1;
}
