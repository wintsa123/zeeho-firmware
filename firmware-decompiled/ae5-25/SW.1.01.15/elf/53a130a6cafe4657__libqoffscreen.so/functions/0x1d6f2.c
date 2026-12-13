// 功能：QGlyphSet：移除 GlyphFromCache。
// 名称：removeGlyphFromCache
// 地址：0x1d6f2
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::QGlyphSet::removeGlyphFromCache(unsigned int, QFixed) */

void __thiscall
QFontEngineFT::QGlyphSet::removeGlyphFromCache(QGlyphSet *this,QGlyphSet *param_1,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  Glyph *pGVar5;
  undefined4 uVar6;
  QGlyphSet *local_20;
  QGlyphSet *pQStack_1c;
  int iStack_18;

  iStack_18 = param_3;
  if ((param_1 < (QGlyphSet *)0x100) && (param_3 == 0)) {
    pGVar5 = *(Glyph **)(this + (int)param_1 * 4 + 0x18);
    if (pGVar5 != (Glyph *)0x0) {
      local_20 = this;
      pQStack_1c = param_1;
      Glyph::~Glyph(pGVar5);
      operator_delete(pGVar5);
      *(undefined4 *)(this + (int)param_1 * 4 + 0x18) = 0;
      if (0 < *(int *)(this + 0x418)) {
        *(int *)(this + 0x418) = *(int *)(this + 0x418) + -1;
      }
    }
  }
  else if (*(int *)(*(int *)(this + 0x14) + 0xc) != 0) {
    local_20 = param_1;
    pQStack_1c = (QGlyphSet *)param_3;
    FUN_0001ed00(this + 0x14);
    puVar1 = (undefined4 *)FUN_0001e9fa(this + 0x14,&local_20,0);
    puVar3 = (undefined4 *)*puVar1;
    if (puVar3 != *(undefined4 **)(this + 0x14)) {
      uVar6 = *puVar3;
      pGVar5 = (Glyph *)puVar3[4];
      QHashData::freeNode(*(undefined4 **)(this + 0x14));
      *puVar1 = uVar6;
      iVar2 = *(int *)(this + 0x14);
      iVar4 = *(int *)(iVar2 + 0xc) + -1;
      *(int *)(iVar2 + 0xc) = iVar4;
      if (iVar4 <= *(int *)(iVar2 + 0x18) >> 3) {
        FUN_0001b278();
      }
      if (pGVar5 != (Glyph *)0x0) {
        Glyph::~Glyph(pGVar5);
        operator_delete(pGVar5);
      }
    }
  }
  return;
}
