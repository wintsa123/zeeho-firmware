// 功能：处理 ARP 网络设备事件：事件类型 4 且设备地址标志变化时调用 neigh_changeaddr 更新邻居映射；类型 8 时清理邻居项并刷新路由缓存。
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
