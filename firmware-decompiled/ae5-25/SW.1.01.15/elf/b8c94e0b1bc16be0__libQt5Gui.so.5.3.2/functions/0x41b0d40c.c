// 功能：功能未能确认；通过 *piVar1 + 0x48 处的函数指针间接调用。
// 名称：alphaMapForGlyph
// 地址：0x41b0d40c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngineMulti::alphaMapForGlyph(unsigned int, QTransform const&) */

uint QFontEngineMulti::alphaMapForGlyph(uint param_1,QTransform *param_2)

{
  int *piVar1;
  uint in_r2;

  piVar1 = (int *)FUN_41b0f908(param_2,in_r2 >> 0x18);
  (**(code **)(*piVar1 + 0x48))(param_1,piVar1,in_r2 & 0xffffff);
  return param_1;
}
