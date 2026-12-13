// 功能：QProgressBar：设置 格式。
// 名称：setFormat
// 地址：0x418f046a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressBar::setFormat(QString const&) */

void __thiscall QProgressBar::setFormat(QProgressBar *this,QString *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  iVar1 = ::operator==((QString *)(iVar2 + 0x124),param_1);
  if (iVar1 == 0) {
    QString::operator=((QString *)(iVar2 + 0x124),param_1);
    *(byte *)(iVar2 + 0x110) = *(byte *)(iVar2 + 0x110) & 0xfd;
    QWidget::update((QWidget *)this);
    return;
  }
  return;
}
