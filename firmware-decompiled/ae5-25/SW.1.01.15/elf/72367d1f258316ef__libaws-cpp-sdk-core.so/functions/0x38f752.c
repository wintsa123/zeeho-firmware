// 功能：功能未能确认。
// 名称：InitializeAWSLogging
// 地址：0x38f752
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Logging::InitializeAWSLogging(std::shared_ptr<Aws::Utils::Logging::LogSystemInterface>
   const&) */

void Aws::Utils::Logging::InitializeAWSLogging(shared_ptr *param_1)

{
  std::shared_ptr<Aws::Utils::Logging::LogSystemInterface>::operator=
            ((shared_ptr<Aws::Utils::Logging::LogSystemInterface> *)&DAT_00689204,param_1);
  return;
}
