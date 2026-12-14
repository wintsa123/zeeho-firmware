// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QImage::depth、operator_new、QRasterPlatformPixmap::QRasterPlatformPixmap、QRasterPlatformPixmap::fromImage、QPixmap::QPixmap，返回处理结果。
// 名称：FUN_41aff2ee
// 地址：0x41aff2ee
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPixmap * FUN_41aff2ee(QPixmap *param_1,QImage *param_2)

{
  int iVar1;
  QPlatformPixmap *pQVar2;

  iVar1 = QImage::depth(param_2);
  pQVar2 = operator_new(0x44);
  QRasterPlatformPixmap::QRasterPlatformPixmap((QRasterPlatformPixmap *)pQVar2,iVar1 == 1);
  QRasterPlatformPixmap::fromImage(pQVar2,param_2,0);
  QPixmap::QPixmap(param_1,pQVar2);
  return param_1;
}
