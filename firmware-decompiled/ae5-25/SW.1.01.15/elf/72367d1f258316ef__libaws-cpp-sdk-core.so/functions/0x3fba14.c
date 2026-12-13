// 功能：构造 ClientBootstrapCallbackData 对象。
// 名称：ClientBootstrapCallbackData
// 地址：0x3fba14
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::ClientBootstrapCallbackData::ClientBootstrapCallbackData(aws_allocator*) */

ClientBootstrapCallbackData * __thiscall
Aws::Crt::Io::ClientBootstrapCallbackData::ClientBootstrapCallbackData
          (ClientBootstrapCallbackData *this,aws_allocator *param_1)

{
  *(aws_allocator **)this = param_1;
  std::promise<void>::promise((promise<void> *)(this + 4));
  std::function<void()>::function((function<void()> *)(this + 0x10));
  return this;
}
