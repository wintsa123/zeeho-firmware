// 功能：功能未能确认。
// 名称：FUN_00053f14
// 地址：0x53f14
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 FUN_00053f14(int *param_1)

{
  undefined1 uVar1;

  uVar1 = 0;
  if (param_1 != (int *)0x0) {
    uVar1 = *(undefined1 *)(*param_1 + 0x814);
  }
  return uVar1;
}
