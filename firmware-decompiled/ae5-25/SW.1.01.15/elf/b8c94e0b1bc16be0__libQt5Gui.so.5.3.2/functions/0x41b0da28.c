// 功能：实现 tightBoundingBox：处理相关业务逻辑；调用 QFontEngine::tightBoundingBox，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：tightBoundingBox
// 地址：0x41b0da28
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngine::tightBoundingBox(QGlyphLayout const&) */

QGlyphLayout * QFontEngine::tightBoundingBox(QGlyphLayout *param_1)

{
  int iVar1;
  int *in_r1;
  int *in_r2;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar3 = 0;
  iVar4 = 0;
  iVar5 = 0;
  *(undefined4 *)param_1 = 6400000;
  *(undefined4 *)(param_1 + 4) = 6400000;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  while (iVar6 = *(int *)param_1, iVar5 < in_r2[5]) {
    (**(code **)(*in_r1 + 0x70))(&local_40);
    iVar2 = iVar5 * 8;
    iVar1 = iVar5 * 8;
    iVar5 = iVar5 + 1;
    iVar1 = *(int *)(param_1 + 0x10) + *(int *)(*in_r2 + iVar1) + local_40;
    iVar2 = *(int *)(*in_r2 + iVar2 + 4);
    if (iVar1 <= iVar6) {
      *(int *)param_1 = iVar1;
    }
    iVar6 = iVar2 + *(int *)(param_1 + 0x14) + local_3c;
    if (iVar6 <= *(int *)(param_1 + 4)) {
      *(int *)(param_1 + 4) = iVar6;
    }
    if (iVar3 < iVar1 + local_38) {
      iVar3 = iVar1 + local_38;
    }
    *(int *)(param_1 + 0x10) = local_30 + *(int *)(param_1 + 0x10);
    if (iVar4 < local_34 + iVar6) {
      iVar4 = local_34 + iVar6;
    }
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + local_2c;
  }
  *(int *)(param_1 + 8) = iVar3 - iVar6;
  if (0 < iVar4 - *(int *)(param_1 + 4)) {
    *(int *)(param_1 + 0xc) = iVar4 - *(int *)(param_1 + 4);
  }
  return param_1;
}
