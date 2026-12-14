// 功能：处理 /proc/sys/net/ipv4/conf 配置项写入：proc_dointvec 后更新设备的配置位图，同步默认/全设备配置，对转发、proxy_arp、accept_redirects 等变化刷新路由缓存并发送 devconf netlink 通知。
// 名称：devinet_conf_proc
// 地址：0xc0679b04
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
devinet_conf_proc(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;

  iVar9 = **(int **)(param_1 + 4);
  uVar3 = proc_dointvec();
  if (param_2 != 0) {
    iVar7 = *(int *)(param_1 + 0x1c);
    iVar10 = *(int *)(param_1 + 0x20);
    iVar8 = (int)*(int **)(param_1 + 4) - (iVar7 + 4);
    iVar11 = **(int **)(param_1 + 4);
    uVar1 = iVar8 >> 2;
    _set_bit(uVar1,iVar7 + 0x80);
    if (*(int *)(iVar10 + 0x138) == iVar7) {
      puVar2 = (uint *)(iVar10 + 0xa0);
      puVar5 = (uint *)*puVar2;
      if (puVar2 != puVar5) {
        uVar12 = uVar1 + 0x1f & iVar8 >> 0x1f;
        if (puVar2 < puVar5) {
          uVar12 = uVar1;
        }
        do {
          uVar6 = puVar5[0x62];
          if ((uVar6 != 0) &&
             ((1 << (uVar1 & 0x1f) & *(uint *)(uVar6 + 0xe4 + ((int)uVar12 >> 5) * 4)) == 0)) {
            *(undefined4 *)(uVar6 + (uVar1 + 0x18) * 4 + 8) =
                 *(undefined4 *)(*(int *)(iVar10 + 0x138) + uVar1 * 4 + 4);
          }
          puVar5 = (uint *)*puVar5;
        } while (puVar2 != puVar5);
      }
    }
    if ((iVar8 == 100 || iVar8 == 0x58) && (iVar11 == 0 && iVar9 != 0)) {
      rt_cache_flush(iVar10);
    }
    bVar13 = iVar9 != iVar11;
    if (iVar8 == 0x1c && bVar13) {
      if (iVar7 == *(int *)(iVar10 + 0x138)) {
        uVar4 = 0xfffffffe;
      }
      else if (iVar7 == *(int *)(iVar10 + 0x134)) {
        uVar4 = 0xffffffff;
      }
      else {
        uVar4 = *(undefined4 *)(*(int *)(iVar7 + -100) + 0xc0);
      }
      inet_netconf_notify_devconf(iVar10,3,uVar4,iVar7,param_5);
      return uVar3;
    }
    if (iVar8 == 8 && bVar13) {
      if (iVar7 == *(int *)(iVar10 + 0x138)) {
        uVar4 = 0xfffffffe;
      }
      else if (iVar7 == *(int *)(iVar10 + 0x134)) {
        uVar4 = 0xffffffff;
      }
      else {
        uVar4 = *(undefined4 *)(*(int *)(iVar7 + -100) + 0xc0);
      }
      inet_netconf_notify_devconf(iVar10,5,uVar4,iVar7,param_5);
    }
    else if (iVar8 == 0x70 && bVar13) {
      if (iVar7 == *(int *)(iVar10 + 0x138)) {
        uVar4 = 0xfffffffe;
      }
      else if (iVar7 == *(int *)(iVar10 + 0x134)) {
        uVar4 = 0xffffffff;
      }
      else {
        uVar4 = *(undefined4 *)(*(int *)(iVar7 + -100) + 0xc0);
      }
      inet_netconf_notify_devconf(iVar10,6,uVar4,iVar7,param_5);
      return uVar3;
    }
  }
  return uVar3;
}
