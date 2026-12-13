// 功能：调用 QGraphicsScale::xScaleChanged 处理状态变化。
// 名称：FUN_4197651c
// 地址：0x4197651c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4197651c(QGraphicsScale *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      iVar1 = 0;
      break;
    case 1:
      QGraphicsScale::xScaleChanged(param_1);
      return;
    case 2:
      QGraphicsScale::yScaleChanged(param_1);
      return;
    case 3:
      QGraphicsScale::zScaleChanged(param_1);
      return;
    case 4:
      iVar1 = 4;
      break;
    default:
      goto switchD_41976528_default;
    }
    QMetaObject::activate
              ((QObject *)param_1,(QMetaObject *)&QGraphicsScale::staticMetaObject,iVar1,
               (void **)0x0);
    return;
  }
  if (param_2 == 10) {
    puVar2 = (undefined4 *)*param_4;
    puVar3 = (undefined4 *)param_4[1];
    if (((code *)*puVar3 == QGraphicsScale::originChanged) && (puVar3[1] == 0)) {
      *puVar2 = 0;
    }
    if (((code *)*puVar3 == QGraphicsScale::xScaleChanged) && (puVar3[1] == 0)) {
      *puVar2 = 1;
    }
    if (((code *)*puVar3 == QGraphicsScale::yScaleChanged) && (puVar3[1] == 0)) {
      *puVar2 = 2;
    }
    if (((code *)*puVar3 == QGraphicsScale::zScaleChanged) && (puVar3[1] == 0)) {
      *puVar2 = 3;
    }
    if (((code *)*puVar3 == QGraphicsScale::scaleChanged) && (puVar3[1] == 0)) {
      *puVar2 = 4;
    }
  }
switchD_41976528_default:
  return;
}
