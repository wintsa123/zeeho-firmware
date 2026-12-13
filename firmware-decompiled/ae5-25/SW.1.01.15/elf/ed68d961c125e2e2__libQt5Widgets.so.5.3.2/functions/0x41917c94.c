// 功能：功能未能确认；可见对 QWidget::windowModality、QWidget::setWindowModality 的调用。
// 名称：open
// 地址：0x41917c94
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialog::open() */

void __thiscall QDialog::open(QDialog *this)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(this + 4);
  iVar2 = QWidget::windowModality((QWidget *)this);
  if (iVar2 != 1) {
    *(int *)(iVar3 + 0x138) = iVar2;
    uVar1 = FUN_418739be(this,0x76);
    *(undefined1 *)(iVar3 + 0x13c) = uVar1;
    QWidget::setWindowModality((QWidget *)this,1);
    QWidget::setAttribute(this,0x76,0);
  }
  setResult(this,0);
  QWidget::show((QWidget *)this);
  return;
}
