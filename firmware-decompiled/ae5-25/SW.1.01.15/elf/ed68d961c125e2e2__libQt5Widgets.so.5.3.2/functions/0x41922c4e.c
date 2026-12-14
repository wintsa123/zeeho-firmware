// 功能：实现 state：处理相关业务逻辑；调用 QAccessibleWidget::state、widget、FUN_418739be、QWidget::focusPolicy、QWidget::hasFocus，根据条件分支处理，返回处理结果。
// 名称：state
// 地址：0x41922c4e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleWidget::state() const */

void QAccessibleWidget::state(void)

{
  byte *in_r0;
  QWidget *this;
  int iVar1;
  QAccessibleWidget *in_r1;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  in_r0[0] = 0;
  in_r0[1] = 0;
  in_r0[2] = 0;
  in_r0[3] = 0;
  in_r0[4] = 0;
  in_r0[5] = 0;
  in_r0[6] = 0;
  in_r0[7] = 0;
  this = (QWidget *)widget(in_r1);
  iVar1 = FUN_418739be(this,0xf);
  if (iVar1 == 0) {
    in_r0[2] = in_r0[2] | 2;
  }
  iVar1 = QWidget::focusPolicy(this);
  if (iVar1 != 0) {
    *in_r0 = *in_r0 | 4;
  }
  iVar1 = QWidget::hasFocus(this);
  if (iVar1 != 0) {
    *in_r0 = *in_r0 | 8;
  }
  iVar1 = FUN_418739be(this,0);
  if (iVar1 != 0) {
    *in_r0 = *in_r0 | 1;
  }
  if (*(int *)(*(int *)(this + 0x14) + 8) << 0x1f < 0) {
    if (*(int *)(*(int *)(this + 0x14) + 8) << 0x12 < 0) {
      in_r0[2] = in_r0[2] | 0x10;
    }
    QWidget::minimumSize();
    QWidget::maximumSize();
    if ((local_20 != local_18) || (local_1c != local_14)) {
      in_r0[2] = in_r0[2] | 8;
    }
    iVar1 = QWidget::isActiveWindow(this);
    if (iVar1 != 0) {
      in_r0[3] = in_r0[3] | 0x40;
    }
  }
  return;
}
