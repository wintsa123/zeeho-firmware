// 功能：功能未能确认；引用 0x080314cd、0x20006e00；调用 0x80311dc、0x8031450、0x80313e6；调用方含 0x8031338。
// 名称：FUN_08031118
// 地址：0x8031118
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08031118(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = FUN_080311dc();
  FUN_08031450(param_1);
  FUN_080313e6(param_1,&DAT_080314cd);
  iVar1 = iVar2 * 0x14c;
  *(undefined4 *)(iVar1 + 0x20006d10) = 0;
  *(undefined4 *)(iVar1 + 0x20006d0c) = 0;
  *(undefined4 *)(iVar1 + 0x20006d14) = 0;
  *(undefined4 *)(iVar1 + 0x20006d18) = 0;
  *(undefined4 *)(iVar1 + 0x20006d1c) = 0;
  *(int *)(iVar1 + 0x20006d18) =
       *(int *)(*(int *)(*(int *)(_DAT_20006e00 + 4) + iVar2 * 0x10) + 0x10) + 2;
  *(byte *)(iVar1 + 0x20006d04) = *(byte *)(iVar1 + 0x20006d04) | 0x12;
  *(undefined1 *)(iVar1 + 0x20006df4) = 7;
  return;
}
