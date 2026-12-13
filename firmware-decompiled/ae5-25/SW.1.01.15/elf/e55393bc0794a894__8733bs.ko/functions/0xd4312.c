// 功能：功能未能确认。
// 名称：phydm_get_igi_for_target_pin_scan
// 地址：0xd4312
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

byte phydm_get_igi_for_target_pin_scan(undefined4 param_1,char param_2)

{
  byte bVar1;

  bVar1 = param_2 + 10;
  if (bVar1 < 0x1c) {
    bVar1 = 0x1c;
  }
  if (0x59 < bVar1) {
    bVar1 = 0x5a;
  }
  return bVar1;
}
