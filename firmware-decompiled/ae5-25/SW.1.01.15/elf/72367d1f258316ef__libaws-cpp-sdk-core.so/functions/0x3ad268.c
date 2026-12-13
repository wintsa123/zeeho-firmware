// 功能：功能未能确认；可见对 shared_ptr 的调用。
// 名称：FUN_003ad268
// 地址：0x3ad268
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

shared_ptr<Aws::Utils::Logging::LogSystemInterface> *
FUN_003ad268(shared_ptr<Aws::Utils::Logging::LogSystemInterface> *param_1)

{
  std::shared_ptr<Aws::Utils::Logging::LogSystemInterface>::shared_ptr(param_1);
  return param_1;
}
