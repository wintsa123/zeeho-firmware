// 功能：功能未能确认；可见对 ip6_datagram_connect 的调用。
// 名称：ip6_datagram_connect_v6_only
// 地址：0xc06b8ba4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip6_datagram_connect_v6_only(undefined4 param_1,short *param_2)

{
  undefined4 uVar1;

  if (*param_2 == 10) {
    uVar1 = ip6_datagram_connect();
    return uVar1;
  }
  return 0xffffff9f;
}
