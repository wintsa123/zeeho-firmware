// 功能：内部函数：中止执行流程或报告断言失败；调用 unique_lock、load、size、Acquire、_lambda，使用字符串 "!m_shutdown.load()"，根据条件分支处理，包含循环遍历。
// 名称：FUN_001d6a7c
// 地址：0x1d6a7c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d6a7c(vector<void*,std::allocator<void*>> *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  unique_lock<std::mutex> auStack_1c [8];
  undefined4 local_14;

  std::unique_lock<std::mutex>::unique_lock(auStack_1c,(mutex *)(param_1 + 0xc));
  while( true ) {
    cVar3 = std::atomic<bool>::load((atomic<bool> *)(param_1 + 0x58),5);
    if ((cVar3 == '\x01') ||
       (iVar4 = std::vector<void*,std::allocator<void*>>::size(param_1), iVar4 != 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (!bVar1) break;
    std::condition_variable::
    wait<AlibabaCloud::OSS::ResourceManager_<void*>::Acquire()::_lambda()_1_>
              ((condition_variable *)(param_1 + 0x28),auStack_1c,param_1);
  }
  cVar3 = std::atomic<bool>::load((atomic<bool> *)(param_1 + 0x58),5);
  if (cVar3 == '\x01') {
                    /* WARNING: Subroutine does not return */
    __assert_fail("!m_shutdown.load()",
                  "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/http/CurlHttpClient.cc",0x35,
                  "RESOURCE_TYPE AlibabaCloud::OSS::ResourceManager_<RESOURCE_TYPE>::Acquire() [with RESOURCE_TYPE = void*]"
                 );
  }
  puVar5 = (undefined4 *)std::vector<void*,std::allocator<void*>>::back(param_1);
  local_14 = *puVar5;
  std::vector<void*,std::allocator<void*>>::pop_back(param_1);
  uVar2 = local_14;
  std::unique_lock<std::mutex>::~unique_lock(auStack_1c);
  return uVar2;
}
