// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41960010、FUN_4195ffbe、FUN_41972108、QGraphicsItem::ungrabMouse、QEvent::QEvent，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4196a048
// 地址：0x4196a048
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4196a048(int param_1,int param_2,byte param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int local_3c [2];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  iVar4 = param_1 + 0xd0;
  local_3c[0] = param_2;
  iVar1 = FUN_41960010(iVar4,local_3c);
  if (iVar1 == 0) {
    iVar1 = FUN_4195ffbe(iVar4);
    if (iVar1 == 0) {
      puVar3 = (undefined4 *)FUN_41972108(iVar4);
      uVar5 = *puVar3;
      if ((int)((uint)*(byte *)(param_1 + 0x69) << 0x1c) < 0) {
        QGraphicsItem::ungrabMouse();
      }
      else {
        QEvent::QEvent((QEvent *)&local_34,0xbb);
        FUN_41969706(param_1,uVar5,(QEvent *)&local_34);
        QEvent::~QEvent((QEvent *)&local_34);
      }
    }
    FUN_41970a3c(iVar4,local_3c);
    *(byte *)(param_1 + 0x69) = *(byte *)(param_1 + 0x69) & 0xf7 | (param_3 & 1) << 3;
    QEvent::QEvent((QEvent *)&local_34,0xba);
    FUN_41969706(param_1,local_3c[0],(QEvent *)&local_34);
    QEvent::~QEvent((QEvent *)&local_34);
  }
  else {
    piVar2 = (int *)FUN_41972108(iVar4);
    if (*piVar2 == local_3c[0]) {
      if ((int)((uint)*(byte *)(param_1 + 0x69) << 0x1c) < 0) {
        *(byte *)(param_1 + 0x69) = *(byte *)(param_1 + 0x69) & 0xf7;
      }
      else {
        local_34 = 1;
        uStack_30 = 0x3b0;
        local_2c =
        "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicsscene.cpp"
        ;
        local_28 = "void QGraphicsScenePrivate::grabMouse(QGraphicsItem*, bool)";
        local_24 = "default";
        QMessageLogger::warning
                  ((char *)&local_34,"QGraphicsItem::grabMouse: already a mouse grabber");
      }
    }
    else {
      local_34 = 1;
      uStack_30 = 0x3b6;
      local_2c =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicsscene.cpp"
      ;
      local_28 = "void QGraphicsScenePrivate::grabMouse(QGraphicsItem*, bool)";
      local_24 = "default";
      puVar3 = (undefined4 *)FUN_41972108(iVar4);
      QMessageLogger::warning
                ((char *)&local_34,"QGraphicsItem::grabMouse: already blocked by mouse grabber: %p",
                 *puVar3);
    }
  }
  return;
}
