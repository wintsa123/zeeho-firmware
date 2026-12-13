// 功能：发出 platformtheme 的 m_sigUpdateToolBar 信号。
// 名称：m_sigUpdateToolBar
// 地址：0x17d050
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::m_sigUpdateToolBar() */

void __thiscall platformtheme::m_sigUpdateToolBar(platformtheme *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,0,(void **)0x0);
  return;
}
