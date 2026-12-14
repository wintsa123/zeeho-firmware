// 功能：实现 reg_get_max_bandwidth：查询、读取或获取所需数据；调用 block，操作全局量 LAB_0001457a、LAB_000145be，根据条件分支处理，包含循环遍历。
// 名称：reg_get_max_bandwidth
// 地址：0x14538
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00014578) */
/* WARNING: Removing unreachable block (ram,0x0001461c) */
/* WARNING: Removing unreachable block (ram,0x0001462a) */
/* WARNING: Removing unreachable block (ram,0x00014646) */

uint reg_get_max_bandwidth(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  bool bVar9;

  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 == 0) {
    if ((param_2[5] & 0x6000) == 0x6000) {
      return 0;
    }
    return 0;
  }
  if (param_2 == (uint *)(param_1 + 0x14)) {
    uVar2 = *param_2;
    uVar4 = 0;
  }
  else {
    uVar4 = 0;
    puVar5 = (uint *)(param_1 + 0x30);
    do {
      uVar4 = uVar4 + 1;
      if (uVar4 == uVar1) {
        uVar1 = param_2[5];
        uVar2 = 0;
        goto LAB_0001457a;
      }
      bVar9 = param_2 != puVar5;
      puVar5 = puVar5 + 7;
    } while (bVar9);
    puVar5 = param_2;
    uVar7 = uVar4;
    puVar6 = (uint *)(uVar4 * 0x1c + param_1 + -8);
    do {
      puVar8 = puVar6;
      uVar2 = *puVar5;
      uVar7 = uVar7 - 1;
      if (puVar8[1] < uVar2) goto LAB_000145be;
      puVar5 = puVar8;
      puVar6 = puVar8 + -7;
    } while (uVar7 != 0);
    uVar2 = *puVar8;
  }
LAB_000145be:
  puVar5 = (uint *)(uVar4 * 0x1c + param_1 + 0x30);
  puVar6 = param_2;
  do {
    puVar3 = puVar5;
    bVar9 = uVar1 - 1 <= uVar4;
    puVar8 = puVar6 + 1;
    uVar4 = uVar4 + 1;
    if (bVar9) break;
    puVar5 = puVar3 + 7;
    puVar6 = puVar3;
  } while (*puVar3 <= *puVar8);
  uVar1 = param_2[5];
  uVar2 = *puVar8 - uVar2;
  if (((int)(uVar1 << 0xf) < 0) && (79999 < uVar2)) {
    uVar2 = 80000;
  }
LAB_0001457a:
  if (((int)(uVar1 << 0x10) < 0) && (39999 < uVar2)) {
    uVar2 = 40000;
  }
  if ((uVar1 & 0x6000) != 0x6000) {
    return uVar2;
  }
  if (19999 < uVar2) {
    uVar2 = 20000;
  }
  return uVar2;
}
