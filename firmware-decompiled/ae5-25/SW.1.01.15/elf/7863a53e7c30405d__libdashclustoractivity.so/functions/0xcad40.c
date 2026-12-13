// 功能：功能未能确认；可见对 slot_SetECActivieState 的调用。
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
