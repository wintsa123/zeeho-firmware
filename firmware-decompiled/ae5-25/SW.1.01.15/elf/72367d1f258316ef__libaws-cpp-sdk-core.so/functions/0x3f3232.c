// 功能：析构 ResolutionOutcome 对象。
// 名称：~ResolutionOutcome
// 地址：0x3f3232
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Endpoints::ResolutionOutcome::~ResolutionOutcome() */

ResolutionOutcome * __thiscall
Aws::Crt::Endpoints::ResolutionOutcome::~ResolutionOutcome(ResolutionOutcome *this)

{
  aws_endpoints_resolved_endpoint_release(*(undefined4 *)this);
  return this;
}
