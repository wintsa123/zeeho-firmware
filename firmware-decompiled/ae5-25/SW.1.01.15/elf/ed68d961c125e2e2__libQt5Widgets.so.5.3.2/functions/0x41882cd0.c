// 功能：QWidget：设置 Layout。
// 名称：setLayout
// 地址：0x41882cd0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setLayout(QLayout*) */

void __thiscall QWidget::setLayout(QWidget *this,QLayout *param_1)

{
  int iVar1;
  QLayout *pQVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  QWidget *this_00;
  QWidgetPrivate *this_01;
  undefined1 auStack_44 [4];
  QByteArray aQStack_40 [4];
  undefined1 auStack_3c [4];
  QByteArray aQStack_38 [4];
  char local_34 [8];
  char *local_2c;
  char *local_28;
  char *local_24;

  if (param_1 == (QLayout *)0x0) {
    local_34[0] = '\x01';
    local_34[1] = '\0';
    local_34[2] = '\0';
    local_34[3] = '\0';
    local_34[4] = ')';
    local_34[5] = '$';
    local_34[6] = '\0';
    local_34[7] = '\0';
    local_2c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qwidget.cpp";
    local_28 = "void QWidget::setLayout(QLayout*)";
    local_24 = "default";
    QMessageLogger::warning(local_34,"QWidget::setLayout: Cannot set layout to 0");
    return;
  }
  iVar1 = layout(this);
  if (iVar1 == 0) {
    this_00 = *(QWidget **)(*(int *)(param_1 + 4) + 8);
    if ((this_00 != (QWidget *)0x0) && (this_00 != this)) {
      if (-1 < (int)((uint)*(byte *)(*(int *)(this_00 + 4) + 0x10) << 0x1f)) {
        local_34[0] = '\x01';
        local_34[1] = '\0';
        local_34[2] = '\0';
        local_34[3] = '\0';
        local_34[4] = '<';
        local_34[5] = '$';
        local_34[6] = '\0';
        local_34[7] = '\0';
        local_2c =
        "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qwidget.cpp";
        local_28 = "void QWidget::setLayout(QLayout*)";
        local_24 = "default";
        QObject::objectName();
        FUN_4187a584(aQStack_40,auStack_44);
        uVar3 = QByteArray::data(aQStack_40);
        (*(code *)**(undefined4 **)this)(this);
        uVar4 = QMetaObject::className();
        QObject::objectName();
        FUN_4187a584(aQStack_38,auStack_3c);
        uVar5 = QByteArray::data(aQStack_38);
        pcVar6 =
        "QWidget::setLayout: Attempting to set QLayout \"%s\" on %s \"%s\", when the QLayout already has a parent"
        ;
        goto LAB_41882d84;
      }
      takeLayout(this_00);
    }
    this_01 = *(QWidgetPrivate **)(this + 4);
    *(byte *)(*(int *)(param_1 + 4) + 0x54) = *(byte *)(*(int *)(param_1 + 4) + 0x54) | 1;
    *(QLayout **)(this_01 + 0x50) = param_1;
    if (this_00 != this) {
      QObject::setParent((QObject *)param_1);
      QLayoutPrivate::reparentChildWidgets(*(QLayoutPrivate **)(param_1 + 4),this);
      (**(code **)(*(int *)param_1 + 0x30))(param_1);
    }
    if (((*(int *)(*(int *)(this + 0x14) + 8) << 0x1f < 0) && (*(int *)(this_01 + 0x40) != 0)) &&
       (*(int *)(*(int *)(this_01 + 0x40) + 4) != 0)) {
      iVar1 = QWidgetPrivate::topData(this_01);
      *(byte *)(iVar1 + 0x51) = *(byte *)(iVar1 + 0x51) & 0xfd;
    }
  }
  else {
    pQVar2 = (QLayout *)layout(this);
    if (param_1 == pQVar2) {
      return;
    }
    local_34[0] = '\x01';
    local_34[1] = '\0';
    local_34[2] = '\0';
    local_34[3] = '\0';
    local_34[4] = '.';
    local_34[5] = '$';
    local_34[6] = '\0';
    local_34[7] = '\0';
    local_2c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qwidget.cpp";
    local_28 = "void QWidget::setLayout(QLayout*)";
    local_24 = "default";
    QObject::objectName();
    FUN_4187a584(aQStack_40,auStack_44);
    uVar3 = QByteArray::data(aQStack_40);
    (*(code *)**(undefined4 **)this)(this);
    uVar4 = QMetaObject::className();
    QObject::objectName();
    FUN_4187a584(aQStack_38,auStack_3c);
    uVar5 = QByteArray::data(aQStack_38);
    pcVar6 =
    "QWidget::setLayout: Attempting to set QLayout \"%s\" on %s \"%s\", which already has a layout";
LAB_41882d84:
    QMessageLogger::warning(local_34,pcVar6,uVar3,uVar4,uVar5);
    FUN_41873c34(aQStack_38);
    FUN_4186e0ca(auStack_3c);
    FUN_41873c34(aQStack_40);
    FUN_4186e0ca(auStack_44);
  }
  return;
}
