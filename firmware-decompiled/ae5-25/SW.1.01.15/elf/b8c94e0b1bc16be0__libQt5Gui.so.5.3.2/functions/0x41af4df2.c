// 功能：功能未能确认；可见调用方 QImage::fill。
// 名称：FUN_41af4df2
// 地址：0x41af4df2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41af4df2(uint param_1)

{
  uint uVar1;
  uint uVar2;

  uVar2 = (param_1 >> 0x18) * (param_1 & 0xff00ff);
  uVar1 = ((param_1 & 0xffff) >> 8) * (param_1 >> 0x18);
  return param_1 & 0xff000000 | uVar1 + 0x80 + (uVar1 >> 8) & 0xff00 |
         (uVar2 >> 8 & 0xff00ff) + uVar2 + 0x800080 >> 8 & 0xff00ff;
}
