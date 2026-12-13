// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_000437ac
// 地址：0x437ac
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000437ac(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x27c);
  }
  return uVar1;
}
