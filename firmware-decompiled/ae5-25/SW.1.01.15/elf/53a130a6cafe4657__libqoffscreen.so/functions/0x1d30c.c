// 功能：实现 recalcAdvances：处理相关业务逻辑；调用 QFontEngineFT::recalcAdvances、shouldUseDesignMetrics、unlockFace、lockFace、loadGlyph，操作全局量 LAB_0001d3c0、LAB_0001d3ca，根据条件分支处理，包含循环遍历。
// 名称：recalcAdvances
// 地址：0x1d30c
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::recalcAdvances(QGlyphLayout*, QFlags<QFontEngine::ShaperFlag>) const */

void __thiscall QFontEngineFT::recalcAdvances(QFontEngineFT *this,int param_1,undefined4 param_3)

{
  int iVar1;
  Glyph *this_00;
  short *psVar2;
  QFontEngineFT *pQVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar1 = shouldUseDesignMetrics(this,param_3);
  iVar7 = 0;
  iVar6 = 0;
  do {
    if (*(int *)(param_1 + 0x14) <= iVar7) {
      if (iVar6 != 0) {
        unlockFace(this);
      }
      if ((int)((uint)*(ushort *)(this + 0x20) << 0x15) < 0) {
        iVar1 = *(int *)(param_1 + 0x14);
        for (iVar6 = 0; iVar6 < iVar1; iVar6 = iVar6 + 1) {
          *(uint *)(*(int *)(param_1 + 8) + iVar6 * 4) =
               *(int *)(*(int *)(param_1 + 8) + iVar6 * 4) + 0x20U & 0xffffffc0;
        }
      }
      return;
    }
    iVar8 = iVar7 * 4;
    if (this[0xa1] == (QFontEngineFT)0x0) {
      pQVar3 = (QFontEngineFT *)0x0;
      if (iVar6 == 0) {
LAB_0001d3c0:
        iVar6 = lockFace(this,0);
LAB_0001d3ca:
        pQVar3 = (QFontEngineFT *)0x0;
        if (this[0xa1] != (QFontEngineFT)0x0) {
          pQVar3 = this + 0xc4;
        }
      }
      this_00 = (Glyph *)loadGlyph(this,pQVar3,*(undefined4 *)(*(int *)(param_1 + 4) + iVar8),0,0,1)
      ;
      if (iVar1 == 0) {
        uVar4 = *(int *)(*(int *)(iVar6 + 0x54) + 0x28) + 0x20U & 0xffffffc0;
      }
      else {
        uVar4 = *(int *)(*(int *)(iVar6 + 0x54) + 0x38) >> 10;
      }
      *(uint *)(*(int *)(param_1 + 8) + iVar8) = uVar4;
      if ((this[0xa1] == (QFontEngineFT)0x0) && (this_00 != (Glyph *)0x0)) {
        Glyph::~Glyph(this_00);
        operator_delete(this_00);
      }
    }
    else {
      psVar2 = (short *)FUN_0001ea56(this + 0xc4,*(undefined4 *)(*(int *)(param_1 + 4) + iVar7 * 4),
                                     0);
      if (psVar2 == (short *)0x0) {
LAB_0001d3be:
        if (iVar6 == 0) goto LAB_0001d3c0;
        goto LAB_0001d3ca;
      }
      iVar5 = *(int *)(this + 0xac);
      if (iVar5 == 0) {
        iVar5 = 1;
      }
      if (*(char *)((int)psVar2 + 7) != iVar5) goto LAB_0001d3be;
      if (iVar1 == 0) {
        iVar5 = (int)(char)psVar2[3] << 6;
      }
      else {
        iVar5 = (int)*psVar2;
      }
      *(int *)(*(int *)(param_1 + 8) + iVar8) = iVar5;
    }
    iVar7 = iVar7 + 1;
  } while( true );
}
