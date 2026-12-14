// 功能：实现 anchorAt：处理相关业务逻辑；调用 QPlainTextEdit::anchorAt、VectorSignedToFloat、FUN_4191774c、FUN_41914b38、document，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：anchorAt
// 地址：0x41914f14
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::anchorAt(QPoint const&) const */

QPoint * QPlainTextEdit::anchorAt(QPoint *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  QPlainTextEdit *in_r1;
  undefined4 *in_r2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  code *pcVar6;
  uint in_fpscr;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  QTextFormat aQStack_40 [8];
  float local_38;
  float local_34;

  iVar5 = *(int *)(in_r1 + 4);
  piVar3 = *(int **)(iVar5 + 0x18c);
  uVar7 = in_r2[1];
  pcVar6 = *(code **)(*piVar3 + 0x38);
  fVar9 = (float)VectorSignedToFloat(*in_r2,(byte)(in_fpscr >> 0x16) & 3);
  uVar1 = FUN_4191774c(iVar5);
  fVar8 = (float)VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
  local_34 = (float)FUN_41914b38(iVar5);
  local_38 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
  local_38 = local_38 + fVar9;
  local_34 = local_34 + fVar8;
  uVar2 = (*pcVar6)(piVar3,(QTextFormat *)&local_38,0);
  if ((int)uVar2 < 0) {
    *(undefined4 **)param_1 = &QArrayData::shared_null;
  }
  else {
    document(in_r1);
    iVar5 = QTextDocument::docHandle();
    piVar3 = *(int **)(iVar5 + 0x98);
    iVar5 = *piVar3;
    while (iVar5 != 0) {
      if (uVar2 < (uint)piVar3[iVar5 * 8 + 4]) {
        iVar5 = piVar3[iVar5 * 8 + 1];
      }
      else {
        uVar4 = piVar3[iVar5 * 8 + 4] + piVar3[iVar5 * 8 + 5];
        if (uVar2 < uVar4) break;
        iVar5 = piVar3[iVar5 * 8 + 2];
        uVar2 = uVar2 - uVar4;
      }
    }
    QTextFormatCollection::format((int)&local_38);
    QTextFormat::toCharFormat();
    QTextFormat::~QTextFormat((QTextFormat *)&local_38);
    QTextFormat::stringProperty((int)param_1);
    QTextFormat::~QTextFormat(aQStack_40);
  }
  return param_1;
}
