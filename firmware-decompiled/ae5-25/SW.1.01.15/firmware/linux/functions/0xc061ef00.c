// 功能：为需要写入的 skb 做写时复制与尾部扩展：处理共享 skb（克隆或拷贝），线性化/扩展尾部空间并设置所有者，返回可写 skb；失败返回错误码并释放临时对象。
// 名称：skb_cow_data
// 地址：0xc061ef00
// 组件：Linux
// 反编译器：Ghidra 12.2

int skb_cow_data(int param_1,int param_2,int *param_3)

{
  bool bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;

  pbVar8 = *(byte **)(param_1 + 0xa0);
  if (((int)((uint)*(byte *)(param_1 + 0x62) << 0x1f) < 0) &&
     ((*(uint *)(pbVar8 + 0x20) & 0xffff) != 1)) {
    uVar4 = (uint)*pbVar8;
  }
  else {
    uVar4 = (uint)*pbVar8;
    if (uVar4 == 0) {
      pbVar7 = *(byte **)(pbVar8 + 8);
      goto joined_r0xc061efbc;
    }
  }
  if (uVar4 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    do {
      uVar4 = uVar4 - 1;
      iVar3 = iVar3 + (uint)*(ushort *)(pbVar8 + uVar4 * 8 + 0x2e);
    } while (uVar4 != 0);
  }
  iVar3 = __pskb_pull_tail(param_1,iVar3);
  if (iVar3 == 0) {
    return -0xc;
  }
  pbVar8 = *(byte **)(param_1 + 0xa0);
  pbVar7 = *(byte **)(pbVar8 + 8);
joined_r0xc061efbc:
  if (pbVar7 == (byte *)0x0) {
    iVar3 = 0;
    if (*(int *)(param_1 + 0x58) == 0) {
      iVar3 = (int)pbVar8 - *(int *)(param_1 + 0x9c);
    }
    if (iVar3 < param_2) {
      iVar3 = pskb_expand_head(param_1,0,(param_2 + 0x80) - iVar3,0x2080020);
      if (iVar3 != 0) {
        return -0xc;
      }
      *param_3 = param_1;
    }
    else {
      *param_3 = param_1;
    }
    return 1;
  }
  pbVar8 = pbVar8 + 8;
  iVar9 = param_2 + 0x80;
  iVar3 = 1;
  bVar1 = false;
  do {
    if (*(int *)(pbVar7 + 0xb0) != 1) {
      if ((*(int *)pbVar7 == 0) && (param_2 != 0)) {
        pcVar6 = *(char **)(pbVar7 + 0xa0);
        if ((*pcVar6 == '\0') && (*(int *)(pcVar6 + 8) == 0)) {
          bVar1 = true;
          goto LAB_c061f022;
        }
        bVar1 = true;
LAB_c061f046:
        if (iVar9 != 0) goto LAB_c061f04c;
      }
      else {
        bVar1 = true;
      }
      goto LAB_c061ef78;
    }
    if ((*(int *)pbVar7 == 0) && (param_2 != 0)) {
      pcVar6 = *(char **)(pbVar7 + 0xa0);
      if ((*pcVar6 == '\0') && (*(int *)(pcVar6 + 8) == 0)) {
LAB_c061f022:
        if (*(int *)(pbVar7 + 0x58) == 0) {
          iVar5 = (int)pcVar6 - *(int *)(pbVar7 + 0x9c);
        }
        else {
          iVar5 = 0;
        }
        if (param_2 <= iVar5) goto LAB_c061efe0;
      }
      if ((bVar1) ||
         (((int)((uint)pbVar7[0x62] << 0x1f) < 0 && ((*(uint *)(pcVar6 + 0x20) & 0xffff) != 1))))
      goto LAB_c061f046;
      bVar1 = false;
      if (iVar9 == 0) goto LAB_c061effc;
LAB_c061f04c:
      pbVar2 = (byte *)skb_copy_expand(pbVar7,*(int *)(pbVar7 + 0xa8) - *(int *)(pbVar7 + 0xa4),
                                       iVar9,0x2080020);
      if (pbVar2 == (byte *)0x0) {
        return -0xc;
      }
LAB_c061ef86:
      if (*(int *)(pbVar7 + 0x10) != 0) {
        skb_set_owner_w(pbVar2);
      }
      *(undefined4 *)pbVar2 = *(undefined4 *)pbVar7;
      *(byte **)pbVar8 = pbVar2;
      kfree_skb(pbVar7);
      pbVar7 = pbVar2;
    }
    else {
LAB_c061efe0:
      if ((bVar1) ||
         ((pcVar6 = *(char **)(pbVar7 + 0xa0), (pbVar7[0x62] & 1) != 0 &&
          ((*(uint *)(pcVar6 + 0x20) & 0xffff) != 1)))) {
LAB_c061ef78:
        pbVar2 = (byte *)skb_copy(pbVar7,0x2080020);
        if (pbVar2 == (byte *)0x0) {
          return -0xc;
        }
        goto LAB_c061ef86;
      }
LAB_c061effc:
      if (*pcVar6 != '\0') {
        bVar1 = false;
        goto LAB_c061ef78;
      }
      bVar1 = false;
      if (*(int *)(pcVar6 + 8) != 0) {
        bVar1 = false;
        goto LAB_c061ef78;
      }
    }
    pbVar8 = pbVar7;
    *param_3 = (int)pbVar8;
    iVar3 = iVar3 + 1;
    pbVar7 = *(byte **)pbVar8;
    if (pbVar7 == (byte *)0x0) {
      return iVar3;
    }
  } while( true );
}
