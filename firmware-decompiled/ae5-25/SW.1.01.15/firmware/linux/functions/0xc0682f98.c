// 功能：将调用转交给 static_key_slow_dec。
// 名称：ip_tunnel_unneed_metadata
// 地址：0xc0682f98
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_tunnel_unneed_metadata(void)

{
  static_key_slow_dec(0xc084dfd8);
  return;
}
