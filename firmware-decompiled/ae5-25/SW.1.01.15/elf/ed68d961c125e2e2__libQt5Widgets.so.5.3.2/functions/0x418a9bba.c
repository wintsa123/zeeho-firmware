// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::cast、qt_qFindChild_helper、FUN_4186e0ca、QAbstractScrollArea::viewport、QComboBox::isEditable，根据条件分支处理。
// 名称：FUN_418a9bba
// 地址：0x418a9bba
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QComboBox *
FUN_418a9bba(QComboBox *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  QComboBox *this;
  int iVar1;
  QComboBox *pQVar2;
  QAbstractScrollArea *this_00;
  undefined4 *local_14;

  pQVar2 = param_1;
  local_14 = param_4;
  this = (QComboBox *)QMetaObject::cast((QObject *)&QComboBox::staticMetaObject);
  if (this == (QComboBox *)0x0) {
    iVar1 = QMetaObject::cast((QObject *)&QAbstractSpinBox::staticMetaObject);
    if (iVar1 != 0) {
      local_14 = &QArrayData::shared_null;
      pQVar2 = (QComboBox *)
               qt_qFindChild_helper
                         (iVar1,&local_14,&QLineEdit::staticMetaObject,1,pQVar2,
                          &QLineEdit::staticMetaObject,param_3);
      FUN_4186e0ca(&local_14);
      return pQVar2;
    }
    this_00 = (QAbstractScrollArea *)
              QMetaObject::cast((QObject *)&QAbstractScrollArea::staticMetaObject);
    if (this_00 == (QAbstractScrollArea *)0x0) {
      return param_1;
    }
    pQVar2 = (QComboBox *)QAbstractScrollArea::viewport(this_00);
  }
  else {
    iVar1 = QComboBox::isEditable(this);
    if (iVar1 == 0) {
      return this;
    }
    pQVar2 = (QComboBox *)QComboBox::lineEdit(this);
  }
  return pQVar2;
}
