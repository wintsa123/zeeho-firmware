// 功能：实现 ieee80211_data_to_8023_exthdr：处理相关业务逻辑；调用 ieee80211_hdrlen、skb_copy_bits、__pskb_pull_tail、skb_push，操作全局量 LAB_00012b5a、LAB_00012d22，根据条件分支处理，读写参数对象字段。
// 名称：ieee80211_data_to_8023_exthdr
// 地址：0x12ab8
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 ieee80211_data_to_8023_exthdr(int param_1,int *param_2,int *param_3,uint param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  ushort uVar6;
  ushort *puVar7;
  ushort *puVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  int *local_48;
  byte local_3f;
  uint local_3e;
  short local_3a;
  ushort local_38;
  int local_36;
  ushort local_32;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  ushort uStack_2c;
  ushort local_2a;

  puVar8 = *(ushort **)(param_1 + 0xa8);
  local_3f = 0;
  uVar6 = *puVar8;
  if ((uVar6 & 0x4c) != 8) {
    return 0xffffffff;
  }
  uVar1 = ieee80211_hdrlen(uVar6);
  uVar3 = (uint)uVar1;
  if (*(uint *)(param_1 + 0x54) < uVar3 + 8) {
    return 0xffffffff;
  }
  if ((uVar6 & 0x100) == 0) {
    puVar7 = puVar8 + 2;
    local_36 = *(int *)puVar7;
  }
  else {
    puVar7 = puVar8 + 8;
    local_36 = *(int *)puVar7;
  }
  local_32 = puVar7[2];
  if ((*puVar8 & 0x300) == 0x300) {
    uStack_2c = puVar8[0xe];
    uStack_30 = (undefined2)*(undefined4 *)(puVar8 + 0xc);
    uStack_2e = (undefined2)((uint)*(undefined4 *)(puVar8 + 0xc) >> 0x10);
  }
  else {
    if ((*puVar8 & 0x200) == 0) {
      puVar7 = puVar8 + 5;
      uVar4 = *(undefined4 *)puVar7;
    }
    else {
      puVar7 = puVar8 + 8;
      uVar4 = *(undefined4 *)puVar7;
    }
    uStack_2c = puVar7[2];
    uStack_30 = (undefined2)uVar4;
    uStack_2e = (undefined2)((uint)uVar4 >> 0x10);
  }
  local_48 = (int *)&uStack_30;
  if (param_4 == 7) {
    skb_copy_bits(param_1,uVar3,&local_3f,1);
    uVar5 = local_3f & 3;
    local_3f = (byte)uVar5;
    uVar6 = *puVar8 & 0x300;
    if (uVar6 != 0x200) goto LAB_00012b5a;
    if (local_36 << 0x1f < 0) goto LAB_00012d22;
LAB_00012ca4:
    if (uVar5 == 2) {
      return 0xffffffff;
    }
    if (uVar5 == 1) {
      uVar4 = 6;
LAB_00012cb2:
      skb_copy_bits(param_1,uVar3 + 6,local_48,uVar4);
      if ((local_3f & 3) == 1) {
        iVar2 = 0xc;
      }
      else if ((local_3f & 3) == 2) {
        iVar2 = 0x12;
      }
      else {
        iVar2 = 6;
      }
    }
    else {
LAB_00012c2c:
      iVar2 = 6;
    }
    uVar3 = uVar3 + iVar2 & 0xffff;
  }
  else {
    uVar5 = 0;
    local_3f = 0;
    uVar6 = *puVar8 & 0x300;
    if (uVar6 == 0x200) {
      uVar5 = param_4 - 7;
      bVar11 = 1 < param_4;
      bVar9 = param_4 != 2;
      if (bVar9) {
        bVar11 = uVar5 != 0;
      }
      bVar10 = uVar5 != 1;
      if (bVar11 && (bVar9 && bVar10)) {
        uVar5 = 1;
      }
      if (!bVar11 || (!bVar9 || !bVar10)) {
        uVar5 = 0;
      }
      if (bVar11 && (bVar9 && bVar10)) {
        return 0xffffffff;
      }
      if (local_36 << 0x1f < 0) {
LAB_00012d22:
        if (uStack_2c == *(ushort *)(param_3 + 1) && CONCAT22(uStack_2e,uStack_30) == *param_3) {
          return 0xffffffff;
        }
        if (param_4 == 7) goto LAB_00012ca4;
      }
    }
    else {
LAB_00012b5a:
      if (uVar6 < 0x201) {
        if (uVar6 == 0) {
          bVar11 = 10 < param_4;
          if (param_4 != 0xb) {
            bVar11 = param_4 != 1;
          }
          if (bVar11 && (param_4 != 0xb && param_4 != 2)) {
            return 0xffffffff;
          }
        }
        else if (uVar6 == 0x100) {
          bVar11 = 8 < param_4;
          if (param_4 != 9) {
            bVar11 = param_4 != 3;
          }
          if (bVar11 && (param_4 != 9 && param_4 != 4)) {
            return 0xffffffff;
          }
        }
      }
      else if (uVar6 == 0x300) {
        if ((param_4 & 0xfffffffd) == 5) {
          if (param_4 == 7) {
            if (uVar5 == 1) {
              return 0xffffffff;
            }
            if (uVar5 == 2) {
              uVar4 = 0xc;
              local_48 = &local_36;
              goto LAB_00012cb2;
            }
            goto LAB_00012c2c;
          }
        }
        else if ((param_4 - 2 & 0xfffffffd) != 0) {
          return 0xffffffff;
        }
      }
    }
  }
  skb_copy_bits(param_1,uVar3,&local_3e,8);
  local_2a = local_38;
  if (((local_3a == 0 && (local_3e ^ 0x3aaaa) == 0) && (local_38 != 0x3781 && local_38 != 0xf380))
     || (local_3a == -0x800 && (local_3e ^ 0x3aaaa) == 0)) {
    uVar5 = *(uint *)(param_1 + 0x54);
    uVar3 = uVar3 + 8 & 0xffff;
  }
  else {
    uVar5 = *(uint *)(param_1 + 0x54);
    local_2a = (ushort)((uVar5 - uVar3 & 0xff) << 8) | (ushort)(uVar5 - uVar3 >> 8) & 0xff;
  }
  if (uVar3 <= uVar5) {
    if (uVar5 - *(int *)(param_1 + 0x58) < uVar3) {
      iVar2 = __pskb_pull_tail(param_1,*(int *)(param_1 + 0x58) + (uVar3 - uVar5));
      if (iVar2 == 0) goto LAB_00012be2;
      uVar5 = *(uint *)(param_1 + 0x54);
    }
    *(uint *)(param_1 + 0x54) = uVar5 - uVar3;
    *(uint *)(param_1 + 0xa8) = uVar3 + *(int *)(param_1 + 0xa8);
  }
LAB_00012be2:
  if (param_2 == (int *)0x0) {
    param_2 = (int *)skb_push(param_1,0xe);
  }
  param_2[2] = CONCAT22(uStack_2c,uStack_2e);
  *param_2 = local_36;
  param_2[1] = CONCAT22(uStack_30,local_32);
  *(ushort *)(param_2 + 3) = local_2a;
  return 0;
}
