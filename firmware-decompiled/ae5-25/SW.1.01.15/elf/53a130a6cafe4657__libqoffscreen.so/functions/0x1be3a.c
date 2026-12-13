// 功能：QFontEngineFT：添加 GlyphsToPath。
// 名称：addGlyphsToPath
// 地址：0x1be3a
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::addGlyphsToPath(unsigned int*, QFixedPoint*, int, QPainterPath*,
   QFlags<QTextItem::RenderFlag>) */

void QFontEngineFT::addGlyphsToPath
               (QFontEngineFT *param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = lockFace(param_1,1);
  for (iVar2 = 0; iVar2 < param_4; iVar2 = iVar2 + 1) {
    FT_Load_Glyph(iVar1,*(undefined4 *)(param_2 + iVar2 * 4),8);
    iVar3 = *(int *)(iVar1 + 0x54);
    if (*(int *)(iVar3 + 0x48) == 0x6f75746c) {
      if (param_1[0x96] != (QFontEngineFT)0x0) {
        FT_GlyphSlot_Embolden(iVar3);
      }
      if (param_1[0x97] != (QFontEngineFT)0x0) {
        FT_GlyphSlot_Oblique(iVar3);
      }
      FUN_0001b7c0(iVar1,iVar3,param_3 + iVar2 * 8,param_5,*(undefined4 *)(param_1 + 0x4f0),
                   *(undefined4 *)(param_1 + 0x4f4));
    }
  }
  unlockFace(param_1);
  return;
}
