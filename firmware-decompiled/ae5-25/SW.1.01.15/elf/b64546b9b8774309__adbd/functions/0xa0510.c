// 功能：功能未能确认；检查条件 param_1 == 2。
// 名称：FUN_000a0510
// 地址：0xa0510
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000a0510(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1 == 2) {
    param_2 = (int *)*param_2;
    if (*param_2 == 0) {
      iVar1 = param_2[1];
      if (*(int *)(iVar1 + 0x14) != 0) {
        FUN_000717dc(*(undefined4 *)(iVar1 + 0x14));
      }
      if (*(int *)(iVar1 + 0x10) != 0) {
        FUN_0004397c(*(undefined4 *)(iVar1 + 0x10));
      }
    }
    else if ((*param_2 == 2) && (iVar1 = param_2[1], *(int *)(iVar1 + 0x10) != 0)) {
      FUN_0002b000(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0x14),
                   *(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0x14),param_4,param_3);
      FUN_0002a054(*(undefined4 *)(iVar1 + 0x10));
    }
  }
  return 1;
}
