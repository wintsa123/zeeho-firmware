// 功能：QRasterPlatformPixmap：创建 CompatiblePlatformPixmap。
// 名称：createCompatiblePlatformPixmap
// 地址：0x41aff188
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPlatformPixmap::createCompatiblePlatformPixmap() const */

QRasterPlatformPixmap * __thiscall
QRasterPlatformPixmap::createCompatiblePlatformPixmap(QRasterPlatformPixmap *this)

{
  QRasterPlatformPixmap *pQVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(this + 0x1c);
  pQVar1 = operator_new(0x44);
  QRasterPlatformPixmap(pQVar1,uVar2);
  return pQVar1;
}
