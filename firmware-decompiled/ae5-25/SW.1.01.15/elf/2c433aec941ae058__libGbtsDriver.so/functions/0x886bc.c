// 功能：bcm43455 补丁 0xd48b0，复制并逐字节统计五字节位图，按条件遍历最多 37 个编号调整位图，随后用 0x63104 比较五字节内容。
// 名称：FUN_000886bc
// 地址：0x886bc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 按 0xfc4c 的目标地址拼接 bcm43455 补丁 0xd48b0。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000886bc(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  byte bVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;

  puVar3 = _DAT_000d4940;
  iVar2 = _DAT_000d493c;
  uVar1 = _DAT_000d491c;
  uVar9 = 0;
  puVar12 = _DAT_000d4940 + 7;
  puVar11 = (undefined4 *)(_DAT_000d493c + 0x12);
  iVar6 = func_0x00029c72();
  if (iVar6 == 0) {
    func_0x00068ba6((uint)*_DAT_000d4944 << 1);
  }
  *puVar11 = *puVar3;
  *(undefined1 *)(iVar2 + 0x16) = *(undefined1 *)(puVar3 + 1);
  uVar10 = 0;
  do {
    iVar6 = func_0x000651fa(*(undefined1 *)((int)puVar11 + uVar10));
    pbVar4 = _DAT_000d4948;
    uVar10 = uVar10 + 1;
    uVar9 = uVar9 + iVar6;
  } while (uVar10 < 5);
  if (((int)((uint)*(byte *)(_DAT_000d4920 + 0x37) << 0x1d) < 0) &&
     (-1 < (int)((uint)*_DAT_000d4928 << 0x15))) {
    uVar10 = 0;
    do {
      if (uVar9 == *pbVar4) break;
      uVar7 = func_0x00068f7a(uVar10);
      iVar6 = func_0x00068700(uVar1,uVar7);
      if (iVar6 != 0) {
        func_0x00068814(puVar11,uVar10);
        uVar9 = uVar9 - 1;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < 0x25);
  }
  iVar8 = func_0x00063104(puVar12,puVar11,5);
  iVar6 = _DAT_000d49a4;
  if (iVar8 == 0) {
    if (*_DAT_000d49a8 != 0) {
      func_0x00073526();
    }
  }
  else {
    *puVar12 = *puVar11;
    *(undefined1 *)(puVar3 + 8) = *(undefined1 *)(iVar2 + 0x16);
    *(byte *)(iVar6 + 0x17) = *(byte *)(iVar6 + 0x17) & 0xfe;
  }
  if ((*(byte *)(iVar6 + 0x17) & 1) == 0) {
    bVar5 = func_0x0007355c();
    *(byte *)(iVar6 + 0x17) = *(byte *)(iVar6 + 0x17) & 0xfe | bVar5 & 1;
  }
  return 0;
}
