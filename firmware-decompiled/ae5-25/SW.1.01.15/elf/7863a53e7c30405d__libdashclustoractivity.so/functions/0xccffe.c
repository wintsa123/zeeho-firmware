// 功能：功能未能确认；平台主题 slots_FestivalEggsIndex 中可见启动定时器。
// 名称：slots_FestivalEggsIndex
// 地址：0xccffe
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::slots_FestivalEggsIndex(int) */

void __thiscall platformtheme::slots_FestivalEggsIndex(platformtheme *this,int param_1)

{
  if (param_1 == 0) {
    return;
  }
  QTimer::start((int)(this + 0x4d0));
  return;
}
