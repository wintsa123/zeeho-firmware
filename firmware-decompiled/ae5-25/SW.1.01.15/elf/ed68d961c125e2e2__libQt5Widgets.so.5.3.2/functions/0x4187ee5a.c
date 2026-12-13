// 功能：功能未能确认；可见对 QWidget::sizePolicy、QWidget::layout 的调用。
// 名称：expandingDirections
// 地址：0x4187ee5a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetItem::expandingDirections() const */

uint QWidgetItem::expandingDirections(void)

{
  int *in_r0;
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 local_14 [2];

  iVar1 = (**(code **)(*in_r0 + 0x20))();
  if (iVar1 == 0) {
    local_14[0] = QWidget::sizePolicy((QWidget *)in_r0[2]);
    uVar2 = FUN_4187f7c0(local_14);
    iVar1 = QWidget::layout((QWidget *)in_r0[2]);
    if (iVar1 != 0) {
      iVar1 = QWidget::sizePolicy((QWidget *)in_r0[2]);
      if (iVar1 << 0xf < 0) {
        piVar3 = (int *)QWidget::layout((QWidget *)in_r0[2]);
        iVar1 = (**(code **)(*piVar3 + 0x3c))();
        if (iVar1 << 0x1f < 0) {
          uVar2 = uVar2 | 1;
        }
      }
      iVar1 = QWidget::sizePolicy((QWidget *)in_r0[2]);
      if (iVar1 << 0xb < 0) {
        piVar3 = (int *)QWidget::layout((QWidget *)in_r0[2]);
        iVar1 = (**(code **)(*piVar3 + 0x3c))();
        if (iVar1 << 0x1e < 0) {
          uVar2 = uVar2 | 2;
        }
      }
    }
    if ((in_r0[1] & 0x1fU) != 0) {
      uVar2 = uVar2 & 0xfffffffe;
    }
    if ((in_r0[1] & 0x1e0U) != 0) {
      uVar2 = uVar2 & 0xfffffffd;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
