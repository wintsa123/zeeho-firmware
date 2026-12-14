// 功能：实现 nl80211_set_interface：设置、写入或发送数据；调用 __memzero、mutex_lock、memcpy、mutex_unlock、FUN_0001e374，操作全局量 LAB_000216b0、LAB_000216d0，根据条件分支处理，读写参数对象字段。
// 名称：nl80211_set_interface
// 地址：0x21618
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int nl80211_set_interface(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  bool bVar9;
  int local_48;
  uint local_44;
  undefined1 auStack_40 [6];
  undefined4 local_3a;
  undefined4 local_36;
  undefined4 local_32;
  undefined4 local_2e;
  undefined4 local_2a;
  undefined4 local_26;

  iVar6 = *(int *)(param_2 + 0x18);
  iVar5 = *(int *)(param_2 + 0x1c);
  __memzero(&local_44,0x24);
  iVar2 = *(int *)(param_2 + 0x14);
  iVar7 = *(int *)(iVar5 + 0x1cc);
  uVar3 = *(uint *)(iVar7 + 4);
  if (*(int *)(iVar2 + 0x14) == 0) {
    bVar9 = false;
  }
  else {
    uVar4 = *(uint *)(*(int *)(iVar2 + 0x14) + 4);
    bVar9 = uVar3 != uVar4;
    uVar3 = uVar4;
    if (0xc < uVar4) {
      return -0x16;
    }
  }
  if (*(int *)(iVar2 + 0x60) != 0) {
    if (uVar3 != 7) {
      return -0x16;
    }
    if (*(int *)(iVar5 + 0x30) << 0x1f < 0) {
      return -0x10;
    }
    mutex_lock(iVar7 + 0x20);
    bVar1 = (char)**(undefined2 **)(*(int *)(param_2 + 0x14) + 0x60) - 4;
    *(byte *)(iVar7 + 0x58) = bVar1;
    memcpy((void *)(iVar7 + 0x36),(void *)(*(int *)(*(int *)(param_2 + 0x14) + 0x60) + 4),
           (uint)bVar1);
    mutex_unlock(iVar7 + 0x20);
    iVar2 = *(int *)(param_2 + 0x14);
  }
  if (*(int *)(iVar2 + 0x14c) == 0) {
    local_44 = 0xffffffff;
LAB_000216b0:
    piVar8 = (int *)0x0;
    if (*(int *)(iVar2 + 0x5c) != 0) {
      if (uVar3 != 6) {
        return -0x16;
      }
      iVar2 = FUN_0001e374(*(int *)(iVar2 + 0x5c),&local_48);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = *(int *)(param_2 + 0x14);
      piVar8 = &local_48;
      goto LAB_000216d0;
    }
  }
  else {
    bVar9 = *(char *)(*(int *)(iVar2 + 0x14c) + 4) != '\0';
    local_44 = (uint)bVar9;
    if (!bVar9) {
      if ((iVar5 != 0) && (*(int *)(iVar5 + 0x144) << 0x16 < 0)) {
        return -0x10;
      }
      bVar9 = true;
      goto LAB_000216b0;
    }
    if (uVar3 == 2) {
      iVar7 = *(int *)(iVar6 + 0x164) << 0x19;
    }
    else {
      if (uVar3 != 4) {
        return -0x5f;
      }
      iVar7 = *(int *)(iVar6 + 0x164) << 0x1a;
    }
    if (-1 < iVar7) {
      return -0x5f;
    }
    piVar8 = (int *)0x0;
    if (*(int *)(iVar2 + 0x5c) != 0) {
      return -0x16;
    }
LAB_000216d0:
    bVar9 = true;
  }
  iVar7 = *(int *)(iVar2 + 0x39c);
  if (iVar7 == 0) {
    iVar2 = *(int *)(iVar2 + 0x3a0);
    if (iVar2 != 0) {
      if (-1 < (int)((uint)*(byte *)(iVar6 + 0x170) << 0x1d)) {
        return -0x5f;
      }
      goto LAB_0002171c;
    }
    if (((piVar8 != (int *)0x0) && (*piVar8 << 0x19 < 0)) && (-1 < *(int *)(iVar6 + 0x16c) << 0xe))
    {
      return -0x5f;
    }
    if (!bVar9) goto LAB_00021744;
  }
  else {
    if (-1 < (int)((uint)*(byte *)(iVar6 + 0x170) << 0x1d)) {
      return -0x5f;
    }
    if ((*(char *)(iVar7 + 4) < '\0') || ((int)((uint)*(byte *)(iVar7 + 0x1b) << 0x1f) < 0)) {
      return -0x16;
    }
    iVar2 = *(int *)(iVar2 + 0x3a0);
    local_3a = *(undefined4 *)(iVar7 + 4);
    local_36 = *(undefined4 *)(iVar7 + 8);
    local_32 = *(undefined4 *)(iVar7 + 0xc);
    local_2e = *(undefined4 *)(iVar7 + 0x10);
    local_2a = *(undefined4 *)(iVar7 + 0x14);
    local_26 = *(undefined4 *)(iVar7 + 0x18);
    if (iVar2 != 0) {
LAB_0002171c:
      nla_memcpy(auStack_40,iVar2,6);
    }
    if (((piVar8 != (int *)0x0) && (*piVar8 << 0x19 < 0)) && (-1 < *(int *)(iVar6 + 0x16c) << 0xe))
    {
      return -0x5f;
    }
  }
  iVar2 = cfg80211_change_iface(iVar6,iVar5,uVar3,piVar8,&local_44);
  if (iVar2 != 0) {
    return iVar2;
  }
LAB_00021744:
  if (local_44 == 0xffffffff) {
    return 0;
  }
  *(bool *)(*(int *)(iVar5 + 0x1cc) + 0x2c) = local_44 != 0;
  return 0;
}
