// 功能：通过过程链接表转发对 std::function::operator() 的调用。
// 名称：operator()
// 地址：0x2f7bdc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::function<std::shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface>()>::operator()
          (function<std::shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface>()> *this)

{
  operator()(this);
  return;
}
