// 功能：功能未能确认；可见对 QWidgetPrivate::frameStrut 的调用。
// 名称：frameSize
// 地址：0x41881ad0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::frameSize() const */

void QWidget::frameSize(void)

{
  int *in_r0;
  int in_r1;
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  uVar3 = *(uint *)(*(int *)(in_r1 + 0x14) + 8);
  if (((int)(uVar3 << 0x1f) < 0) && ((uVar3 & 0xff) != 9)) {
    QWidgetPrivate::frameStrut();
    iVar1 = *(int *)(in_r1 + 0x14);
    iVar4 = *(int *)(iVar1 + 0x1c);
    iVar2 = *(int *)(iVar1 + 0x14);
    *in_r0 = (*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10)) + 1 + local_20 + local_18;
    in_r0[1] = (iVar4 - iVar2) + 1 + local_1c + local_14;
  }
  else {
    FUN_41876a52();
  }
  return;
}
