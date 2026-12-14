// 功能：实现 boundingBox：处理相关业务逻辑；调用 QFontEngineFT::boundingBox、unlockFace、FUN_0001ea56、lockFace、loadGlyph，操作全局量 LAB_0001d4a6，根据条件分支处理，包含循环遍历。
// 名称：boundingBox
// 地址：0x1d410
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::boundingBox(QGlyphLayout const&) */

QGlyphLayout * QFontEngineFT::boundingBox(QGlyphLayout *param_1)

{
  Glyph GVar1;
  int iVar2;
  int iVar3;
  Glyph *this;
  QFontEngineFT *in_r1;
  int iVar4;
  int *in_r2;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  code *pcVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;

  iVar11 = 0;
  *(undefined4 *)param_1 = 6400000;
  iVar8 = *(int *)in_r1;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  iVar2 = (**(code **)(iVar8 + 0x78))();
  iVar8 = 0;
  iVar13 = 0;
  pcVar9 = *(code **)(*(int *)in_r1 + 0x78);
  *(int *)(param_1 + 4) = -iVar2;
  iVar2 = (*pcVar9)();
  iVar3 = (**(code **)(*(int *)in_r1 + 0x7c))();
  iVar12 = 0;
  *(int *)(param_1 + 0xc) = iVar2 + iVar3;
  do {
    if (in_r2[5] <= iVar12) {
      if (iVar2 + iVar3 < iVar8 - *(int *)(param_1 + 4)) {
        *(int *)(param_1 + 0xc) = iVar8 - *(int *)(param_1 + 4);
      }
      *(int *)(param_1 + 8) = iVar11 - *(int *)param_1;
      if (iVar13 != 0) {
        unlockFace(in_r1);
      }
      return param_1;
    }
    if ((in_r1[0xa1] == (QFontEngineFT)0x0) ||
       (this = (Glyph *)FUN_0001ea56(in_r1 + 0xc4,*(undefined4 *)(in_r2[1] + iVar12 * 4),0),
       this == (Glyph *)0x0)) {
      if (iVar13 == 0) {
        iVar13 = lockFace();
      }
      this = (Glyph *)loadGlyph();
      if (this != (Glyph *)0x0) goto LAB_0001d4a6;
      iVar5 = *(int *)(iVar13 + 0x54);
      uVar6 = *(uint *)(iVar5 + 0x20);
      iVar10 = *(int *)(iVar5 + 0x18);
      iVar7 = (uVar6 & 0xffffffc0) + *(int *)(*in_r2 + iVar12 * 8) + *(int *)(param_1 + 0x10);
      iVar14 = *(int *)(*in_r2 + iVar12 * 8 + 4);
      iVar4 = iVar14 - (*(int *)(iVar5 + 0x24) + 0x3fU & 0xffffffc0);
      iVar14 = iVar14 - (*(int *)(iVar5 + 0x24) - *(int *)(iVar5 + 0x1c) & 0xffffffc0U);
      if (iVar7 <= *(int *)param_1) {
        *(int *)param_1 = iVar7;
      }
      if (iVar4 <= *(int *)(param_1 + 4)) {
        *(int *)(param_1 + 4) = iVar4;
      }
      iVar7 = iVar7 + ((iVar10 + uVar6 + 0x3f & 0xffffffc0) - (uVar6 & 0xffffffc0));
      if (iVar11 < iVar7) {
        iVar11 = iVar7;
      }
      if (iVar8 < iVar14) {
        iVar8 = iVar14;
      }
      *(uint *)(param_1 + 0x10) =
           (*(int *)(iVar5 + 0x40) + 0x20U & 0xffffffc0) + *(int *)(param_1 + 0x10);
    }
    else {
LAB_0001d4a6:
      iVar5 = *(int *)(*in_r2 + iVar12 * 8) + *(int *)(param_1 + 0x10) + (char)this[4] * 0x40;
      iVar4 = *(int *)(*in_r2 + iVar12 * 8 + 4) + (char)this[5] * -0x40;
      if (iVar5 <= *(int *)param_1) {
        *(int *)param_1 = iVar5;
      }
      GVar1 = this[2];
      if (iVar4 <= *(int *)(param_1 + 4)) {
        *(int *)(param_1 + 4) = iVar4;
      }
      iVar5 = iVar5 + (uint)(byte)GVar1 * 0x40;
      if (iVar11 < iVar5) {
        iVar11 = iVar5;
      }
      iVar4 = iVar4 + (uint)(byte)this[3] * 0x40;
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + (char)this[6] * 0x40;
      if (iVar8 < iVar4) {
        iVar8 = iVar4;
      }
      if (in_r1[0xa1] == (QFontEngineFT)0x0) {
        Glyph::~Glyph(this);
        operator_delete(this);
      }
    }
    iVar12 = iVar12 + 1;
  } while( true );
}
