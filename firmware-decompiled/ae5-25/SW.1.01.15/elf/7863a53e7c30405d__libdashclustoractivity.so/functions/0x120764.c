// 功能：Music::slot_btMusicPrev：使用本对象保存的蓝牙地址（this+0xa4）调用蓝牙上一曲接口（Ghidra 目标标为 LAB_000a3b40）。
// 名称：slot_btMusicPrev
// 地址：0x120764
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Music::slot_btMusicPrev() */

void __thiscall Music::slot_btMusicPrev(Music *this)

{
  (*(code *)&LAB_000a3b40)(this,this + 0xa4);
  return;
}
