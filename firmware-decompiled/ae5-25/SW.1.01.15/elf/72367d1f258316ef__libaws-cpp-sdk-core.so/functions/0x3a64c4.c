// 功能：设置认证方案的可选布尔标志，控制是否禁用双重编码。
// 名称：SetDisableDoubleEncoding
// 地址：0x3a64c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::Endpoint::EndpointAuthScheme::SetDisableDoubleEncoding(bool) */

void __thiscall
Aws::Internal::Endpoint::EndpointAuthScheme::SetDisableDoubleEncoding
          (EndpointAuthScheme *this,bool param_1)

{
  bool local_d;
  EndpointAuthScheme *local_c;

  local_d = param_1;
  local_c = this;
  Crt::Optional<bool>::operator=((Optional<bool> *)(this + 0x70),&local_d);
  return;
}
