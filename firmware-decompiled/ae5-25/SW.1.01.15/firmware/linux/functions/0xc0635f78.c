// 功能：逐条处理 rtnetlink 请求消息：校验 nlmsghdr 长度与权限，查找 protocol/type 对应的 handler；dump 请求通过 __netlink_dump_start 启动带 RTNL 锁的转储，doit 请求在加锁后调用。
// 名称：rtnetlink_rcv_msg
// 地址：0xc0635f78
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 rtnetlink_rcv_msg(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint uStack_1c;

  if (*(ushort *)(param_2 + 1) < 0x60) {
    uVar4 = *(ushort *)(param_2 + 1) - 0x10;
    if (*param_2 == 0x10) {
      return 0;
    }
    uVar6 = (uint)*(byte *)(param_2 + 4);
    if ((uVar4 & 3) == 2) {
      if ((*(ushort *)((int)param_2 + 6) & 0x300) != 0) {
        if (uVar6 < 0x82) {
          if (*(int *)(&DAT_c084c0fc + uVar6 * 4) == 0) {
            iVar5 = uVar4 * 0xc + _DAT_c084c0fc;
            iVar7 = *(int *)(iVar5 + 4);
            goto joined_r0xc0636098;
          }
          iVar5 = uVar4 * 0xc;
          iVar2 = *(int *)(&DAT_c084c0fc + uVar6 * 4) + iVar5;
          iVar7 = *(int *)(iVar2 + 4);
          if ((iVar7 == 0) && (iVar7 = *(int *)(_DAT_c084c0fc + iVar5 + 4), iVar7 == 0))
          goto LAB_c063609a;
          pcVar3 = *(code **)(iVar2 + 8);
          if (pcVar3 == (code *)0x0) {
            iVar5 = _DAT_c084c0fc + iVar5;
            goto LAB_c063603e;
          }
        }
        else {
          iVar5 = uVar4 * 0xc + _DAT_c084c0fc;
          iVar7 = *(int *)(iVar5 + 4);
joined_r0xc0636098:
          if (iVar7 == 0) goto LAB_c063609a;
LAB_c063603e:
          pcVar3 = *(code **)(iVar5 + 8);
          uStack_1c = 0;
          if (pcVar3 == (code *)0x0) goto LAB_c063604c;
        }
        uStack_1c = (*pcVar3)(param_1,param_2);
LAB_c063604c:
        __rtnl_unlock();
        uStack_30 = 0;
        uStack_28 = 0;
        uStack_24 = 0;
        uStack_20 = 0;
        uStack_1c = uStack_1c & 0xffff;
        iStack_2c = iVar7;
        uVar1 = __netlink_dump_start(0,param_1,param_2,&uStack_30);
        mutex_lock(&DAT_c082ef70);
        return uVar1;
      }
    }
    else {
      iVar5 = netlink_net_capable(param_1,0xc);
      if (iVar5 == 0) {
        return 0xffffffff;
      }
    }
    if (uVar6 < 0x82) {
      if ((*(int *)(&DAT_c084c0fc + uVar6 * 4) == 0) ||
         (pcVar3 = *(code **)(*(int *)(&DAT_c084c0fc + uVar6 * 4) + uVar4 * 0xc),
         pcVar3 == (code *)0x0)) goto LAB_c0635ff4;
    }
    else {
LAB_c0635ff4:
      pcVar3 = *(code **)(_DAT_c084c0fc + uVar4 * 0xc);
      if (pcVar3 == (code *)0x0) goto LAB_c063609a;
    }
    uVar1 = (*pcVar3)(param_1,param_2);
  }
  else {
LAB_c063609a:
    uVar1 = 0xffffffa1;
  }
  return uVar1;
}
