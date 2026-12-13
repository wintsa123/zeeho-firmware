// 功能：功能未能确认；检查条件 param_1 == 2。
// 名称：FUN_0007c35e
// 地址：0x7c35e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined * FUN_0007c35e(int param_1)

{
  int iVar1;

  if (param_1 == 2) {
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
    if (param_1 != 1) {
      return (undefined *)0x0;
    }
  }
  return &DAT_00125e50 + iVar1 * 0xc;
}
