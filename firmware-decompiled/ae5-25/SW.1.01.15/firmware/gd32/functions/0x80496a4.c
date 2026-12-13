// 功能：将长度按 16 字节对齐，调用 0x801ff80 计算应用校验值，记录 appChecksum 并保存到全局状态。
// 名称：FUN_080496a4
// 地址：0x80496a4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080496a4(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;

  puVar1 = DAT_080496f4;
  uVar3 = DAT_080496f0 + *(uint *)(DAT_080496ec + 0x30);
  if ((*(uint *)(DAT_080496ec + 0x30) & 0xf) != 0) {
    uVar3 = (uVar3 & 0xfffffff0) + 0x10;
  }
  uVar2 = FUN_0801ff80(DAT_080496f8,uVar3,*DAT_080496f4,1);
  *puVar1 = uVar2;
  FUN_080206f0(3,DAT_08049704,DAT_08049700,0x46d,DAT_080496fc,uVar2);
  *(undefined4 *)(DAT_08049708 + 0x34c) = *puVar1;
  return;
}
