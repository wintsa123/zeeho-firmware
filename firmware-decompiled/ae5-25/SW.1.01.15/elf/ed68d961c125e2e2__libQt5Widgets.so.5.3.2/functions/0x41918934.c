// 功能：功能未能确认；可见对 QWidget::sizeHint 的调用。
// 名称：sizeHint
// 地址：0x41918934
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialog::sizeHint() const */

void QDialog::sizeHint(void)

{
  int *in_r0;
  int in_r1;
  int iVar1;
  int local_38;
  int local_30;
  int local_2c;
  undefined1 auStack_28 [4];
  int local_24;

  iVar1 = *(int *)(in_r1 + 4);
  if (*(int *)(iVar1 + 0x10c) == 0) {
    QWidget::sizeHint();
  }
  else if (*(int *)(iVar1 + 0x108) == 1) {
    QWidget::sizeHint();
    QWidget::sizeHint();
    (**(code **)(**(int **)(iVar1 + 0x10c) + 0x38))(auStack_28);
    *in_r0 = local_38;
    if (local_2c < local_24) {
      in_r0[1] = local_24;
    }
    else {
      in_r0[1] = local_2c;
    }
  }
  else {
    QWidget::sizeHint();
    (**(code **)(**(int **)(iVar1 + 0x10c) + 0x38))(&local_30);
    if (local_38 < local_30) {
      local_38 = local_30;
    }
    QWidget::sizeHint();
    *in_r0 = local_38;
    in_r0[1] = local_24;
  }
  return;
}
