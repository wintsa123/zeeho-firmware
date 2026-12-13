// 功能：功能未能确认；可见对 aws_logger_get、aws_logger_set 的调用。
// 名称：ShutdownCRTLogging
// 地址：0x38fa9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Logging::ShutdownCRTLogging() */

void Aws::Utils::Logging::ShutdownCRTLogging(void)

{
  undefined4 *puVar1;
  type *ptVar2;
  shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface> asStack_20 [8];
  duration<long_long,std::ratio<1ll,1000ll>> adStack_18 [12];
  int local_c;

  puVar1 = (undefined4 *)aws_logger_get();
  if (puVar1 == &DAT_0068921c) {
    aws_logger_set(0);
  }
  ptVar2 = std::move<std::shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface>&>
                     ((shared_ptr *)&DAT_00689214);
  std::shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface>::shared_ptr
            (asStack_20,(shared_ptr *)ptVar2);
  local_c = 1;
  std::chrono::duration<long_long,std::ratio<1ll,1000ll>>::duration<int,void>(adStack_18,&local_c);
  std::this_thread::sleep_for<long_long,std::ratio<1ll,1000ll>>(adStack_18);
  std::__shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface,(__gnu_cxx::_Lock_policy)2>::reset
            ((__shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface,(__gnu_cxx::_Lock_policy)2> *)
             asStack_20);
  std::shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface>::~shared_ptr(asStack_20);
  return;
}
