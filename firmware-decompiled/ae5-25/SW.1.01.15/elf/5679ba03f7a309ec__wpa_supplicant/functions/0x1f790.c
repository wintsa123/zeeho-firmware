// 功能：功能未能确认；可见返回表达式 param_1 - 0x57。
// 名称：FUN_0001f790
// 地址：0x1f790
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_0001f790(int param_1)

{
  uint uVar1;

  uVar1 = param_1 - 0x30;
  if (9 < (uVar1 & 0xff)) {
    if (param_1 - 0x61U < 6) {
      return param_1 - 0x57;
    }
    if (param_1 - 0x41U < 6) {
      return param_1 - 0x37;
    }
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
