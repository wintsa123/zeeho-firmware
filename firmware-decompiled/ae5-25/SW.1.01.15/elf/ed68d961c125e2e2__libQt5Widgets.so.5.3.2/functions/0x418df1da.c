// 功能：功能未能确认；可见对 QObject::disconnect、QWidget::setCursor 的调用。
// 名称：FUN_418df1da
// 地址：0x418df1da
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418df1da(int param_1,undefined4 *param_2)

{
  QObject *pQVar1;
  undefined4 *puVar2;
  QObject *pQVar3;
  int iVar4;
  undefined4 *local_14;

  local_14 = param_2;
  if (*(int **)(param_1 + 0x164) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x164) + 0x10))();
  }
  *(undefined4 *)(param_1 + 0x164) = 0;
  *(byte *)(param_1 + 0x15c) = *(byte *)(param_1 + 0x15c) & 0xcf;
  if (*(int **)(param_1 + 0x148) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x148) + 4))();
  }
  *(undefined4 *)(param_1 + 0x148) = 0;
  if (*(int **)(param_1 + 0x14c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x14c) + 4))();
  }
  *(undefined4 *)(param_1 + 0x14c) = 0;
  if (*(int **)(param_1 + 0x144) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x144) + 4))();
  }
  *(undefined4 *)(param_1 + 0x144) = 0;
  puVar2 = *(undefined4 **)(param_1 + 0x140);
  if (puVar2 != &QArrayData::shared_null) {
    *(undefined4 **)(param_1 + 0x140) = &QArrayData::shared_null;
    local_14 = puVar2;
    FUN_4186e0ca(&local_14);
  }
  iVar4 = param_1 + 0x150;
  pQVar3 = *(QObject **)(param_1 + 4);
  pQVar1 = (QObject *)FUN_4186e0fe(iVar4);
  if (pQVar1 != (QObject *)0x0) {
    QObject::disconnect(pQVar1,"2resized(QSize)",pQVar3,"1_q_movieResized(QSize)");
    pQVar1 = (QObject *)FUN_4186e0fe(iVar4);
    QObject::disconnect(pQVar1,"2updated(QRect)",pQVar3,"1_q_movieUpdated(QRect)");
  }
  FUN_4186e10c(iVar4,0);
  if ((int)((uint)*(byte *)(param_1 + 0x171) << 0x1e) < 0) {
    if ((int)((uint)*(byte *)(param_1 + 0x171) << 0x1f) < 0) {
      QWidget::setCursor((QCursor *)pQVar3);
    }
    else {
      QWidget::unsetCursor();
    }
  }
  *(byte *)(param_1 + 0x171) = *(byte *)(param_1 + 0x171) & 0xfc;
  return;
}
