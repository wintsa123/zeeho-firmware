// 功能：处理NETDEV事件以同步FIB：NETDEV_UP时添加/恢复路由和同步上游，DOWN时禁用IP并flush，CHANGE/CHANGEMTU时同步MTU与路由缓存。
// 名称：fib_netdev_event
// 地址：0xc067da38
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fib_netdev_event(undefined4 param_1,int param_2,int *param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *param_3;
  if (param_2 == 6) {
    fib_disable_ip(iVar3,6,1);
    rt_flush_dev(iVar3);
    return 0;
  }
  if (*(int *)(iVar3 + 0x1bc) == 0) {
    return 0;
  }
  switch(param_2) {
  case 1:
    for (iVar3 = *(int *)(*(int *)(iVar3 + 0x1bc) + 0xc); iVar3 != 0; iVar3 = *(int *)(iVar3 + 8)) {
      fib_add_ifaddr(iVar3);
    }
    HintPreloadData(0xc082e570);
    do {
      ExclusiveAccess(0xc082e570);
      bVar1 = (bool)hasExclusiveAccess(0xc082e570);
    } while (!bVar1);
    DAT_c082e570 = DAT_c082e570 + 1;
    rt_cache_flush(&DAT_c082e2c8);
    return 0;
  case 2:
    fib_disable_ip(iVar3,2,0);
    return 0;
  default:
    goto switchD_c067da4c_caseD_3;
  case 4:
    uVar2 = dev_get_flags(iVar3);
    if ((uVar2 & 0x10040) == 0) {
      fib_sync_down_dev(iVar3,4);
    }
    else {
      fib_sync_up(iVar3,0x10);
    }
    break;
  case 7:
    fib_sync_mtu(iVar3,param_3[1]);
    break;
  case 0x15:
    if ((param_3[1] != 0) && (*(int *)(param_3[1] + 0x144) << 0xb < 0)) {
      fib_disable_ip(iVar3,2,1);
    }
    goto switchD_c067da4c_caseD_3;
  }
  rt_cache_flush(&DAT_c082e2c8);
switchD_c067da4c_caseD_3:
  return 0;
}
