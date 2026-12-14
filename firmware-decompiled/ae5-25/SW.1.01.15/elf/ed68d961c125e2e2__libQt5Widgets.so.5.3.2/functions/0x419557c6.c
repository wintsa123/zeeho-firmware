// 功能：实现 installSceneEventFilter：处理相关业务逻辑；调用 QGraphicsItem::installSceneEventFilter、scene、FUN_41969618、QMessageLogger::warning，使用字符串 "QGraphicsItem::installSceneEventFilter: event…"，根据条件分支处理，返回处理结果。
// 名称：installSceneEventFilter
// 地址：0x419557c6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::installSceneEventFilter(QGraphicsItem*) */

void __thiscall QGraphicsItem::installSceneEventFilter(QGraphicsItem *this,QGraphicsItem *param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar3 = *(int *)(*(int *)(this + 4) + 0x3c);
  if (iVar3 == 0) {
    local_24[4] = -0x4f;
    local_24[5] = '\x19';
    local_24[6] = '\0';
    local_24[7] = '\0';
    pcVar2 =
    "QGraphicsItem::installSceneEventFilter: event filters can only be installed on items in a scene."
    ;
  }
  else {
    iVar1 = scene(param_1);
    if (iVar3 == iVar1) {
      FUN_41969618(*(undefined4 *)(*(int *)(*(int *)(this + 4) + 0x3c) + 4),this,param_1);
      return;
    }
    local_24[4] = -0x4a;
    local_24[5] = '\x19';
    local_24[6] = '\0';
    local_24[7] = '\0';
    pcVar2 =
    "QGraphicsItem::installSceneEventFilter: event filters can only be installed on items in the same scene."
    ;
  }
  local_14 = "default";
  local_18 = "void QGraphicsItem::installSceneEventFilter(QGraphicsItem*)";
  local_1c =
  "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicsitem.cpp";
  local_24[0] = '\x01';
  local_24[1] = '\0';
  local_24[2] = '\0';
  local_24[3] = '\0';
  QMessageLogger::warning(local_24,pcVar2);
  return;
}
