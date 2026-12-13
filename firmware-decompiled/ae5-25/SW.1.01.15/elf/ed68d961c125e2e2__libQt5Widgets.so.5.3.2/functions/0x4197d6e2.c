// 功能：QGraphicsWidget：设置 Layout。
// 名称：setLayout
// 地址：0x4197d6e2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::setLayout(QGraphicsLayout*) */

void __thiscall QGraphicsWidget::setLayout(QGraphicsWidget *this,QGraphicsLayout *param_1)

{
  QGraphicsLayoutItem *pQVar1;
  undefined4 uVar2;
  int iVar3;
  int local_34;
  QArrayData *local_30;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  if ((*(QGraphicsLayout **)(*(int *)(this + 0xc) + 0xbc) != param_1) &&
     (FUN_4198076e(), param_1 != (QGraphicsLayout *)0x0)) {
    pQVar1 = (QGraphicsLayoutItem *)
             QGraphicsLayoutItem::parentLayoutItem((QGraphicsLayoutItem *)param_1);
    if ((pQVar1 == (QGraphicsLayoutItem *)0x0) || (pQVar1 == (QGraphicsLayoutItem *)(this + 0x10)))
    {
      QGraphicsLayoutItem::setParentLayoutItem
                ((QGraphicsLayoutItem *)param_1,(QGraphicsLayoutItem *)(this + 0x10));
      FUN_41963096(*(undefined4 *)(param_1 + 4),this + 8);
      (**(code **)(*(int *)param_1 + 0x18))(param_1);
      layoutChanged(this);
    }
    else {
      local_2c[0] = '\x01';
      local_2c[1] = '\0';
      local_2c[2] = '\0';
      local_2c[3] = '\0';
      local_2c[4] = 'L';
      local_2c[5] = '\x03';
      local_2c[6] = '\0';
      local_2c[7] = '\0';
      local_24 =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicswidget.cpp"
      ;
      local_20 = "void QGraphicsWidget::setLayout(QGraphicsLayout*)";
      local_1c = "default";
      (*(code *)**(undefined4 **)this)(this);
      uVar2 = QMetaObject::className();
      QObject::objectName();
      QString::toLocal8Bit_helper((QChar *)&local_30,*(int *)(local_34 + 0xc) + local_34);
      QMessageLogger::warning
                (local_2c,
                 "QGraphicsWidget::setLayout: Attempting to set a layout on %s \"%s\", when the layout already has a parent"
                 ,uVar2,local_30 + *(int *)(local_30 + 0xc));
      iVar3 = FUN_4186e0b6(local_30);
      if (iVar3 == 0) {
        QArrayData::deallocate(local_30,1,4);
      }
      FUN_4186e0ca(&local_34);
    }
  }
  return;
}
