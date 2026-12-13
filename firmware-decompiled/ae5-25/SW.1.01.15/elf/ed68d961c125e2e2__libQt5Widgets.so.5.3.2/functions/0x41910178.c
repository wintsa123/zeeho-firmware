// 功能：QWidgetLineControl：处理定时器事件。
// 名称：timerEvent
// 地址：0x41910178
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetLineControl::timerEvent(QTimerEvent*) */

void __thiscall QWidgetLineControl::timerEvent(QWidgetLineControl *this,QTimerEvent *param_1)

{
  int iVar1;
  int local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  iVar1 = *(int *)(param_1 + 0xc);
  if (*(int *)(this + 0x2c) == iVar1) {
    this[0x25] = (QWidgetLineControl)((byte)this[0x25] & 0xfd | ((byte)this[0x25] ^ 2) & 2);
    FUN_418e35a0(&local_24,this);
    if (*(int *)(local_24 + 4) == 0) {
      cursorRect();
    }
    else {
      local_20 = 0;
      uStack_1c = 0;
      local_18 = 0xffffffff;
      uStack_14 = 0xffffffff;
    }
    updateNeeded(this,(QRect *)&local_20);
    FUN_4186e0ca(&local_24);
  }
  else if (*(int *)(this + 0x30) == iVar1) {
    QObject::killTimer((int)this);
    *(undefined4 *)(this + 0x30) = 0;
    clear(this);
  }
  else if (*(int *)(this + 0x4c) == iVar1) {
    QObject::killTimer((int)this);
    *(undefined4 *)(this + 0x4c) = 0;
  }
  else if (*(int *)(this + 0x8c) == iVar1) {
    QObject::killTimer((int)this);
    *(undefined4 *)(this + 0x8c) = 0;
    updateDisplayText(this,false);
  }
  return;
}
