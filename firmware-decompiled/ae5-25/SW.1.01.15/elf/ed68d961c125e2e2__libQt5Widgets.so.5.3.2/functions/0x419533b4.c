// 功能：实现 itemAt：处理相关业务逻辑；调用 QGraphicsGridLayout::itemAt、QGridLayoutEngine::itemCount、QGridLayoutEngine::itemAt、QMessageLogger::warning，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，返回处理结果。
// 名称：itemAt
// 地址：0x419533b4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsGridLayout::itemAt(int) const */

undefined4 __thiscall QGraphicsGridLayout::itemAt(QGraphicsGridLayout *this,int param_1)

{
  int iVar1;
  int iVar2;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar2 = *(int *)(this + 4);
  if (-1 < param_1) {
    iVar1 = QGridLayoutEngine::itemCount();
    if (param_1 < iVar1) {
      iVar2 = QGridLayoutEngine::itemAt(iVar2 + 0x8c);
      if (iVar2 == 0) {
        return 0;
      }
      return *(undefined4 *)(iVar2 + 0x20);
    }
  }
  local_24[0] = '\x01';
  local_24[1] = '\0';
  local_24[2] = '\0';
  local_24[3] = '\0';
  local_24[4] = '6';
  local_24[5] = '\x02';
  local_24[6] = '\0';
  local_24[7] = '\0';
  local_1c =
  "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicsgridlayout.cpp"
  ;
  local_18 = "virtual QGraphicsLayoutItem* QGraphicsGridLayout::itemAt(int) const";
  local_14 = "default";
  QMessageLogger::warning(local_24,"QGraphicsGridLayout::itemAt: invalid index %d",param_1);
  return 0;
}
