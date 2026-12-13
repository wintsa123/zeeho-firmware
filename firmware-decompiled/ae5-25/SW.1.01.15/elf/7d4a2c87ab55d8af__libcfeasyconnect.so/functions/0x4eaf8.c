// 功能：DashTheme01：更新 PhoneDisConnected。
// 名称：updatePhoneDisConnected
// 地址：0x4eaf8
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::updatePhoneDisConnected() */

void __thiscall DashTheme01::updatePhoneDisConnected(DashTheme01 *this)

{
  BaseTheme::updatePhoneDisConnected((BaseTheme *)this);
  (**(code **)(*(int *)this + 0x124))(this);
  HideMusic();
  return;
}
