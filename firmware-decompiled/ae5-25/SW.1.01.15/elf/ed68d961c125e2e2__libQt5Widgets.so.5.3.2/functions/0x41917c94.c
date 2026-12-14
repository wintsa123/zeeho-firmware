// 功能：实现 open：初始化、分配或创建对象并建立所需关联；调用 QDialog::open、QWidget::windowModality、FUN_418739be、QWidget::setWindowModality、QWidget::setAttribute，根据条件分支处理，读写参数对象字段，返回处理结果。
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
