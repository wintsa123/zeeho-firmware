// 功能：功能未能确认。
// 名称：FUN_00025858
// 地址：0x25858
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00025858(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;

  puVar1 = DAT_001724a4;
  while( true ) {
    if ((undefined4 **)puVar1 == &DAT_001724a4) {
      return 0;
    }
    if (((puVar1[6] == param_1) && (puVar1[4] == param_2)) && (puVar1[5] == param_3)) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return 1;
}
