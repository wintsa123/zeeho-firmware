// 功能：将给定 LogSystemInterface 压入全局日志系统栈并设为当前生效日志器。
// 名称：PushLogger
// 地址：0x38f7e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Logging::PushLogger(std::shared_ptr<Aws::Utils::Logging::LogSystemInterface> const&)
    */

void Aws::Utils::Logging::PushLogger(shared_ptr *param_1)

{
  std::shared_ptr<Aws::Utils::Logging::LogSystemInterface>::operator=
            ((shared_ptr<Aws::Utils::Logging::LogSystemInterface> *)&DAT_0068920c,
             (shared_ptr *)&DAT_00689204);
  std::shared_ptr<Aws::Utils::Logging::LogSystemInterface>::operator=
            ((shared_ptr<Aws::Utils::Logging::LogSystemInterface> *)&DAT_00689204,param_1);
  return;
}
