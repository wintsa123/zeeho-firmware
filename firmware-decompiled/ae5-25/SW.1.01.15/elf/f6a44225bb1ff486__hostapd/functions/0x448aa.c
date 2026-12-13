// 功能：功能未能确认；检查条件 param_1 < 0x101。
// 名称：FUN_000448aa
// 地址：0x448aa
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_000448aa(uint param_1)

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
