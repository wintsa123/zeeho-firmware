// 功能：功能未能确认；可见对 QImage::QImage、QImage 的调用。
// 名称：FUN_00011e6a
// 地址：0x11e6a
// 组件：libqico.so
// 反编译器：Ghidra 12.2

void FUN_00011e6a(int param_1)

{
  undefined4 uVar1;
  QImage aQStack_20 [12];
  undefined4 local_14;

  QImage::QImage(aQStack_20);
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xc) = local_14;
  local_14 = uVar1;
  QImage::~QImage(aQStack_20);
  return;
}
