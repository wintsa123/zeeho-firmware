// 功能：QGraphicsLinearLayout：移除 At。
// 名称：removeAt
// 地址：0x41963c24
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLinearLayout::removeAt(int) */

void __thiscall QGraphicsLinearLayout::removeAt(QGraphicsLinearLayout *this,int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  if (-1 < param_1) {
    iVar3 = *(int *)(this + 4);
    iVar1 = QGridLayoutEngine::itemCount();
    if (param_1 < iVar1) {
      piVar2 = (int *)QGridLayoutEngine::itemAt(iVar3 + 0x90);
      if (piVar2 == (int *)0x0) {
        return;
      }
      if ((QGraphicsLayoutItem *)piVar2[8] != (QGraphicsLayoutItem *)0x0) {
        QGraphicsLayoutItem::setParentLayoutItem
                  ((QGraphicsLayoutItem *)piVar2[8],(QGraphicsLayoutItem *)0x0);
      }
      FUN_41963bf0(iVar3,piVar2);
      (**(code **)(*piVar2 + 4))(piVar2);
      (**(code **)(*(int *)this + 0x18))(this);
      return;
    }
  }
  local_2c[0] = '\x01';
  local_2c[1] = '\0';
  local_2c[2] = '\0';
  local_2c[3] = '\0';
  local_2c[4] = 'O';
  local_2c[5] = '\x01';
  local_2c[6] = '\0';
  local_2c[7] = '\0';
  local_24 =
  "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicslinearlayout.cpp"
  ;
  local_20 = "virtual void QGraphicsLinearLayout::removeAt(int)";
  local_1c = "default";
  QMessageLogger::warning(local_2c,"QGraphicsLinearLayout::removeAt: invalid index %d",param_1);
  return;
}
