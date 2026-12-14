// 功能：填充 qdisc 消息：构造 RTM_GETQDISC 响应头（family、ifindex、handle、parent、refcnt），添加 kind 名称，调用 qdisc ops->dump 回调和 stab 属性，覆盖 basic/rate/queue 统计，成功回填长度返回 skb 长度，失败裁剪并返回 -1。
// 名称：tc_fill_qdisc
// 地址：0xc063ed9c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
tc_fill_qdisc(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
             undefined2 param_6,undefined4 param_7)

{
  int *piVar1;
  size_t sVar2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  char *__s;
  short *psVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 auStack_70 [76];

  uVar8 = *(uint *)(param_1 + 0x9c);
  _cond_resched();
  if (((*(int *)(param_1 + 0x58) == 0) &&
      (0x23 < *(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c))) &&
     (piVar1 = (int *)__nlmsg_put(param_1,param_4,param_5,param_7,0x14,param_6),
     piVar1 != (int *)0x0)) {
    piVar1[4] = 0;
    iVar4 = *(int *)(**(int **)(param_2 + 0x2c) + 0xc0);
    piVar1[7] = param_3;
    piVar1[5] = iVar4;
    piVar1[6] = *(int *)(param_2 + 0x20);
    piVar1[8] = *(int *)(param_2 + 0x94);
    __s = (char *)(*(int *)(param_2 + 0x10) + 8);
    sVar2 = strlen(__s);
    iVar4 = nla_put(param_1,1,sVar2 + 1,__s);
    if ((iVar4 == 0) &&
       ((pcVar5 = *(code **)(*(int *)(param_2 + 0x10) + 0x3c), pcVar5 == (code *)0x0 ||
        (iVar4 = (*pcVar5)(param_2,param_1), -1 < iVar4)))) {
      iVar4 = *(int *)(param_2 + 0x14);
      uVar11 = *(undefined4 *)(param_2 + 0x54);
      if (iVar4 != 0) {
        psVar9 = *(short **)(param_1 + 0x9c);
        uVar3 = nla_put(param_1,8,0);
        uVar3 = uVar3 >> 0x1f;
        if (psVar9 == (short *)0x0) {
          uVar3 = 1;
        }
        if (((uVar3 != 0) || (iVar4 = nla_put(param_1,1,0x18,iVar4 + 0x10), iVar4 != 0)) ||
           (*psVar9 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar9,
           *(int *)(param_1 + 0x54) < 0)) goto LAB_c063ef22;
      }
      iVar4 = gnet_stats_start_copy_compat(param_1,7,3,4,0,auStack_70,9);
      if ((-1 < iVar4) &&
         ((pcVar5 = *(code **)(*(int *)(param_2 + 0x10) + 0x40), pcVar5 == (code *)0x0 ||
          (iVar4 = (*pcVar5)(param_2,auStack_70), -1 < iVar4)))) {
        if ((*(uint *)(param_2 + 8) & 0x20) == 0) {
          uVar6 = 0;
          uVar10 = 0;
        }
        else {
          uVar6 = *(undefined4 *)(param_2 + 0x40);
          uVar10 = *(undefined4 *)(param_2 + 0x44);
        }
        iVar7 = *(int *)(*(int *)(param_2 + 0x2c) + 8);
        iVar4 = rtnl_is_locked();
        if (iVar4 == 0) {
          printk(&DAT_c0783e04,"include/net/sch_generic.h",0x140);
          dump_stack();
        }
        iVar4 = gnet_stats_copy_basic(iVar7 + 100,auStack_70,uVar6,param_2 + 0x58);
        if ((((-1 < iVar4) &&
             (iVar4 = gnet_stats_copy_rate_est(auStack_70,param_2 + 0x58,param_2 + 0x30), -1 < iVar4
             )) && (iVar4 = gnet_stats_copy_queue(auStack_70,uVar10,param_2 + 0x68,uVar11),
                   -1 < iVar4)) && (iVar4 = gnet_stats_finish_copy(auStack_70), -1 < iVar4)) {
          *piVar1 = *(int *)(param_1 + 0x9c) - uVar8;
          return *(undefined4 *)(param_1 + 0x54);
        }
      }
    }
  }
LAB_c063ef22:
  if (uVar8 != 0) {
    uVar3 = *(uint *)(param_1 + 0xa8);
    if (uVar8 < uVar3) {
      warn_slowpath_null("include/net/netlink.h",0x216);
      uVar3 = *(uint *)(param_1 + 0xa8);
    }
    skb_trim(param_1,uVar8 - uVar3);
  }
  return 0xffffffff;
}
