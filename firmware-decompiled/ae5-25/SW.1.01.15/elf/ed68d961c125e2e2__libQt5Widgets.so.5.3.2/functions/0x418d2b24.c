// 功能：QDateEdit：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x418d2b24
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateEdit::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QDateEdit::qt_metacall(QDateEdit *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  QDateEdit *local_20;
  int iStack_1c;
  undefined4 uStack_18;

  local_20 = this;
  iStack_1c = param_2;
  uStack_18 = param_3;
  iVar1 = QDateTimeEdit::qt_metacall();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 == 0) {
    if (iVar1 == 0) {
      userDateChanged(this,(QDate *)param_4[1]);
    }
    goto LAB_418d2b40;
  }
  if (param_2 != 0xc) {
    if (param_2 == 1) {
      if (iVar1 == 0) {
        param_4 = (undefined4 *)*param_4;
        QDateTimeEdit::date((QDateTimeEdit *)&local_20);
        *param_4 = local_20;
        param_4[1] = iStack_1c;
      }
      goto LAB_418d2b40;
    }
    if (param_2 == 2) {
      if (iVar1 == 0) {
        QDateTimeEdit::setDate((QDateTimeEdit *)this,(QDate *)*param_4);
      }
      goto LAB_418d2b40;
    }
    if ((((param_2 == 3) || (param_2 == 4)) || (param_2 == 5)) ||
       (((param_2 == 6 || (param_2 == 7)) || (param_2 == 8)))) goto LAB_418d2b40;
    if (param_2 != 0xb) {
      return iVar1;
    }
  }
  if (iVar1 == 0) {
    *(undefined4 *)*param_4 = 0xffffffff;
  }
LAB_418d2b40:
  return iVar1 + -1;
}
