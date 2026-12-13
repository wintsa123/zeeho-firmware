// 功能：将 (Music)0x1 写入 this[0x3c]。
// 名称：slot_LanguageChange
// 地址：0x11dbe4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Music::slot_LanguageChange() */

void __thiscall Music::slot_LanguageChange(Music *this)

{
  this[0x3c] = (Music)0x1;
  return;
}
