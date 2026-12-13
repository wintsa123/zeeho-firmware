// 功能：调用 QGraphicsView::rubberBandChanged 处理状态变化。
// 名称：FUN_4197a754
// 地址：0x4197a754
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4197a754(QGraphicsView *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  if (param_2 != 0) {
    if (param_2 != 0xc) {
      if (param_2 != 10) {
        return;
      }
      if (*(code **)param_4[1] != QGraphicsView::rubberBandChanged) {
        return;
      }
      if (((undefined4 *)param_4[1])[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    puVar2 = (undefined4 *)*param_4;
    if (param_3 == 1) {
      if (*(int *)param_4[1] == 0) {
        uVar1 = FUN_41971f58();
        goto LAB_4197a80c;
      }
    }
    else if ((param_3 == 6) && (*(int *)param_4[1] == 0)) {
      uVar1 = FUN_4189142c();
LAB_4197a80c:
      *puVar2 = uVar1;
      return;
    }
    *puVar2 = 0xffffffff;
    return;
  }
  switch(param_3) {
  case 0:
    puVar2 = (undefined4 *)param_4[1];
    QGraphicsView::rubberBandChanged
              (*(undefined4 *)param_4[2],((undefined4 *)param_4[2])[1],*(undefined4 *)param_4[3],
               ((undefined4 *)param_4[3])[1],param_1,*puVar2,puVar2[1],puVar2[2],puVar2[3]);
    break;
  case 1:
    QGraphicsView::updateScene(param_1,(QList *)param_4[1]);
    break;
  case 2:
    uVar1 = *(undefined4 *)param_4[2];
    goto LAB_4197a7a2;
  case 3:
    uVar1 = 0xffff;
LAB_4197a7a2:
    puVar2 = (undefined4 *)param_4[1];
LAB_4197a7a4:
    QGraphicsView::invalidateScene(param_1,puVar2,uVar1);
    break;
  case 4:
    puVar2 = &local_18;
    uVar1 = 0xffff;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    goto LAB_4197a7a4;
  case 5:
    QGraphicsView::updateSceneRect(param_1,(QRectF *)param_4[1]);
    break;
  case 6:
    (**(code **)(*(int *)param_1 + 200))(param_1,*(undefined4 *)param_4[1]);
    break;
  case 7:
    QGraphicsViewPrivate::_q_setViewportCursor
              (*(QGraphicsViewPrivate **)(param_1 + 4),(QCursor *)param_4[1]);
    break;
  case 8:
    QGraphicsViewPrivate::_q_unsetViewportCursor(*(QGraphicsViewPrivate **)(param_1 + 4));
  }
  return;
}
