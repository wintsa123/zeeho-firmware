// 功能：实现 cfg80211_classify8021d：处理相关业务逻辑；调用 skb_copy_bits，操作全局量 LAB_00012fba，根据条件分支处理，包含循环遍历。
// 名称：cfg80211_classify8021d
// 地址：0x12ef8
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

uint cfg80211_classify8021d(int param_1,byte *param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint local_14;

  uVar2 = *(int *)(param_1 + 0x70) - 0x100;
  if (uVar2 < 8) {
    return uVar2;
  }
  if (((int)((uint)*(ushort *)(param_1 + 0x7e) << 0x13) < 0) &&
     (uVar2 = (uint)(*(ushort *)(param_1 + 0x7e) >> 0xd), uVar2 != 0)) {
    return uVar2;
  }
  uVar1 = *(ushort *)(param_1 + 0x94);
  if (uVar1 != 0x4788) {
    if (uVar1 < 0x4789) {
      if (uVar1 != 8) {
        if (uVar1 == 0x1789) {
          return 7;
        }
        return 0;
      }
      uVar2 = (uint)*(byte *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98) + 1);
joined_r0x00012f94:
      if (param_2 != (byte *)0x0) {
        uVar6 = (uVar2 & 0xfc) >> 2;
        if (*param_2 != 0) {
          uVar4 = 0;
          do {
            if (uVar6 == param_2[uVar4 * 2 + 1]) {
              return (uint)param_2[uVar4 * 2 + 2];
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 != *param_2);
        }
        uVar4 = 0;
        do {
          if ((param_2[uVar4 * 2 + 0x2b] <= uVar6) && (uVar6 <= param_2[uVar4 * 2 + 0x2c])) {
            return uVar4;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 != 8);
      }
      return (uVar2 & 0xfc) >> 5;
    }
    if (uVar1 != 0x4888) {
      if (uVar1 != 0xdd86) {
        return 0;
      }
      uVar1 = *(ushort *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98));
      uVar2 = ((uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8)) >> 4;
      goto joined_r0x00012f94;
    }
  }
  if ((*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58)) + -0xe < 4) {
    if ((param_1 != 0) && (iVar3 = skb_copy_bits(param_1,0xe,&local_14), -1 < iVar3)) {
      puVar5 = &local_14;
LAB_00012fba:
      return (*puVar5 >> 0x10 & 0xf) >> 1;
    }
  }
  else {
    puVar5 = (uint *)(*(int *)(param_1 + 0xa8) + 0xe);
    if (puVar5 != (uint *)0x0) goto LAB_00012fba;
  }
  return 0;
}
