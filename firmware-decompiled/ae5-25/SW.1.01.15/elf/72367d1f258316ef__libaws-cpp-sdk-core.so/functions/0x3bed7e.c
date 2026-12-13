// 功能：构造 Optional 对象。
// 名称：Optional
// 地址：0x3bed7e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<Aws::Internal::Endpoint::EndpointAttributes>::Optional(Aws::Crt::Optional<Aws::Internal::Endpoint::EndpointAttributes>
   const&) */

Optional<Aws::Internal::Endpoint::EndpointAttributes> * __thiscall
Aws::Crt::Optional<Aws::Internal::Endpoint::EndpointAttributes>::Optional
          (Optional<Aws::Internal::Endpoint::EndpointAttributes> *this,Optional *param_1)

{
  EndpointAttributes *this_00;

  if (*(int *)(param_1 + 0x94) == 0) {
    *(undefined4 *)(this + 0x94) = 0;
  }
  else {
    this_00 = operator_new(0x94,this);
    Internal::Endpoint::EndpointAttributes::EndpointAttributes
              (this_00,*(EndpointAttributes **)(param_1 + 0x94));
    *(Optional<Aws::Internal::Endpoint::EndpointAttributes> **)(this + 0x94) = this;
  }
  return this;
}
