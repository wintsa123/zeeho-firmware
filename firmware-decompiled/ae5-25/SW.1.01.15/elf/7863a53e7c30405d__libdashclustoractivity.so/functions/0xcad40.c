// 功能：DashTheme01::enterMotoplay：进入音乐播放页处理；若父对象的页面状态字段 +0x198 已是 3 则直接返回，否则把 this+0x6f4 置 0 并以当前缓存的激活状态调用 slot_SetECActivieState 刷新页面。
// 名称：enterMotoplay
// 地址：0xcad40
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::enterMotoplay() */

void __thiscall DashTheme01::enterMotoplay(DashTheme01 *this)

{
  if (*(int *)(*(int *)(*(int *)(this + 4) + 8) + 0x198) == 3) {
    return;
  }
  *(undefined4 *)(this + 0x6f4) = 0;
  slot_SetECActivieState(this,*(int *)(this + 0x71c));
  return;
}
