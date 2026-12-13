// 功能：将调用转交给 paint。
// 名称：paint
// 地址：0xbd59e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to DrawSportMode::paint(QPainter*, QStyleOptionGraphicsItem const*, QWidget*)
    */

void __thiscall
DrawSportMode::paint
          (DrawSportMode *this,QPainter *param_1,QStyleOptionGraphicsItem *param_2,QWidget *param_3)

{
  paint(this + -8,param_1,param_2,param_3);
  return;
}
