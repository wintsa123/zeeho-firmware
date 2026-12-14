// 功能：实现 boundingBox：处理相关业务逻辑；调用 QFontEngineQPA::boundingBox、findGlyph，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：boundingBox
// 地址：0x41b53988
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngineQPA::boundingBox(QGlyphLayout const&) */

QGlyphLayout * QFontEngineQPA::boundingBox(QGlyphLayout *param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  QFontEngineQPA *in_r1;
  int iVar4;
  int *in_r2;
  code *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  iVar7 = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)param_1 = 6400000;
  iVar8 = 0;
  iVar2 = (**(code **)(*(int *)in_r1 + 0x78))();
  pcVar5 = *(code **)(*(int *)in_r1 + 0x78);
  *(int *)(param_1 + 4) = -iVar2;
  iVar2 = (*pcVar5)();
  iVar9 = (**(code **)(*(int *)in_r1 + 0x7c))();
  iVar2 = iVar2 + iVar9 + 0x40;
  *(int *)(param_1 + 0xc) = iVar2;
  for (iVar9 = 0; iVar10 = *(int *)param_1, iVar9 < in_r2[5]; iVar9 = iVar9 + 1) {
    pbVar3 = (byte *)findGlyph(in_r1,*(uint *)(in_r2[1] + iVar9 * 4));
    if (pbVar3 != (byte *)0x0) {
      iVar6 = *(int *)(*in_r2 + iVar9 * 8) + *(int *)(param_1 + 0x10) + (char)pbVar3[3] * 0x40;
      iVar4 = *(int *)(*in_r2 + iVar9 * 8 + 4) + (char)pbVar3[4] * 0x40;
      if (iVar6 <= iVar10) {
        *(int *)param_1 = iVar6;
      }
      bVar1 = *pbVar3;
      if (iVar4 <= *(int *)(param_1 + 4)) {
        *(int *)(param_1 + 4) = iVar4;
      }
      iVar6 = iVar6 + (uint)bVar1 * 0x40;
      if (iVar7 < iVar6) {
        iVar7 = iVar6;
      }
      iVar4 = iVar4 + (uint)pbVar3[1] * 0x40;
      if (iVar8 < iVar4) {
        iVar8 = iVar4;
      }
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + (char)pbVar3[5] * 0x40;
    }
  }
  *(int *)(param_1 + 8) = iVar7 - iVar10;
  if (iVar2 < iVar8 - *(int *)(param_1 + 4)) {
    *(int *)(param_1 + 0xc) = iVar8 - *(int *)(param_1 + 4);
  }
  return param_1;
}
