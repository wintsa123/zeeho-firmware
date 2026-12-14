// 功能：解析端点（非启用配置版本）：合并内置参数和客户端上下文参数，调用 ResolveEndpointDefaultImpl 生成端点解析结果。
// 名称：ResolveEndpoint
// 地址：0x3aa910
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Endpoint::DefaultEndpointProvider<Aws::Client::GenericClientConfiguration<false>,
   Aws::Endpoint::BuiltInParameters,
   Aws::Endpoint::ClientContextParameters>::ResolveEndpoint(std::vector<Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter> > const&) const */

vector * Aws::Endpoint::
         DefaultEndpointProvider<Aws::Client::GenericClientConfiguration<false>,Aws::Endpoint::BuiltInParameters,Aws::Endpoint::ClientContextParameters>
         ::ResolveEndpoint(vector *param_1)

{
  vector *pvVar1;
  vector *pvVar2;
  int in_r1;
  vector *in_r2;

  pvVar1 = (vector *)BuiltInParameters::GetAllParameters((BuiltInParameters *)(in_r1 + 0x18));
  pvVar2 = (vector *)
           ClientContextParameters::GetAllParameters((ClientContextParameters *)(in_r1 + 8));
  ResolveEndpointDefaultImpl((Endpoint *)param_1,(RuleEngine *)(in_r1 + 4),pvVar1,pvVar2,in_r2);
  return param_1;
}
