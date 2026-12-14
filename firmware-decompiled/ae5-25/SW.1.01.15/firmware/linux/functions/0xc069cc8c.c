// 功能：填充 IPv6 接口地址的 netlink 消息：写入地址、前缀长度、scope、flags、index 及缓存时间。
// 名称：inet6_fill_ifaddr
// 地址：0xc069cc8c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
inet6_fill_ifaddr(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  undefined1 uVar1;
  ushort uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uStack_1c;

  if (*(int *)(param_1 + 0x58) != 0) {
    return 0xffffffa6;
  }
  if (*(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c) < 0x18) {
    return 0xffffffa6;
  }
  piVar3 = (int *)__nlmsg_put(param_1,param_3,param_4,param_5,8,param_6);
  if (piVar3 == (int *)0x0) {
    return 0xffffffa6;
  }
  uVar2 = *(ushort *)(param_2 + 0x2a);
  uVar1 = *(undefined1 *)(param_2 + 0x10);
  if ((int)((uint)uVar2 << 0x1b) < 0) {
    uVar8 = 0xfe;
  }
  else if ((int)((uint)uVar2 << 0x1a) < 0) {
    uVar8 = 0xfd;
  }
  else if ((uVar2 & 0x40) == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = 200;
  }
  iVar5 = *(int *)(**(int **)(param_2 + 100) + 0xc0);
  *(char *)((int)piVar3 + 0x12) = (char)*(undefined4 *)(param_2 + 0x24);
  *(undefined1 *)((int)piVar3 + 0x11) = uVar1;
  piVar3[5] = iVar5;
  *(undefined1 *)((int)piVar3 + 0x13) = uVar8;
  *(undefined1 *)(piVar3 + 4) = 10;
  uVar9 = *(uint *)(param_2 + 0x18);
  if (*(int *)(param_2 + 0x24) << 0x18 < 0) {
    if (uVar9 == 0xffffffff) {
      uVar10 = 0xffffffff;
    }
    else {
      uVar10 = *(uint *)(param_2 + 0x14);
LAB_c069cd0c:
      uVar7 = -*(int *)(param_2 + 0x30) - 30000;
      uVar6 = uVar7 / 100;
      if (uVar7 / 100 < uVar9) {
        uVar9 = uVar9 - uVar6;
      }
      else {
        uVar9 = 0;
      }
      if (uVar10 != 0xffffffff) {
        if (uVar6 < uVar10) {
          uVar10 = uVar10 - uVar6;
        }
        else {
          uVar10 = 0;
        }
      }
    }
  }
  else {
    uVar10 = *(uint *)(param_2 + 0x14);
    if (uVar9 != 0xffffffff) goto LAB_c069cd0c;
  }
  iVar5 = param_2;
  if (((*(int *)(param_2 + 0x98) != 0 || *(int *)(param_2 + 0x9c) != 0) ||
      *(int *)(param_2 + 0xa0) != 0) || *(int *)(param_2 + 0xa4) != 0) {
    iVar5 = nla_put(param_1,2,0x10,param_2);
    if (iVar5 < 0) goto LAB_c069cdb6;
    iVar5 = param_2 + 0x98;
  }
  iVar5 = nla_put(param_1,1,0x10,iVar5);
  if ((-1 < iVar5) &&
     (iVar5 = put_cacheinfo(param_1,*(undefined4 *)(param_2 + 0x2c),*(undefined4 *)(param_2 + 0x30),
                            uVar9,uVar10), -1 < iVar5)) {
    uStack_1c = *(undefined4 *)(param_2 + 0x24);
    iVar5 = nla_put(param_1,8,4,&uStack_1c);
    if (-1 < iVar5) {
      *piVar3 = *(int *)(param_1 + 0x9c) - (int)piVar3;
      return 0;
    }
  }
LAB_c069cdb6:
  piVar4 = *(int **)(param_1 + 0xa8);
  if (piVar3 < piVar4) {
    warn_slowpath_null("include/net/netlink.h",0x216);
    piVar4 = *(int **)(param_1 + 0xa8);
  }
  skb_trim(param_1,(int)piVar3 - (int)piVar4);
  return 0xffffffa6;
}
