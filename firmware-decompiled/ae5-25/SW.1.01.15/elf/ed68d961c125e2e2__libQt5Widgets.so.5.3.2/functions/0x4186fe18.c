// 功能：实现 giveFocusAccordingToFocusPolicy：处理相关业务逻辑；调用 QApplicationPrivate::giveFocusAccordingToFocusPolicy、QGuiApplication::styleHints、QStyleHints::setFocusOnTouchRelease、QWidget::isEnabled、QRect::contains，操作全局量 LAB_4186fe60、LAB_4186fe56，根据条件分支处理，包含循环遍历。
// 名称：giveFocusAccordingToFocusPolicy
// 地址：0x4186fe18
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplicationPrivate::giveFocusAccordingToFocusPolicy(QWidget*, QEvent*, QPoint) */

void __thiscall
QApplicationPrivate::giveFocusAccordingToFocusPolicy
          (QApplicationPrivate *this,int param_1,int param_2,int param_4)

{
  ushort uVar1;
  int iVar2;
  QWidget *this_00;
  undefined4 uVar3;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int iStack_1c;

  local_30 = param_2;
  local_2c = param_4;
  QGuiApplication::styleHints();
  iVar2 = QStyleHints::setFocusOnTouchRelease();
  uVar1 = *(ushort *)(param_1 + 8);
  if (uVar1 == 0x1f) {
    uVar3 = 0xf;
    goto LAB_4186fe60;
  }
  if (uVar1 < 0x20) {
    if (uVar1 != 3) {
      if ((uVar1 != 4) && (uVar1 != 2)) {
        return;
      }
      goto LAB_4186fe56;
    }
LAB_4186fe52:
    if (iVar2 == 0) {
      return;
    }
  }
  else {
    if (uVar1 != 0xc2) {
      if (uVar1 != 0xc4) {
        return;
      }
      goto LAB_4186fe52;
    }
LAB_4186fe56:
    if (iVar2 != 0) {
      return;
    }
  }
  uVar3 = 2;
LAB_4186fe60:
  while( true ) {
    if (this == (QApplicationPrivate *)0x0) {
      return;
    }
    iVar2 = QWidget::isEnabled();
    if (iVar2 != 0) {
      iVar2 = *(int *)(this + 0x14);
      local_20 = *(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10);
      local_28 = 0;
      local_24 = 0;
      iStack_1c = *(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14);
      iVar2 = QRect::contains((QPoint *)&local_28,SUB41(&local_30,0));
      if ((iVar2 != 0) && (iVar2 = shouldSetFocus(this,uVar3), iVar2 != 0)) {
        QWidget::setFocus((QWidget *)this,0);
        return;
      }
    }
    if (*(int *)(*(int *)(this + 0x14) + 8) << 0x1f < 0) {
      return;
    }
    if (*(int *)(*(int *)(this + 4) + 0x40) == 0) {
      this_00 = (QWidget *)this;
    }
    else {
      this_00 = (QWidget *)FUN_4186e0fe(*(int *)(*(int *)(this + 4) + 0x40) + 0x18);
      if (this_00 == (QWidget *)0x0) {
        this_00 = (QWidget *)this;
      }
    }
    iVar2 = QWidget::hasFocus(this_00);
    if (iVar2 != 0) break;
    QWidget::pos();
    local_30 = local_30 + local_28;
    local_2c = local_2c + local_24;
    this = *(QApplicationPrivate **)(*(int *)(this + 4) + 8);
  }
  return;
}
