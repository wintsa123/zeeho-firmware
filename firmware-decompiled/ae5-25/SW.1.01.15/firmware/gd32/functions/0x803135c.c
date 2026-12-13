// 功能：功能未能确认；取得通道映射，按配置向状态处理例程 0x8030f8c 提交类别 2。调用方含 0x8020150。
// 名称：FUN_0803135c
// 地址：0x803135c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0803135c(int param_1)

{
  int iVar1;
  uint uVar2;

  uVar2 = (uint)(param_1 != 0);
  iVar1 = FUN_08031214();
  if (*(char *)(*(int *)(_DAT_20006e00 + 4) + iVar1 * 0x10 + 0xd) == '\0') {
    uVar2 = FUN_08030f8c(iVar1,2);
  }
  return uVar2;
}
