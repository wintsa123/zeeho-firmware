// 功能：实现 winId：处理相关业务逻辑；调用 QWidget::winId、FUN_418739be、setAttribute、QWidgetPrivate::createWinId，根据条件分支处理，返回处理结果。
// 名称：winId
// 地址：0x41885dd0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::winId() const */

int __thiscall QWidget::winId(QWidget *this)

{
  int iVar1;

  iVar1 = FUN_418739be(this,0x3c);
  if ((iVar1 == 0) || (iVar1 = **(int **)(this + 0x14), iVar1 == 0)) {
    setAttribute(this,100,1);
    QWidgetPrivate::createWinId(*(QWidgetPrivate **)(this + 4),0);
    iVar1 = **(int **)(this + 0x14);
  }
  return iVar1;
}
