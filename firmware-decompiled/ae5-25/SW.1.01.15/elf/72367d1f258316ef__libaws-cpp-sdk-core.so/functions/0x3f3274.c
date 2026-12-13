// 功能：功能未能确认；可见对 aws_endpoints_resolved_endpoint_get_type 的调用。
// 名称：IsError
// 地址：0x3f3274
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Endpoints::ResolutionOutcome::IsError() const */

bool __thiscall Aws::Crt::Endpoints::ResolutionOutcome::IsError(ResolutionOutcome *this)

{
  int iVar1;

  iVar1 = aws_endpoints_resolved_endpoint_get_type(*(undefined4 *)this);
  return iVar1 == 1;
}
