// 功能：QGraphicsScene：设置 BspTreeDepth。
// 名称：setBspTreeDepth
// 地址：0x41966d3c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::setBspTreeDepth(int) */

void __thiscall QGraphicsScene::setBspTreeDepth(QGraphicsScene *this,int param_1)

{
  int iVar1;
  char local_1c [8];
  char *local_14;
  char *local_10;
  char *local_c;

  if (param_1 < 0) {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = 'v';
    local_1c[5] = '\a';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicsscene.cpp";
    local_10 = "void QGraphicsScene::setBspTreeDepth(int)";
    local_c = "default";
    QMessageLogger::warning
              (local_1c,"QGraphicsScene::setBspTreeDepth: invalid depth %d ignored; must be >= 0",
               param_1);
  }
  else {
    iVar1 = QMetaObject::cast((QObject *)&PTR_PTR_41a2f46c);
    if (iVar1 == 0) {
      local_1c[0] = '\x01';
      local_1c[1] = '\0';
      local_1c[2] = '\0';
      local_1c[3] = '\0';
      local_1c[4] = '|';
      local_1c[5] = '\a';
      local_1c[6] = '\0';
      local_1c[7] = '\0';
      local_14 =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicsscene.cpp"
      ;
      local_10 = "void QGraphicsScene::setBspTreeDepth(int)";
      local_c = "default";
      QMessageLogger::warning
                (local_1c,
                 "QGraphicsScene::setBspTreeDepth: can not apply if indexing method is not BSP");
    }
    else {
      FUN_41973c7c(iVar1,param_1);
    }
  }
  return;
}
