// 功能：功能未能确认；可见对 QImage::isNull、QImage 的调用。
// 名称：FUN_000128dc
// 地址：0x128dc
// 组件：libqico.so
// 反编译器：Ghidra 12.2

bool FUN_000128dc(int param_1,QImage *param_2)

{
  int iVar1;
  QImage aQStack_20 [20];

  FUN_00012602(aQStack_20,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 8));
  iVar1 = QImage::isNull();
  if (iVar1 == 0) {
    QImage::operator=(param_2,aQStack_20);
  }
  QImage::~QImage(aQStack_20);
  return iVar1 == 0;
}
