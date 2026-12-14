// 功能：隧道MTU变更入口：校验请求值后调用__ip_tunnel_change_mtu生效。
// 名称：ip_tunnel_change_mtu
// 地址：0xc0683894
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip_tunnel_change_mtu(int param_1,int param_2,uint param_3)

{
  if (0x43 < param_2) {
    param_3 = 0;
  }
  if (param_2 < 0x44) {
    param_3 = 1;
  }
  if ((int)((0xffe4 - *(int *)(param_1 + 0x4ec)) - (uint)*(ushort *)(param_1 + 0x156)) < param_2) {
    param_3 = param_3 | 1;
  }
  if (param_3 == 0) {
    *(int *)(param_1 + 0x150) = param_2;
    return 0;
  }
  return 0xffffffea;
}
