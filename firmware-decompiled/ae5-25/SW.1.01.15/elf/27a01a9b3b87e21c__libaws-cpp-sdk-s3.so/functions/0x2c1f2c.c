// 功能：实现 ShutdownSdkClient：清理、释放相关资源或注销对象；调用 Aws::Utils::Logging::GetLogSystem、std::__cxx11::ostringstream::ostringstream、S3::S3Client::GetServiceName、std::__cxx11::ostringstream::~ostringstream、std::atomic::operator_cast_to_bool，使用字符串 "Unexpected nullptr: pClien…
// 名称：ShutdownSdkClient
// 地址：0x2c1f2c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Client::ClientWithAsyncTemplateMethods<Aws::S3::S3Client>::ShutdownSdkClient(void*, long
   long) */

void Aws::Client::ClientWithAsyncTemplateMethods<Aws::S3::S3Client>::ShutdownSdkClient
               (void *param_1,longlong param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  condition_variable *pcVar5;
  undefined8 local_108;
  void *local_fc;
  ostringstream aoStack_f4 [200];
  unique_lock<std::mutex> auStack_2c [8];
  void *local_24;
  duration<long_long,std::ratio<1ll,1000ll>> adStack_20 [12];
  int *local_14;

  local_108 = param_2;
  local_fc = param_1;
  local_24 = param_1;
  if (param_1 == (void *)0x0) {
    local_14 = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 1)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_f4);
      std::operator<<((ostream *)aoStack_f4,"Unexpected nullptr: pClient");
      pcVar4 = *(code **)(*local_14 + 0x14);
      uVar3 = S3::S3Client::GetServiceName();
      (*pcVar4)(local_14,1,uVar3,aoStack_f4);
      std::__cxx11::ostringstream::~ostringstream(aoStack_f4);
    }
  }
  else {
    bVar1 = std::atomic::operator_cast_to_bool((atomic *)((int)param_1 + 0xa4));
    if (bVar1) {
      std::unique_lock<std::mutex>::unique_lock(auStack_2c,(mutex *)((int)local_24 + 0xe0));
      std::atomic<bool>::operator=((atomic<bool> *)((int)local_24 + 0xa4),false);
      if (local_108._4_4_ == -1 && (int)local_108 == -1) {
        local_108 = (longlong)*(int *)((int)local_24 + 0x13c);
      }
      pcVar5 = (condition_variable *)((int)local_24 + 0xb0);
      std::chrono::duration<long_long,std::ratio<1ll,1000ll>>::duration<long_long,void>
                (adStack_20,&local_108);
      std::condition_variable::
      wait_for<long_long,std::ratio<1ll,1000ll>,Aws::Client::ClientWithAsyncTemplateMethods<Aws::S3::S3Client>::ShutdownSdkClient(void*,long_long)::_lambda()_1_>
                (pcVar5,auStack_2c,adStack_20,&local_24);
      std::
      __shared_ptr<Aws::Endpoint::EndpointProviderBase<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>,(__gnu_cxx::_Lock_policy)2>
      ::reset((__shared_ptr<Aws::Endpoint::EndpointProviderBase<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>,(__gnu_cxx::_Lock_policy)2>
               *)((int)local_24 + 0x344));
      std::__shared_ptr<Aws::Utils::Threading::Executor,(__gnu_cxx::_Lock_policy)2>::reset
                ((__shared_ptr<Aws::Utils::Threading::Executor,(__gnu_cxx::_Lock_policy)2> *)
                 ((int)local_24 + 0x33c));
      std::__shared_ptr<Aws::Utils::Threading::Executor,(__gnu_cxx::_Lock_policy)2>::reset
                ((__shared_ptr<Aws::Utils::Threading::Executor,(__gnu_cxx::_Lock_policy)2> *)
                 ((int)local_24 + 0x248));
      std::__shared_ptr<Aws::Client::RetryStrategy,(__gnu_cxx::_Lock_policy)2>::reset
                ((__shared_ptr<Aws::Client::RetryStrategy,(__gnu_cxx::_Lock_policy)2> *)
                 ((int)local_24 + 0x150));
      std::unique_lock<std::mutex>::~unique_lock(auStack_2c);
    }
  }
  return;
}
