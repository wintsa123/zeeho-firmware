// 功能：实现 itemAt：处理相关业务逻辑；调用 QGraphicsGridLayout::itemAt、rowCount、columnCount、QMessageLogger::warning、QGridLayoutEngine::itemAt，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，返回处理结果。
// 名称：itemAt
// 地址：0x41953a0e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsGridLayout::itemAt(int, int) const */

undefined4 __thiscall QGraphicsGridLayout::itemAt(QGraphicsGridLayout *this,int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar3 = *(int *)(this + 4);
  if ((((param_1 < 0) || (iVar2 = rowCount(), iVar2 <= param_1)) || (param_2 < 0)) ||
     (iVar2 = columnCount(), iVar2 <= param_2)) {
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = '\x1d';
    local_2c[5] = '\x02';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicsgridlayout.cpp"
    ;
    local_20 = "QGraphicsLayoutItem* QGraphicsGridLayout::itemAt(int, int) const";
    local_1c = "default";
    QMessageLogger::warning
              (local_2c,"QGraphicsGridLayout::itemAt: invalid row, column %d, %d",param_1,param_2);
    uVar1 = 0;
  }
  else {
    iVar3 = QGridLayoutEngine::itemAt(iVar3 + 0x8c,param_1,param_2,2);
    uVar1 = 0;
    if (iVar3 != 0) {
      uVar1 = *(undefined4 *)(iVar3 + 0x20);
    }
  }
  return uVar1;
}
