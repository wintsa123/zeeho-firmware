// 功能：实现 inputMethodQuery：查询、读取或获取所需数据；调用 QLineEdit::inputMethodQuery、FUN_418e36f4、QVariant::QVariant、FUN_4186e0ca、QFont::operator_cast_to_QVariant，操作全局量 LAB_418e3084、LAB_418e302a，根据条件分支处理，读写参数对象字段。
// 名称：inputMethodQuery
// 地址：0x418e3010
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::inputMethodQuery(Qt::InputMethodQuery) const */

QVariant *
QLineEdit::inputMethodQuery(QVariant *param_1,QLineEdit *param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QVariant *pQStack_20;
  QLineEdit *pQStack_1c;
  uint uStack_18;
  undefined4 uStack_14;

  iVar3 = *(int *)(param_2 + 4);
  pQStack_20 = param_1;
  pQStack_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  if (param_3 == 0x10) {
    FUN_418e36f4((QRect *)&pQStack_20,*(undefined4 *)(iVar3 + 0x100));
LAB_418e3084:
    ::QVariant::QVariant(param_1,(QString *)&pQStack_20);
    FUN_4186e0ca((QRect *)&pQStack_20);
  }
  else {
    if (param_3 < 0x11) {
      if (param_3 == 4) {
        QFont::operator_cast_to_QVariant((QFont *)param_1);
        return param_1;
      }
      if (param_3 != 8) {
        if (param_3 == 2) {
          FUN_418e0de6((QRect *)&pQStack_20,iVar3);
          ::QVariant::QVariant(param_1,(QRect *)&pQStack_20);
          return param_1;
        }
LAB_418e302a:
        QWidget::inputMethodQuery(param_1,param_2);
        return param_1;
      }
      iVar3 = *(int *)(*(int *)(iVar3 + 0x100) + 0x14);
    }
    else if (param_3 == 0x40) {
      iVar3 = maxLength(param_2);
    }
    else {
      if (param_3 != 0x80) {
        if (param_3 != 0x20) goto LAB_418e302a;
        selectedText();
        goto LAB_418e3084;
      }
      iVar4 = *(int *)(iVar3 + 0x100);
      iVar1 = FUN_418e3516(iVar4);
      iVar3 = FUN_418e15f2(iVar4);
      if (iVar3 == 0) {
        iVar2 = -1;
      }
      else {
        iVar2 = *(int *)(iVar4 + 0x80);
      }
      iVar3 = *(int *)(iVar4 + 0x14);
      if ((iVar1 != iVar2) && (iVar3 = iVar2, iVar1 != *(int *)(iVar4 + 0x14))) {
        iVar3 = iVar1;
      }
    }
    ::QVariant::QVariant(param_1,iVar3);
  }
  return param_1;
}
