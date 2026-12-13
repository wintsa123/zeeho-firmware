// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_000a8964
// 地址：0xa8964
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000a8964(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x2a0);
  }
  return uVar1;
}
