// 功能：功能未能确认；通过 _DAT_20006e00 + 8 间接调用，目标待核；引用 0x20006e00；可见填充内存。
// 名称：FUN_08030e54
// 地址：0x8030e54
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08030e54(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = param_1 * 0x14c;
  FUN_080202a2(iVar2 + 0x20006dcc,0,0x20,param_4,param_4);
  *(undefined1 *)(iVar2 + 0x20006df5) = 0;
  *(undefined1 *)(iVar2 + 0x20006df6) = 0;
  FUN_0803124c(param_1);
  FUN_080313ec();
  *(undefined1 *)(iVar2 + 0x20006df4) = 2;
  uVar1 = FUN_0803124c(param_1);
  (**(code **)(_DAT_20006e00 + 8))(uVar1,2);
  *(int *)(iVar2 + 0x20006d20) =
       *(int *)(*(int *)(*(int *)(_DAT_20006e00 + 4) + param_1 * 0x10) + 0x18) + 1;
  FUN_08030d28(param_1);
  return;
}
