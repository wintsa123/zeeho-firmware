// 功能：功能未能确认；可见对 QPixmap::toImage、QImage 的调用。
// 名称：FUN_41b5eef6
// 地址：0x41b5eef6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b5eef6(int param_1)

{
  undefined4 uVar1;
  QImage aQStack_20 [12];
  undefined4 local_14;

  if (*(int *)(param_1 + 0x44) != 0) {
    QPixmap::toImage();
    uVar1 = *(undefined4 *)(param_1 + 0x54);
    *(undefined4 *)(param_1 + 0x54) = local_14;
    local_14 = uVar1;
    QImage::~QImage(aQStack_20);
  }
  return;
}
