// 功能：将调用转交给 UpdatePlayStatus。
// 名称：slot_TimeOut
// 地址：0x11fa74
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Music::slot_TimeOut() */

void __thiscall Music::slot_TimeOut(Music *this)

{
  UpdatePlayStatus(this,this + 0xa4);
  return;
}
