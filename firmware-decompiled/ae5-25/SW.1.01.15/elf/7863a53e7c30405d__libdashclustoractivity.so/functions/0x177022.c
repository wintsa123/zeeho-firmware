// 功能：splab：更新 Flag。
// 名称：updateFlag
// 地址：0x177022
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* splab::updateFlag(bool) */

void __thiscall splab::updateFlag(splab *this,bool param_1)

{
  this[0x18] = (splab)param_1;
  return;
}
