// 功能：QRasterPlatformPixmap：设置 DevicePixelRatio。
// 名称：setDevicePixelRatio
// 地址：0x41afee3a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPlatformPixmap::setDevicePixelRatio(float) */

void QRasterPlatformPixmap::setDevicePixelRatio(float param_1)

{
  int in_r0;

  QImage::setDevicePixelRatio((QImage *)(in_r0 + 0x34),param_1);
  return;
}
