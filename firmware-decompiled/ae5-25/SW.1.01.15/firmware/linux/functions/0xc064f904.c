// 功能：xt time 匹配器：读取当前时间（ktime_get_with_offset 并按配置的时区偏移与周日/每日起止时间换算），判断当前时刻是否落在配置的 [min,max] 日期/时间窗口内，结合 invert 返回匹配结果。
// 名称：time_mt
// 地址：0xc064f904
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool time_mt(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  int iStack_28;
  int iStack_24;
  undefined1 auStack_1c [8];

  puVar5 = *(uint **)(param_2 + 4);
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(param_1 + 0xc);
  if (*(int *)(param_1 + 8) == 0 && *(int *)(param_1 + 0xc) == 0) {
    ktime_get_with_offset(&iStack_28,0);
    *(int *)(param_1 + 8) = iStack_28;
    *(int *)(param_1 + 0xc) = iStack_24;
    iVar1 = iStack_28;
    iVar2 = iStack_24;
  }
  uVar9 = div_s64_rem(iVar1,iVar2,1000000000,auStack_1c);
  if ((int)((uint)*(byte *)((int)puVar5 + 0x15) << 0x1f) < 0) {
    uVar9 = CONCAT44(((int)((ulonglong)uVar9 >> 0x20) - (_DAT_c083fe00 * 0x3c >> 0x1f)) -
                     (uint)((uint)uVar9 < (uint)(_DAT_c083fe00 * 0x3c)),
                     (uint)uVar9 + _DAT_c083fe00 * -0x3c);
  }
  iVar1 = (int)((ulonglong)uVar9 >> 0x20);
  uVar7 = (uint)uVar9;
  if ((iVar1 < (int)(uint)(uVar7 < *puVar5)) ||
     ((int)(-(uint)(puVar5[1] < uVar7) - iVar1) < 0 !=
      (SBORROW4(0,iVar1) != SBORROW4(-iVar1,(uint)(puVar5[1] < uVar7))))) {
    return false;
  }
  uVar8 = puVar5[3];
  uVar6 = puVar5[2];
  uVar3 = (int)uVar7 % 0x15180;
  if (uVar6 < uVar8) {
    if (uVar8 < uVar3 || uVar3 < uVar6) {
      return false;
    }
  }
  else {
    if (uVar3 < uVar6 && uVar8 < uVar3) {
      return false;
    }
    if ((uVar3 <= uVar8 & *(byte *)((int)puVar5 + 0x15) >> 1) != 0) {
      uVar7 = uVar7 - 0x15180;
    }
  }
  uVar7 = (int)uVar7 / 0x15180;
  if (((int)(uint)(byte)puVar5[5] >> (uVar7 + 3) % 7 + 1 & 1U) == 0) {
    return false;
  }
  if (puVar5[4] == 0xfffffffe) {
    return true;
  }
  if (uVar7 < 0x6272) {
    puVar4 = (ushort *)&UNK_c06f961a;
    uVar6 = 0x7f7;
    uVar3 = 0x6105;
    while (uVar6 = uVar6 - 1, uVar7 < uVar3) {
      puVar4 = puVar4 + 1;
      uVar3 = (uint)*puVar4;
    }
    uVar7 = uVar7 - uVar3;
    if (((uVar6 & 3) != 0) ||
       (((uVar6 * -0x3d70a3d7 >> 2 | uVar6 * 0x40000000) < 0x28f5c29 &&
        (0xa3d70a < (uVar6 * -0x3d70a3d7 >> 4 | uVar6 * -0x70000000))))) goto LAB_c064faac;
    uVar3 = 0x14f;
    puVar4 = &DAT_c06f96b8;
    while (uVar7 < uVar3) {
      if (puVar4 == (ushort *)&UNK_c06f96a4) goto LAB_c064fa78;
      uVar3 = (uint)*puVar4;
      puVar4 = puVar4 + -1;
    }
  }
  else {
    uVar7 = uVar7 - 0x6272;
LAB_c064faac:
    uVar3 = 0x14e;
    puVar4 = &DAT_c06f96d0;
    while (uVar7 < uVar3) {
      if (puVar4 == (ushort *)&UNK_c06f96bc) goto LAB_c064fa78;
      uVar3 = (uint)*puVar4;
      puVar4 = puVar4 + -1;
    }
  }
  uVar3 = uVar3 & 0xff;
LAB_c064fa7a:
  return (1 << ((uVar7 + 1) - uVar3 & 0xff) & puVar5[4]) != 0;
LAB_c064fa78:
  uVar3 = 0;
  goto LAB_c064fa7a;
}
