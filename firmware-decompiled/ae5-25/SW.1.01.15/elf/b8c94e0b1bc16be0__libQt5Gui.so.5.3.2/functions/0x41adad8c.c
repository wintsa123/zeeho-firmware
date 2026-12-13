// 功能：QPlatformIntegration：创建 PlatformPixmap。
// 名称：createPlatformPixmap
// 地址：0x41adad8c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformIntegration::createPlatformPixmap(QPlatformPixmap::PixelType) const */

QRasterPlatformPixmap * __thiscall
QPlatformIntegration::createPlatformPixmap(undefined4 param_1,undefined4 param_2)

{
  QRasterPlatformPixmap *pQVar1;

  pQVar1 = operator_new(0x44);
  QRasterPlatformPixmap::QRasterPlatformPixmap(pQVar1,param_2);
  return pQVar1;
}
