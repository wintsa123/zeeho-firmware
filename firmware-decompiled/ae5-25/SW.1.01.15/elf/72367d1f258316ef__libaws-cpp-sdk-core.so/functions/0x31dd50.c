// 功能：取得重试互斥锁后按给定毫秒时长调用条件变量定时等待，实现重试前退避休眠
// 名称：RetryRequestSleep
// 地址：0x31dd50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpClient::RetryRequestSleep(std::chrono::duration<long long, std::ratio<1ll, 1000ll>
   >) */

void Aws::Http::HttpClient::RetryRequestSleep
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_20;
  undefined4 uStack_1c;
  int local_14;
  unique_lock<std::mutex> auStack_10 [8];

  local_20 = param_3;
  uStack_1c = param_4;
  local_14 = param_1;
  std::unique_lock<std::mutex>::unique_lock(auStack_10,(mutex *)(param_1 + 8));
  FUN_0031ddce(local_14 + 0x20,auStack_10,&local_20,local_14);
  std::unique_lock<std::mutex>::~unique_lock(auStack_10);
  return;
}
