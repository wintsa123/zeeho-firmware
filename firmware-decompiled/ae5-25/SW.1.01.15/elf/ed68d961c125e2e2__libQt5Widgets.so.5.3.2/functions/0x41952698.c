// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::cast、QLineEdit::hasAcceptableInput、QLineEdit::validator、QLineEdit::text、QLineEdit::setText，根据条件分支处理，返回处理结果。
// 名称：FUN_41952698
// 地址：0x41952698
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41952698(void)

{
  QLineEdit *this;
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 in_r3;
  undefined4 uStack_14;

  uStack_14 = in_r3;
  this = (QLineEdit *)QMetaObject::cast((QObject *)&QLineEdit::staticMetaObject);
  if ((this == (QLineEdit *)0x0) || (iVar2 = QLineEdit::hasAcceptableInput(this), iVar2 != 0)) {
    uVar1 = 1;
  }
  else {
    piVar3 = (int *)QLineEdit::validator(this);
    if (piVar3 != (int *)0x0) {
      QLineEdit::text();
      (**(code **)(*piVar3 + 0x34))(piVar3,(QString *)&uStack_14);
      QLineEdit::setText(this,(QString *)&uStack_14);
      FUN_4186e0ca((QString *)&uStack_14);
    }
    uVar1 = QLineEdit::hasAcceptableInput(this);
  }
  return uVar1;
}
