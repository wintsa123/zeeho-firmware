// 功能：功能未能确认；检查条件 param_1 < 0x101。
// 名称：FUN_0002a702
// 地址：0x2a702
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0002a702(uint param_1)

{
  undefined4 uVar1;

  if (param_1 < 0x101) {
    return 0x20;
  }
  if (param_1 < 0x181) {
    uVar1 = 0x30;
  }
  else {
    uVar1 = 0x40;
  }
  return uVar1;
}
