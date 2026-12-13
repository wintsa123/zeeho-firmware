// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_000a88ea
// 地址：0xa88ea
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 FUN_000a88ea(int param_1)

{
  undefined1 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined1 *)(param_1 + 0x213);
  }
  return uVar1;
}
