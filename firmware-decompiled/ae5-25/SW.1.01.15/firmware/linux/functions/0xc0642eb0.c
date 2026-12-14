// 功能：HTB 叶子类挂接子 qdisc：层级非零返回 -EINVAL；未指定时用 qdisc_create_dflt 建默认 pfifo，替换旧叶子、qdisc_reset 后 qdisc_tree_reduce_backlog 归还积压统计，并通过参数返回旧 qdisc。
// 名称：htb_graft
// 地址：0xc0642eb0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 htb_graft(int param_1,undefined4 *param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_98 [128];

  if (param_2[0x17] == 0) {
    if ((param_3 == 0) &&
       (param_3 = qdisc_create_dflt(*(undefined4 *)(param_1 + 0x2c),&DAT_c0801890,*param_2),
       param_3 == 0)) {
      uVar3 = 0xffffff97;
    }
    else {
      iVar1 = rtnl_is_locked();
      if (iVar1 == 0) {
        printk(&DAT_c0783e04,"include/net/sch_generic.h",0x138);
        dump_stack();
      }
      *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) =
           *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) + 0x200;
      iVar1 = param_2[0x36];
      param_2[0x36] = param_3;
      if (iVar1 != 0) {
        uVar3 = *(undefined4 *)(iVar1 + 0x54);
        uVar4 = *(undefined4 *)(iVar1 + 0x6c);
        qdisc_reset(iVar1);
        qdisc_tree_reduce_backlog(iVar1,uVar3,uVar4);
      }
      iVar2 = rtnl_is_locked();
      if (iVar2 == 0) {
        printk(&DAT_c0783e04,"include/net/sch_generic.h",0x138);
        dump_stack();
      }
      __local_bh_enable_ip(0xc0642f04,0x200);
      *param_4 = iVar1;
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0xffffffea;
  }
  return uVar3;
}
