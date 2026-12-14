// 功能：iprange 匹配器（IPv6/通用）：解析 skb 网络头层的源/目的地址，与配置的 [src_min,src_max]/[dst_min,dst_max] 地址区间及取反标志比较，返回是否匹配。
// 名称：iprange_mt6
// 地址：0xc064ee70
// 组件：Linux
// 反编译器：Ghidra 12.2

bool iprange_mt6(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar6;
  uint *puVar5;
  uint *puVar7;
  uint uVar8;
  uint uVar9;

  iVar3 = *(int *)(param_2 + 4);
  uVar1 = (uint)*(byte *)(iVar3 + 0x40);
  iVar4 = (uint)*(ushort *)(param_1 + 0x98) + *(int *)(param_1 + 0xa4);
  if ((int)(uVar1 << 0x1f) < 0) {
    puVar7 = (uint *)(iVar3 + -4);
    puVar5 = (uint *)(iVar4 + 8);
    do {
      puVar6 = puVar5 + 1;
      uVar2 = *puVar5;
      puVar7 = puVar7 + 1;
      uVar8 = *puVar7;
      if (uVar2 != uVar8) {
        uVar2 = (uint)((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                       uVar2 >> 0x18) <
                      (uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                      uVar8 >> 0x18));
        goto LAB_c064eea4;
      }
      puVar5 = puVar6;
    } while ((uint *)(iVar4 + 0x18) != puVar6);
    uVar2 = 0;
LAB_c064eea4:
    puVar7 = (uint *)(iVar3 + 0x10);
    puVar5 = (uint *)(iVar4 + 8);
    do {
      puVar6 = puVar7 + 1;
      uVar9 = *puVar7;
      uVar8 = *puVar5;
      if (uVar9 != uVar8) {
        if ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
            uVar9 >> 0x18) <
            (uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
            uVar8 >> 0x18)) {
          uVar2 = 1;
        }
        break;
      }
      puVar7 = puVar6;
      puVar5 = puVar5 + 1;
    } while ((uint *)(iVar3 + 0x20) != puVar6);
    if (-((int)(uVar1 << 0x1b) >> 0x1f) != uVar2) {
      return false;
    }
  }
  if (-1 < (int)(uVar1 << 0x1e)) {
    return true;
  }
  puVar7 = (uint *)(iVar4 + 0x18);
  puVar5 = (uint *)(iVar3 + 0x20);
  do {
    puVar6 = puVar7 + 1;
    uVar2 = *puVar7;
    uVar8 = *puVar5;
    if (uVar2 != uVar8) {
      uVar2 = (uint)((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                     uVar2 >> 0x18) <
                    (uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                    uVar8 >> 0x18));
      goto LAB_c064eef6;
    }
    puVar7 = puVar6;
    puVar5 = puVar5 + 1;
  } while ((uint *)(iVar4 + 0x28) != puVar6);
  uVar2 = 0;
LAB_c064eef6:
  puVar7 = (uint *)(iVar3 + 0x30);
  puVar5 = (uint *)(iVar4 + 0x18);
  do {
    puVar6 = puVar7 + 1;
    uVar9 = *puVar7;
    uVar8 = *puVar5;
    if (uVar9 != uVar8) {
      if ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18
          ) < (uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
              uVar8 >> 0x18)) {
        uVar2 = 1;
      }
      break;
    }
    puVar7 = puVar6;
    puVar5 = puVar5 + 1;
  } while ((uint *)(iVar3 + 0x40) != puVar6);
  return -uVar2 == (int)(uVar1 << 0x1a) >> 0x1f;
}
