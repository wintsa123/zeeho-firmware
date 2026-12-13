// 功能：功能未能确认；可见函数指针操作。
// 名称：slot_keyReleaseUp
// 地址：0x11572c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Menu::slot_keyReleaseUp() */

void __thiscall Menu::slot_keyReleaseUp(Menu *this)

{
  if (this[0x82] == (Menu)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0011573c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 0x20) + 0xf8))(*(int **)(this + 0x20),0);
  return;
}
