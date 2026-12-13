// 功能：通过过程链接表转发对 Aws::Crt::Optional::has_value 的调用。
// 名称：has_value
// 地址：0x30f5ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Crt::Optional<Aws::Crt::Endpoints::ResolutionOutcome>::has_value
          (Optional<Aws::Crt::Endpoints::ResolutionOutcome> *this)

{
  has_value(this);
  return;
}
