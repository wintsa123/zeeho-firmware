// 功能：功能未能确认；通过 *piVar1 + 0x40 处的函数指针间接调用。
// 名称：alphaMapForGlyph
// 地址：0x41b0d3c8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngineMulti::alphaMapForGlyph(unsigned int) */

uint QFontEngineMulti::alphaMapForGlyph(uint param_1)

{
  int *piVar1;
  uint in_r2;

  piVar1 = (int *)FUN_41b0f908();
  (**(code **)(*piVar1 + 0x40))(param_1,piVar1,in_r2 & 0xffffff);
  return param_1;
}
