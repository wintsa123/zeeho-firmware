// 功能：QGraphicsScene：发送 Event。
// 名称：sendEvent
// 地址：0x41969a34
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::sendEvent(QGraphicsItem*, QEvent*) */

undefined4 __thiscall
QGraphicsScene::sendEvent(QGraphicsScene *this,QGraphicsItem *param_1,QEvent *param_2)

{
  QGraphicsScene *pQVar1;
  undefined4 uVar2;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  if (param_1 == (QGraphicsItem *)0x0) {
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = 'X';
    local_2c[5] = '\x16';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicsscene.cpp";
    local_20 = "bool QGraphicsScene::sendEvent(QGraphicsItem*, QEvent*)";
    local_1c = "default";
    QMessageLogger::warning(local_2c,"QGraphicsScene::sendEvent: cannot send event to a null item");
  }
  else {
    uVar2 = *(undefined4 *)(this + 4);
    pQVar1 = (QGraphicsScene *)QGraphicsItem::scene(param_1);
    if (this == pQVar1) {
      uVar2 = FUN_41969706(uVar2,param_1,param_2);
      return uVar2;
    }
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = '\\';
    local_2c[5] = '\x16';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicsscene.cpp";
    local_20 = "bool QGraphicsScene::sendEvent(QGraphicsItem*, QEvent*)";
    local_1c = "default";
    uVar2 = QGraphicsItem::scene(param_1);
    QMessageLogger::warning
              (local_2c,
               "QGraphicsScene::sendEvent: item %p\'s scene (%p) is different from this scene (%p)",
               param_1,uVar2,this);
  }
  return 0;
}
