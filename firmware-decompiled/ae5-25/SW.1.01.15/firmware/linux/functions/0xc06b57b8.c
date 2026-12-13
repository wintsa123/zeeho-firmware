// 功能：功能未能确认；可见对 inet6_csk_route_req 的调用。
// 名称：tcp_v6_route_req
// 地址：0xc06b57b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_v6_route_req(void)

{
  undefined1 *in_r3;

  if (in_r3 == (undefined1 *)0x0) {
    inet6_csk_route_req();
    return;
  }
  *in_r3 = 1;
  inet6_csk_route_req();
  return;
}
