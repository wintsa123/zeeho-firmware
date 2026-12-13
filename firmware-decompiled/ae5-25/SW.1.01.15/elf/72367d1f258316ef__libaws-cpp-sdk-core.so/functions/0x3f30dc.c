// 功能：构造 RequestContext 对象。
// 名称：RequestContext
// 地址：0x3f30dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Endpoints::RequestContext::RequestContext(aws_allocator*) */

RequestContext * __thiscall
Aws::Crt::Endpoints::RequestContext::RequestContext(RequestContext *this,aws_allocator *param_1)

{
  undefined4 uVar1;

  *(aws_allocator **)this = param_1;
  uVar1 = aws_endpoints_request_context_new(param_1);
  *(undefined4 *)(this + 4) = uVar1;
  return this;
}
