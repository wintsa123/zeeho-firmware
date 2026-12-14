// 功能：通道配置 +0xd 为零时通过 0x8031118 停止定时处理并转入状态 7。
// 名称：FUN_08031338
// 地址：0x8031338
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08031338(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_080311dc();
  if (*(char *)(*(int *)(_DAT_20006e00 + 4) + iVar1 * 0x10 + 0xd) == '\0') {
    FUN_08031118(param_1);
  }
  return;
}
