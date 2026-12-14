// 功能：HTB 类统计导出：从类私有数据读取令牌与 ctokens 并钳位到 s32 范围，累计子 qdisc 的 qlen/backlog，再通过 gnet_stats_copy_basic/rate_est/queue/app 把速率表与队列统计写入 netlink dump 缓冲。
// 名称：htb_dump_class_stats
// 地址：0xc0642c24
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 htb_dump_class_stats(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  uStack_2c = *(undefined4 *)(param_2 + 0x18c);
  uVar2 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  if ((*(int *)(param_2 + 0x5c) == 0) && (iVar3 = *(int *)(param_2 + 0xd8), uVar2 = 0, iVar3 != 0))
  {
    uStack_30 = *(undefined4 *)(iVar3 + 0x6c);
    uVar2 = *(undefined4 *)(iVar3 + 0x54);
  }
  uVar4 = *(uint *)(param_2 + 0x98) >> 6 | *(int *)(param_2 + 0x9c) << 0x1a;
  iVar3 = *(int *)(param_2 + 0x9c) >> 6;
  if ((int)((iVar3 + 1) - (uint)(uVar4 < 0x80000000)) < 0 !=
      (SBORROW4(iVar3,-1) != SBORROW4(iVar3 + 1,(uint)(uVar4 < 0x80000000)))) {
    uVar4 = 0x80000000;
    iVar3 = -1;
  }
  iVar1 = *(int *)(param_2 + 0xa4) >> 6;
  if ((int)(-(uint)(0x7fffffff < uVar4) - iVar3) < 0 !=
      (SBORROW4(0,iVar3) != SBORROW4(-iVar3,(uint)(0x7fffffff < uVar4)))) {
    uVar4 = 0x7fffffff;
  }
  *(uint *)(param_2 + 0x90) = uVar4;
  uVar4 = *(uint *)(param_2 + 0xa0) >> 6 | *(int *)(param_2 + 0xa4) << 0x1a;
  if ((int)((iVar1 + 1) - (uint)(uVar4 < 0x80000000)) < 0 !=
      (SBORROW4(iVar1,-1) != SBORROW4(iVar1 + 1,(uint)(uVar4 < 0x80000000)))) {
    uVar4 = 0x80000000;
    iVar1 = -1;
  }
  if ((int)(-(uint)(0x7fffffff < uVar4) - iVar1) < 0 !=
      (SBORROW4(0,iVar1) != SBORROW4(-iVar1,(uint)(0x7fffffff < uVar4)))) {
    uVar4 = 0x7fffffff;
  }
  *(uint *)(param_2 + 0x94) = uVar4;
  iVar1 = *(int *)(*(int *)(param_1 + 0x2c) + 8);
  iVar3 = rtnl_is_locked();
  if (iVar3 == 0) {
    printk(&DAT_c0783e04,"include/net/sch_generic.h",0x140);
    dump_stack();
  }
  iVar3 = gnet_stats_copy_basic(iVar1 + 100,param_3,0,param_2 + 0x78);
  if (((iVar3 < 0) || (iVar3 = gnet_stats_copy_rate_est(param_3,0,param_2 + 0x68), iVar3 < 0)) ||
     (iVar3 = gnet_stats_copy_queue(param_3,0,&uStack_34,uVar2), iVar3 < 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = gnet_stats_copy_app(param_3,param_2 + 0x84,0x14);
  }
  return uVar2;
}
