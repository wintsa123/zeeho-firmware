// 功能：功能未能确认；函数体调用了 FUN_0001e760、FUN_0001ea3c。
// 名称：FUN_000cf40c
// 地址：0xcf40c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000cf40c(int param_1,undefined4 param_2)

{
  int iVar1;

  if ((*(int *)(*(int *)(param_1 + 0xf4) + 0x14) == 0) ||
     (iVar1 = FUN_0001e760(param_1,param_2,*(undefined4 *)(*(int *)(param_1 + 0xf4) + 0x10)),
     iVar1 == 0)) {
    FUN_0001ea3c(param_1,param_2);
    return;
  }
  return;
}
