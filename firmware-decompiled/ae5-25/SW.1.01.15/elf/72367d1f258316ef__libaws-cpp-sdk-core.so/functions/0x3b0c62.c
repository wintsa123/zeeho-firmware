// 功能：Optional：提供指针式成员访问。
// 名称：operator->
// 地址：0x3b0c62
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<Aws::Internal::Endpoint::EndpointAttributes>::TEMPNAMEPLACEHOLDERVALUE() const
    */

undefined4 __thiscall
Aws::Crt::Optional<Aws::Internal::Endpoint::EndpointAttributes>::operator->
          (Optional<Aws::Internal::Endpoint::EndpointAttributes> *this)

{
  return *(undefined4 *)(this + 0x94);
}
