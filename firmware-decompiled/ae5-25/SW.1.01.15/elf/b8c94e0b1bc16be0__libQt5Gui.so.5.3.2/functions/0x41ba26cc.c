// 功能：功能未能确认；可见函数指针操作。
// 名称：textureMapForGlyph
// 地址：0x41ba26cc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextureGlyphCache::textureMapForGlyph(unsigned int, QFixed) const */

undefined4 QTextureGlyphCache::textureMapForGlyph(undefined4 param_1,int param_2)

{
  code *pcVar1;
  int iVar2;

  iVar2 = **(int **)(param_2 + 0x3c);
  if (*(int *)(param_2 + 8) == 3) {
    pcVar1 = *(code **)(iVar2 + 0x50);
  }
  else if (*(int *)(param_2 + 8) == 4) {
    pcVar1 = *(code **)(iVar2 + 0x54);
  }
  else {
    pcVar1 = *(code **)(iVar2 + 0x4c);
  }
  (*pcVar1)();
  return param_1;
}
