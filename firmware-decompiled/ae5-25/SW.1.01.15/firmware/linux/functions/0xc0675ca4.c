// 功能：功能未能确认；可见对 neigh_changeaddr、rt_cache_flush 的调用。
// 名称：arp_netdev_event
// 地址：0xc0675ca4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 arp_netdev_event(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  if (param_2 == 4) {
    if ((int)(param_3[1] << 0x18) < 0) {
      neigh_changeaddr(&DAT_c083054c,*param_3,param_3,param_3[1] << 0x18,param_4);
      return 0;
    }
  }
  else if (param_2 == 8) {
    neigh_changeaddr(&DAT_c083054c,*param_3,param_3,8,param_4);
    rt_cache_flush(&DAT_c082e2c8);
  }
  return 0;
}
