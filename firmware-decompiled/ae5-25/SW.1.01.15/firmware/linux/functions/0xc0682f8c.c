// 功能：将调用转交给 static_key_slow_inc。
// 名称：ip_tunnel_need_metadata
// 地址：0xc0682f8c
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_tunnel_need_metadata(void)

{
  static_key_slow_inc(0xc084dfd8);
  return;
}
