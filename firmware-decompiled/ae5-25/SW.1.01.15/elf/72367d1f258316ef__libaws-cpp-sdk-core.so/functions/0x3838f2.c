// 功能：AWSEndpoint 的 SetAttributes 实现：设置 AWSEndpoint 的端点属性映射并复制/移动属性内容。
// 名称：SetAttributes
// 地址：0x3838f2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Endpoint::AWSEndpoint::SetAttributes(Aws::Internal::Endpoint::EndpointAttributes&&) */

void __thiscall
Aws::Endpoint::AWSEndpoint::SetAttributes(AWSEndpoint *this,EndpointAttributes *param_1)

{
  type *ptVar1;

  ptVar1 = std::move<Aws::Internal::Endpoint::EndpointAttributes&>(param_1);
  Crt::Optional<Aws::Internal::Endpoint::EndpointAttributes>::operator=
            ((Optional<Aws::Internal::Endpoint::EndpointAttributes> *)(this + 0x4c),
             (EndpointAttributes *)ptVar1);
  return;
}
