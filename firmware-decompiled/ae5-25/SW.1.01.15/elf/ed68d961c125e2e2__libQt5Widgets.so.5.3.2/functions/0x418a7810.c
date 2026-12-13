// 功能：功能未能确认；可见对 QImage::convertToFormat_inplace、QImage::convertToFormat_helper 的调用。
// 名称：FUN_418a7810
// 地址：0x418a7810
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QPaintDevice * FUN_418a7810(QPaintDevice *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = QImage::convertToFormat_inplace(param_2,param_3,param_4);
  if (iVar1 == 0) {
    QImage::convertToFormat_helper(param_1,param_2,param_3,param_4);
  }
  else {
    QPaintDevice::QPaintDevice(param_1);
    *(code **)param_1 = QFontMetrics::width;
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(param_2 + 0xc) = 0;
  }
  return param_1;
}
