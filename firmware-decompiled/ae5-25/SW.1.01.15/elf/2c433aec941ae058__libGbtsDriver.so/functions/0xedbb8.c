// 功能：QCA6125 补丁 0x28538，按编号及第二参数维护 0x57490 位图和缓存，值为 −128 时清除对应位及计数。
// 名称：FUN_000edbb8
// 地址：0xedbb8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x28538 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000edbb8(uint param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  ushort *puVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  char *pcVar8;
  uint uVar9;
  bool bVar10;

  puVar3 = _DAT_00028614;
  uVar6 = 0;
  bVar7 = *_DAT_0002861c;
  uVar1 = (ushort)(1 << (param_1 & 0xff));
  if (param_2 == -0x80) {
    *_DAT_00028614 = *_DAT_00028614 & ~uVar1;
    *(undefined1 *)((int)puVar3 + param_1 + 5) = 0;
    *(byte *)((int)puVar3 + param_1 + 2) = bVar7;
  }
  else {
    pcVar8 = (char *)(param_1 * 0xb + _DAT_00028620);
    if (bVar7 != 0) {
      bVar10 = (bVar7 & 1) != 0;
      if (bVar10) {
        uVar6 = (uint)(*pcVar8 < param_2);
      }
      uVar5 = (uint)bVar10;
      uVar9 = 0;
      for (bVar7 = bVar7 >> 1; bVar7 != 0; bVar7 = bVar7 - 1) {
        iVar2 = uVar5 + 1;
        uVar6 = (pcVar8[uVar5] < param_2) + uVar6 & 0xff;
        uVar5 = uVar5 + 2;
        uVar9 = (pcVar8[iVar2] < param_2) + uVar9 & 0xff;
      }
      uVar6 = uVar6 + uVar9 & 0xff;
    }
    if (param_2 < pcVar8[uVar6]) {
      *(char *)((int)_DAT_00028614 + param_1 + 5) = pcVar8[uVar6] - (char)param_2;
    }
    else {
      *(undefined1 *)((int)_DAT_00028614 + param_1 + 5) = 0;
    }
    puVar4 = _DAT_000288bc;
    *(char *)((int)puVar3 + param_1 + 2) = (char)uVar6;
    *puVar4 = *puVar4 | uVar1;
  }
  return 0;
}
