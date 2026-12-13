// 功能：功能未能确认；检查条件 param_1 < 0x22。
// 名称：FUN_080188c0
// 地址：0x80188c0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080188c0(uint param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  if (param_1 < 0x22) {
    *(undefined1 *)(param_1 * 0xc + 0x20000bbc) = 1;
    iVar1 = FUN_0803e584();
    *(int *)(param_1 * 0xc + 0x20000bc0) = iVar1 + param_2;
    *(undefined4 *)(&DAT_20000bc4 + param_1 * 0xc) = param_3;
    return;
  }
  return;
}
