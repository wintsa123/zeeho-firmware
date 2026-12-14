// 功能：Music::slot_btMusicNext：使用本对象保存的蓝牙地址（this+0xa4）调用蓝牙下一曲接口（Ghidra 目标标为 LAB_000a50d4）。
// 名称：slot_btMusicNext
// 地址：0x120830
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Music::slot_btMusicNext() */

void __thiscall Music::slot_btMusicNext(Music *this)

{
  (*(code *)&LAB_000a50d4)(this,this + 0xa4);
  return;
}
