// 功能：功能未能确认；可见对 QWidget::sizePolicy、QWidget::setSizePolicy 的调用。
// 名称：FUN_418dea3e
// 地址：0x418dea3e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418dea3e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  QWidget *this;
  uint uVar2;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  *(undefined1 *)(param_1 + 0x134) = 0;
  this = *(QWidget **)(param_1 + 4);
  iStack_20 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  if ((int)((uint)*(byte *)(param_1 + 0x15c) << 0x1b) < 0) {
    uVar1 = QWidget::sizePolicy(this);
    uVar2 = uVar1 & 0xdfffffff | ((*(ushort *)(param_1 + 0x158) & 0x1fff) >> 0xc) << 0x1d;
    uVar1 = QWidget::sizePolicy(this);
    if (uVar2 != uVar1) {
      QWidget::setSizePolicy(this,uVar2);
    }
    *(byte *)(param_1 + 0x15c) = *(byte *)(param_1 + 0x15c) | 2;
  }
  QWidget::updateGeometry(this);
  QWidget::contentsRect();
  QWidget::update(this,(QRect *)&iStack_20);
  return;
}
