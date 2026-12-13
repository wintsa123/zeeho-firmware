// 功能：功能未能确认；可见调用方 QImage::allGray。
// 名称：FUN_41af4dd8
// 地址：0x41af4dd8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41af4dd8(uint param_1)

{
  uint uVar1;

  uVar1 = (param_1 & 0xffff) >> 8;
  if (uVar1 == (param_1 & 0xffffff) >> 0x10) {
    return (param_1 & 0xff) == uVar1;
  }
  return false;
}
