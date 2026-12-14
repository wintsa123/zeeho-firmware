// 功能：内部函数：中止执行流程或报告断言失败；调用 compare_exchange_strong、begin、empty、std::thread::join、erase，使用字符串 "expected == State::Locked"，并访问全局量 PTR_FUN_002276b4_1_00272344，根据条件分支处理。
// 名称：FUN_002276b4
// 地址：0x2276b4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

Executor * FUN_002276b4(Executor *param_1)

{
  char cVar1;
  undefined4 local_10;
  int local_c;

  *(undefined ***)param_1 = &PTR_FUN_002276b4_1_00272344;
  do {
    local_c = 0;
    cVar1 = std::atomic<AlibabaCloud::OSS::ThreadExecutor::State>::compare_exchange_strong
                      ((atomic<AlibabaCloud::OSS::ThreadExecutor::State> *)(param_1 + 4),&local_c,2,
                       5);
    if (cVar1 == '\x01') {
      local_10 = std::
                 unordered_map<std::thread::id,std::thread,std::hash<std::thread::id>,std::equal_to<std::thread::id>,std::allocator<std::pair<std::thread::id_const,std::thread>>>
                 ::begin((unordered_map<std::thread::id,std::thread,std::hash<std::thread::id>,std::equal_to<std::thread::id>,std::allocator<std::pair<std::thread::id_const,std::thread>>>
                          *)(param_1 + 8));
      while (cVar1 = std::
                     unordered_map<std::thread::id,std::thread,std::hash<std::thread::id>,std::equal_to<std::thread::id>,std::allocator<std::pair<std::thread::id_const,std::thread>>>
                     ::empty((unordered_map<std::thread::id,std::thread,std::hash<std::thread::id>,std::equal_to<std::thread::id>,std::allocator<std::pair<std::thread::id_const,std::thread>>>
                              *)(param_1 + 8)), cVar1 != '\x01') {
        std::__detail::_Node_iterator<std::pair<std::thread::id_const,std::thread>,false,false>::
        operator->((_Node_iterator<std::pair<std::thread::id_const,std::thread>,false,false> *)
                   &local_10);
        std::thread::join();
        local_10 = std::
                   unordered_map<std::thread::id,std::thread,std::hash<std::thread::id>,std::equal_to<std::thread::id>,std::allocator<std::pair<std::thread::id_const,std::thread>>>
                   ::erase((unordered_map<std::thread::id,std::thread,std::hash<std::thread::id>,std::equal_to<std::thread::id>,std::allocator<std::pair<std::thread::id_const,std::thread>>>
                            *)(param_1 + 8),local_10);
      }
      std::
      unordered_map<std::thread::id,std::thread,std::hash<std::thread::id>,std::equal_to<std::thread::id>,std::allocator<std::pair<std::thread::id_const,std::thread>>>
      ::~unordered_map((unordered_map<std::thread::id,std::thread,std::hash<std::thread::id>,std::equal_to<std::thread::id>,std::allocator<std::pair<std::thread::id_const,std::thread>>>
                        *)(param_1 + 8));
      AlibabaCloud::OSS::Executor::~Executor(param_1);
      return param_1;
    }
  } while (local_c == 1);
                    /* WARNING: Subroutine does not return */
  __assert_fail("expected == State::Locked",
                "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/utils/ThreadExecutor.cc",0x23,
                "virtual AlibabaCloud::OSS::ThreadExecutor::~ThreadExecutor()");
}
