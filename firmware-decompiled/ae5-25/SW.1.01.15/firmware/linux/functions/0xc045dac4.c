// 功能：构造 netlink 回复的属性字段：按属性类型写入 NLA 头与数据（32 位或 64 位保留方式），空间不足时回滚 skb 并返回 NULL。
// 名称：mk_reply
// 地址：0xc045dac4
// 组件：Linux
// 反编译器：Ghidra 12.2

int mk_reply(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  short *psVar3;
  short *psVar4;
  undefined4 uStack_14;

  psVar4 = *(short **)(param_1 + 0x9c);
  uStack_14 = param_3;
  uVar1 = nla_put(param_1,param_2 + 3,0);
  uVar1 = uVar1 >> 0x1f;
  if (psVar4 == (short *)0x0) {
    uVar1 = 1;
  }
  if (uVar1 != 0) {
    return 0;
  }
  iVar2 = nla_put(param_1,param_2,4,&uStack_14);
  if (iVar2 < 0) {
    psVar3 = *(short **)(param_1 + 0xa8);
    if (psVar4 < psVar3) {
      warn_slowpath_null("include/net/netlink.h",0x216);
      psVar3 = *(short **)(param_1 + 0xa8);
    }
    skb_trim(param_1,(int)psVar4 - (int)psVar3);
    return 0;
  }
  iVar2 = nla_reserve_64bit(param_1,3,0x148,6);
  if (iVar2 == 0) {
    psVar3 = *(short **)(param_1 + 0xa8);
    if (psVar4 < psVar3) {
      warn_slowpath_null("include/net/netlink.h",0x216);
      psVar3 = *(short **)(param_1 + 0xa8);
    }
    skb_trim(param_1,(int)psVar4 - (int)psVar3);
    iVar2 = 0;
  }
  else {
    iVar2 = iVar2 + 4;
    *psVar4 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar4;
  }
  return iVar2;
}
