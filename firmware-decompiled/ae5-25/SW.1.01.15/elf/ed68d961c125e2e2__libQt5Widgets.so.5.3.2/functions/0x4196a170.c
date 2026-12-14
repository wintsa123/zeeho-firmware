// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41960010、FUN_4195ffbe、QEvent::QEvent、FUN_41972108、FUN_41969706，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4196a170
// 地址：0x4196a170
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4196a170(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int local_34 [2];
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar4 = param_1 + 0xd4;
  local_34[0] = param_2;
  iVar1 = FUN_41960010(iVar4,local_34);
  if (iVar1 == 0) {
    iVar1 = FUN_4195ffbe(iVar4);
    if (iVar1 == 0) {
      QEvent::QEvent((QEvent *)&local_2c,0xbd);
      puVar3 = (undefined4 *)FUN_41972108(iVar4);
      FUN_41969706(param_1,*puVar3,(QEvent *)&local_2c);
      QEvent::~QEvent((QEvent *)&local_2c);
    }
    FUN_41970a3c(iVar4,local_34);
    QEvent::QEvent((QEvent *)&local_2c,0xbc);
    FUN_41969706(param_1,local_34[0],(QEvent *)&local_2c);
    QEvent::~QEvent((QEvent *)&local_2c);
  }
  else {
    piVar2 = (int *)FUN_41972108(iVar4);
    local_2c = 1;
    if (*piVar2 == local_34[0]) {
      local_28 = 0x411;
      local_24 =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicsscene.cpp"
      ;
      local_20 = "void QGraphicsScenePrivate::grabKeyboard(QGraphicsItem*)";
      local_1c = "default";
      QMessageLogger::warning
                ((char *)&local_2c,"QGraphicsItem::grabKeyboard: already a keyboard grabber");
    }
    else {
      local_28 = 0x413;
      local_24 =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicsscene.cpp"
      ;
      local_20 = "void QGraphicsScenePrivate::grabKeyboard(QGraphicsItem*)";
      local_1c = "default";
      puVar3 = (undefined4 *)FUN_41972108(iVar4);
      QMessageLogger::warning
                ((char *)&local_2c,
                 "QGraphicsItem::grabKeyboard: already blocked by keyboard grabber: %p",*puVar3);
    }
  }
  return;
}
