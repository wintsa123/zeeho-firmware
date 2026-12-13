// 功能：功能未能确认；检查条件 param_1 != 1。
// 名称：FUN_0002cbb0
// 地址：0x2cbb0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0002cbb0(int param_1)

{
  undefined4 uVar1;

  uVar1 = 1;
  if (param_1 != 1) {
    if (param_1 - 5U < 2) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}
