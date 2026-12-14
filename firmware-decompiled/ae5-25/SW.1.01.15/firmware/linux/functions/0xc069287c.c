// 功能：向用户态发送 SA 事件通知：构造 netlink 事件 skb、填状态信息并多播/单播。
// 名称：xfrm_send_state_notify
// 地址：0xc069287c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0692ae2) */
/* WARNING: Removing unreachable block (ram,0xc0692b9c) */
/* WARNING: Removing unreachable block (ram,0xc06929da) */

uint xfrm_send_state_notify(int param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;

  switch(param_2[3]) {
  case 0x10:
  case 0x11:
  case 0x1a:
    uVar5 = 0;
    if (*(int *)(param_1 + 0x104) != 0) {
      uVar5 = (*(int *)(*(int *)(param_1 + 0x104) + 0x40) + 7U >> 3) + 0x4f & 0xfffffffc;
    }
    if (*(int *)(param_1 + 0xf8) != 0) {
      uVar7 = *(int *)(*(int *)(param_1 + 0xf8) + 0x40) + 7U >> 3;
      uVar5 = uVar5 + (uVar7 + 0x4f & 0xfffffffc) + (uVar7 + 0x4b & 0xfffffffc);
    }
    if (*(int *)(param_1 + 0xfc) != 0) {
      uVar5 = uVar5 + ((*(int *)(*(int *)(param_1 + 0xfc) + 0x40) + 7U >> 3) + 0x4b & 0xfffffffc);
    }
    if (*(int *)(param_1 + 0x100) != 0) {
      uVar5 = uVar5 + 0x48;
    }
    if (*(int *)(param_1 + 0x10c) != 0) {
      uVar5 = uVar5 + 0x1c;
    }
    if (*(int *)(param_1 + 0x74) != 0) {
      uVar5 = uVar5 + 8;
    }
    if (*(int **)(param_1 + 0x128) == (int *)0x0) {
      iVar2 = uVar5 + 0x10;
    }
    else {
      iVar2 = uVar5 + **(int **)(param_1 + 0x128) * 4 + 0x1c;
    }
    if (*(int *)(param_1 + 0x1f0) != 0) {
      iVar2 = iVar2 + (*(ushort *)(*(int *)(param_1 + 0x1f0) + 2) + 0xf & 0xfffffffc);
    }
    if (*(int *)(param_1 + 0x110) != 0) {
      iVar2 = iVar2 + 0x14;
    }
    if (*(int *)(param_1 + 0xb4) != 0) {
      iVar2 = iVar2 + 8;
    }
    if (param_2[3] == 0x11) {
      iVar2 = iVar2 + 0xfc;
      iVar3 = 0x18;
    }
    else {
      iVar2 = iVar2 + 0xc;
      iVar3 = 0xe0;
    }
    iVar2 = __alloc_skb(iVar3 + iVar2 + 0x10,0x2080020,0,0xffffffff);
    if (iVar2 == 0) {
      return 0xfffffff4;
    }
    if (((*(int *)(iVar2 + 0x58) == 0) &&
        (iVar3 + 0x10 <= *(int *)(iVar2 + 0xa0) - *(int *)(iVar2 + 0x9c))) &&
       (piVar4 = (int *)__nlmsg_put(iVar2,param_2[2],param_2[1],param_2[3],iVar3,0),
       piVar4 != (int *)0x0)) {
      if (param_2[3] == 0x11) {
        iVar9 = *(int *)(param_1 + 0x1c);
        iVar8 = *(int *)(param_1 + 0x24);
        iVar3 = *(int *)(param_1 + 0x28);
        piVar4[5] = *(int *)(param_1 + 0x20);
        piVar4[4] = iVar9;
        piVar4[6] = iVar8;
        piVar4[7] = iVar3;
        piVar4[8] = *(int *)(param_1 + 0x2c);
        *(undefined2 *)(piVar4 + 9) = *(undefined2 *)(param_1 + 0x9a);
        *(undefined1 *)((int)piVar4 + 0x26) = *(undefined1 *)(param_1 + 0x30);
        iVar3 = nla_reserve(iVar2,6,0xe0);
        if (iVar3 == 0) goto LAB_c0692980;
        piVar6 = (int *)(iVar3 + 4);
      }
      else {
        piVar6 = piVar4 + 4;
      }
      uVar5 = copy_to_user_state_extra(param_1,piVar6,iVar2);
      if (uVar5 == 0) {
        *piVar4 = *(int *)(iVar2 + 0x9c) - (int)piVar4;
        break;
      }
    }
    else {
LAB_c0692980:
      uVar5 = 0xffffffa6;
    }
    kfree_skb(iVar2);
    return uVar5;
  default:
    printk(&DAT_c0789ca4);
    return 0;
  case 0x18:
    iVar2 = __alloc_skb(0x104,0x2080020,0,0xffffffff);
    if (iVar2 == 0) {
      return 0xfffffff4;
    }
    if (((*(int *)(iVar2 + 0x58) != 0) || (*(int *)(iVar2 + 0xa0) - *(int *)(iVar2 + 0x9c) < 0xf8))
       || (piVar4 = (int *)__nlmsg_put(iVar2,param_2[2],0,0x18,0xe8,0), piVar4 == (int *)0x0)) {
LAB_c0692b28:
      kfree_skb(iVar2);
      return 0xffffffa6;
    }
    copy_to_user_state(param_1,piVar4 + 4);
    *(bool *)(piVar4 + 0x3c) = *param_2 != 0;
    if (*(int *)(param_1 + 0x6c) != 0 || *(int *)(param_1 + 0x70) != 0) {
      iVar3 = nla_put(iVar2,0x15,8,param_1 + 0x6c);
      if (iVar3 != 0) {
        if (-1 < iVar3) break;
        goto LAB_c0692b28;
      }
    }
    *piVar4 = *(int *)(iVar2 + 0x9c) - (int)piVar4;
    break;
  case 0x1c:
    iVar3 = param_2[4];
    iVar2 = __alloc_skb(0x14,0x2080020,0,0xffffffff);
    if (iVar2 == 0) {
      return 0xfffffff4;
    }
    if (((*(int *)(iVar2 + 0x58) != 0) || (*(int *)(iVar2 + 0xa0) - *(int *)(iVar2 + 0x9c) < 0x14))
       || (piVar4 = (int *)__nlmsg_put(iVar2,param_2[2],param_2[1],0x1c,1,0), piVar4 == (int *)0x0))
    {
      kfree_skb(iVar2);
      return 0xffffffa6;
    }
    *(char *)(piVar4 + 4) = (char)*param_2;
    *piVar4 = *(int *)(iVar2 + 0x9c) - (int)piVar4;
    iVar3 = *(int *)(iVar3 + 0x774);
    if (iVar3 == 0) {
      kfree_skb(iVar2);
      return 0xffffffe0;
    }
    *(undefined4 *)(iVar2 + 0x28) = 3;
    uVar5 = netlink_broadcast(iVar3,iVar2,0,3,0x2080020);
    return uVar5 & (int)uVar5 >> 0x1f;
  case 0x1e:
    iVar2 = 0x90;
    if (*(int **)(param_1 + 0x128) != (int *)0x0) {
      iVar2 = **(int **)(param_1 + 0x128) * 4 + 0x9c;
    }
    iVar2 = __alloc_skb(iVar2,0x2080020,0,0xffffffff);
    if (iVar2 == 0) {
      return 0xfffffff4;
    }
    iVar3 = build_aevent(iVar2,param_1,param_2);
    if (iVar3 < 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc0692c16);
      (*pcVar1)();
    }
  }
  kfree_skb(iVar2);
  return 0xffffffe0;
}
