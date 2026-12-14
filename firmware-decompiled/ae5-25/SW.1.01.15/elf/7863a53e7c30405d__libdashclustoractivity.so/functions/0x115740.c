// 功能：Menu::slot_keyPressDown：操作标志开启时把下方向键按下事件转发给 this+0x20 对象的虚表槽函数（偏移 0xf4）。
// 名称：slot_keyPressDown
// 地址：0x115740
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Menu::slot_keyPressDown() */

void __thiscall Menu::slot_keyPressDown(Menu *this)

{
  if (this[0x82] == (Menu)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00115750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 0x20) + 0xf4))(*(int **)(this + 0x20),0);
  return;
}
