// 功能：功能未能确认；可见对 slots_FestivalEggsTime 的调用。
// 名称：slots_FestivalEggsIndex
// 地址：0x147418
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CustomFunction::slots_FestivalEggsIndex(int) */

void __thiscall CustomFunction::slots_FestivalEggsIndex(CustomFunction *this,int param_1)

{
  if (param_1 == 0) {
    return;
  }
  slots_FestivalEggsTime(this);
  return;
}
