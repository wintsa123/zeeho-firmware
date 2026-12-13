// 功能：QGraphicsItem：设置 FocusProxy。
// 名称：setFocusProxy
// 地址：0x4195ca66
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::setFocusProxy(QGraphicsItem*) */

void __thiscall QGraphicsItem::setFocusProxy(QGraphicsItem *this,QGraphicsItem *param_1)

{
  QGraphicsItem *this_00;
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int local_24 [2];
  char *local_1c;
  char *local_18;
  char *local_14;

  if (*(QGraphicsItem **)(*(int *)(this + 4) + 0x88) == param_1) {
    return;
  }
  if (this == param_1) {
    local_24[1] = 0xd54;
    pcVar2 = "QGraphicsItem::setFocusProxy: cannot assign self as focus proxy";
LAB_4195ca9c:
    local_14 = "default";
    local_18 = "void QGraphicsItem::setFocusProxy(QGraphicsItem*)";
    local_1c =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicsitem.cpp";
    local_24[0] = 1;
    QMessageLogger::warning((char *)local_24,pcVar2);
    return;
  }
  if (param_1 != (QGraphicsItem *)0x0) {
    if (*(int *)(*(int *)(param_1 + 4) + 0x3c) != *(int *)(*(int *)(this + 4) + 0x3c)) {
      local_24[1] = 0xd59;
      pcVar2 = "QGraphicsItem::setFocusProxy: focus proxy must be in same scene";
      goto LAB_4195ca9c;
    }
    this_00 = param_1;
    while (this_00 = (QGraphicsItem *)focusProxy(this_00), this_00 != (QGraphicsItem *)0x0) {
      if (this_00 == this) {
        local_24[0] = 1;
        local_24[1] = 0xd5e;
        local_1c =
        "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicsitem.cpp"
        ;
        local_18 = "void QGraphicsItem::setFocusProxy(QGraphicsItem*)";
        local_14 = "default";
        QMessageLogger::warning
                  ((char *)local_24,
                   "QGraphicsItem::setFocusProxy: %p is already in the focus proxy chain",param_1);
        return;
      }
    }
  }
  iVar3 = *(int *)(*(int *)(this + 4) + 0x88);
  if (iVar3 != 0) {
    local_24[0] = *(int *)(this + 4) + 0x88;
    FUN_41961166(*(int *)(iVar3 + 4) + 0x8c,local_24);
  }
  iVar3 = *(int *)(this + 4);
  *(QGraphicsItem **)(iVar3 + 0x88) = param_1;
  if (param_1 == (QGraphicsItem *)0x0) {
    return;
  }
  iVar3 = iVar3 + 0x88;
  if (**(uint **)(*(int *)(param_1 + 4) + 0x8c) < 2) {
    piVar1 = (int *)QListData::append();
    *piVar1 = iVar3;
    return;
  }
  piVar1 = (int *)FUN_41960b42(*(int *)(param_1 + 4) + 0x8c,0x7fffffff,1);
  *piVar1 = iVar3;
  return;
}
