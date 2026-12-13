// 功能：由 QToolBar::qt_metacall（0x419014f0）转入，按元方法编号分派调用，支持按信号指针反查编号。
// 名称：FUN_41900cea
// 地址：0x41900cea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41900cea(QToolBar *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  byte bVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  QWidget *this;
  uint3 uStack_14;
  byte bStack_11;
  byte *pbStack_10;
  uint3 *puStack_c;

  if (param_2 == 0) {
    switch(param_3) {
    // 通过 Qt 元对象激活信号。
    case 0:
      _uStack_14 = *(undefined4 *)param_4[1];
      puStack_c = &uStack_14;
      pbStack_10 = (byte *)0x0;
      QMetaObject::activate
                ((QObject *)param_1,(QMetaObject *)&QToolBar::staticMetaObject,0,&pbStack_10);
      return;
    // 通过 Qt 元对象激活信号。
    case 1:
      pbStack_10 = (byte *)0x0;
      puStack_c = (uint3 *)&bStack_11;
      uStack_14 = (uint3)*(byte *)param_4[1];
      _uStack_14 = CONCAT13(*(byte *)param_4[1],uStack_14);
      QMetaObject::activate
                ((QObject *)param_1,(QMetaObject *)&QToolBar::staticMetaObject,1,&pbStack_10);
      return;
    // 通过 Qt 元对象激活信号。
    case 2:
      _uStack_14 = *(undefined4 *)param_4[1];
      puStack_c = &uStack_14;
      pbStack_10 = (byte *)0x0;
      QMetaObject::activate
                ((QObject *)param_1,(QMetaObject *)&QToolBar::staticMetaObject,2,&pbStack_10);
      return;
    // 从参数表取值并调用 orientationChanged。
    case 3:
      QToolBar::orientationChanged(param_1,*(undefined4 *)param_4[1]);
      return;
    // 从参数表取值并调用 iconSizeChanged。
    case 4:
      QToolBar::iconSizeChanged(param_1,(QSize *)param_4[1]);
      return;
    // 通过 Qt 元对象激活信号。
    case 5:
      _uStack_14 = *(undefined4 *)param_4[1];
      puStack_c = &uStack_14;
      pbStack_10 = (byte *)0x0;
      QMetaObject::activate
                ((QObject *)param_1,(QMetaObject *)&QToolBar::staticMetaObject,5,&pbStack_10);
      return;
    // 通过 Qt 元对象激活信号。
    case 6:
      pbStack_10 = (byte *)0x0;
      puStack_c = (uint3 *)&bStack_11;
      uStack_14 = (uint3)*(byte *)param_4[1];
      _uStack_14 = CONCAT13(*(byte *)param_4[1],uStack_14);
      QMetaObject::activate
                ((QObject *)param_1,(QMetaObject *)&QToolBar::staticMetaObject,6,&pbStack_10);
      return;
    // 分派至 visibilityChanged。
    case 7:
      QToolBar::visibilityChanged(SUB41(param_1,0));
      return;
    // 分派至 setIconSize。
    case 8:
      QToolBar::setIconSize((QSize *)param_1);
      return;
    // 从参数表取值并调用 setToolButtonStyle。
    case 9:
      QToolBar::setToolButtonStyle(param_1,*(undefined4 *)param_4[1]);
      return;
    // 调用 FUN_418739be 处理参数表中的数据。
    case 10:
      pbStack_10 = (byte *)param_4[1];
      bVar1 = *pbStack_10;
      this = *(QWidget **)(*(int *)(param_1 + 4) + 4);
      uVar2 = FUN_418739be(this,0x10);
      if (bVar1 != uVar2) {
        return;
      }
      if (bVar1 == 0) {
        QWidget::close(this);
        return;
      }
      QWidget::show(this);
      return;
    // 调用 FUN_41900cd4 处理参数表中的数据。
    case 0xb:
      FUN_41900cd4(*(undefined4 *)(param_1 + 4),param_4[1]);
      return;
    // 调用 FUN_419008cc 处理参数表中的数据。
    case 0xc:
      FUN_419008cc(*(undefined4 *)(param_1 + 4),*(undefined4 *)param_4[1]);
      return;
    }
  }
  else if (param_2 == 10) {
    puVar3 = (undefined4 *)*param_4;
    puVar4 = (undefined4 *)param_4[1];
    if (((code *)*puVar4 == QToolBar::actionTriggered) && (puVar4[1] == 0)) {
      *puVar3 = 0;
    }
    if (((code *)*puVar4 == QToolBar::movableChanged) && (puVar4[1] == 0)) {
      *puVar3 = 1;
    }
    if (((code *)*puVar4 == QToolBar::allowedAreasChanged) && (puVar4[1] == 0)) {
      *puVar3 = 2;
    }
    if (((code *)*puVar4 == QToolBar::orientationChanged) && (puVar4[1] == 0)) {
      *puVar3 = 3;
    }
    if (((code *)*puVar4 == QToolBar::iconSizeChanged) && (puVar4[1] == 0)) {
      *puVar3 = 4;
    }
    if (((code *)*puVar4 == QToolBar::toolButtonStyleChanged) && (puVar4[1] == 0)) {
      *puVar3 = 5;
    }
    if (((code *)*puVar4 == QToolBar::topLevelChanged) && (puVar4[1] == 0)) {
      *puVar3 = 6;
    }
    if (((code *)*puVar4 == QToolBar::visibilityChanged) && (puVar4[1] == 0)) {
      *puVar3 = 7;
    }
  }
  return;
}
