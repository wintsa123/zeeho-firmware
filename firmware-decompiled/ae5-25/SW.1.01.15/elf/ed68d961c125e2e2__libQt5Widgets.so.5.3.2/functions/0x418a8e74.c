// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::cast、QLineEdit::isReadOnly、QComboBox::isEditable、QAbstractSlider::orientation，操作全局量 LAB_418a8ef8、LAB_418a8ed2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418a8e74
// 地址：0x418a8e74
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined8 FUN_418a8e74(int param_1)

{
  QAbstractSlider *this;
  int iVar1;
  QComboBox *this_00;
  QLineEdit *this_01;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;

  uVar4 = 0;
  if (*(int *)(*(int *)(param_1 + 0x14) + 8) << 0x1f < 0) {
    uVar3 = 0x1000;
  }
  else {
    uVar3 = 0;
  }
  this = (QAbstractSlider *)QMetaObject::cast((QObject *)&QAbstractSlider::staticMetaObject);
  if (this == (QAbstractSlider *)0x0) {
    this_00 = (QComboBox *)QMetaObject::cast((QObject *)&QComboBox::staticMetaObject);
    if (this_00 == (QComboBox *)0x0) {
      this_01 = (QLineEdit *)QMetaObject::cast((QObject *)&QLineEdit::staticMetaObject);
      if (this_01 == (QLineEdit *)0x0) goto LAB_418a8ef8;
      iVar1 = QLineEdit::isReadOnly(this_01);
      if (iVar1 != 0) goto LAB_418a8ed2;
    }
    else {
      iVar1 = QComboBox::isEditable(this_00);
      if (iVar1 == 0) goto LAB_418a8ef8;
      iVar1 = QComboBox::isEditable(this_00);
      if (iVar1 == 0) {
LAB_418a8ed2:
        uVar2 = 0x40000000;
        goto LAB_418a8eae;
      }
    }
    uVar2 = 0;
    uVar4 = 0x80;
  }
  else {
    iVar1 = QAbstractSlider::orientation(this);
    if (iVar1 == 2) {
      uVar2 = 0x800;
    }
    else {
      uVar2 = 0x400;
    }
LAB_418a8eae:
    uVar4 = 0;
  }
  uVar3 = uVar3 | uVar2;
LAB_418a8ef8:
  return CONCAT44(uVar4,uVar3);
}
