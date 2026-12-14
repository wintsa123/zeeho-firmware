// 功能：导出 htb 调度器参数：通过嵌套属性写入 0x14 字节的 TCA_HTB_INIT 结构（版本 0x30011、defcls、rate2quantum 等）以及 4 字节 TCA_HTB_DIRECT_QLEN（qdisc+0xe0），成功后回填属性长度返回 skb 长度，失败裁剪 skb 返回 -1。
// 名称：htb_dump
// 地址：0xc06424d8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 htb_dump(int param_1,int param_2)

{
  int iVar1;
  short *psVar2;
  short *psVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  uStack_1c = *(undefined4 *)(param_1 + 0x100);
  uStack_28 = *(undefined4 *)(param_1 + 0xd4);
  uStack_24 = *(undefined4 *)(param_1 + 0xd0);
  psVar3 = *(short **)(param_2 + 0x9c);
  uStack_20 = 0;
  uStack_2c = 0x30011;
  iVar1 = nla_put(param_2,2,0);
  if (psVar3 != (short *)0x0 && -1 < iVar1) {
    iVar1 = nla_put(param_2,2,0x14,&uStack_2c);
    if (iVar1 == 0) {
      uStack_30 = *(undefined4 *)(param_1 + 0xe0);
      iVar1 = nla_put(param_2,5,4,&uStack_30);
      if (iVar1 == 0) {
        *psVar3 = (short)*(undefined4 *)(param_2 + 0x9c) - (short)psVar3;
        return *(undefined4 *)(param_2 + 0x54);
      }
    }
    psVar2 = *(short **)(param_2 + 0xa8);
    if (psVar3 < psVar2) {
      warn_slowpath_null("include/net/netlink.h",0x216);
      psVar2 = *(short **)(param_2 + 0xa8);
    }
    skb_trim(param_2,(int)psVar3 - (int)psVar2);
  }
  return 0xffffffff;
}
