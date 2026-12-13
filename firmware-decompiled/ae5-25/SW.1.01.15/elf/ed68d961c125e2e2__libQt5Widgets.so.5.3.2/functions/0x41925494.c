// 功能：功能未能确认；可见对 currentIndex 的调用。
// 名称：inputMethodEvent
// 地址：0x41925494
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::inputMethodEvent(QInputMethodEvent*) */

void __thiscall
QAbstractItemView::inputMethodEvent(QAbstractItemView *this,QInputMethodEvent *param_1)

{
  int iVar1;
  code *pcVar2;
  undefined1 auStack_28 [20];

  if ((*(int *)(*(int *)(param_1 + 0x14) + 4) != 0) || (*(int *)(*(int *)(param_1 + 0xc) + 4) != 0))
  {
    pcVar2 = *(code **)(*(int *)this + 0x160);
    currentIndex();
    iVar1 = (*pcVar2)(this,auStack_28,0x10,param_1);
    if (iVar1 != 0) {
      return;
    }
    if (*(int *)(*(int *)(param_1 + 0x14) + 4) != 0) {
      (**(code **)(*(int *)this + 0xe0))(this,param_1 + 0x14);
    }
  }
  param_1[10] = (QInputMethodEvent)((byte)param_1[10] & 0xfb);
  return;
}
