// 功能：实现 focusOutEvent：处理相关业务逻辑；调用 QGraphicsScene::focusOutEvent、QFocusEvent::reason、setFocusItem、FUN_41971900、FUN_4196a6da，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：focusOutEvent
// 地址：0x4196ae50
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::focusOutEvent(QFocusEvent*) */

void QGraphicsScene::focusOutEvent(QFocusEvent *param_1)

{
  undefined4 uVar1;
  undefined4 in_r3;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  *(byte *)(iVar2 + 0x69) = *(byte *)(iVar2 + 0x69) & 0xfb;
  *(undefined4 *)(iVar2 + 0xb0) = *(undefined4 *)(iVar2 + 0xa8);
  uVar1 = QFocusEvent::reason();
  setFocusItem((QGraphicsScene *)param_1,0,uVar1);
  if (*(int *)(*(int *)(iVar2 + 200) + 0xc) == *(int *)(*(int *)(iVar2 + 200) + 8)) {
    return;
  }
  FUN_41971900(iVar2 + 200);
  FUN_4196a6da(iVar2,*(undefined4 *)
                      (*(int *)(iVar2 + 200) + *(int *)(*(int *)(iVar2 + 200) + 8) * 4 + 0x10),0,
               in_r3);
  return;
}
