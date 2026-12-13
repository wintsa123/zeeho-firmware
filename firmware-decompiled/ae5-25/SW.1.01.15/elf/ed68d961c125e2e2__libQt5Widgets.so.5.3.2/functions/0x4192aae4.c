// 功能：QHeaderView：设置 ResizeContentsPrecision。
// 名称：setResizeContentsPrecision
// 地址：0x4192aae4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::setResizeContentsPrecision(int) */

void __thiscall QHeaderView::setResizeContentsPrecision(QHeaderView *this,int param_1)

{
  *(int *)(*(int *)(this + 4) + 0x334) = param_1;
  return;
}
