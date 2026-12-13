// 功能：QGraphicsGridLayout：添加 Item。
// 名称：addItem
// 地址：0x4195358c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x419535ba) */
/* QGraphicsGridLayout::addItem(QGraphicsLayoutItem*, int, int, int, int, QFlags<Qt::AlignmentFlag>)
    */

void __thiscall
QGraphicsGridLayout::addItem
          (QGraphicsGridLayout *this,QGraphicsGridLayout *param_1,uint param_2,int param_3,
          uint param_4,uint param_5,undefined4 param_7)

{
  QGridLayoutItem *pQVar1;
  char *pcVar2;
  int iVar3;
  char local_3c [8];
  char *local_34;
  char *local_30;
  char *local_2c;

  if (((int)param_2 < 0) || (param_3 < 0)) {
    local_3c[4] = -0x60;
    local_3c[5] = '\0';
    local_3c[6] = '\0';
    local_3c[7] = '\0';
    param_4 = param_2 & (int)param_2 >> 0x20;
    pcVar2 = "QGraphicsGridLayout::addItem: invalid row/column: %d";
  }
  else {
    if ((0 < (int)param_5) && (0 < (int)param_4)) {
      if (param_1 == (QGraphicsGridLayout *)0x0) {
        local_3c[4] = -0x56;
        local_3c[5] = '\0';
        local_3c[6] = '\0';
        local_3c[7] = '\0';
        pcVar2 = "QGraphicsGridLayout::addItem: cannot add null item";
      }
      else {
        if (this != param_1) {
          iVar3 = *(int *)(this + 4);
          FUN_41963196(iVar3);
          pQVar1 = operator_new(0x24);
          QGridLayoutItem::QGridLayoutItem(pQVar1,param_2,param_3,param_4,param_5,param_7);
          *(QGraphicsGridLayout **)(pQVar1 + 0x20) = param_1;
          *(undefined ***)pQVar1 = &PTR_LAB_41980e4a_1_41a28180;
          QGridLayoutEngine::insertItem((QGridLayoutItem *)(iVar3 + 0x8c),(int)pQVar1);
          (**(code **)(*(int *)this + 0x18))(this);
          return;
        }
        local_3c[4] = -0x52;
        local_3c[5] = '\0';
        local_3c[6] = '\0';
        local_3c[7] = '\0';
        pcVar2 = "QGraphicsGridLayout::addItem: cannot insert itself";
      }
      local_2c = "default";
      local_30 =
      "void QGraphicsGridLayout::addItem(QGraphicsLayoutItem*, int, int, int, int, Qt::Alignment)";
      local_34 =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicsgridlayout.cpp"
      ;
      local_3c[0] = '\x01';
      local_3c[1] = '\0';
      local_3c[2] = '\0';
      local_3c[3] = '\0';
      QMessageLogger::warning(local_3c,pcVar2);
      return;
    }
    local_3c[4] = -0x5b;
    local_3c[5] = '\0';
    local_3c[6] = '\0';
    local_3c[7] = '\0';
    pcVar2 = "QGraphicsGridLayout::addItem: invalid row span/column span: %d";
    if (0 < (int)param_4) {
      param_4 = param_5;
    }
  }
  local_2c = "default";
  local_30 =
  "void QGraphicsGridLayout::addItem(QGraphicsLayoutItem*, int, int, int, int, Qt::Alignment)";
  local_34 =
  "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicsgridlayout.cpp"
  ;
  local_3c[0] = '\x01';
  local_3c[1] = '\0';
  local_3c[2] = '\0';
  local_3c[3] = '\0';
  QMessageLogger::warning(local_3c,pcVar2,param_4);
  return;
}
