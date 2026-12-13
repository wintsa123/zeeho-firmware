// 功能：QDialog：显示 Event。
// 名称：showEvent
// 地址：0x419183f4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialog::showEvent(QShowEvent*) */

void __thiscall QDialog::showEvent(QDialog *this,QShowEvent *param_1)

{
  int iVar1;
  int iVar2;

  if ((-1 < (int)((uint)(byte)param_1[10] << 0x1e)) && (iVar1 = FUN_418739be(this,0x2b), iVar1 == 0)
     ) {
    iVar1 = QWidget::windowState((QWidget *)this);
    adjustPosition(this,*(QWidget **)(*(int *)(this + 4) + 8));
    QWidget::setAttribute(this,0x2b,0);
    iVar2 = QWidget::windowState((QWidget *)this);
    if (iVar1 != iVar2) {
      QWidget::setWindowState((QWidget *)this,iVar1);
      return;
    }
  }
  return;
}
