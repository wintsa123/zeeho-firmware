// 功能：填充路由度量属性 RTA_METRICS：在 skb 中开启嵌套属性，逐位输出 rta_multipath、rta_mtu、rta_cc_algo 等度量值，TCP 拥塞算法通过 tcp_ca_get_name_by_key 转名称，出错时裁剪 skb。
// 名称：rtnetlink_put_metrics
// 地址：0xc0632c20
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rtnetlink_put_metrics(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *__s;
  size_t sVar4;
  short *psVar5;
  short *psVar6;
  uint *puVar7;
  undefined4 uVar8;
  int iVar9;
  uint auStack_30 [5];

  psVar6 = *(short **)(param_1 + 0x9c);
  uVar1 = nla_put(param_1,8,0);
  uVar8 = 0xffffff97;
  uVar1 = uVar1 >> 0x1f;
  if (psVar6 == (short *)0x0) {
    uVar1 = 1;
  }
  if (uVar1 == 0) {
    puVar7 = (uint *)(param_2 + -4);
    iVar3 = 0;
    iVar9 = 0;
LAB_c0632c4c:
    do {
      puVar7 = puVar7 + 1;
      uVar1 = *puVar7;
      if (uVar1 != 0) {
        if (iVar3 == 0xf) {
          __s = (char *)tcp_ca_get_name_by_key(uVar1,auStack_30);
          if (__s != (char *)0x0) {
            sVar4 = strlen(__s);
            iVar3 = nla_put(param_1,0x10,sVar4 + 1,__s);
            if (iVar3 != 0) {
LAB_c0632cf2:
              psVar5 = *(short **)(param_1 + 0xa8);
              if (psVar6 < psVar5) {
                warn_slowpath_null("include/net/netlink.h",0x216);
                psVar5 = *(short **)(param_1 + 0xa8);
              }
              skb_trim(param_1,(int)psVar6 - (int)psVar5);
              return 0xffffffa6;
            }
            iVar9 = iVar9 + 1;
          }
          break;
        }
        if (iVar3 == 0xb) {
          if ((uVar1 & 0xf) != 0) {
            auStack_30[0] = uVar1 & 0xf;
            iVar3 = nla_put(param_1,0xc,4,auStack_30);
            if (iVar3 != 0) goto LAB_c0632cf2;
            iVar9 = iVar9 + 1;
          }
          iVar3 = 0xc;
          goto LAB_c0632c4c;
        }
        auStack_30[0] = uVar1;
        iVar2 = nla_put(param_1,iVar3 + 1,4,auStack_30);
        if (iVar2 != 0) goto LAB_c0632cf2;
        iVar9 = iVar9 + 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x10);
    if (iVar9 == 0) {
      psVar5 = *(short **)(param_1 + 0xa8);
      if (psVar6 < psVar5) {
        warn_slowpath_null("include/net/netlink.h",0x216);
        psVar5 = *(short **)(param_1 + 0xa8);
      }
      skb_trim(param_1,(int)psVar6 - (int)psVar5);
      return 0;
    }
    *psVar6 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar6;
    uVar8 = *(undefined4 *)(param_1 + 0x54);
  }
  return uVar8;
}
