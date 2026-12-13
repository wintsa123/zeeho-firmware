// 功能：QFontEngineMulti：添加 OutlineToPath。
// 名称：addOutlineToPath
// 地址：0x41b0cf90
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngineMulti::addOutlineToPath(float, float, QGlyphLayout const&, QPainterPath*,
   QFlags<QTextItem::RenderFlag>) */

void __thiscall
QFontEngineMulti::addOutlineToPath
          (float param_1,undefined4 param_2,QFontEngineMulti *this,int param_3,undefined4 param_4,
          uint param_6)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  code *pcVar10;
  int iVar11;
  int iVar12;
  uint in_fpscr;
  float fVar13;
  undefined4 uVar14;
  uint local_60;
  undefined1 auStack_50 [28];

  if (0 < *(int *)(param_3 + 0x14)) {
    uVar4 = param_6 & 1;
    if (uVar4 != 0) {
      puVar6 = *(undefined4 **)(param_3 + 8);
      puVar9 = puVar6 + *(int *)(param_3 + 0x14);
      do {
        uVar14 = *puVar6;
        puVar6 = puVar6 + 1;
        fVar13 = (float)VectorSignedToFloat(uVar14,(byte)(in_fpscr >> 0x16) & 3);
        param_1 = param_1 + fVar13 * 0.015625;
      } while (puVar6 != puVar9);
    }
    iVar12 = 0;
    iVar11 = 0;
    local_60 = (uint)*(byte *)(*(int *)(param_3 + 4) + 3);
    do {
      iVar5 = *(int *)(param_3 + 4);
      uVar7 = *(uint *)(iVar5 + iVar12 * 4);
      uVar3 = uVar7 >> 0x18;
      if (local_60 != uVar7 >> 0x18) {
        if (uVar4 != 0) {
          iVar8 = iVar11;
          while (iVar8 < iVar12) {
            iVar1 = iVar8 * 4;
            iVar8 = iVar8 + 1;
            fVar13 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(param_3 + 8) + iVar1),
                                                (byte)(in_fpscr >> 0x16) & 3);
            param_1 = param_1 - fVar13 * 0.015625;
          }
        }
        for (iVar8 = iVar11; iVar8 < iVar12; iVar8 = iVar8 + 1) {
          *(uint *)(iVar5 + iVar8 * 4) = *(uint *)(iVar5 + iVar8 * 4) & 0xffffff;
        }
        piVar2 = (int *)FUN_41b0f908(this,local_60);
        pcVar10 = *(code **)(*piVar2 + 0x3c);
        FUN_41b0f8b8(auStack_50,param_3,iVar11,iVar12 - iVar11);
        (*pcVar10)(param_1,param_2,piVar2,auStack_50,param_4,param_6);
        for (iVar5 = iVar11; iVar5 < iVar12; iVar5 = iVar5 + 1) {
          *(uint *)(*(int *)(param_3 + 4) + iVar5 * 4) =
               *(uint *)(*(int *)(param_3 + 4) + iVar5 * 4) | local_60 << 0x18;
        }
        if (uVar4 == 0) {
          while (iVar11 < iVar12) {
            iVar5 = iVar11 * 4;
            iVar11 = iVar11 + 1;
            fVar13 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(param_3 + 8) + iVar5),
                                                (byte)(in_fpscr >> 0x16) & 3);
            param_1 = param_1 + fVar13 * 0.015625;
          }
        }
        iVar11 = iVar12;
      }
      iVar12 = iVar12 + 1;
      local_60 = uVar3;
    } while (iVar12 < *(int *)(param_3 + 0x14));
    if (uVar4 != 0) {
      iVar5 = iVar11;
      while (iVar5 < iVar12) {
        iVar8 = iVar5 * 4;
        iVar5 = iVar5 + 1;
        fVar13 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(param_3 + 8) + iVar8),
                                            (byte)(in_fpscr >> 0x16) & 3);
        param_1 = param_1 - fVar13 * 0.015625;
      }
    }
    for (iVar5 = iVar11; iVar5 < iVar12; iVar5 = iVar5 + 1) {
      *(uint *)(*(int *)(param_3 + 4) + iVar5 * 4) =
           *(uint *)(*(int *)(param_3 + 4) + iVar5 * 4) & 0xffffff;
    }
    piVar2 = (int *)FUN_41b0f908(this,uVar3);
    pcVar10 = *(code **)(*piVar2 + 0x3c);
    FUN_41b0f8b8(auStack_50,param_3,iVar11,iVar12 - iVar11);
    (*pcVar10)(param_1,param_2,piVar2,auStack_50,param_4,param_6);
    for (; iVar11 < iVar12; iVar11 = iVar11 + 1) {
      *(uint *)(*(int *)(param_3 + 4) + iVar11 * 4) =
           *(uint *)(*(int *)(param_3 + 4) + iVar11 * 4) | uVar3 << 0x18;
    }
  }
  return;
}
