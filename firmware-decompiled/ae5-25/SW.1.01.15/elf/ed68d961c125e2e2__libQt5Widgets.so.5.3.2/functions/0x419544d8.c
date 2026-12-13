// 功能：功能未能确认；可见函数指针操作。
// 名称：dragLeaveEvent
// 地址：0x419544d8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::dragLeaveEvent(QGraphicsSceneDragDropEvent*) */

void __thiscall
QGraphicsItem::dragLeaveEvent(QGraphicsItem *this,QGraphicsSceneDragDropEvent *param_1)

{
  int iVar1;

  iVar1 = (**(code **)(**(int **)(this + 4) + 0x1c))();
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x419544fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(this + -8) + 0xb0))(this + -8,param_1);
  return;
}
