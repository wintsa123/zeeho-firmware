// 功能：填充 tc 类消息：构造 RTM_GETTCLASS 响应头（family、ifindex、handle、parent、info），添加 TCA_KIND 属性，调用 class_ops->dump 回调并复制 basic/queue 统计，成功回填长度并返回 skb 长度，失败裁剪消息并返回 -1。
// 名称：tc_fill_tclass
// 地址：0xc063eb40
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
tc_fill_tclass(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
              undefined2 param_6,undefined4 param_7)

{
  int *piVar1;
  size_t sVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char *__s;
  code *pcVar6;
  int iVar7;
  undefined1 auStack_70 [76];

  uVar5 = *(uint *)(param_1 + 0x9c);
  iVar7 = *(int *)(*(int *)(param_2 + 0x10) + 4);
  _cond_resched();
  if ((*(int *)(param_1 + 0x58) == 0) &&
     (0x23 < *(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c))) {
    piVar1 = (int *)__nlmsg_put(param_1,param_4,param_5,param_7,0x14,param_6);
    if (piVar1 != (int *)0x0) {
      piVar1[4] = 0;
      piVar1[5] = *(int *)(**(int **)(param_2 + 0x2c) + 0xc0);
      iVar4 = *(int *)(param_2 + 0x20);
      piVar1[7] = iVar4;
      piVar1[8] = 0;
      piVar1[6] = iVar4;
      __s = (char *)(*(int *)(param_2 + 0x10) + 8);
      sVar2 = strlen(__s);
      iVar4 = nla_put(param_1,1,sVar2 + 1,__s);
      if ((iVar4 == 0) &&
         ((pcVar6 = *(code **)(iVar7 + 0x34), pcVar6 == (code *)0x0 ||
          (iVar4 = (*pcVar6)(param_2,param_3,param_1,piVar1 + 4), -1 < iVar4)))) {
        iVar4 = gnet_stats_start_copy_compat(param_1,7,3,4,0,auStack_70,9);
        if ((-1 < iVar4) &&
           (((pcVar6 = *(code **)(iVar7 + 0x38), pcVar6 == (code *)0x0 ||
             (iVar7 = (*pcVar6)(param_2,param_3,auStack_70), -1 < iVar7)) &&
            (iVar7 = gnet_stats_finish_copy(auStack_70), -1 < iVar7)))) {
          *piVar1 = *(int *)(param_1 + 0x9c) - uVar5;
          return *(undefined4 *)(param_1 + 0x54);
        }
      }
    }
  }
  if (uVar5 != 0) {
    uVar3 = *(uint *)(param_1 + 0xa8);
    if (uVar5 < uVar3) {
      warn_slowpath_null("include/net/netlink.h",0x216);
      uVar3 = *(uint *)(param_1 + 0xa8);
    }
    skb_trim(param_1,uVar5 - uVar3);
  }
  return 0xffffffff;
}
