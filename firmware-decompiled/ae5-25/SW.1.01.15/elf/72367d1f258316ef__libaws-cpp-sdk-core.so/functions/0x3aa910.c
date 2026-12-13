// 功能：功能未能确认；可见对 BuiltInParameters::GetAllParameters、ClientContextParameters::GetAllParameters 的调用。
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
