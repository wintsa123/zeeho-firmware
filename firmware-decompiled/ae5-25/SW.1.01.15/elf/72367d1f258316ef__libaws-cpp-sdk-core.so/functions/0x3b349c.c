// 功能：构造 Optional 对象。
// 名称：Optional
// 地址：0x3b349c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<Aws::Internal::Endpoint::EndpointAttributes>::Optional() */

Optional<Aws::Internal::Endpoint::EndpointAttributes> * __thiscall
Aws::Crt::Optional<Aws::Internal::Endpoint::EndpointAttributes>::Optional
          (Optional<Aws::Internal::Endpoint::EndpointAttributes> *this)

{
  *(undefined4 *)(this + 0x94) = 0;
  return this;
}
