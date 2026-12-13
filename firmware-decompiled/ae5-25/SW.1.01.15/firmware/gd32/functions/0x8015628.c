// 功能：功能未能确认；引用 0x20000874；检查 param_1 < 2。
// 名称：FUN_08015628
// 地址：0x8015628
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_08015628(uint param_1,int *param_2,undefined4 *param_3,undefined4 *param_4,int *param_5,
            undefined4 *param_6)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;

  if (param_1 < 2) {
    iVar3 = **(int **)(*(int *)(_DAT_20000874 + 8) + 0xc);
    *param_2 = iVar3 + param_1 * 0xc;
    puVar1 = *(undefined4 **)(iVar3 + param_1 * 0xc);
    *param_3 = puVar1;
    piVar2 = (int *)*puVar1;
    *param_4 = piVar2;
    iVar3 = *piVar2;
    *param_5 = iVar3;
    *param_6 = *(undefined4 *)(iVar3 + 0x1c);
    return 1;
  }
  return 0;
}
