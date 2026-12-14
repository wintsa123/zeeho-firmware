// 功能：实现 focusNextPrevChild：处理相关业务逻辑；调用 QScrollArea::focusNextPrevChild、QWidget::focusNextPrevChild、QWidget::focusWidget、ensureWidgetVisible，根据条件分支处理，返回处理结果。
// 名称：focusNextPrevChild
// 地址：0x41908878
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollArea::focusNextPrevChild(bool) */

int __thiscall QScrollArea::focusNextPrevChild(QScrollArea *this,bool param_1)

{
  int iVar1;
  QWidget *pQVar2;

  iVar1 = QWidget::focusNextPrevChild((QWidget *)this,param_1);
  if ((iVar1 != 0) &&
     (pQVar2 = (QWidget *)QWidget::focusWidget((QWidget *)this), pQVar2 != (QWidget *)0x0)) {
    ensureWidgetVisible(this,pQVar2,0x32,0x32);
  }
  return iVar1;
}
