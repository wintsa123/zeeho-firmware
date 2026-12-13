// 功能：功能未能确认。
// 名称：FUN_00058ffc
// 地址：0x58ffc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00058ffc(int *param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 - 8U < 0x38) {
    uVar1 = 0;
    *(int *)(*param_1 + 0x8a8) = param_2;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
