// 功能：功能未能确认；函数体调用了 FUN_000b2244、FUN_00020f40。
// 名称：FUN_0002bdcc
// 地址：0x2bdcc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0002bdcc(int *param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_000b2244(param_2);
  if (iVar1 != 0) {
    FUN_00020f40(*param_1);
    *param_1 = iVar1;
  }
  return;
}
