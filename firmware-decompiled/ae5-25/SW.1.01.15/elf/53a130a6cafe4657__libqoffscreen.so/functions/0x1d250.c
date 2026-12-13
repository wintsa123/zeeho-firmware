// 功能：QFontEngineFT：加载 Glyphs。
// 名称：loadGlyphs
// 地址：0x1d250
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::loadGlyphs(QFontEngineFT::QGlyphSet*, unsigned int const*, int, QFixedPoint
   const*, QFontEngine::GlyphFormat) */

undefined4 __thiscall
QFontEngineFT::loadGlyphs
          (QFontEngineFT *this,int param_1,int param_2,int param_3,int param_4,int param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  iVar3 = 0;
  iVar4 = 0;
  do {
    if (param_3 <= iVar3) {
      if (iVar4 != 0) {
        unlockFace(this);
      }
      return 1;
    }
    uVar1 = (**(code **)(*(int *)this + 0x20))(this,*(undefined4 *)(param_4 + iVar3 * 8));
    if (((param_1 == 0) ||
        (iVar2 = FUN_0001ea56(param_1,*(undefined4 *)(param_2 + iVar3 * 4),uVar1), iVar2 == 0)) ||
       (*(char *)(iVar2 + 7) != param_6)) {
      if (iVar4 == 0) {
        iVar4 = lockFace(this,0);
        local_38 = *(undefined4 *)(this + 0xb0);
        uStack_34 = *(undefined4 *)(this + 0xb4);
        uStack_30 = *(undefined4 *)(this + 0xb8);
        uStack_2c = *(undefined4 *)(this + 0xbc);
        FT_Matrix_Multiply(param_1,&local_38);
        FT_Set_Transform(iVar4,&local_38,0);
        iVar2 = *(int *)(this + 0x88);
        *(undefined4 *)(iVar2 + 0xc) = local_38;
        *(undefined4 *)(iVar2 + 0x10) = uStack_34;
        *(undefined4 *)(iVar2 + 0x14) = uStack_30;
        *(undefined4 *)(iVar2 + 0x18) = uStack_2c;
      }
      iVar2 = loadGlyph(this,param_1,*(undefined4 *)(param_2 + iVar3 * 4),uVar1,param_6,0);
      if (iVar2 == 0) {
        unlockFace(this);
        return 0;
      }
    }
    iVar3 = iVar3 + 1;
  } while( true );
}
