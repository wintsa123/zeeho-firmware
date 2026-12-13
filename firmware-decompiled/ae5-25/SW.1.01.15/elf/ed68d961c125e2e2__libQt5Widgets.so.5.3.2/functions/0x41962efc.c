// 功能：功能未能确认；可见对 isActivated、QGraphicsLayoutItem::parentLayoutItem 的调用。
// 名称：widgetEvent
// 地址：0x41962efc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLayout::widgetEvent(QEvent*) */

void __thiscall QGraphicsLayout::widgetEvent(QGraphicsLayout *this,QEvent *param_1)

{
  short sVar1;
  int iVar2;
  QGraphicsLayoutItem *this_00;
  code *pcVar3;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  sVar1 = *(short *)(param_1 + 8);
  if (sVar1 == 0x5a) {
    (**(code **)(*(int *)this + 0x18))();
  }
  else {
    if (sVar1 == 0xb5) {
      iVar2 = isActivated(this);
      if (iVar2 != 0) {
        pcVar3 = *(code **)(*(int *)this + 8);
        this_00 = (QGraphicsLayoutItem *)
                  QGraphicsLayoutItem::parentLayoutItem((QGraphicsLayoutItem *)this);
        QGraphicsLayoutItem::contentsRect(this_00);
        local_20 = extraout_s0;
        local_1c = extraout_s1;
        local_18 = extraout_s2;
        local_14 = extraout_s3;
        (*pcVar3)(this,&local_20);
        return;
      }
    }
    else if (sVar1 != 0x4c) {
      return;
    }
    activate();
  }
  return;
}
