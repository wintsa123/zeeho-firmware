// 功能：功能未能确认；PassNumberSeclect UpdateState 中可见请求重绘。
// 名称：UpdateState
// 地址：0xdc396
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PassNumberSeclect::UpdateState(PassNumberSeclect::SeclectState) */

void __thiscall PassNumberSeclect::UpdateState(PassNumberSeclect *this,int param_2)

{
  if ((*(int *)(this + 0x18) == param_2) || ((param_2 == 3 && (*(int *)(this + 0x18) == 0)))) {
    return;
  }
  *(int *)(this + 0x18) = param_2;
  QWidget::update();
  return;
}
