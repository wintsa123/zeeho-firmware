// 功能：构造 Optional 对象。
// 名称：Optional
// 地址：0x2ed4b4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<Aws::Internal::Endpoint::EndpointAttributes>::Optional() */

Optional<Aws::Internal::Endpoint::EndpointAttributes> * __thiscall
Aws::Crt::Optional<Aws::Internal::Endpoint::EndpointAttributes>::Optional
          (Optional<Aws::Internal::Endpoint::EndpointAttributes> *this)

{
  *(undefined4 *)(this + 0x94) = 0;
  return this;
}
