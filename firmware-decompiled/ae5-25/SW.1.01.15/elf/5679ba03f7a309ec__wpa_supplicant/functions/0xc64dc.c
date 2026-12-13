// 功能：功能未能确认。
// 名称：FUN_000c64dc
// 地址：0xc64dc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000c64dc(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 8);
  while( true ) {
    if (puVar1 == (undefined4 *)(param_1 + 8)) {
      return 0xffffffff;
    }
    if (puVar1 == param_2) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  if (puVar1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  if (puVar1[4] == 0) {
    puVar1[4] = param_3;
    return 0;
  }
  return 0xffffffff;
}
