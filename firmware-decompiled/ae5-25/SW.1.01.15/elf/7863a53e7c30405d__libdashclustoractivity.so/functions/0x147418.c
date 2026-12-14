// 功能：节日彩蛋索引槽：收到非 0 索引时调用 slots_FestivalEggsTime 处理节日时间。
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
