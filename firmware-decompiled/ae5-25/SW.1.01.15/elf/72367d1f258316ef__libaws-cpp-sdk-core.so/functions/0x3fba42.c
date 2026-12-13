// 功能：功能未能确认；可见对 set_value、std::function::operator_cast_to_bool 的调用。
// 名称：OnShutdownComplete
// 地址：0x3fba42
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::ClientBootstrapCallbackData::OnShutdownComplete(void*) */

void Aws::Crt::Io::ClientBootstrapCallbackData::OnShutdownComplete(void *param_1)

{
  bool bVar1;

  std::promise<void>::set_value((promise<void> *)((int)param_1 + 4));
  bVar1 = std::function::operator_cast_to_bool((function *)((int)param_1 + 0x10));
  if (bVar1) {
    std::function<void()>::operator()((function<void()> *)((int)param_1 + 0x10));
  }
  Delete<Aws::Crt::Io::ClientBootstrapCallbackData>(param_1,*(aws_allocator **)param_1);
  return;
}
