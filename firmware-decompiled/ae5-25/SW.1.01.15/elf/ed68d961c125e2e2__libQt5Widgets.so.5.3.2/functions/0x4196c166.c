// 功能：QGraphicsScene：移除 Item。
// 名称：removeItem
// 地址：0x4196c166
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::removeItem(QGraphicsItem*) */

void __thiscall QGraphicsScene::removeItem(QGraphicsScene *this,QGraphicsItem *param_1)

{
  QGraphicsScene *pQVar1;
  int iVar2;
  QGraphicsScene *this_00;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 local_4c;
  QVariant aQStack_48 [16];
  undefined4 local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  if (param_1 == (QGraphicsItem *)0x0) {
    local_38 = 1;
    uStack_34 = 0xb36;
    local_30 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicsscene.cpp";
    local_2c = "void QGraphicsScene::removeItem(QGraphicsItem*)";
    local_28 = "default";
    QMessageLogger::warning((char *)&local_38,"QGraphicsScene::removeItem: cannot remove 0-item");
  }
  else {
    uVar3 = *(undefined4 *)(this + 4);
    pQVar1 = (QGraphicsScene *)QGraphicsItem::scene(param_1);
    if (pQVar1 == this) {
      pcVar4 = *(code **)(*(int *)param_1 + 0x84);
      local_4c = 0;
      iVar2 = FUN_41971968();
      ::QVariant::QVariant((QVariant *)&local_38,iVar2,&local_4c,1);
      (*pcVar4)(aQStack_48,param_1,0xb,(QVariant *)&local_38);
      ::QVariant::~QVariant((QVariant *)&local_38);
      this_00 = (QGraphicsScene *)FUN_41971a18(aQStack_48);
      if ((this_00 == (QGraphicsScene *)0x0) || (pQVar1 == this_00)) {
        FUN_4196bd4c(uVar3);
        (**(code **)(*(int *)param_1 + 0x84))((QVariant *)&local_38,param_1,0x10,aQStack_48);
        ::QVariant::~QVariant((QVariant *)&local_38);
        FUN_4196704c(uVar3);
      }
      else {
        addItem(this_00,param_1);
      }
      ::QVariant::~QVariant(aQStack_48);
    }
    else {
      local_38 = 1;
      uStack_34 = 0xb3a;
      local_30 =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicsscene.cpp"
      ;
      local_2c = "void QGraphicsScene::removeItem(QGraphicsItem*)";
      local_28 = "default";
      uVar3 = QGraphicsItem::scene(param_1);
      QMessageLogger::warning
                ((char *)&local_38,
                 "QGraphicsScene::removeItem: item %p\'s scene (%p) is different from this scene (%p)"
                 ,param_1,uVar3,this);
    }
  }
  return;
}
