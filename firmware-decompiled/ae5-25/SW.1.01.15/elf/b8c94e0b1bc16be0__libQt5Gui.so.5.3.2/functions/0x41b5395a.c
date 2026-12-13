// 功能：功能未能确认；可见对 findGlyph 的调用。
// 名称：recalcAdvances
// 地址：0x41b5395a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngineQPA::recalcAdvances(QGlyphLayout*, QFlags<QFontEngine::ShaperFlag>) const */

void QFontEngineQPA::recalcAdvances(QFontEngineQPA *param_1,int param_2)

{
  int iVar1;
  int iVar2;

  for (iVar2 = 0; iVar2 < *(int *)(param_2 + 0x14); iVar2 = iVar2 + 1) {
    iVar1 = findGlyph(param_1,*(uint *)(*(int *)(param_2 + 4) + iVar2 * 4));
    if (iVar1 != 0) {
      *(int *)(*(int *)(param_2 + 8) + iVar2 * 4) = (int)*(char *)(iVar1 + 5) << 6;
    }
  }
  return;
}
