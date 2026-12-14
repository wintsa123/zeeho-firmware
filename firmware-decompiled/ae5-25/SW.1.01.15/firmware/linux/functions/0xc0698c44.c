// 功能：检查源地址是否为设备的任播地址：先按地址类型过滤，再调用 ipv6_chk_acast_addr。
// 名称：ipv6_chk_acast_addr_src
// 地址：0xc0698c44
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv6_chk_acast_addr_src(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;

  uVar1 = __ipv6_addr_type(param_3);
  if ((uVar1 & 0x20) == 0) {
    param_2 = 0;
  }
  ipv6_chk_acast_addr(param_1,param_2,param_3);
  return;
}
