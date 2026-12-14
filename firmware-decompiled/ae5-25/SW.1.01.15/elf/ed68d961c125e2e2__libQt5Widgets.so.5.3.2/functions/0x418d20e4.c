// 功能：实现 event：处理相关业务逻辑；调用 QDateTimeEdit::event、QWidgetPrivate::setLayoutItemMargins、FUN_4186dff2、QString::clear、setDisplayFormat，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：event
// 地址：0x418d20e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::event(QEvent*) */

void __thiscall QDateTimeEdit::event(QDateTimeEdit *this,QEvent *param_1)

{
  short sVar1;
  QWidgetPrivate QVar2;
  QWidgetPrivate *pQVar3;
  QEvent *local_1c;

  sVar1 = *(short *)(param_1 + 8);
  pQVar3 = *(QWidgetPrivate **)(this + 4);
  local_1c = param_1;
  if (sVar1 == 0x58) {
    (**(code **)(*(int *)pQVar3 + 0x1c))(pQVar3);
  }
  else if (sVar1 == 100) {
    QWidgetPrivate::setLayoutItemMargins(pQVar3,0x22,0,100,this);
  }
  else if (sVar1 == 0x25) {
    local_1c = *(QEvent **)(pQVar3 + 0x21c);
    QVar2 = pQVar3[0x261];
    FUN_4186dff2();
    QString::clear();
    setDisplayFormat(this,(QString *)&local_1c);
    pQVar3[0x261] = QVar2;
    FUN_4186e0ca((QString *)&local_1c);
  }
  QAbstractSpinBox::event((QEvent *)this);
  return;
}
