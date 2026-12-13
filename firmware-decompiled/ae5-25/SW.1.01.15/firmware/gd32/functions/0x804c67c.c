// 功能：功能未能确认；写入全局状态 0x2000062c；检查 *(int *)(param_1 + 0x18) == 0。
// 名称：FUN_0804c67c
// 地址：0x804c67c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0804c67c(int param_1)

{
  undefined4 uVar1;

  FUN_0804c664();
  if (*(int *)(param_1 + 0x18) == 0) {
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined1 **)(param_1 + 0x28) = &LAB_0804c614_1;
    if (param_1 == 0x20000614) {
      _DAT_2000062c = 1;
    }
    uVar1 = FUN_0804c6ec(param_1);
    *(undefined4 *)(param_1 + 4) = uVar1;
    uVar1 = FUN_0804c6ec(param_1);
    *(undefined4 *)(param_1 + 8) = uVar1;
    uVar1 = FUN_0804c6ec(param_1);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    FUN_0804c5cc(*(undefined4 *)(param_1 + 4),4,0);
    FUN_0804c5cc(*(undefined4 *)(param_1 + 8),9,1);
    FUN_0804c5cc(*(undefined4 *)(param_1 + 0xc),0x12,2);
    *(undefined4 *)(param_1 + 0x18) = 1;
  }
  FUN_0804c7ba(0x2000e8b6);
  return;
}
