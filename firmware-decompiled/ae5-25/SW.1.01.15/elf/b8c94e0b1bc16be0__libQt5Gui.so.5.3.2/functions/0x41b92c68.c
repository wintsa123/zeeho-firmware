// 功能：QPainterPath：添加 文本。
// 名称：addText
// 地址：0x41b92c68
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::addText(QPointF const&, QFont const&, QString const&) */

void __thiscall
QPainterPath::addText(QPainterPath *this,QPointF *param_1,QFont *param_2,QString *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint *puVar4;
  int iVar5;
  size_t __size;
  int iVar6;
  uint in_fpscr;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar11;
  undefined8 uVar10;
  int *local_58c [3];
  float local_580;
  float local_57c;
  float local_578;
  float local_574;
  int local_570;
  int local_56c;
  int local_568;
  int local_564;
  int local_560;
  uint local_55c;
  size_t local_558;
  size_t local_554;
  uchar *local_550;
  uchar auStack_548 [256];
  size_t local_448;
  size_t local_444;
  int *local_440;
  int aiStack_438 [257];

  if (*(int *)(*(int *)param_3 + 4) != 0) {
    FUN_41b93282();
    detach(this);
    QTextLayout::QTextLayout((QTextLayout *)local_58c,param_3,param_2,(QPaintDevice *)0x0);
    QTextLayout::setCacheEnabled((QTextLayout *)local_58c,true);
    QTextLayout::beginLayout((QTextLayout *)local_58c);
    QTextLayout::createLine();
    QTextLayout::endLayout();
    puVar4 = (uint *)*local_58c[0];
    if (1 < *puVar4) {
      if ((puVar4[2] & 0x7fffffff) == 0) {
        iVar1 = QArrayData::allocate(0x2c,4,0,2);
        *local_58c[0] = iVar1;
      }
      else {
        FUN_41b1e348(local_58c[0],puVar4[1],puVar4[2] & 0x7fffffff,0);
      }
    }
    if (((*(uint *)(*local_58c[0] + *(int *)(*local_58c[0] + 0xc) + 0x28) & 0xfffffff) != 0) &&
       ((int *)local_58c[0][0x17] != (int *)0x0)) {
      __size = *(size_t *)(*(int *)local_58c[0][0x17] + 4);
      uVar10 = *(undefined8 *)param_1;
      local_554 = __size;
      local_444 = __size;
      if ((int)__size < 0x101) {
        local_440 = aiStack_438;
        local_448 = 0x100;
        local_550 = auStack_548;
        local_558 = 0x100;
      }
      else {
        local_440 = malloc(__size << 2);
        local_448 = __size;
        local_550 = malloc(__size);
        local_558 = __size;
      }
      for (iVar1 = 0; iVar1 < (int)__size; iVar1 = iVar1 + 1) {
        piVar2 = (int *)local_58c[0][0x17];
        FUN_41b1df90();
        local_550[iVar1] =
             (uchar)((*(ushort *)(iVar1 * 0x1c + *piVar2 + *(int *)(*piVar2 + 0xc) + 4) & 0x1fff) >>
                    7);
      }
      QTextEngine::bidiReorder(__size,local_550,local_440);
      iVar1 = 0;
      while (iVar1 < (int)__size) {
        piVar2 = (int *)local_58c[0][0x17];
        iVar6 = local_440[iVar1];
        FUN_41b1df90(piVar2);
        iVar5 = *piVar2;
        iVar5 = iVar5 + iVar6 * 0x1c + *(int *)(iVar5 + 0xc);
        fVar9 = (float)uVar10;
        fVar11 = (float)((ulonglong)uVar10 >> 0x20);
        if (*(byte *)(iVar5 + 5) < 0xc0) {
          iVar6 = local_58c[0][0x17];
          local_560 = *(int *)(iVar5 + 0x18);
          local_55c = (uint)*(ushort *)(iVar5 + 6);
          local_56c = *(int *)(iVar6 + 0x18) + local_560 * 4;
          local_568 = *(int *)(iVar6 + 0x1c) + local_560 * 4;
          local_570 = *(int *)(iVar6 + 0x14) + local_560 * 8;
          local_564 = *(int *)(iVar6 + 0x20) + local_560 * 4;
          local_560 = *(int *)(iVar6 + 0x24) + local_560;
          piVar2 = (int *)QFontPrivate::engineForScript
                                    (*(QFontPrivate **)param_2,*(byte *)(iVar5 + 4) & 0x7f);
          (**(code **)(*piVar2 + 0x3c))
                    (fVar9,fVar11,piVar2,&local_570,this,(*(ushort *)(iVar5 + 4) & 0xff) >> 7);
          uVar3 = (**(code **)(*piVar2 + 0x8c))(piVar2);
          fVar8 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
          fVar8 = fVar8 * 0.015625;
          if ((int)((uint)*(byte *)(*(int *)param_2 + 0x38) << 0x1e) < 0) {
            uVar3 = (**(code **)(*piVar2 + 0x90))(piVar2);
            local_578 = (float)VectorSignedToFloat(*(undefined4 *)(iVar5 + 0x14),
                                                   (byte)(in_fpscr >> 0x16) & 3);
            local_578 = local_578 * 0.015625;
            fVar7 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
            local_57c = fVar11 + fVar7 * 0.015625;
            local_580 = fVar9;
            local_574 = fVar8;
            addRect(this,(QRectF *)&local_580);
          }
          if ((int)((uint)*(byte *)(*(int *)param_2 + 0x38) << 0x1d) < 0) {
            uVar3 = (**(code **)(*piVar2 + 0x78))(piVar2);
            fVar7 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
            local_578 = (float)VectorSignedToFloat(*(undefined4 *)(iVar5 + 0x14),
                                                   (byte)(in_fpscr >> 0x16) & 3);
            local_578 = local_578 * 0.015625;
            local_57c = fVar11 - (fVar7 * 0.015625 + 1.0);
            local_580 = fVar9;
            local_574 = fVar8;
            addRect(this,(QRectF *)&local_580);
          }
          if ((int)((uint)*(byte *)(*(int *)param_2 + 0x38) << 0x1c) < 0) {
            uVar3 = (**(code **)(*piVar2 + 0x78))(piVar2);
            fVar7 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
            local_578 = (float)VectorSignedToFloat(*(undefined4 *)(iVar5 + 0x14),
                                                   (byte)(in_fpscr >> 0x16) & 3);
            local_578 = local_578 * 0.015625;
            local_57c = fVar11 - (fVar7 * 0.015625) / 3.0;
            local_580 = fVar9;
            local_574 = fVar8;
            addRect(this,(QRectF *)&local_580);
          }
        }
        iVar1 = iVar1 + 1;
        fVar8 = (float)VectorSignedToFloat(*(undefined4 *)(iVar5 + 0x14),
                                           (byte)(in_fpscr >> 0x16) & 3);
        uVar10 = CONCAT44(fVar11,fVar9 + fVar8 * 0.015625);
      }
      if (local_550 != auStack_548) {
        free(local_550);
      }
      if (local_440 != aiStack_438) {
        free(local_440);
      }
    }
    QTextLayout::~QTextLayout((QTextLayout *)local_58c);
  }
  return;
}
