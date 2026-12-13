// 功能：通过过程链接表转发对 QList::append 的调用。
// 名称：append
// 地址：0xaa388
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall QList<RideInfo_t>::append(QList<RideInfo_t> *this,RideInfo_t *param_1)

{
  append(this,param_1);
  return;
}
