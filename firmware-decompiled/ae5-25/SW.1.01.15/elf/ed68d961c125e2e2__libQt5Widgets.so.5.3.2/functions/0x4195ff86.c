// 功能：功能未能确认；可见对 QGraphicsItemPrivate::ensureSceneTransformRecursive 的调用。
// 名称：FUN_4195ff86
// 地址：0x4195ff86
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4195ff86(QGraphicsItemPrivate *param_1,undefined4 param_2,undefined4 param_3)

{
  QGraphicsItem *local_c;
  undefined4 uStack_8;

  local_c = *(QGraphicsItem **)(param_1 + 0xb4);
  uStack_8 = param_3;
  QGraphicsItemPrivate::ensureSceneTransformRecursive(param_1,&local_c);
  return;
}
