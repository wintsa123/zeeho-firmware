// 功能：platformtheme：更新 ACCStatusLightState。
// 名称：updateACCStatusLightState
// 地址：0xdb73a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::updateACCStatusLightState(int) */

void __thiscall platformtheme::updateACCStatusLightState(platformtheme *this,int param_1)

{
  BaseTheme::updateACCStatusLightState((BaseTheme *)this,param_1);
  updateSence(this);
  return;
}
