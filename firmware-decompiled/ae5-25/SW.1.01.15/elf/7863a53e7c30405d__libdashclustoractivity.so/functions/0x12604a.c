// 功能：将调用转交给 ShowChildView。
// 名称：CloseWidget
// 地址：0x12604a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ZeehoSet::CloseWidget() */

void __thiscall ZeehoSet::CloseWidget(ZeehoSet *this)

{
  ShowChildView(this,-1);
  return;
}
