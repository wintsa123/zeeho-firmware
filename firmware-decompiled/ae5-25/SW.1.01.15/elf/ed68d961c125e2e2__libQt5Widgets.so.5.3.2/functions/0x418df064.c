// 功能：功能未能确认；可见对 QWidgetTextControl::processEvent 的调用。
// 名称：FUN_418df064
// 地址：0x418df064
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418df064(int param_1,QEvent *param_2)

{
  QWidgetTextControl *this;
  QWidget *pQVar1;
  undefined8 uVar2;
  float local_28;
  float local_24;

  if ((((int)((uint)*(byte *)(param_1 + 0x15c) << 0x1b) < 0) &&
      (this = *(QWidgetTextControl **)(param_1 + 0x164), this != (QWidgetTextControl *)0x0)) &&
     (*(int *)(param_1 + 0x16c) != 0)) {
    pQVar1 = *(QWidget **)(param_1 + 4);
    uVar2 = FUN_418defc0();
    local_24 = -(float)((ulonglong)uVar2 >> 0x20);
    local_28 = -(float)uVar2;
    QWidgetTextControl::processEvent(this,param_2,(QPointF *)&local_28,pQVar1);
  }
  else {
    param_2[10] = (QEvent)((byte)param_2[10] & 0xfb);
  }
  return;
}
