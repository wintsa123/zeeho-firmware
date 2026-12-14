// 功能：Menu::slot_keyReleaseUp：操作标志开启时把上方向键抬起事件转发给 this+0x20 对象的虚表槽函数（偏移 0xf8）。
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
