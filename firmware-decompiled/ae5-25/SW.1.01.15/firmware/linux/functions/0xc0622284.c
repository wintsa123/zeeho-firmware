// 功能：功能未能确认；可见对 nla_parse、get_net_ns_by_pid 的调用。
// 名称：rtnl_net_getid
// 地址：0xc0622284
// 组件：Linux
// 反编译器：Ghidra 12.2

uint rtnl_net_getid(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uStack_29;
  undefined1 auStack_28 [8];
  int iStack_20;

  if (*param_2 < 0x11) {
    return 0xffffffea;
  }
  uVar1 = nla_parse(auStack_28,3,param_2 + 5,*param_2 - 0x14,&DAT_c06f7e34);
  if (-1 < (int)uVar1) {
    if (iStack_20 == 0) {
      return 0xffffffea;
    }
    uVar1 = get_net_ns_by_pid(*(undefined4 *)(iStack_20 + 4));
    if (uVar1 < 0xfffff001) {
      iVar2 = __alloc_skb(0x1c,0x24000c0,0,0xffffffff);
      if (iVar2 == 0) {
        uVar1 = 0xfffffff4;
      }
      else {
        disableIRQinterrupts();
        uStack_29 = 0;
        uVar3 = __peernet2id_alloc(&DAT_c082e2c8,uVar1,&uStack_29);
        uVar1 = rtnl_net_fill_constprop_0(iVar2,*(undefined4 *)(param_1 + 0x24),param_2[2],0,uVar3);
        if ((int)uVar1 < 0) {
          kfree_skb(iVar2);
          return uVar1;
        }
        uVar1 = rtnl_unicast(iVar2,&DAT_c082e2c8,*(undefined4 *)(param_1 + 0x24));
      }
    }
  }
  return uVar1;
}
