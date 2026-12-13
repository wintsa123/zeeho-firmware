// 功能：QPlainTextEdit：追加 Html。
// 名称：appendHtml
// 地址：0x419162b6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x4191623e) */
/* WARNING: Removing unreachable block (ram,0x41916250) */
/* WARNING: Removing unreachable block (ram,0x4191624a) */
/* QPlainTextEdit::appendHtml(QString const&) */

void __thiscall QPlainTextEdit::appendHtml(QPlainTextEdit *this,QString *param_1)

{
  uint uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  bool bVar4;
  QTextDocument *pQVar5;
  QPlainTextDocumentLayout *this_00;
  int iVar6;
  int iVar7;
  int iVar8;
  code *pcVar9;
  int *piVar10;
  QAbstractSlider *this_01;
  QRect *pQVar11;
  uint in_fpscr;
  undefined4 extraout_s0;
  float fVar12;
  undefined4 extraout_s0_00;
  float extraout_s1;
  float extraout_s1_00;
  int extraout_s2;
  int extraout_s2_00;
  float extraout_s3;
  float extraout_s3_00;
  float fVar13;
  undefined1 auStack_48 [8];
  undefined4 local_40;
  float local_3c;
  int local_38;
  float local_34;

  iVar8 = *(int *)(this + 4);
  pQVar11 = *(QRect **)(iVar8 + 4);
  pQVar5 = (QTextDocument *)QWidgetTextControl::document(*(QWidgetTextControl **)(iVar8 + 0x18c));
  QTextDocument::documentLayout();
  this_00 = (QPlainTextDocumentLayout *)FUN_41917778();
  iVar6 = QTextDocument::maximumBlockCount();
  if (iVar6 != 0) {
    QTextDocument::setMaximumBlockCount((int)pQVar5);
  }
  iVar7 = FUN_418739be(pQVar11,0xf);
  bVar4 = false;
  if (iVar7 != 0) {
    piVar10 = *(int **)(iVar8 + 0x18c);
    pcVar9 = *(code **)(*piVar10 + 0x3c);
    QTextDocument::lastBlock();
    (*pcVar9)(piVar10,auStack_48);
    local_40 = extraout_s0;
    local_3c = extraout_s1;
    local_38 = extraout_s2;
    local_34 = extraout_s3;
    fVar12 = (float)FUN_41914b38(iVar8);
    iVar7 = *(int *)(*(int *)(iVar8 + 0x150) + 0x14);
    fVar13 = (float)VectorSignedToFloat(*(int *)(iVar7 + 0x1c) - *(int *)(iVar7 + 0x14),
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar12 = (extraout_s1 + extraout_s3) - fVar12;
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar12 == fVar13) << 0x1e;
    in_fpscr = uVar1 | (uint)(fVar13 <= fVar12) << 0x1d;
    if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
      bVar4 = true;
    }
    else {
      bVar4 = false;
    }
  }
  iVar7 = FUN_418739be(pQVar11,0xf);
  if (iVar7 == 0) {
    *(byte *)(iVar8 + 0x1a8) = *(byte *)(iVar8 + 0x1a8) | 1;
  }
  iVar7 = QPlainTextDocumentLayout::priv(this_00);
  uVar2 = *(undefined1 *)(iVar7 + 0x65);
  iVar7 = QPlainTextDocumentLayout::priv(this_00);
  *(undefined1 *)(iVar7 + 0x65) = 1;
  QWidgetTextControl::appendHtml(*(QWidgetTextControl **)(iVar8 + 0x18c),param_1);
  if (0 < iVar6) {
    iVar7 = QTextDocument::blockCount();
    if (iVar6 < iVar7) {
      iVar6 = *(int *)(*(int *)(iVar8 + 0x18c) + 0xc);
      if (iVar6 != 0) {
        *(int *)(*(int *)(iVar8 + 0x18c) + 0xc) = iVar6 + -1;
        iVar7 = *(int *)(*(int *)(iVar8 + 0x150) + 0x14);
        local_38 = *(int *)(iVar7 + 0x18) - *(int *)(iVar7 + 0x10);
        local_34 = (float)(*(int *)(iVar7 + 0x1c) - *(int *)(iVar7 + 0x14));
        local_40 = 0;
        local_3c = 0.0;
        updateRequest(pQVar11,(int)&local_40);
      }
      iVar7 = QPlainTextDocumentLayout::priv(this_00);
      uVar3 = *(undefined1 *)(iVar7 + 100);
      iVar7 = QPlainTextDocumentLayout::priv(this_00);
      *(bool *)(iVar7 + 100) = iVar6 != 0;
      QTextCursor::QTextCursor((QTextCursor *)&local_40,pQVar5);
      QTextCursor::movePosition((QTextCursor *)&local_40,0x10,1);
      QTextCursor::removeSelectedText();
      iVar6 = QPlainTextDocumentLayout::priv(this_00);
      *(undefined1 *)(iVar6 + 100) = uVar3;
      QTextCursor::~QTextCursor((QTextCursor *)&local_40);
    }
    QTextDocument::setMaximumBlockCount((int)pQVar5);
  }
  iVar6 = QPlainTextDocumentLayout::priv(this_00);
  *(undefined1 *)(iVar6 + 0x65) = uVar2;
  FUN_41915e42(iVar8);
  if (bVar4) {
    if ((int)((uint)*(byte *)(iVar8 + 0x1a8) << 0x1d) < 0) {
      piVar10 = *(int **)(iVar8 + 0x18c);
      pcVar9 = *(code **)(*piVar10 + 0x3c);
      QTextDocument::lastBlock();
      (*pcVar9)(piVar10,auStack_48);
      local_40 = extraout_s0_00;
      local_3c = extraout_s1_00;
      local_38 = extraout_s2_00;
      local_34 = extraout_s3_00;
      fVar12 = (float)FUN_41914b38(iVar8);
      iVar6 = *(int *)(*(int *)(iVar8 + 0x150) + 0x14);
      fVar13 = (float)VectorSignedToFloat(*(int *)(iVar6 + 0x1c) - *(int *)(iVar6 + 0x14),
                                          (byte)(in_fpscr >> 0x16) & 3);
      if ((extraout_s1_00 + extraout_s3_00) - fVar12 <= fVar13) {
        return;
      }
    }
    this_01 = *(QAbstractSlider **)(iVar8 + 0x134);
    QAbstractSlider::maximum(this_01);
    QAbstractSlider::setValue((int)this_01);
  }
  return;
}
