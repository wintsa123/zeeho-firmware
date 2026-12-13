// 功能：功能未能确认；检查条件 param_1 < 0xdb61。
// 名称：FUN_0004570c
// 地址：0x4570c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0004570c(int param_1)

{
  undefined4 uVar1;

  if (param_1 < 0xdb61) {
    uVar1 = 0x10;
  }
  else {
    uVar1 = 0x40;
  }
  return uVar1;
}
