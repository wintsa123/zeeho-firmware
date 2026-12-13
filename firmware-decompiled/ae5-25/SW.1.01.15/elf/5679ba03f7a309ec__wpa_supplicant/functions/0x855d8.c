// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_000855d8
// 地址：0x855d8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 FUN_000855d8(int param_1)

{
  undefined1 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined1 *)(param_1 + 0x3c);
  }
  return uVar1;
}
