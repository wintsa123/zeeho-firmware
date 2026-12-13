// 功能：QFontEngineFT：添加 OutlineToPath。
// 名称：addOutlineToPath
// 地址：0x1e288
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::addOutlineToPath(float, float, QGlyphLayout const&, QPainterPath*,
   QFlags<QTextItem::RenderFlag>) */

void __thiscall
QFontEngineFT::addOutlineToPath
          (float param_1,float param_2,QFontEngineFT *this,int param_3,undefined4 param_4,
          undefined4 param_6)

{
  int iVar1;
  int iVar2;
  QTransform aQStack_c7c [44];
  undefined4 local_c50;
  uint local_c4c;
  undefined1 *local_c48;
  undefined1 auStack_c40 [1024];
  undefined4 local_840;
  uint local_83c;
  undefined1 *local_838;
  undefined1 auStack_830 [2052];

  if (*(int *)(param_3 + 0x14) != 0) {
    local_c4c = *(uint *)(**(int **)(this + 0x88) + 8) & 1;
    if (local_c4c == 0) {
      local_840 = 0x100;
      local_c50 = 0x100;
      local_c48 = auStack_c40;
      local_83c = local_c4c;
      local_838 = auStack_830;
      QTransform::QTransform(aQStack_c7c);
      QTransform::translate(param_1,param_2);
      QFontEngine::getGlyphPositions(this,param_3,aQStack_c7c,param_6,&local_c50,&local_840);
      iVar1 = lockFace(this,1);
      for (iVar2 = 0; iVar2 < *(int *)(param_3 + 0x14); iVar2 = iVar2 + 1) {
        FT_Load_Glyph(iVar1,*(undefined4 *)(local_c48 + iVar2 * 4),0x20000);
        FUN_0001bbec(*(undefined4 *)(iVar1 + 0x54),local_838 + iVar2 * 8,param_4,0);
      }
      unlockFace(this);
      if (local_c48 != auStack_c40) {
        free(local_c48);
      }
      if (local_838 != auStack_830) {
        free(local_838);
      }
    }
    else {
      QFontEngine::addOutlineToPath();
    }
  }
  return;
}
