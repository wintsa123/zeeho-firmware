// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_0008decc
// 地址：0x8decc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0008decc(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  *param_2 = 0;
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xe4) + 0x28);
    *param_2 = *(undefined4 *)(*(int *)(param_1 + 0xe4) + 0x2c);
  }
  return uVar1;
}
