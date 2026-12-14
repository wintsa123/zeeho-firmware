// 功能：实现 stackBefore：处理相关业务逻辑；调用 QGraphicsItem::stackBefore、parentItem、QMessageLogger::warning、FUN_41969ce8、QGraphicsItemPrivate::ensureSequentialSiblingIndex，使用字符串 "default"，并访问全局量 LAB_4195ce92，根据条件分支处理。
// 名称：stackBefore
// 地址：0x4195ce60
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::stackBefore(QGraphicsItem const*) */

void __thiscall QGraphicsItem::stackBefore(QGraphicsItem *this,QGraphicsItem *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  if (param_1 == this) {
    return;
  }
  if ((param_1 == (QGraphicsItem *)0x0) ||
     (iVar4 = *(int *)(*(int *)(this + 4) + 0x40), iVar1 = parentItem(param_1), iVar4 != iVar1)) {
    local_2c[4] = 'L';
    local_2c[5] = '\x12';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
LAB_4195ce92:
    local_1c = "default";
    local_20 = "void QGraphicsItem::stackBefore(const QGraphicsItem*)";
    local_24 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicsitem.cpp";
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    QMessageLogger::warning
              (local_2c,"QGraphicsItem::stackUnder: cannot stack under %p, which must be a sibling",
               param_1);
  }
  else {
    iVar1 = *(int *)(*(int *)(this + 4) + 0x40);
    if (iVar1 == 0) {
      iVar1 = *(int *)(*(int *)(this + 4) + 0x3c);
      if (iVar1 == 0) {
        local_2c[4] = 'S';
        local_2c[5] = '\x12';
        local_2c[6] = '\0';
        local_2c[7] = '\0';
        goto LAB_4195ce92;
      }
      iVar1 = *(int *)(iVar1 + 4) + 0x90;
      FUN_41969ce8();
    }
    else {
      iVar1 = *(int *)(iVar1 + 4) + 0x44;
      QGraphicsItemPrivate::ensureSequentialSiblingIndex();
    }
    iVar4 = *(int *)(*(int *)(param_1 + 4) + 0x80);
    iVar6 = *(int *)(*(int *)(this + 4) + 0x80);
    if (iVar4 <= iVar6) {
      FUN_419609da(iVar1);
      QListData::move(iVar1,iVar6);
      for (iVar5 = 0; iVar2 = FUN_4195fee0(iVar1), iVar5 < iVar2; iVar5 = iVar5 + 1) {
        if (iVar5 != iVar4) {
          piVar3 = (int *)FUN_4195ff1a(iVar1,iVar5);
          iVar2 = *(int *)(*(int *)(*piVar3 + 4) + 0x80);
          if ((iVar4 <= iVar2) && (iVar2 <= iVar6)) {
            *(int *)(*(int *)(*piVar3 + 4) + 0x80) = iVar2 + 1;
          }
        }
      }
      *(int *)(*(int *)(this + 4) + 0x80) = iVar4;
      for (iVar5 = 0; iVar2 = FUN_4195fee0(iVar1), iVar5 < iVar2; iVar5 = iVar5 + 1) {
        if (iVar5 != iVar4) {
          piVar3 = (int *)FUN_4195ff1a(iVar1,iVar5);
          iVar2 = (*(int **)(*piVar3 + 4))[0x20];
          if ((iVar4 <= iVar2) && (iVar2 <= iVar6)) {
            (**(code **)(**(int **)(*piVar3 + 4) + 0x28))();
          }
        }
      }
      (**(code **)(**(int **)(this + 4) + 0x28))();
    }
  }
  return;
}
