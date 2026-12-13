// 功能：功能未能确认；可见对 netlink_net_capable、__netlink_dump_start 的调用。
// 名称：xfrm_user_rcv_msg
// 地址：0xc06926f8
// 组件：Linux
// 反编译器：Ghidra 12.2

int xfrm_user_rcv_msg(undefined4 param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;

  if ((ushort)param_2[1] < 0x27) {
    iVar3 = (ushort)param_2[1] - 0x10;
    iVar1 = netlink_net_capable(param_1,0xc);
    if (iVar1 == 0) {
      return -1;
    }
    if ((iVar3 == 5 || iVar3 == 2) && ((*(ushort *)((int)param_2 + 6) & 0x300) != 0)) {
      iVar3 = iVar3 * 0x18;
      iStack_84 = *(int *)(&DAT_c06faf90 + iVar3);
      if (iStack_84 != 0) {
        uStack_88 = *(undefined4 *)(&DAT_c06faf8c + iVar3);
        uStack_80 = *(undefined4 *)(&DAT_c06faf94 + iVar3);
        uStack_7c = 0;
        uStack_78 = 0;
        uStack_74 = 0;
        iVar3 = __netlink_dump_start(0,param_1,param_2,&uStack_88);
        return iVar3;
      }
    }
    else {
      iVar1 = iVar3 * 0x18;
      puVar5 = *(undefined **)(&DAT_c06faf98 + iVar1);
      iVar2 = *(int *)(&DAT_c06faf9c + iVar1);
      if (iVar2 == 0) {
        iVar2 = 0x1b;
      }
      if (puVar5 == (undefined *)0x0) {
        puVar5 = &DAT_c06faf18;
      }
      if (*(int *)(&DAT_c06fb1b0 + iVar3 * 4) + 0x10U <= *param_2) {
        uVar4 = *(int *)(&DAT_c06fb1b0 + iVar3 * 4) + 3U & 0xfffffffc;
        iVar3 = nla_parse(&uStack_88,iVar2,uVar4 + 0x10 + (int)param_2,(*param_2 - 0x10) - uVar4,
                          puVar5);
        if (iVar3 < 0) {
          return iVar3;
        }
        if (*(code **)(&DAT_c06faf88 + iVar1) != (code *)0x0) {
          iVar3 = (**(code **)(&DAT_c06faf88 + iVar1))(param_1,param_2,&uStack_88);
          return iVar3;
        }
      }
    }
  }
  return -0x16;
}
