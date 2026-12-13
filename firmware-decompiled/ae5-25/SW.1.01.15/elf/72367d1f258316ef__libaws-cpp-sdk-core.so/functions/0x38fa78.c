// 功能：功能未能确认；可见对 SetUpCrtLogsRedirection 的调用。
// 名称：InitializeCRTLogging
// 地址：0x38fa78
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Logging::InitializeCRTLogging(std::shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface>
   const&) */

void Aws::Utils::Logging::InitializeCRTLogging(shared_ptr *param_1)

{
  SetUpCrtLogsRedirection();
  std::shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface>::operator=
            ((shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface> *)&DAT_00689214,param_1);
  return;
}
