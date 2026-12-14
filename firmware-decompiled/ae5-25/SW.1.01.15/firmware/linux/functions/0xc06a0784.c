// 功能：向接口添加 IPv6 地址：查找设备、创建地址对象、建立前缀路由、启动 DAD、管理临时地址并发送地址通知。
// 名称：inet6_addr_add
// 地址：0xc06a0784
// 组件：Linux
// 反编译器：Ghidra 12.2

uint inet6_addr_add(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   uint param_5,uint param_6,uint param_7,uint param_8)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  iVar2 = rtnl_is_locked();
  if (iVar2 == 0) {
    printk(&DAT_c0783e04,"net/ipv6/addrconf.c",0xab0);
    dump_stack();
  }
  if (((param_5 < 0x81) && (param_8 != 0 && param_7 <= param_8)) &&
     (((uint)(param_5 != 0x40) & param_6 >> 8) == 0)) {
    iVar2 = __dev_get_by_index(param_1,param_2);
    if (iVar2 == 0) {
      uVar4 = 0xffffffed;
    }
    else {
      uVar3 = addrconf_add_dev();
      uVar4 = uVar3;
      if (uVar3 < 0xfffff001) {
        if (((int)(param_6 << 0x15) < 0) &&
           (uVar4 = ipv6_mc_config(*(undefined4 *)(param_1 + 0x450),1,param_3,param_2),
           (int)uVar4 < 0)) {
          return uVar4;
        }
        uVar4 = __ipv6_addr_type(param_3);
        if (param_8 == 0xffffffff) {
          param_6 = param_6 | 0x80;
          uStack_30 = 0;
          uStack_2c = 0;
        }
        else {
          if (0x147ae13 < param_8) {
            param_8 = 0x147ae14;
          }
          uStack_2c = 0x400000;
          uStack_30 = jiffies_to_clock_t(param_8 * 100);
        }
        if (param_7 != 0xffffffff) {
          if (param_7 == 0) {
            param_6 = param_6 | 0x20;
          }
          else if (0x147ae13 < param_7) {
            param_7 = 0x147ae14;
          }
        }
        uVar4 = ipv6_add_addr(uVar3,param_3,param_4,param_5,uVar4 & 0xf0,param_6,param_8,param_7);
        if (uVar4 < 0xfffff001) {
          if ((int)(param_6 << 0x16) < 0) {
            addrconf_dad_start(uVar4);
          }
          else {
            addrconf_prefix_route(uVar4,*(undefined4 *)(uVar4 + 0x10),iVar2,uStack_30,uStack_2c);
            addrconf_dad_start(uVar4);
          }
          if ((int)(param_6 << 0x17) < 0) {
            manage_tempaddrs(uVar3,uVar4,param_8,param_7,1,0xffff8ad0);
          }
          piVar5 = (int *)(uVar4 + 0x1c);
          HintPreloadData(piVar5);
          do {
            ExclusiveAccess(piVar5);
            iVar2 = *piVar5;
            bVar1 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar1);
          *piVar5 = iVar2 + -1;
          if (iVar2 + -1 == 0) {
            inet6_ifa_finish_destroy(uVar4);
            addrconf_verify_rtnl();
            uVar4 = 0;
          }
          else {
            addrconf_verify_rtnl();
            uVar4 = 0;
          }
        }
        else if ((int)(param_6 << 0x15) < 0) {
          ipv6_mc_config(*(undefined4 *)(param_1 + 0x450),0,param_3,param_2);
        }
      }
    }
  }
  else {
    uVar4 = 0xffffffea;
  }
  return uVar4;
}
