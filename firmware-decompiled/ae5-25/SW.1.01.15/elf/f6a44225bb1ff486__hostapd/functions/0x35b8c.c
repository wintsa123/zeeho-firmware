// 功能：功能未能确认。
// 名称：FUN_00035b8c
// 地址：0x35b8c
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00035b8c(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 == 2) || ((param_1 & 3) == 1)) {
    return 0;
  }
  if ((param_1 & 7) == 3) {
    return 1;
  }
  if ((param_1 & 0xf) == 7) {
    return 2;
  }
  if ((param_1 & 0x1f) == 0xf) {
    uVar1 = 3;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
