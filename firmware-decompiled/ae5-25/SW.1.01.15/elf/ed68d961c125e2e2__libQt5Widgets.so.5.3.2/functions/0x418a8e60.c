// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::cast、QLineEdit::isReadOnly、QComboBox::isEditable、QAbstractSlider::orientation，操作全局量 LAB_418a8ef8、LAB_418a8ed2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418a8e60
// 地址：0x418a8e60
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined8 FUN_418a8e60(undefined4 param_1,int param_2,int param_3)

{
  short sVar1;
  QAbstractSlider *this;
  int iVar2;
  QComboBox *this_00;
  QLineEdit *this_01;
  uint uVar3;
  uint uVar4;
  int unaff_r5;
  undefined4 uVar5;
  int unaff_r6;

  sVar1 = *(short *)(unaff_r5 + *(char *)(param_2 + unaff_r6));
  *(int *)(param_3 + 8) = (int)*(char *)(param_2 + unaff_r6);
  uVar5 = 0;
  if (*(int *)(*(int *)(sVar1 + 0x14) + 8) << 0x1f < 0) {
    uVar4 = 0x1000;
  }
  else {
    uVar4 = 0;
  }
  this = (QAbstractSlider *)QMetaObject::cast((QObject *)&QAbstractSlider::staticMetaObject);
  if (this == (QAbstractSlider *)0x0) {
    this_00 = (QComboBox *)QMetaObject::cast((QObject *)&QComboBox::staticMetaObject);
    if (this_00 == (QComboBox *)0x0) {
      this_01 = (QLineEdit *)QMetaObject::cast((QObject *)&QLineEdit::staticMetaObject);
      if (this_01 == (QLineEdit *)0x0) goto LAB_418a8ef8;
      iVar2 = QLineEdit::isReadOnly(this_01);
      if (iVar2 != 0) goto LAB_418a8ed2;
    }
    else {
      iVar2 = QComboBox::isEditable(this_00);
      if (iVar2 == 0) goto LAB_418a8ef8;
      iVar2 = QComboBox::isEditable(this_00);
      if (iVar2 == 0) {
LAB_418a8ed2:
        uVar3 = 0x40000000;
        goto LAB_418a8eae;
      }
    }
    uVar3 = 0;
    uVar5 = 0x80;
  }
  else {
    iVar2 = QAbstractSlider::orientation(this);
    if (iVar2 == 2) {
      uVar3 = 0x800;
    }
    else {
      uVar3 = 0x400;
    }
LAB_418a8eae:
    uVar5 = 0;
  }
  uVar4 = uVar4 | uVar3;
LAB_418a8ef8:
  return CONCAT44(uVar5,uVar4);
}
