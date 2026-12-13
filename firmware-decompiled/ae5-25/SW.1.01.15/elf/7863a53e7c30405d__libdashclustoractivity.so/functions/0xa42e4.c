// 功能：通过过程链接表转发对 QList::append 的调用。
// 名称：append
// 地址：0xa42e4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall
QList<CCallbacllAdapter<BoardBottomBar,void>>::append
          (QList<CCallbacllAdapter<BoardBottomBar,void>> *this,CCallbacllAdapter *param_1)

{
  append(this,param_1);
  return;
}
