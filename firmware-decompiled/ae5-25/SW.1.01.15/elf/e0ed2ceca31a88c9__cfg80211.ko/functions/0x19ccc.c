// 功能：实现 nl80211_get_key：查询、读取或获取所需数据；调用 __alloc_skb、genlmsg_put、nla_put、netlink_unicast、kfree_skb，操作全局量 LAB_00019e28、LAB_00019cfe，根据条件分支处理，读写参数对象字段。
// 名称：nl80211_get_key
// 地址：0x19ccc
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint nl80211_get_key(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  uint local_2c;

  iVar3 = param_2[5];
  piVar7 = (int *)param_2[6];
  iVar8 = param_2[7];
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  if (*(int *)(iVar3 + 0x20) == 0) {
    iVar4 = *(int *)(iVar3 + 0x18);
    local_3c = 0;
    uVar5 = 0;
    if (iVar4 == 0) goto LAB_00019e28;
LAB_00019cfe:
    local_3c = uVar5;
    iVar3 = *(int *)(iVar3 + 0xdc);
    uVar5 = iVar4 + 4;
    uVar2 = (uint)(uVar5 != 0);
    if (iVar3 == 0) goto LAB_00019e34;
LAB_00019d10:
    if (1 < *(uint *)(iVar3 + 4)) {
      return 0xffffffea;
    }
    uVar6 = *(uint *)(iVar3 + 4) & 1;
  }
  else {
    local_3c = (uint)*(byte *)(*(int *)(iVar3 + 0x20) + 4);
    if (5 < local_3c) {
      return 0xffffffea;
    }
    iVar4 = *(int *)(iVar3 + 0x18);
    uVar5 = local_3c;
    if (iVar4 != 0) goto LAB_00019cfe;
LAB_00019e28:
    uVar2 = 0;
    iVar3 = *(int *)(iVar3 + 0xdc);
    uVar5 = uVar2;
    if (iVar3 != 0) goto LAB_00019d10;
LAB_00019e34:
    uVar6 = uVar2;
  }
  if (*(int *)(*piVar7 + 0x1c) == 0) {
    return 0xffffffa1;
  }
  if (((uVar2 & (uVar6 ^ 1)) != 0) && (-1 < piVar7[0x59] << 0x17)) {
    return 0xfffffffe;
  }
  iVar3 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
  if (iVar3 == 0) {
    return 0xfffffff4;
  }
  iVar4 = genlmsg_put(iVar3,param_2[1],*param_2,&_LANCHOR0,0,0xb);
  if (iVar4 != 0) {
    local_2c = local_3c;
    local_38 = *(undefined4 *)(iVar8 + 0xc0);
    local_34 = iVar3;
    iVar1 = nla_put(iVar3,3,4,&local_38);
    if (iVar1 == 0) {
      local_38 = CONCAT31(local_38._1_3_,(char)local_3c);
      iVar1 = nla_put(iVar3,8,1,&local_38);
      if ((iVar1 == 0) && ((uVar5 == 0 || (iVar1 = nla_put(iVar3,6,6,uVar5), iVar1 == 0)))) {
        uVar5 = (**(code **)(*piVar7 + 0x1c))
                          (piVar7 + 0x50,iVar8,local_3c,uVar6,uVar5,&local_34,get_key_callback);
        if (uVar5 != 0) goto LAB_00019d8e;
        if (local_30 == 0) {
          *(int *)(iVar4 + -0x14) = *(int *)(iVar3 + 0x9c) - (iVar4 + -0x14);
          uVar5 = netlink_unicast(___netdev_alloc_skb,iVar3,param_2[1],0x40);
          return uVar5 & (int)uVar5 >> 0x1f;
        }
      }
    }
  }
  uVar5 = 0xffffff97;
LAB_00019d8e:
  kfree_skb(iVar3);
  return uVar5;
}
