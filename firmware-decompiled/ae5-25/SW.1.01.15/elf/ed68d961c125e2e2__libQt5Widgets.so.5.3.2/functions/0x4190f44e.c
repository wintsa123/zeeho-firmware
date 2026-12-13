// 功能：QWidgetLineControl：设置 CursorBlinkPeriod。
// 名称：setCursorBlinkPeriod
// 地址：0x4190f44e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetLineControl::setCursorBlinkPeriod(int) */

void __thiscall QWidgetLineControl::setCursorBlinkPeriod(QWidgetLineControl *this,int param_1)

{
  undefined4 uVar1;
  int local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  if (*(int *)(this + 0x28) != param_1) {
    if (*(int *)(this + 0x2c) != 0) {
      QObject::killTimer((int)this);
    }
    if ((param_1 < 1) || ((int)((uint)(byte)this[0x24] << 0x1d) < 0)) {
      *(undefined4 *)(this + 0x2c) = 0;
      if ((int)((uint)(byte)this[0x25] << 0x1e) < 0) {
        FUN_418e35a0(&local_2c,this);
        if (*(int *)(local_2c + 4) == 0) {
          cursorRect();
        }
        else {
          local_28 = 0;
          uStack_24 = 0;
          local_20 = 0xffffffff;
          uStack_1c = 0xffffffff;
        }
        updateNeeded(this,(QRect *)&local_28);
        FUN_4186e0ca(&local_2c);
      }
    }
    else {
      uVar1 = QObject::startTimer(this,param_1 >> 1);
      this[0x25] = (QWidgetLineControl)((byte)this[0x25] | 2);
      *(undefined4 *)(this + 0x2c) = uVar1;
    }
    *(int *)(this + 0x28) = param_1;
  }
  return;
}
