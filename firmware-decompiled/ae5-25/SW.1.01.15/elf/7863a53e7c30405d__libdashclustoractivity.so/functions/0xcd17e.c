// 功能：platformtheme：读取 HGearSta。
// 名称：getHGearSta
// 地址：0xcd17e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::getHGearSta(bool) */

byte __thiscall platformtheme::getHGearSta(platformtheme *this,bool param_1)

{
  byte bVar1;

  if (param_1) {
    MCUCOMModule::GetInstance();
    MCUCOMModule::mcucom_get_vehicle_info2();
    bVar1 = 0;
  }
  else {
    bVar1 = (byte)this[0x1e0] ^ 1;
  }
  return bVar1;
}
