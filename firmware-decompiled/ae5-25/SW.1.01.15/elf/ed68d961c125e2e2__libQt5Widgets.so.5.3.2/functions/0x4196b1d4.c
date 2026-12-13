// 功能：由 QGraphicsScene::qt_metacall（0x4196ff24）转入，按元方法编号分派调用，支持按信号指针反查编号。
// 名称：FUN_4196b1d4
// 地址：0x4196b1d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4196b1d4(QGraphicsScene *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  QRectF *pQVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  pQVar3 = (QRectF *)&local_20;
  puVar5 = &local_20;
  if (param_2 != 0) {
    if (param_2 == 0xc) {
      puVar5 = (undefined4 *)*param_4;
      if ((param_3 == 0) && (*(int *)param_4[1] == 0)) {
        uVar2 = FUN_41971f58();
        *puVar5 = uVar2;
        return;
      }
      *puVar5 = 0xffffffff;
      return;
    }
    if (param_2 != 10) {
      return;
    }
    puVar5 = (undefined4 *)*param_4;
    puVar4 = (undefined4 *)param_4[1];
    if (((code *)*puVar4 == QGraphicsScene::changed) && (puVar4[1] == 0)) {
      *puVar5 = 0;
    }
    if (((code *)*puVar4 == QGraphicsScene::sceneRectChanged) && (puVar4[1] == 0)) {
      *puVar5 = 1;
    }
    if (((code *)*puVar4 == QGraphicsScene::selectionChanged) && (puVar4[1] == 0)) {
      *puVar5 = 2;
    }
    if ((code *)*puVar4 != QGraphicsScene::focusItemChanged) {
      return;
    }
    if (puVar4[1] == 0) {
      *puVar5 = 3;
      return;
    }
    return;
  }
  switch(param_3) {
  // 变化，转交 changed。
  case 0:
    QGraphicsScene::changed(param_1,(QList *)param_4[1]);
    break;
  // 从参数表取值并调用 sceneRectChanged。
  case 1:
    QGraphicsScene::sceneRectChanged(param_1,(QRectF *)param_4[1]);
    break;
  // 分派至 selectionChanged。
  case 2:
    QGraphicsScene::selectionChanged(param_1);
    break;
  // 从参数表取出多项参数传给 focusItemChanged。
  case 3:
    QGraphicsScene::focusItemChanged
              (param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2],*(undefined4 *)param_4[3]
              );
    break;
  // 转入共享处理分支 LAB_4196b228。
  case 4:
    pQVar3 = (QRectF *)param_4[1];
    goto LAB_4196b228;
  // 更新，转交 update。
  case 5:
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
LAB_4196b228:
    QGraphicsScene::update(param_1,pQVar3);
    break;
  // 转入共享处理分支 LAB_4196b240。
  case 6:
    uVar2 = *(undefined4 *)param_4[2];
    goto LAB_4196b240;
  // 从参数表取值并调用 invalidate。
  case 7:
    uVar2 = 0xffff;
LAB_4196b240:
    puVar5 = (undefined4 *)param_4[1];
LAB_4196b242:
    QGraphicsScene::invalidate(param_1,puVar5,uVar2);
    break;
  // 转入共享处理分支 LAB_4196b242。
  case 8:
    uVar2 = 0xffff;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    goto LAB_4196b242;
  // 分派至 advance。
  case 9:
    QGraphicsScene::advance(param_1);
    break;
  // 分派至 clearSelection。
  case 10:
    QGraphicsScene::clearSelection();
    break;
  // 清除，转交 clear。
  case 0xb:
    QGraphicsScene::clear(param_1);
    break;
  // 从参数表取值并调用 focusNextPrevChild。
  case 0xc:
    uVar1 = QGraphicsScene::focusNextPrevChild(param_1,*(bool *)param_4[1]);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar1;
    }
    break;
  // 调用 FUN_41968b28。
  case 0xd:
    FUN_41968b28(*(undefined4 *)(param_1 + 4));
    break;
  // 调用 FUN_41969e4c。
  case 0xe:
    FUN_41969e4c(*(undefined4 *)(param_1 + 4));
    break;
  // 调用 FUN_41968d18。
  case 0xf:
    FUN_41968d18(*(undefined4 *)(param_1 + 4));
    break;
  // 调用 FUN_41968e10。
  case 0x10:
    FUN_41968e10(*(undefined4 *)(param_1 + 4));
  }
  return;
}
