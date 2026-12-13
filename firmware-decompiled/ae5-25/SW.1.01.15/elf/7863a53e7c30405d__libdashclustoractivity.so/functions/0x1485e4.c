// 功能：将调用转交给 check_FestivalEggs。
// 名称：slots_CheckTimeout
// 地址：0x1485e4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CustomFunction::slots_CheckTimeout() */

void __thiscall CustomFunction::slots_CheckTimeout(CustomFunction *this)

{
  check_FestivalEggs(this,false);
  return;
}
