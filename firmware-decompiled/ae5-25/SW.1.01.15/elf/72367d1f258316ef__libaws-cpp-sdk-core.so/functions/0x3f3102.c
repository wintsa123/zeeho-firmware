// 功能：析构 RequestContext 对象。
// 名称：~RequestContext
// 地址：0x3f3102
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Endpoints::RequestContext::~RequestContext() */

RequestContext * __thiscall
Aws::Crt::Endpoints::RequestContext::~RequestContext(RequestContext *this)

{
  undefined4 uVar1;

  uVar1 = aws_endpoints_request_context_release(*(undefined4 *)(this + 4));
  *(undefined4 *)(this + 4) = uVar1;
  return this;
}
