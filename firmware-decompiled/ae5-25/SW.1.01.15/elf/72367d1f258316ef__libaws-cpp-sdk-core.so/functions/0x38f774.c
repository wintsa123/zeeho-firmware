// 功能：功能未能确认；可见对 shared_ptr、InitializeAWSLogging 的调用。
// 名称：ShutdownAWSLogging
// 地址：0x38f774
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Logging::ShutdownAWSLogging() */

void Aws::Utils::Logging::ShutdownAWSLogging(void)

{
  shared_ptr asStack_20 [8];
  duration<long_long,std::ratio<1ll,1000ll>> adStack_18 [12];
  int local_c;

  std::shared_ptr<Aws::Utils::Logging::LogSystemInterface>::shared_ptr
            ((_func_decltype_nullptr *)asStack_20);
  InitializeAWSLogging(asStack_20);
  std::shared_ptr<Aws::Utils::Logging::LogSystemInterface>::~shared_ptr
            ((shared_ptr<Aws::Utils::Logging::LogSystemInterface> *)asStack_20);
  local_c = 1;
  std::chrono::duration<long_long,std::ratio<1ll,1000ll>>::duration<int,void>(adStack_18,&local_c);
  std::this_thread::sleep_for<long_long,std::ratio<1ll,1000ll>>(adStack_18);
  std::__shared_ptr<Aws::Utils::Logging::LogSystemInterface,(__gnu_cxx::_Lock_policy)2>::reset
            ((__shared_ptr<Aws::Utils::Logging::LogSystemInterface,(__gnu_cxx::_Lock_policy)2> *)
             &DAT_0068920c);
  return;
}
