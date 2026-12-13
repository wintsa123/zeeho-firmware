// 功能：功能未能确认；可见对 QImage::copy、QImage::QImage 的调用。
// 名称：FUN_41ba6710
// 地址：0x41ba6710
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QImage * FUN_41ba6710(QImage *param_1,QImage *param_2)

{
  if ((*(byte *)(*(int *)(param_2 + 0xc) + 0x40) & 1) == 0) {
    QImage::copy((QRect *)param_1);
  }
  else {
    QImage::QImage(param_1,param_2);
  }
  return param_1;
}
