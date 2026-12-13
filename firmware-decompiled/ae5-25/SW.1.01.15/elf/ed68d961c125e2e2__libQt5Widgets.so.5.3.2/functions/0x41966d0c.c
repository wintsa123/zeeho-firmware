// 功能：功能未能确认；可见对 QMetaObject::cast 的调用。
// 名称：bspTreeDepth
// 地址：0x41966d0c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::bspTreeDepth() const */

undefined4 QGraphicsScene::bspTreeDepth(void)

{
  int iVar1;

  iVar1 = QMetaObject::cast((QObject *)&PTR_PTR_41a2f46c);
  if (iVar1 == 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(iVar1 + 4) + 0x7c);
}
