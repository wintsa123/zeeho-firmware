// 功能：功能未能确认；根据通道编号清除活动状态，置位状态变更标志并调用配置中的通知方法。调用方含 0x80312ec，间接目标 _DAT_20006e00 + 8 待核。
// 名称：FUN_08030f50
// 地址：0x8030f50
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08030f50(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_080311dc();
  iVar1 = iVar1 * 0x14c;
  *(undefined1 *)(iVar1 + 0x20006df4) = 0;
  *(byte *)(iVar1 + 0x20006d04) = *(byte *)(iVar1 + 0x20006d04) | 8;
  uVar2 = FUN_0803124c();
  (**(code **)(_DAT_20006e00 + 8))(uVar2,0);
  return 0;
}
