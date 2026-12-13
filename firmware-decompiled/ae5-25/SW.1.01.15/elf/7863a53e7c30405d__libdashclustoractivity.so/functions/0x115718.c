// 功能：功能未能确认；可见函数指针操作。
// 名称：slot_keyPressUp
// 地址：0x115718
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Menu::slot_keyPressUp() */

void __thiscall Menu::slot_keyPressUp(Menu *this)

{
  if (this[0x82] == (Menu)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00115728. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 0x20) + 0xf0))(*(int **)(this + 0x20),0);
  return;
}
