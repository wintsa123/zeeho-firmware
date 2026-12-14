// 功能：处理 FDB 条目新增（RTM_NEWNEIGH+NTF_FDB）：解析 ndmsg 与 NDA_LLADDR/VLAN/MASTER 等属性，校验设备/权限，调用驱动 ndo_fdb_add 或默认 __hw_addr 添加，成功后发送 FDB 通知。
// 名称：rtnl_fdb_add
// 地址：0xc06352ac
// 组件：Linux
// 反编译器：Ghidra 12.2

int rtnl_fdb_add(undefined4 param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  short *psVar5;
  uint *puVar6;
  undefined2 uStack_46;
  undefined1 auStack_44 [8];
  short *psStack_3c;
  undefined4 uStack_30;

  if (*param_2 < 0x1c) {
    return -0x16;
  }
  iVar1 = nla_parse(auStack_44,10,param_2 + 7,*param_2 - 0x1c,0);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2[5] == 0) {
    printk(&DAT_c0784d9c);
    return -0x16;
  }
  iVar1 = __dev_get_by_index(&DAT_c082e2c8);
  if (iVar1 == 0) {
    printk(&DAT_c0784dcc);
    return -0x13;
  }
  if ((psStack_3c == (short *)0x0) || (*psStack_3c != 10)) {
    printk(&DAT_c0784dfc);
    return -0x16;
  }
  if (*(short *)(iVar1 + 0x154) != 1) {
    printk(&DAT_c0784e2c);
    return -0x16;
  }
  iVar2 = fdb_vid_parse(uStack_30,&uStack_46);
  if (iVar2 != 0) {
    return iVar2;
  }
  uVar3 = (uint)*(byte *)((int)param_2 + 0x1a);
  psVar5 = psStack_3c + 2;
  puVar6 = param_2 + 4;
  if (uVar3 == 0) {
    if (-1 < *(int *)(iVar1 + 0x144) << 0x16) {
      return -0x5f;
    }
  }
  else if ((-1 < (int)(uVar3 << 0x1d)) || (-1 < *(int *)(iVar1 + 0x144) << 0x16)) {
    iVar2 = -0x5f;
    goto LAB_c0635328;
  }
  iVar2 = netdev_master_upper_dev_get(iVar1);
  iVar2 = (**(code **)(*(int *)(iVar2 + 0x130) + 0xa8))
                    (puVar6,auStack_44,iVar1,psVar5,uStack_46,*(undefined2 *)((int)param_2 + 6));
  if (iVar2 != 0) {
    return iVar2;
  }
  uVar3 = *(byte *)((int)param_2 + 0x1a) & 0xfb;
  *(char *)((int)param_2 + 0x1a) = (char)uVar3;
  iVar2 = 0;
LAB_c0635328:
  if ((int)(uVar3 << 0x1e) < 0) {
    pcVar4 = *(code **)(*(int *)(iVar1 + 0x130) + 0xa8);
    if (pcVar4 == (code *)0x0) {
      iVar2 = ndo_dflt_fdb_add(puVar6,auStack_44,iVar1,psVar5,uStack_46,
                               *(undefined2 *)((int)param_2 + 6));
    }
    else {
      iVar2 = (*pcVar4)(puVar6,auStack_44,iVar1,psVar5,uStack_46,*(undefined2 *)((int)param_2 + 6));
    }
    if (iVar2 == 0) {
      rtnl_fdb_notify(iVar1,psVar5,uStack_46,0x1c,(short)param_2[6]);
      *(byte *)((int)param_2 + 0x1a) = *(byte *)((int)param_2 + 0x1a) & 0xfd;
    }
  }
  return iVar2;
}
