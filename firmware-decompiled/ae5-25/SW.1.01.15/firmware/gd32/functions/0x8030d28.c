// 功能：功能未能确认；清理通道位图，设置当前项的有效标记，按配置通过回调转交状态。调用方含 0x8030e54、0x8030f8c，间接目标 _DAT_20006e00 + 8 待核。
// 名称：FUN_08030d28
// 地址：0x8030d28
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08030d28(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar3 = param_1 * 0x14c;
  FUN_080202a2(iVar3 + 0x20006d8c,0,0x20);
  iVar4 = param_1 * 0x10;
  FUN_08030ca4(param_1,**(undefined1 **)(*(int *)(_DAT_20006e00 + 4) + iVar4));
  *(undefined1 *)(iVar3 + 0x20006cb7) = **(undefined1 **)(*(int *)(_DAT_20006e00 + 4) + iVar4);
  *(char *)(iVar3 + 0x20006df5) = *(char *)(iVar3 + 0x20006df5) + '\x01';
  *(undefined1 *)(iVar3 + 0x20006cb6) = 0;
  *(undefined4 *)(iVar3 + 0x20006cb0) = 0;
  *(undefined2 *)(iVar3 + 0x20006cb4) = 0;
  *(undefined4 *)(iVar3 + 0x20006d10) = 0;
  *(undefined4 *)(iVar3 + 0x20006d0c) = 0;
  *(undefined4 *)(iVar3 + 0x20006d14) = 0;
  *(undefined4 *)(iVar3 + 0x20006d18) = 0;
  *(undefined4 *)(iVar3 + 0x20006d1c) = 0;
  if ((*(byte *)(iVar3 + 0x20006d04) & 4) != 0) {
    iVar3 = param_1 * 0x14c;
    *(char *)(iVar3 + 0x20006df6) = *(char *)(iVar3 + 0x20006df6) + '\x01';
    *(undefined1 *)(iVar3 + 0x20006cb6) = 1;
    FUN_08030ce8(param_1);
  }
  if ((*(byte *)(param_1 * 0x14c + 0x20006df5) < 5) && (*(byte *)(param_1 * 0x14c + 0x20006df6) < 9)
     ) {
    *(int *)(param_1 * 0x14c + 0x20006d10) =
         *(int *)(*(int *)(*(int *)(_DAT_20006e00 + 4) + iVar4) + 8) + 1;
    *(undefined1 *)(param_1 * 0x14c + 0x20006df4) = 3;
    uVar2 = FUN_0803124c(param_1);
    (**(code **)(_DAT_20006e00 + 8))(uVar2,3);
  }
  else {
    iVar3 = param_1 * 0x14c;
    *(undefined4 *)(iVar3 + 0x20006d20) = 0;
    iVar1 = _DAT_20006e00;
    *(int *)(iVar3 + 0x20006d24) =
         *(int *)(*(int *)(*(int *)(_DAT_20006e00 + 4) + iVar4) + 0x1c) + 1;
    *(int *)(iVar3 + 0x20006d28) = *(int *)(*(int *)(*(int *)(iVar1 + 4) + iVar4) + 0x20) + 1;
    *(int *)(iVar3 + 0x20006d18) = *(int *)(*(int *)(*(int *)(iVar1 + 4) + iVar4) + 0x10) + 1;
    *(undefined1 *)(iVar3 + 0x20006df4) = 7;
    uVar2 = FUN_0803124c(param_1);
    (**(code **)(_DAT_20006e00 + 8))(uVar2,7);
    *(byte *)(iVar3 + 0x20006d04) = *(byte *)(iVar3 + 0x20006d04) | 0x10;
  }
  return;
}
